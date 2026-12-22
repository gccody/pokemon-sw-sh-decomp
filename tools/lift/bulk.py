"""16-byte moves: structs copied or cleared whole, and runs of constants.

ir.py keeps a q register's load as a load of 16 bytes and `movi v0.2d, #0` as
a constant of 16. Nothing in the source reads such a value, so bulk() turns
them and the stores that go with them into

    copy16(dst, src; size)   `*dst = *src` of a struct
    clear(dst; size)         memset(dst, 0, size)

or, for other constants, into the stores of the four words they consist of.
"""
from __future__ import annotations

import math
import struct

from .ir import RETS, LiftError, Val
from .vectors import copies


def plausible(w: int) -> bool:
    """Whether a word looks like a float the source could contain."""
    if w == 0:
        return True
    x = struct.unpack("<f", struct.pack("<I", w))[0]
    return math.isfinite(x) and 1e-6 < abs(x) < 1e9


def at(base, off, b):
    """The address base + off."""
    if not off:
        return base
    return Val("add", [base, Val("const", (), 8, off & (1 << 64) - 1)], 8, blk=b)


def after(run, pairs, key):
    """The run grown by the pairs next to it: contiguous, every load before every store."""
    grown = True
    while grown:
        grown = False
        lo, hi = min(key(p)[0] for p in run), max(sum(key(p)) for p in run)
        for p in pairs:
            if p in run:
                continue
            off, size = key(p)
            if off != hi and off + size != lo and not lo < off < hi:
                continue
            both = [*run, p]
            if max(ld.n for ld, _ in both) < min(st.n for _, st in both):
                run.append(p)
                grown = True
                break
    return run


def bulk(f, real, tails=True, least=0x18, vecs=True, text=lambda a: False):
    """Rewrites the 16-byte values of f. `tails`: with the smaller moves next to them. `text`:
    whether an address is a string literal's, whose copies literals.py reads."""
    if vecs:
        copies(f, real)
    users: dict[int, list] = {}
    wide = False
    for v in f.vals():
        for x in v.a:
            if x is not None:
                users.setdefault(real(x).n, []).append(v)
        wide |= v.w == 16
    if least:
        moves(f, real, least, text)
    if not wide:
        return
    if vecs:            # -mno-implicit-float: each is a `float32x4_t` of the source's
        for v in f.vals():
            if v.w == 16 and v.op in ("load", "store"):
                v.fp = True
            elif v.op == "const16":
                v.op, v.fp, v.vt = "vconst", True, "float32x4_t"
        return
    left_over(f, real)
    for b in f.blocks:
        for s in list(b.ops):
            if s not in b.ops or s.op != "store" or real(s.a[1]).w != 16:
                continue
            v = real(s.a[1])
            if len(s.a) != 2:
                raise LiftError("indexed vector store")
            dst = real(s.a[0])
            if v.op == "load":
                if len(users[v.n]) != 1 or v.blk is not b or len(v.a) != 1:
                    raise LiftError("vector load")
                src = real(v.a[0])
                pairs = []
                for t in b.ops:
                    if t.op != "store" or len(t.a) != 2 or real(t.a[0]) is not dst:
                        continue
                    x = real(t.a[1])
                    if x.op == "trunc" and len(users[x.n]) == 1:
                        x = real(x.a[0])
                    if x.op == "zext" and len(users[x.n]) == 1:
                        x = real(x.a[0])
                    if x.op == "load" and len(x.a) == 1 and real(x.a[0]) is src and x.blk is b and not x.imm[2] \
                            and len(users[x.n]) == 1 and x.imm[1] == t.imm[1] \
                            and t.imm[0] - x.imm[0] == s.imm[0] - v.imm[0] and (tails or x.w == 16):
                        pairs.append((x, t))
                run = after([(v, s)], pairs, lambda p: p[1].imm[:2])
                lo, hi = min(t.imm[0] for _, t in run), max(t.imm[0] + t.imm[1] for _, t in run)
                new = Val("copy16", [at(dst, lo, b), at(src, lo - s.imm[0] + v.imm[0], b)], hi - lo, hi - lo, blk=b)
                gone = {x for p in run for x in p}
            elif v.op == "const16":
                if v.imm != bytes(16):
                    words(b, s, v)
                    continue
                stores = [(t, t) for t in b.ops if t.op == "store" and len(t.a) == 2 and real(t.a[0]) is dst and (
                    real(t.a[1]).op == "const16" and real(t.a[1]).imm == bytes(16) or tails
                    and real(t.a[1]).op in ("const", "fconst") and not real(t.a[1]).imm)]
                run = [(s, s)]
                grown = True
                while grown:
                    grown = False
                    hi = max(t.imm[0] + t.imm[1] for t, _ in run)
                    lo = min(t.imm[0] for t, _ in run)
                    for p in stores:
                        o, z = p[0].imm[:2]
                        if p not in run and (o <= hi < o + z or z == 16 and o < lo <= o + z):
                            run.append(p)
                            grown = True
                            break
                lo, hi = min(t.imm[0] for t, _ in run), max(t.imm[0] + t.imm[1] for t, _ in run)
                new = Val("clear", [at(dst, lo, b)], hi - lo, hi - lo, blk=b)
                gone = {t for t, _ in run}
            else:
                raise LiftError("vector " + v.op)
            first = min((t for t in gone if t.op == "store"), key=lambda t: t.n)
            new.n, new.pc = first.n, first.pc
            i = b.ops.index(first)
            b.ops[i:i + 1] = [new]
            b.ops = [t for t in b.ops if t not in gone]
    if any(v.w == 16 and v.op in ("load", "phi", "store") for b in f.blocks for v in b.ops):
        raise LiftError("vector load")


