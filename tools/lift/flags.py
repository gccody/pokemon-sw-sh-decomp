"""Assignments to bit fields.

    ldrb w8, [x0, #0x6f] ; ubfiz w9, w1, #4, #2 ; and w8, w8, #0xcf ; orr w8, w8, w9 ; strb w8, [x0, #0x6f]

is `self->field_6f_4 = a1`, of `u8 field_6f_0 : 4, field_6f_4 : 2, : 2;`. Spelled with `&` and `|`,
clang computes the same in another order."""
from __future__ import annotations

from .ir import Val


def possible(v, depth=0) -> int:
    """The bits of v that may be set."""
    full = (1 << 8 * min(v.w, 8)) - 1
    if depth > 12:
        return full
    if v.op == "const":
        return v.imm & full
    if v.op == "and":
        return possible(v.a[0], depth + 1) & possible(v.a[1], depth + 1)
    if v.op in ("or", "xor"):
        return possible(v.a[0], depth + 1) | possible(v.a[1], depth + 1)
    if v.op == "shl" and v.a[1].op == "const":
        return possible(v.a[0], depth + 1) << v.a[1].imm & full
    if v.op == "lshr" and v.a[1].op == "const":
        return possible(v.a[0], depth + 1) >> v.a[1].imm
    if v.op in ("zext", "trunc"):
        return possible(v.a[0], depth + 1) & 0xFFFFFFFF
    if v.op == "load" and not v.imm[2]:
        return (1 << 8 * v.imm[1]) - 1 & full
    if v.op in ("cond", "bit", "bool", "land", "lor", "either", "lnot", "iskind"):
        return 1
    if v.op == "select":
        return possible(v.a[1], depth + 1) | possible(v.a[2], depth + 1)
    return full


def runs(m: int) -> list[tuple[int, int]]:
    """The (lowest bit, width) of each run of ones."""
    out, i = [], 0
    while m >> i:
        if m >> i & 1:
            n = 1
            while m >> i + n & 1:
                n += 1
            out.append((i, n))
            i += n
        else:
            i += 1
    return out


