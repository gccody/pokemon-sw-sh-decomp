"""Integer operations clang writes as others: divisions by a constant.

`x / C` is a multiplication by a reciprocal and shifts (Hacker's Delight, ch. 10;
llvm's BuildUDIV and BuildSDIV): the high half of `x * M`, plus or minus x where M
didn't fit, shifted, and for a signed x the sign bit added. `divisions` finds them
and puts `udiv` and `sdiv` back; a multiplier that isn't exactly one of a division
stays what it is.
"""
from __future__ import annotations

from .ir import LiftError, Val


def signed(c, bits):
    return c - (1 << bits) if c >> (bits - 1) & 1 else c


def divisor(m, shift, bits, sign, pre=0):
    """The d for which `x * m >> shift` is x / d of every x of `bits` bits (`pre` of them zero), or None."""
    if m == 0 or m < 0 and not sign:
        return None
    neg, m = m < 0, abs(m)
    d = ((1 << shift) + m - 1) // m
    e = m * d - (1 << shift)
    if d < 3 or e < 0 or sign and not e or e > 1 << (shift - bits + (1 if sign else pre)):
        return None
    return -d if neg else d


class Divisions:
    def __init__(self, vals, real):
        self.vals, self.real, self.lows = vals, real, {}

    def low(self, x):
        """The 32 bits of a value loaded with their sign (`ldrsw`)."""
        if x not in self.lows:
            v = self.lows[x] = Val("trunc", [x], 4, blk=x.blk)
            v.pc, v.n = x.pc, x.n + 0.25
        return self.lows[x]

    def shift(self, v, *kinds):
        """(what is shifted, by how much)"""
        v = self.real(v)
        if v.op in kinds and self.real(v.a[1]).op == "const":
            return self.real(v.a[0]), self.real(v.a[1]).imm
        return v, 0

    def constant(self, v, bits):
        """A multiplier: a constant, extended or not."""
        v = self.real(v)
        if v.op in ("zext", "sext"):
            v = self.real(v.a[0])
        return v.imm & ((1 << bits) - 1) if v.op == "const" else None

    def product(self, v, sign):
        """(x, M, the bits x has, how far v is shifted already) of the product v or its high half."""
        v = self.real(v)
        if v.op == ("smulh" if sign else "umulh"):
            for x, c in (v.a, v.a[::-1]):
                if (k := self.constant(c, 64)) is not None and self.real(c).w == 8:
                    return self.real(x), k, 64, 64
        elif v.op == "mul" and v.w == 8:
            for x, c in (v.a, v.a[::-1]):
                x = self.real(x)
                if x.op == ("sext" if sign else "zext") and x.a and self.real(x.a[0]).w == 4 and (not sign or x.imm in (32, None)):
                    k = self.constant(c, 64)
                    c = self.real(c)
                    if k is not None and (c.op != "const" or k >> 32 in ((0, 0xFFFFFFFF) if sign else (0,))):
                        return self.real(x.a[0]), k & 0xFFFFFFFF, 32, 0
                elif sign and x.op == "load" and not x.fp and x.imm[1:] == (4, True) and self.constant(c, 64) is not None \
                        and self.constant(c, 64) >> 32 in (0, 0xFFFFFFFF):
                    return self.low(x), self.constant(c, 64) & 0xFFFFFFFF, 32, 0
        return None

    def high(self, v, sign, w):
        """(x, M, bits, shift) where v, of w bytes, is `x * M >> shift`; the shift as it is, not yet
        checked to keep the bits that count."""
        v = self.real(v)
        s = 0
        if v.op in ("lshr", "ashr"):
            v, s = self.shift(v, "lshr", "ashr")
        if v.op == "trunc" and not s:
            v = self.real(v.a[0])
            if v.op in ("lshr", "ashr"):
                v, s = self.shift(v, "lshr", "ashr")
        p = self.product(v, sign)
        if p is None:
            return None
        x, m, bits, at = p
        if at + s < bits or bits == 64 and w == 4 and s > 32:
            return None
        return x, m, bits, at + s

    def unsigned(self, v):
        """(x, d, bits) of an unsigned quotient."""
        h = self.high(v, False, v.w)
        if h is not None:
            x, m, bits, s = h
            y, k = self.shift(x, "lshr")
            for z, pre in ((y, k), (x, 0)):
                d = divisor(m, s, bits, False, pre)
                if d is not None and (pre or z is x):
                    return z, d << pre, bits
            return None
        # (x - q >> 1) + q >> s
        t, s = self.shift(v, "lshr")
        if t.op != "add" or t.w != v.w:
            return None
        for a, q in (t.a, t.a[::-1]):
            u, one = self.shift(a, "lshr")
            q = self.real(q)
            if one != 1 or u.op != "sub" or self.real(u.a[1]) is not q:
                continue
            h = self.high(q, False, v.w)
            if h is None or h[2] != 8 * v.w or h[3] != h[2] or self.real(u.a[0]) is not h[0]:
                continue
            x, m, bits, _ = h
            d = divisor(m + (1 << bits), bits + s + 1, bits, False)
            if d is not None:
                return x, d, bits
        return None

    def signed(self, v):
        """(x, d, bits) of a signed quotient: a shifted product plus its sign bit."""
        if v.op != "add":
            return None
        for a, b in (v.a, v.a[::-1]):
            b = self.real(b)
            if b.op == "trunc":
                b = self.real(b.a[0])
            t, n = self.shift(b, "lshr")
            if n != 8 * t.w - 1:
                continue
            # the quotient before its sign is added: t itself, or t shifted
            h = self.high(t, True, 8) if t.w == 8 else self.high(t, True, 4)
            q = self.high(a, True, v.w)
            if h is not None and q is not None and h[:3] == q[:3] and (h[3] in (q[3], 32, 64) or h[3] == 0 and h[2] == 32):
                x, m, bits, s = q
                d = divisor(signed(m, bits), s, bits, True)
                return None if d is None else (x, d, bits)
            if h is None and t.op == "mul":
                p = self.product(t, True)
                if p is not None and q is not None and p[:3] == q[:3]:
                    x, m, bits, s = q
                    d = divisor(signed(m, bits), s, bits, True)
                    return None if d is None else (x, d, bits)
            # x added or taken away: the multiplier didn't fit
            u, s = self.shift(a, "ashr", "lshr")
            if u is not t and (t.op not in ("ashr",) or self.shift(t, "ashr")[0] is not u):
                continue
            if u.op not in ("add", "sub") or u.w != t.w:
                continue
            for p, x in ((u.a[0], u.a[1]), (u.a[1], u.a[0]))[:2 if u.op == "add" else 1]:
                h = self.high(p, True, u.w)
                if h is None or h[2] != 8 * u.w or h[3] != h[2] or self.real(x) is not h[0]:
                    continue
                _, m, bits, at = h
                m = signed(m, bits) + (1 << bits if u.op == "add" else -(1 << bits))
                d = divisor(m, at + s, bits, True)
                if d is not None:
                    return h[0], d, bits
        return None

    def same(self, a, b):
        """Whether two values are one, or the low halves of one."""
        a, b = self.real(a), self.real(b)
        return a is b or a.op == b.op == "trunc" and a.w == b.w and self.same(a.a[0], b.a[0])

    def times(self, v, q):
        """k where v is q * k, a multiplication or what clang makes of it."""
        v = self.real(v)
        if v is q:
            return 1
        c = [self.real(x) for x in v.a]
        if v.op in ("mul", "shl") and c[1].op == "const" and (k := self.times(c[0], q)):
            return k * c[1].imm if v.op == "mul" else k << c[1].imm
        if v.op == "mul" and c[0].op == "const" and (k := self.times(c[1], q)):
            return k * c[0].imm
        if v.op in ("add", "sub") and (x := self.times(c[0], q)) and (y := self.times(c[1], q)):
            return x + y if v.op == "add" else x - y
        return 0

    def remainder(self, v):
        """(operation, x, d) where v is `x - x / d * d`."""
        x, m = (self.real(y) for y in v.a)
        if (k := self.rounded(m, x)) is not None:
            return "srem", x, Val("const", (), v.w, k, blk=v.blk)
        if m.op == "mul" and m.w == v.w:        # by a value
            for q, d in (m.a, m.a[::-1]):
                q, d = self.real(q), self.real(d)
                if q.op in ("udiv", "sdiv") and q.w == v.w and d.op != "const" and self.same(q.a[0], x) and self.same(q.a[1], d):
                    return q.op[0] + "rem", x, d
        q, n = m, 0
        while q.op not in ("udiv", "sdiv") and n < 4 and q.op in ("mul", "shl", "add", "sub"):
            q = self.real(q.a[0] if self.real(q.a[0]).op != "const" else q.a[1])
            n += 1
        if q.op not in ("udiv", "sdiv") or q.w != v.w or not self.same(q.a[0], x) or self.real(q.a[1]).op != "const":
            return None
        top = (1 << 8 * v.w) - 1
        k = self.times(m, q) & top
        return (q.op[0] + "rem", x, self.real(q.a[1])) if k and k == self.real(q.a[1]).imm else None

    def rounded(self, m, x):
        """2^k where m is `x / 2^k * 2^k` of a signed x: `(x < 0 ? x + 2^k - 1 : x) & -2^k`."""
        if m.op != "and" or self.real(m.a[1]).op != "const" or (s := self.real(m.a[0])).op != "select":
            return None
        k = (1 << 8 * m.w) - self.real(m.a[1]).imm
        c, a, b = (self.real(y) for y in s.a)
        if k & k - 1 or c.op != "cond" or c.imm[0] not in ("lt", "ge", "mi", "pl") or self.real(c.a[1]).op != "const" \
                or self.real(c.a[1]).imm or self.real(c.a[0]) is not x:
            return None
        if c.imm[0] in ("ge", "pl"):
            a, b = b, a
        if b is not x or a.op not in ("add", "sub"):
            return None
        y, z = (self.real(t) for t in a.a)
        if a.op == "add" and y is x and z.op == "const" and z.imm == k - 1 or a.op == "sub" and y.op == "const" \
                and y.imm == k - 1 and x.op == "neg" and self.real(x.a[0]) is z:
            return k
        return None

    def masked(self, v):
        """(x, 2^k) of a signed `x % 2^k`: `-x < 0 ? x & m : -(-x & m)`."""
        c, a, b = (self.real(x) for x in v.a)
        if c.op != "cond" or c.imm[0] not in ("mi", "lt") or a.op != "and" or b.op != "neg":
            return None
        n, b = self.real(c.a[0]), self.real(b.a[0])
        if n.op != "neg" or b.op != "and" or self.real(b.a[0]) is not n or self.real(a.a[0]) is not self.real(n.a[0]):
            return None
        m, k = self.real(a.a[1]), self.real(b.a[1])
        if m.op != "const" or k.op != "const" or m.imm != k.imm or m.imm & m.imm + 1 or not m.imm:
            return None
        return self.real(a.a[0]), m.imm + 1

    def halved(self, v):
        """(x, 2^n, bits) of `(x < 0 ? x + 2^n - 1 : x) >> n`. A logical shift is one too where only low bits
        of it are kept."""
        if v.op not in ("ashr", "lshr") or self.real(v.a[1]).op != "const" or (s := self.real(v.a[0])).op != "select":
            return None
        n, bits = self.real(v.a[1]).imm, 8 * v.w
        c, up, x = (self.real(y) for y in s.a)
        if c.op != "cond" or c.imm[1] != "sub" or self.real(c.a[1]).op != "const" or self.real(c.a[1]).imm != 0:
            return None
        if c.imm[0] in ("ge", "pl"):
            up, x = x, up
        elif c.imm[0] not in ("lt", "mi"):
            return None
        if self.real(c.a[0]) is not x or up.op != "add" or self.real(up.a[0]) is not x or self.real(up.a[1]).op != "const" \
                or self.real(up.a[1]).imm != (1 << n) - 1 or x.w != v.w:
            return None
        if v.op == "lshr" and not (v.uses and all(u.op == "store" and u.a[1] is v and 8 * u.imm[1] <= bits - n for u in v.uses)):
            return None
        return x, 1 << n, bits

    def put(self, v, op, x, d, bits):
        w = bits // 8

        def new(*a):
            r = Val(*a, blk=v.blk)
            r.pc, r.n = v.pc, v.n - 0.5
            return r
        c = new("const", (), w, d & ((1 << bits) - 1))
        if v.w == w:
            v.op, v.a, v.imm = op, [x, c], None
            return
        q = new(op, [x, c], w)
        if v.w < w:
            v.op, v.a, v.imm = "trunc", [q], None
        else:
            v.op, v.a, v.imm = ("sext", [q], 32) if op[0] == "s" else ("zext", [q], None)

    def run(self):
        for v in sorted(self.vals, key=lambda v: v.n):
            if v.op in ("lshr", "umulh", "trunc") and (r := self.unsigned(v)) is not None:
                self.put(v, "udiv", *r)
            elif v.op == "add" and (r := self.signed(v)) is not None:
                self.put(v, "sdiv", *r)
            elif (r := self.halved(v)) is not None:
                self.put(v, "sdiv", *r)
            elif v.op == "select" and not v.fp and (r := self.masked(v)) is not None:
                self.put(v, "srem", *r, 8 * v.w)
        for v in self.vals:             # the low half of a 32-bit quotient that was widened
            if v.op == "trunc" and (x := self.real(v.a[0])).op in ("zext", "sext") and self.real(x.a[0]).w == 4 and x.imm in (None, 32):
                v.op, v.a = "copy", [x.a[0]]
        for v in self.vals:
            if v.op == "sub" and (r := self.remainder(v)) is not None:
                v.op, v.a = r[0], list(r[1:])
            elif v.op == "sub" and v.w == 4 and not v.fp and all(self.long(x) for x in v.a):
                d = Val("sub", [self.real(x).a[0] for x in v.a], 8, blk=v.blk)      # `u32 size = end - begin - 4`
                d.pc, d.n = v.pc, v.n - 0.5
                v.op, v.a, v.imm = "trunc", [d], None

    def long(self, x):
        """Whether x is the low half of a number of 64 bits (`mov w22, w0` kept a result of 32)."""
        x = self.real(x)
        y = self.real(x.a[0]) if x.op == "trunc" else x
        return y is not x and y.w == 8 and y.op in ("load", "callres", "sub", "phi", "copy") and y.moved != "w"