def moves(f, real, least, text):
    """Structs of `least` bytes or more copied through general registers: clang moves 32 bytes at a
    time, all the loads of a group before its stores."""
    users: dict[int, list] = {}
    for v in f.vals():
        for x in v.a:
            if x is not None:
                users.setdefault(real(x).n, []).append(v)
    for b in f.blocks:
        found: dict[tuple, list] = {}
        for t in b.ops:
            if t.op != "store" or len(t.a) != 2 or t.imm[1] not in (1, 2, 4, 8):
                continue
            x = real(t.a[1])
            while x.op in ("trunc", "zext") and len(users[x.n]) == 1:
                x = real(x.a[0])
            if x.op == "load" and len(x.a) == 1 and x.blk is b and not x.imm[2] and not x.fp \
                    and (len(users[x.n]) == 1 or real(t.a[1]) is x and all(u is t or masked(u, t, real) for u in users[x.n])) \
                    and x.imm[1] == t.imm[1]:
                dst, src = real(t.a[0]), real(x.a[0])
                if src.op == "addr" and text(src.imm):
                    continue
                found.setdefault((dst.n, src.n, t.imm[0] - x.imm[0]), []).append((x, t))
        for (_, _, d), ps in found.items():
            ps.sort(key=lambda p: p[1].imm[0])
            ps = aligned(b, ps, d, real)
            while ps:
                run = [ps.pop(0)]
                while ps and ps[0][1].imm[0] == run[-1][1].imm[0] + run[-1][1].imm[1]:
                    run.append(ps.pop(0))
                if ps and len(run) > 1 and overlaps(run[-1][1], ps[0][1]):
                    run.append(ps.pop(0))
                # the members before and after a struct may be copied next to it
                n = len(run)
                parts = [(i, j) for i in range(min(n, 4)) for j in range(max(n - 3, i + 2), n + 1)]
                for i, j in sorted(parts, key=lambda p: p[0] - p[1]):
                    if whole(b, run[i:j], d, real, least):
                        for x, t in run[i:j]:
                            for u in users[x.n]:
                                if u is not t and u.op == "and":
                                    member(b, u, t, users[u.n])
                        ps = run[j:] + ps
                        break


def overlaps(s, t) -> bool:
    """Whether the store t starts inside what s writes and ends after it: the last bytes of a struct whose size isn't a
    multiple of 8, which clang moves with another whole register."""
    return s.imm[0] < t.imm[0] < s.imm[0] + s.imm[1] < t.imm[0] + t.imm[1] and s.imm[1] == t.imm[1]


def aligned(b, ps, d, real):
    """Structs with an alignment of 16 among the moves ps, in the order of their offsets: clang copies one as
    128-bit integers, the high halves of all before the low ones. Gives the moves left."""
    out, i = [], 0
    while i < len(ps):
        n = 4
        while n and i + n <= len(ps) and halves(ps[i:i + n]):
            n += 2
        n -= 2
        if n >= 4 and whole(b, ps[i:i + n], d, real, 0x20, 16):
            i += n
        else:
            out.append(ps[i])
            i += 1
    return out