class Flags:
    """Mixed into Shaper."""

    def next_to(self, x):
        """A new value's place, right after x."""
        self.extra += 1
        return x.n + self.extra * 1e-6

    def shifted_down(self, x, lo, blk):
        """x >> lo, as what was shifted up."""
        def new(op, y, k):
            v = Val(op, [y, Val("const", (), y.w, k)], y.w, None, False, blk)
            v.n = self.next_to(x)
            return v
        if not lo:
            return x
        if x.op == "const":
            return Val("const", (), x.w, x.imm >> lo)
        if x.op == "shl" and x.a[1].op == "const":
            k = x.a[1].imm
            return x.a[0] if k == lo else new("shl", x.a[0], k - lo) if k > lo else None
        if x.op == "and" and x.a[1].op == "const":
            y = self.shifted_down(x.a[0], lo, blk)
            if y is None or not x.a[1].imm >> lo:
                return None
            return new("and", y, x.a[1].imm >> lo)
        if x.op in ("zext", "trunc"):
            y = self.shifted_down(x.a[0], lo, blk)
            if y is None:
                return None
            v = Val(x.op, [y], x.w, x.imm, False, blk)
            v.n = self.next_to(x)
            return v
        return None if possible(x) & (1 << lo) - 1 else new("lshr", x, lo)

    def fields_of(self, s):
        """(the load, [(lowest bit, width, value)]) of a store that puts bits into what it read there."""
        size = s.imm[1]
        whole = (1 << 8 * size) - 1
        terms, work, kept = [], [s.a[1]], None
        while work:
            v = work.pop()
            if v.op == "or":
                work += v.a[::-1]
            elif v.op == "and" and v.a[1].op == "const" and kept is None and (load := self.kept_of(v, s)) is not None:
                kept = load[0], load[1] & whole
            elif v.op in ("trunc", "zext") and v.a[0].op == "or":
                work.append(v.a[0])
            else:
                terms.append(v)
        if kept is None or len(terms) > 6:
            return None
        load, keep = kept
        for t in terms:         # a bit that is set, whatever it was
            if t.op == "const":
                keep &= ~t.imm
        free = whole & ~keep
        if not free or keep & 1 << 8 * size - 1 and not free:
            return None
        parts = []
        for t in terms:
            p = possible(t) & whole
            if t.op == "const":
                parts += [(lo, n, t) for lo, n in runs(p)]
            elif p & ~free or not p:
                return None
            else:
                parts.append((runs(p)[0][0], 0, t))
        parts.sort(key=lambda x: x[0])
        if len({x[0] for x in parts}) != len(parts):
            return None
        out = []
        for lo, n in runs(free):
            here = [p for p in parts if lo <= p[0] < lo + n]
            if not here:
                out.append((lo, n, Val("const", (), 4, 0)))
            for i, (at, _, t) in enumerate(here):
                a = lo if not i else at
                b = here[i + 1][0] if i + 1 < len(here) else lo + n
                if t.op == "const":
                    y = Val("const", (), 4 if b - a <= 32 else 8, (t.imm >> a) & (1 << b - a) - 1)
                else:
                    if possible(t) & whole & ~(((1 << b - a) - 1) << a):
                        return None
                    y = self.shifted_down(t, a, s.blk)
                    if y is None:
                        return None
                    bit = y.op == "and" and b - a == 1 and y.a[0].op in ("arg", "callres") and y.pc != t.pc
                    masks = 0
                    while not bit and y.op == "and" and y.a[1].op == "const" and (
                            y.a[1].imm & (1 << b - a) - 1) == (1 << b - a) - 1 or not bit and y.op == "zext":
                        masks += y.op == "and"
                        y = y.a[0]          # the field takes no more of it
                    x = y.a[0] if y.op == "trunc" else y
                    if masks > 1 and x.op == "arg":     # masked twice: clang didn't see through its zext
                        self.bytes.add(x.n)
                out.append((a, b - a, y))
        return load, out

    def kept_of(self, v, s):
        """(the load, the bits) of what the store s writes back, however often it's masked."""
        keep = -1
        while v.op == "and" and v.a[1].op == "const":
            keep, v = keep & v.a[1].imm, v.a[0]
        load = self.same_place(v, s)
        return load and (load, keep)

    @staticmethod
    def same_place(v, s):
        """The load v is, or what's left of it, when it reads what the store s writes."""
        while v.op in ("zext", "trunc"):
            v = v.a[0]
        if v.op == "load" and len(v.a) == 1 and v.a[0] is s.a[0] and v.imm[:2] == s.imm[:2] and not v.fp and v.blk is s.blk:
            return v
        return None

    def flags(self):
        """Each such store as one per bit field; `bitfields`: the store -> (lowest bit, width)."""
        found = {}
        for b in self.f.blocks:
            for s in b.ops:
                if s.op != "store" or len(s.a) != 2 or s.fp or s.imm[1] > 8:
                    continue
                t = self.fields_of(s)
                if t is not None and not any(e.op != "load" and t[0].n < e.n < s.n and not (
                        e.op == "store" and self.disjoint(e, t[0])) for e in b.ops):
                    found.setdefault(s.imm[:2], []).append((b, s, t[1]))
        for at in found.values():
            cuts = {x for _, _, fields in at for lo, n, _ in fields for x in (lo, lo + n)}
            for b, s, fields in at:
                parts = [p for x in fields for p in self.cut(*x, sorted(cuts), s.blk)]
                k = b.ops.index(s)
                new = []
                for i, (lo, n, y) in enumerate(parts):
                    v = Val("store", [s.a[0], y], s.w, s.imm, False, b)
                    v.n, v.pc = s.n + i * 0.001, s.pc
                    self.bitfields[v.n] = lo, n
                    new.append(v)
                b.ops[k:k + 1] = new
        if found:
            self.clean()

    def cut(self, lo, n, y, cuts, blk):
        """The bit field as those that other stores show there."""
        at = [lo, *(c for c in cuts if lo < c < lo + n), lo + n]
        if len(at) == 2:
            return [(lo, n, y)]
        out = []
        for a, b in zip(at, at[1:]):
            x = self.shifted_down(y, a - lo, blk)
            if x is None:
                return [(lo, n, y)]
            out.append((a, b - a, x if possible(x) & (1 << b - a) - 1 else Val("const", (), 4, 0)))
        return out
