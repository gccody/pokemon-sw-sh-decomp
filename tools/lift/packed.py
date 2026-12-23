"""Bit fields of 40 bits in a packed struct.

    ldrb w9, [x19, #0x26f] ; ldr w10, [x19, #0x26b] ; bfi x10, x9, #0x20, #8

is one load of a `struct __attribute__((packed)) { u64 a : 22, b : 1, ...; }`: clang loads and stores all of the
bits for each field, in two parts, and leaves out the part that nothing needs. The parts are put
together again here, so that flags.py finds the fields: `clang` orders the parts itself."""
from __future__ import annotations

from .flags import possible, runs
from .ir import Val

SIZE = 5
WHOLE = (1 << 8 * SIZE) - 1
M64 = (1 << 64) - 1
PENDING = Val("pending")
KNOWN = (0x26b,)        # Wwise's playing context, where one part is all that a function reads


class Packed:
    """The places in one function."""

    def __init__(self, shape):
        self.f, self.resolve = shape.f, shape.resolve
        self.memo = {}
        self.phis = set()       # the numbers of the phis of words
        self.stores = []
        self.held = {}          # (block, place) -> what the word is when the block starts

    def new(self, op, a, w, imm, like, d=0.0):
        v = Val(op, a, w, imm, blk=like.blk)
        v.n, v.pc = like.n + d, like.pc
        return v

    @staticmethod
    def num(x, w=8):
        return Val("const", (), w, x)

    def place(self, v):
        """(number of the base, offset) of a load or store of a part."""
        if v.op not in ("load", "store") or v.fp or len(v.a) != (1 if v.op == "load" else 2) or v.imm[1] > 4:
            return None
        b, off = self.resolve(v.a[0]), v.imm[0]
        while b.op == "add" and self.resolve(b.a[1]).op == "const":
            off += self.resolve(b.a[1]).imm
            b = self.resolve(b.a[0])
        return b, (off + (1 << 63) & M64) - (1 << 63)

    def places(self):
        """(base, offset) of each: where the two parts of one are put together."""
        found = {}
        for v in list(self.f.vals()):
            if v.op != "or" or v.w != 8:
                continue
            x, y = (self.resolve(z) for z in v.a)
            for lo, hi in ((x, y), (y, x)):
                if hi.op != "shl" or self.resolve(hi.a[1]).op != "const" or self.resolve(hi.a[1]).imm != 32:
                    continue
                for p, q in zip(self.under(lo), self.under(hi.a[0])):
                    if p is not None and q is not None and p[0] is q[0] and p[1] + 4 == q[1]:
                        found[p[0].n, p[1]] = p[0]
        for b in self.f.blocks:
            for v in b.ops:
                if (p := self.place(v)) is not None:
                    for k in KNOWN:
                        if k <= p[1] < k + SIZE and v.imm[1] == 4 or p[1] == k + 4 and v.imm[1] == 1:
                            found[p[0].n, k] = p[0]
        return found

    def under(self, v):
        """The places of what is loaded below masks and conversions, for each way into a phi."""
        v = self.resolve(v)
        while v.op in ("zext", "trunc") or v.op == "and" and self.resolve(v.a[1]).op == "const":
            v = self.resolve(v.a[0])
        if v.op == "phi":
            return [self.place(self.resolve(x)) if self.resolve(x).op == "load" else None for x in v.a]
        return [self.place(v)] if v.op == "load" else []

    # ---- values: (the whole word or None, the bits of it that are kept, the other parts), all of 64 bits
    def parts(self, v, depth=0):
        v = self.resolve(v)
        if v.n in self.memo:
            return self.memo[v.n]
        r = self._parts(v, depth) if depth < 40 else (None, 0, [v])
        return r

    def _parts(self, v, depth):
        alone = None, 0, [v]
        if v.op == "load" and v.imm[1] == SIZE or v.n in self.phis:
            return v, WHOLE, []
        if v.op == "const":
            return None, 0, [v] if v.imm else []
        if v.op == "or":
            a, b = self.parts(v.a[0], depth + 1), self.parts(v.a[1], depth + 1)
            if a[0] is not None and b[0] is not None and a[0] is not b[0]:
                return alone
            return a[0] or b[0], a[1] | b[1], a[2] + b[2]
        if v.op == "and" and self.resolve(v.a[1]).op == "const":
            k = self.resolve(v.a[1]).imm
            x, m, t = self.parts(v.a[0], depth + 1)
            return (x, m & k, [self.masked(y, k, v) for y in t if y.op != "const" or y.imm & k]) if x is not None or not t else alone
        if v.op in ("zext", "trunc"):
            x, m, t = self.parts(v.a[0], depth + 1)
            return (x, m & 0xFFFFFFFF, [self.masked(y, 0xFFFFFFFF, v) for y in t]) if x is not None else alone
        if v.op == "shl" and self.resolve(v.a[1]).op == "const" and self.resolve(v.a[1]).imm == 32:
            x, m = self.high(v.a[0], depth + 1)
            return (x, m, []) if x is not None else alone
        return alone

    def high(self, v, depth):
        """(word, mask) of a value that is what's above bit 32 of a word, before it's shifted up again."""
        v, k = self.resolve(v), M64
        while True:
            if v.op == "and" and self.resolve(v.a[1]).op == "const":
                k &= self.resolve(v.a[1]).imm
            elif v.op not in ("zext", "trunc"):
                break
            v = self.resolve(v.a[0])
        if v.op != "lshr" or self.resolve(v.a[1]).op != "const" or self.resolve(v.a[1]).imm != 32:
            return None, 0
        x, m, t = self.parts(v.a[0], depth)
        if x is None or any(y.op != "const" or y.imm >> 32 for y in t):
            return None, 0
        return x, m & k << 32 & WHOLE & ~0xFFFFFFFF

    def masked(self, y, k, like):
        if y.op == "const":
            return self.num(y.imm & k)
        return y if y.w == 4 and k & 0xFFFFFFFF == 0xFFFFFFFF else self.new("and", [y, self.num(k, y.w)], y.w, None, like, -0.001)

    def built(self, r, like, w=8):
        """The value that r describes."""
        x, m, t = r
        v = None
        if x is not None and m & WHOLE:
            v = x if m & WHOLE == WHOLE else self.new("and", [x, self.num(m & WHOLE)], 8, None, like, -0.0009)
        for i, y in enumerate(t):
            if y.op == "const":
                y = self.num(y.imm)
            elif y.w < 8:
                y = self.new("zext", [y], 8, None, like, -0.0008)
            v = y if v is None else self.new("or", [v, y], 8, None, like, -0.0007 + i * 1e-5)
        return v if v is not None else self.num(0)

    # ---- the passes
    def run(self) -> bool:
        found = self.places()
        if not found:
            return False
        words = {}          # the parts loaded, as parts of a word
        for b in self.f.blocks:
            last = {}
            for v in list(b.ops):
                p = self.place(v)
                at = p and next(((n, k) for n, k in found if n == p[0].n and k <= p[1] and p[1] + v.imm[1] <= k + SIZE), None)
                if v.op == "load" and at:
                    x = last.get(at)
                    if x is None:
                        x = last[at] = self.new("load", [found[at]], 8, (at[1], SIZE, False), v, -0.0005)
                        b.ops[b.ops.index(v)] = x
                    else:
                        b.ops.remove(v)
                    self.part(v, x, p[1] - at[1])
                    words[v.n] = x
                elif v.op == "store" and at:
                    self.stored(b, v, at, found[at], p[1] - at[1], last.get(at))
                    last.pop(at, None)
                elif v.op not in ("load", "fence"):
                    if v.op != "store" or (p is None or any(n != p[0].n or k <= p[1] < k + SIZE for n, k in last)):
                        last.clear()
        self.joined()
        for v in list(self.f.vals()):
            if v.op == "or":
                r = self.parts(v)
                if r[0] is not None and r[0] not in [self.resolve(x) for x in v.a]:
                    y = self.built(r, v)
                    if y.w > v.w:
                        y = self.new("trunc", [y], 4, None, v, -0.0001)
                    v.op, v.a, v.imm = "copy", [y], None
        self.whole_stores()
        self.read_again()
        return True

    # ---- each field's assignment reads the word again: clang remembers what it was
    def word_at(self, v):
        """The place of a load or store of a whole word."""
        if v.op in ("load", "store") and not v.fp and v.imm[1] == SIZE:
            return self.resolve(v.a[0]).n, v.imm[0]
        return None

    def content(self, b, i, at):
        """What the word at `at` is before b's operation i."""
        for v in reversed(b.ops[:i]):
            if self.word_at(v) == at:
                return self.resolve(v if v.op == "load" else v.a[1])
            if v.op in ("load", "fence"):
                continue
            if v.op != "store" or self.resolve(v.a[0]).n != at[0] or len(v.a) != 2 or not (
                    v.imm[0] + v.imm[1] <= at[1] or at[1] + SIZE <= v.imm[0]):
                return None
        k = b, at
        if k not in self.held:
            self.held[k] = PENDING
            got = [self.content(p, len(p.ops), at) for p in b.pred]
            z = next((z for z in b.phis if z.n in self.phis and all(
                c is PENDING or self.same(x, c) for x, c in zip(z.a, got))), None)
            known = {c.n: c for c in got if c is not PENDING and c is not None}
            self.held[k] = z or (next(iter(known.values())) if len(known) == 1 and None not in got else None)
        return self.held[k]

    def same(self, x, y):
        """Whether x and y are the same bits."""
        if x is None or y is None:
            return False
        (a, m, s), (b, n, t) = self.parts(x), self.parts(y)
        return a is b and not (m ^ n) & WHOLE and sorted(self.key(z) for z in s) == sorted(self.key(z) for z in t)

    def key(self, v):
        v = self.resolve(v)
        return (1, v.imm) if v.op == "const" else (0, v.n)

    def read_again(self):
        todo = []
        for b in self.f.blocks:
            for i, s in enumerate(b.ops):
                at = self.word_at(s)
                if at is None or s.op != "store":
                    continue
                r, c = self.parts(s.a[1]), self.content(b, i, at)
                if r[0] is None or c is None or c is PENDING or c is r[0] and c.op == "load" and c.blk is b:
                    continue
                y = self.changed(r, self.parts(c))
                if y is not None:
                    todo.append((b, s, at, y))
        for b, s, at, y in todo:
            x = self.new("load", [s.a[0]], 8, (at[1], SIZE, False), s, -0.02)
            b.ops.insert(b.ops.index(s), x)
            s.a[1] = self.built((x, *y), s)
        for b in self.f.blocks:
            for z in b.phis:
                at = next((at for (e, at), c in self.held.items() if e is b and c is z), None)
                if at is not None:
                    x = Val("load", [next(v.a[0] for v in self.f.vals() if self.word_at(v) == at)], 8, (at[1], SIZE, False), blk=b)
                    x.n = min([v.n for v in b.ops], default=z.n + 1) - 0.5
                    b.ops.insert(0, x)
                    z.op, z.a, z.imm = "copy", [x], None
            b.phis = [z for z in b.phis if z.op == "phi"]

    @staticmethod
    def changed(r, c):
        """(the bits that r leaves as they are in c, the parts of r that are put in the others)."""
        if r[0] is not c[0]:
            return None
        both = {t.n for t in r[2] if t.op != "const"} & {t.n for t in c[2] if t.op != "const"}
        fixed = [sum(t.imm for t in x[2] if t.op == "const") for x in (r, c)]
        put = [0, 0]
        same = 0
        for i, x in enumerate((r, c)):
            for t in x[2]:
                if t.op != "const" and t.n not in both:
                    put[i] |= possible(t) & WHOLE
                elif t.op != "const":
                    same |= possible(t) & WHOLE
        keep = (~(r[1] ^ c[1]) & ~(fixed[0] ^ fixed[1]) | same) & ~put[0] & ~put[1] & WHOLE
        rest = [t for t in r[2] if t.op != "const" and t.n not in both]
        if r[1] & ~fixed[0] & ~keep or keep == WHOLE:
            return None
        if fixed[0] & ~keep:
            v = Val("const", (), 8, fixed[0] & ~keep)
            rest.append(v)
        return keep, rest

    def part(self, v, x, k):
        """v, once a load of the word's bytes from k on."""
        n, sg = v.imm[1], v.imm[2]
        if k:
            x = self.new("lshr", [x, self.num(8 * k)], 8, None, v, -0.0004)
        if n < 4 and not sg:
            x = self.new("and", [x, self.num((1 << 8 * n) - 1)], 8, None, v, -0.0003)
        if v.w < 8:
            x = self.new("trunc", [x], 4, None, v, -0.0002)
        elif n == 4:
            x = self.new("and", [x, self.num(0xFFFFFFFF)], 8, None, v, -0.0002)
        v.op, v.a, v.imm = ("sext", [x], 8 * n) if sg else ("copy", [x], None)

    def stored(self, b, v, at, base, k, x):
        """v, a store of the bytes from k on."""
        v.a = [base, v.a[1]]
        v.imm = (at[1] + k, *v.imm[1:])
        self.stores.append((b, v, at, k, x))

    def joined(self):
        """A phi for each part, where the ways in have the parts of one word: a phi of the word."""
        for b in self.f.blocks:
            ps = [v for v in b.phis if v.op == "phi"]
            for p in ps:
                rs = [self.parts(x) for x in p.a] if p.w == 8 else []
                if rs and all(r[0] is not None and r[1] >> 32 and r[1] & 0xFFFFFFFF for r in rs):
                    self.phis.add(p.n)
            for p in ps:
                for q in ps:
                    if p is q or p.op != "phi" or q.op != "phi":
                        continue
                    made, sure = [], 0
                    for x, y in zip(p.a, q.a):
                        lo, hi = self.parts(x), self.high(y, 0)
                        if hi[0] is None or lo[0] is not hi[0]:
                            break
                        sure += self.resolve(x).op == "copy" or not lo[2]
                        made.append((lo[0], lo[1] & 0xFFFFFFFF | hi[1], lo[2]))
                    else:
                        z = Val("phi", [], 8, p.imm, blk=b)
                        z.n = p.n - 0.0001
                        z.a = [self.built(r, self.end(pr, x)) for r, pr, x in zip(made, b.pred, p.a)]
                        for r, y in zip(made, z.a):
                            self.memo.setdefault(y.n, r)
                        b.phis = [z if u is p else u for u in b.phis if u is not q]
                        p.op, p.a = "trunc", [z]
                        q.op, q.a = "trunc", [self.new("lshr", [z, self.num(32)], 8, None, q)]
                        self.phis.add(z.n)
                        break

    def end(self, b, x):
        """Something to number a value at the end of b by."""
        x = self.resolve(x)
        v = Val("const", (), 8, 0, blk=b)
        v.n = max([u.n for u in b.ops] + ([x.n] if x.blk is b else []), default=x.n) + 0.01
        return v

    def whole_stores(self):
        """The parts stored next to each other, or one with the rest of the word as it was: a store of the word."""
        todo = self.stores
        done = set()
        for i, (b, v, at, k, x) in enumerate(todo):
            if v.n in done:
                continue
            other = next((t for t in todo[i + 1:] if t[0] is b and t[2] == at and t[3] != k and {t[3], k} == {0, 4}
                          and {t[1].imm[1], v.imm[1]} == {1, 4}
                          and not any(u.op != "load" for u in b.ops[b.ops.index(v) + 1:b.ops.index(t[1])])), None)
            if other is not None:
                lo, hi = (v, other[1]) if k == 0 else (other[1], v)
                r = self.parts(lo.a[1])
                h = self.high(hi.a[1], 0)
                c = self.resolve(hi.a[1])
                if h[0] is not None and (r[0] is None or r[0] is h[0]):
                    r = h[0], r[1] & 0xFFFFFFFF | h[1], r[2]
                elif c.op == "const":
                    r = r[0], r[1] & 0xFFFFFFFF, r[2] + [self.num((c.imm & 0xFF) << 32)] * bool(c.imm & 0xFF)
                else:
                    y = self.new("zext", [c], 8, None, hi, -0.01) if c.w < 8 else c
                    y = self.new("and", [y, self.num(0xFF)], 8, None, hi, -0.009)
                    r = r[0], r[1] & 0xFFFFFFFF, r[2] + [self.new("shl", [y, self.num(32)], 8, None, hi, -0.008)]
                last, first = (other[1], v)
                last.a[1], last.imm = self.built(r, first), (at[1], SIZE, False)
                last.w = 8
                b.ops.remove(first)
                done |= {last.n, first.n}
                continue
            # one part
            n = v.imm[1]
            bits = (1 << 8 * n) - 1 << 8 * k
            y = self.resolve(v.a[1])
            r = self.parts(y) if not k else (None, 0, [y])
            src = r[0] or x
            if src is None:
                continue
            if k:
                r = None, 0, [self.new("shl", [self.new("and", [self.new("zext", [y], 8, None, v, -0.01) if y.w < 8 else y, self.num((1 << 8 * n) - 1)],
                                                        8, None, v, -0.009), self.num(8 * k)], 8, None, v, -0.008)]
            elif n < 4:
                r = r[0], r[1] & bits, [self.masked(t, bits, v) for t in r[2]]
            v.a[1] = self.built((src, r[1] & bits | WHOLE & ~bits, r[2]), v)
            v.imm, v.w = (at[1], SIZE, False), 8