def halves(run) -> bool:
    """Whether the moves are of the halves of 16-byte words one after the other, high halves first."""
    lo = run[0][1].imm[0]
    if any(t.imm[:2] != (lo + 8 * i, 8) for i, (_, t) in enumerate(run)):
        return False
    low, high = run[::2], run[1::2]
    return max(x.n for x, _ in high) < min(x.n for x, _ in low) and min(t.n for _, t in high) < max(x.n for x, _ in low)


def masked(u, t, real):
    """Whether u is the low half of what the store t has just stored: clang reads a member of the copy
    from the register, as `and x8, x8, #0xffffffff`."""
    return u.op == "and" and u.blk is t.blk and u.n > t.n and t.imm[1] == 8 and real(u.a[1]).op == "const" and real(u.a[1]).imm == 0xFFFFFFFF


def member(b, u, t, us):
    """u as what it was: a load of four bytes from the copy."""
    v = Val("load", [t.a[0]], 4, (t.imm[0], 4, False), blk=b)
    v.n, v.pc = u.n - 0.5, u.pc
    b.ops.insert(next((i for i, e in enumerate(b.ops) if e.n > u.n), len(b.ops)), v)
    u.op, u.a, u.imm = "zext", [v], None
    for x in us:
        if x.op == "trunc" and x.w == 4:
            x.op, x.a = "copy", [v]


def whole(b, run, d, real, least, align=0):
    """Turns the moves `run` into one struct's copy, if clang could have made them from it."""
    lo, hi = run[0][1].imm[0], run[-1][1].imm[0] + run[-1][1].imm[1]
    apart = least and hi - lo == 16 and len(run) == 2 and (lo % 8 or (lo - d) % 8)    # two words of a u32's alignment
    if hi - lo < least and not apart or len(run) < 2:
        return False
    groups, g = 1, []
    for p in run:
        if max(x.n for x, _ in [*g, p]) > min(t.n for _, t in [*g, p]):
            if len(g) != 4 and overlaps(run[-2][1], run[-1][1]):
                return False
            groups, g = groups + 1, []
        g.append(p)
    if groups > (hi - lo + 31) // 32 and not align:
        return False
    gone = {x for p in run for x in p}
    first, last = min(x.n for x, _ in run), max(t.n for _, t in run)
    dst, src = real(run[0][1].a[0]), real(run[0][0].a[0])
    if any(first < e.n < last and e not in gone and e.op != "load" and not (
            e.op == "store" and len(e.a) == 2 and real(e.a[0]) is dst and (e.imm[0] >= hi or e.imm[0] + e.imm[1] <= lo))
            for e in b.ops):
        return False
    new = Val("copy16", [at(dst, lo, b), at(src, lo - d, b)], hi - lo, hi - lo, blk=b)
    new.vt = align or None
    f0 = min((t for _, t in run), key=lambda t: t.n)
    new.n, new.pc = f0.n, f0.pc
    b.ops[b.ops.index(f0)] = new
    b.ops = [t for t in b.ops if t not in gone]
    return True


def left_over(f, real):
    """A vector register that a return, a join or a call through a pointer still finds holds nothing they read."""
    def undef(x):
        return Val("undef", w=8, blk=f.entry) if x is not None and real(x).w == 16 else x
    for v in list(f.vals()):
        if v.op == "phi" or v.op == "call" and v.snap:
            v.a = [undef(x) for x in v.a]
        elif v.op == "call" and any(x is not None and real(x).w == 16 for x in v.a):
            raise LiftError("vector argument")
    for b in f.blocks:
        for r in RETS[2:]:
            if hasattr(b, r):
                setattr(b, r, undef(getattr(b, r)))


def words(b, s, v):
    """The store s of the constant v as the stores of its words."""
    ws = struct.unpack("<4I", v.imm)
    fp = all(plausible(w) for w in ws)
    i = b.ops.index(s)
    new = []
    for k, w in enumerate(ws):
        c = Val("fconst", (), 4, struct.unpack("<f", struct.pack("<I", w))[0], True) if fp else \
            Val("const", (), 4, w)
        t = Val("store", [s.a[0], c], 4, (s.imm[0] + 4 * k, 4, False), fp, b)
        t.n, t.pc = s.n + k / 8, s.pc
        new.append(t)
    b.ops[i:i + 1] = new