def halfword(f, vals, real):
    """`movk` on a constant that two paths chose: the paths' whole constants."""
    def patch(v, sh, bits, w, blk):
        v = real(v)
        mask = (1 << 8 * w) - 1
        if v.op == "const":
            return Val("const", (), w, (v.imm & ~(0xFFFF << sh) | bits << sh) & mask, blk=v.blk)
        if v.op in ("zext", "trunc"):
            return patch(v.a[0], sh, bits, w, blk)
        if v.op == "movk":
            fold(v)
            return patch(v, sh, bits, w, blk)
        if v.op not in ("phi", "select") or v.fp:
            raise LiftError("movk")
        if v.n in memo:
            return memo[v.n]
        k = v.op == "select"
        x = Val(v.op, (), w, v.imm, blk=v.blk)
        x.pc, x.n = v.pc, v.n + 0.25
        memo[v.n] = x
        x.a = [*v.a[:k], *(patch(y, sh, bits, w, blk) for y in v.a[k:])]
        return x

    def fold(v):
        nonlocal memo
        memo = {}
        sh, bits = v.imm
        x = patch(v.a[0], sh, bits, v.w, v.blk)
        v.op, v.a, v.imm = "copy", [x], None
    memo: dict = {}
    for v in vals:
        if v.op == "movk":
            fold(v)