def packed(shape) -> bool:
    return Packed(shape).run()


class Reads:
    """What a function takes out of a word, as reads of its bit fields: clang loads both parts for each."""

    def __init__(self, shape):
        self.shape = shape
        self.cuts = {}          # offset of a word -> {lowest bit: width}, as far as they're known
        for b in shape.f.blocks:
            for s in b.ops:
                if s.op == "store" and (f := shape.bitfields.get(s.n)) is not None and s.imm[1] == SIZE:
                    self.cuts.setdefault(s.imm[0], {})[f[0]] = f[1]

    def uses(self, v, sh, out, depth=0):
        """(use, lowest bit, width) of each use of v, which is the word from bit sh on."""
        for u in v.uses:
            k = u.a[1].imm if len(u.a) == 2 and u.a[1].op == "const" and u.a[0] is v else None
            if u.op in ("trunc", "zext", "copy") and depth < 6:
                self.uses(u, sh, out, depth + 1)
            elif u.op == "lshr" and k is not None:
                self.uses(u, sh + k, out, depth + 1)
            elif u.op == "bit":
                out.append((u, sh + u.imm[0], 1))
            elif u.op == "and" and k is not None and len(r := runs(k & WHOLE >> sh)) == 1 and (not r[0][0] or u.uses and all(
                    c.op == "cond" and c.imm in (("eq", "sub"), ("ne", "sub")) and c.a[1].op == "const" and not c.a[1].imm for c in u.uses)):
                out.append((u, sh + r[0][0], r[0][1]))

    def fits(self, off, lo, n) -> bool:
        have = self.cuts.setdefault(off, {})
        if n > 32 or have.get(lo, n) != n or any(a < lo + n and lo < a + m for a, m in have.items() if a != lo):
            return False
        have[lo] = n
        return True

    def run(self):
        shape, found = self.shape, []
        for b in shape.f.blocks:
            for x in b.ops:
                if x.op == "load" and x.imm[1] == SIZE and not x.fp and len(x.a) == 1:
                    self.uses(x, 0, got := [])
                    found += [(n, x, u, lo) for u, lo, n in got]
        done = {}
        for n, x, u, lo in sorted(found, key=lambda t: t[0]):
            if not self.fits(x.imm[0], lo, n):
                continue
            f = done.get((x.n, lo))
            if f is None:
                f = done[x.n, lo] = Val("load", x.a, 4, x.imm, blk=x.blk)
                f.pc, f.n = x.pc, shape.next_to(x)
                shape.bitfields[f.n] = lo, n
                x.blk.ops.insert(x.blk.ops.index(x) + 1, f)
            if u.op == "bit":
                u.a, u.imm = [f], (0, u.imm[1])
            elif u.w == 8:
                u.op, u.a, u.imm = "zext", [f], None
            else:
                u.op, u.a, u.imm = "copy", [f], None
        if done:
            shape.clean()


def declared(off, flags) -> str:
    """The members at off: the word, and the bit fields ({lowest bit: width}) that are assigned."""
    out, pos = [], 0
    for lo, n in sorted(flags.items()):
        out += [f": {lo - pos}"] * (lo > pos) + [f"field_{off:x}_{lo} : {n}"]
        pos = lo + n
    out += [f": {8 * SIZE - pos}"] * (pos < 8 * SIZE)
    p = "struct __attribute__((packed))"
    fields = f" {p} {{ u64 {', '.join(out)}; }};" if flags else ""
    return f"union {{ {p} {{ u64 field_{off:x} : {8 * SIZE}; }};{fields} }}"