FLAGGED = ("cset", "csetm", "csel", "csinc", "csinv", "csneg", "cinc", "cinv", "cneg", "fcsel", "ccmp", "ccmn")
SETS = ("cmp", "cmn", "tst", "fcmp", "fcmpe", "adds", "subs", "ands", "bics", "negs", "rmw", "cas")


def unshare(blocks):
    """Undo tail merging that cut an expression in two: `cset w1, ne` after different comparisons, or
    the last `movk` of two constants, shared by the paths that end in them. The source had the whole
    in each path, up to the call it's an argument of."""
    def cut(b):
        """How many instructions of b the paths to it had each."""
        written = set()
        for i, (_, mn, ops) in enumerate(b.insns):
            if mn in ("bl", "blr"):
                return i + 1 if b in after else 0
            if mn == "trap":
                return 0
            if (mn in FLAGGED or mn.startswith("b.")) and "nzcv" not in written or mn == "movk" and "x" + ops[0][1:] not in written:
                for j, (_, m, _) in enumerate(b.insns[i:], i):
                    if m in ("bl", "blr"):
                        return j + 1
                return i + 1 if b.succ else len(b.insns)
            if mn in SETS:
                written.add("nzcv")
            written |= {"x" + o[1:] for o in ops[:2 if mn == "ldp" else 1] if o[0] in "wx"}
        return 0
    after: set = set()      # where the shared rest of such an expression goes on
    for _ in range(8):
        done = True
        for b in list(blocks.values()):
            pred = [p for p in blocks.values() if b in p.succ]
            if len(pred) < 2 or b in pred or any(len(p.succ) != 1 for p in pred) or not (n := cut(b)):
                continue
            for p in pred:
                if p.insns[-1][1] == "b":
                    p.insns.pop()
                p.insns += b.insns[:n]
                if n == len(b.insns):
                    p.succ = list(b.succ)
            if n < len(b.insns):
                b.insns = b.insns[n:]
            elif len(b.succ) == 1:
                after.add(b.succ[0])
            done = False
        if done:
            return


def divisions(vals, real):
    Divisions(vals, real).run()


def split(blocks, every=False):
    """A call that two paths share while each has some of the same instructions before it (or, `every`,
    any such call): clang merged the ends of two whole calls after it had scheduled each."""
    done = False
    for b in list(blocks.values()):
        pred = [p for p in blocks.values() if b in p.succ]
        if not 2 <= len(pred) <= 4 or b in pred or any(len(p.succ) != 1 for p in pred):
            continue
        n = next((i + 1 for i, (_, mn, _) in enumerate(b.insns[:16]) if mn in ("bl", "blr", "trap") or mn[0] == "b"), 0)
        if not n or b.insns[n - 1][1] not in ("bl", "blr"):
            continue
        same = set.intersection(*({(mn, *map(str, ops)) for _, mn, ops in p.insns[-12:] if mn[0] != "b"} for p in pred))
        if not (same or every):
            continue
        for p in pred:
            if p.insns and p.insns[-1][1] == "b":
                p.insns.pop()
            p.insns += b.insns[:n]
            if n == len(b.insns):
                p.succ = list(b.succ)
        b.insns = b.insns[n:]
        done = True
    return done
