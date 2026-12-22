"""A switch that clang made a tree of tests of.

A switch with cases far from each other becomes comparisons that halve the
cases, with tests for one constant and jump tables at their ends:

    switch (x) {                        cmp w8, #40 ; b.gt right
    case 1: case 2: ...                 cmp w8, #1 ; b.eq ... ; cmp w8, #2 ; b.eq ... ; b default
    case 40: ...                 ->     right: sub w9, w8, #41 ; cmp w9, #7 ; b.hi default ; ... br x10
    case 41: ... case 48: ...
    default: ...

`Trees` (a part of shape.py's `Shaper`) finds what every value of x leads to
and makes one switch of the tests again. Without a comparison that halves
them, tests for constants stay the ifs they may have been."""
from __future__ import annotations

MOST = 64       # the values one case may have
SIGNED = {"gt": "hi", "le": "ls", "ge": "hs", "lt": "lo"}


def cut(cc, c, size):
    """The values, as (first, last) pairs, that a comparison with c holds for."""
    if cc in SIGNED:            # the same with both sides moved by half the range
        half = size >> 1
        out = []
        for lo, hi in cut(SIGNED[cc], c ^ half, size):
            if lo < half:
                out.append((lo + half, min(hi, half - 1) + half))
            if hi >= half:
                out.append((max(lo, half) - half, hi - half))
        return sorted(out)
    lo, hi = {"eq": (c, c), "hi": (c + 1, size - 1), "ls": (0, c), "hs": (c, size - 1), "lo": (0, c - 1)}[cc]
    return [(lo, hi)] if lo <= hi else []


def meet(xs, ys):
    return sorted((max(a, c), min(b, d)) for a, b in xs for c, d in ys if max(a, c) <= min(b, d))


def without(xs, ys, size):
    """xs less ys."""
    at, rest = 0, []
    for lo, hi in sorted(ys):
        if at < lo:
            rest.append((at, lo - 1))
        at = hi + 1
    if at < size:
        rest.append((at, size - 1))
    return meet(xs, rest)


class Trees:
    """The part of `Shaper` that joins them."""

    def compared_to(self, b):
        """(value, comparison, constant) of a block that ends in one."""
        t = self.resolve(b.term[1]) if b.term[0] == "cond" else None
        if t is None or t.op != "cond" or t.imm[1] != "sub" or t.imm[0] not in ("eq", "ne", "hi", "ls", "hs", "lo", *SIGNED):
            return None
        c = self.resolve(t.a[1])
        return (self.resolve(t.a[0]), t.imm[0], c.imm) if c.op == "const" else None

    def ways(self, b, x, ranges, size):
        """(successor, values) of a block that tests x, None for one that doesn't."""
        if b.term[0] == "switch" and b.default is not None:
            y, lo = self.resolve(b.term[1]), 0
            if not self.one_value(x, y) and y.op in ("add", "sub") and self.resolve(y.a[1]).op == "const":
                lo = self.resolve(y.a[1]).imm if y.op == "sub" else -self.resolve(y.a[1]).imm
                y = self.resolve(y.a[0])
            if not self.one_value(x, y) or isinstance(b.cases, dict):
                return None
            sets = {}
            for n, k in enumerate(b.cases):
                if k != b.default:
                    sets.setdefault(k, []).append((lo + n & size - 1,) * 2)
            every = [r for s in sets.values() for r in s]
            sets[b.default] = without([(0, size - 1)], every, size)
            return [(b.succ[k], meet(ranges, s)) for k, s in sets.items()]
        t = self.compared_to(b)
        if t is None or not self.one_value(t[0], x):
            return None
        cc, c = t[1], t[2] & size - 1
        yes = cut("eq" if cc == "ne" else cc, c, size)
        yes, no = meet(ranges, yes), without(ranges, yes, size)
        return list(zip(b.succ, (no, yes) if cc == "ne" else (yes, no)))

    def trees(self):
        for h in list(self.f.blocks):
            t = self.compared_to(h) if h in self.f.blocks else None
            if t is not None:
                self.tree_of(h, t[0], t[1] in ("eq", "ne"))
        for b in self.f.blocks:         # `switch (x & 0xffffffff)`: clang tests 32 bits, but the `and` stays
            x = self.resolve(b.term[1]) if b.term[0] == "switch" else None
            y = self.resolve(x.a[0]) if x is not None and x.op == "trunc" and x.w == 4 else None
            if y is not None and y.op == "and" and y.w == 8 and self.resolve(y.a[1]).op == "const" and self.resolve(y.a[1]).imm == 0xFFFFFFFF:
                b.term = ("switch", y)

    def tree_of(self, h, x, chain=False):
        """Joins the tests of x from h on. A chain of tests for one constant each is a switch only if
        the frame tells the order of its cases: all pass an object by value."""
        size = 1 << 8 * x.w
        inner, leaves, tests, work = {h}, {}, int(chain), [(h, [(0, size - 1)])]
        while work:
            b, ranges = work.pop()
            for s, rs in self.ways(b, x, ranges, size):
                if not rs:
                    return              # a test that always fails isn't a switch's
                if s not in inner and s.pred == [b] and not s.phis and not any(v.op != "load" or v.uses for v in s.ops) \
                        and self.ways(s, x, rs, size) is not None:
                    inner.add(s)
                    work.append((s, rs))
                    tests += s.term[0] == "switch" or self.compared_to(s)[1] in ("eq", "ne")
                else:
                    ways = leaves.setdefault(s, ([], []))
                    ways[0].append(b)
                    ways[1].extend(rs)
        if tests < 3 or any(s in inner for s in leaves):
            return
        wide = [s for s, (_, rs) in leaves.items() if sum(hi - lo + 1 for lo, hi in rs) > MOST]
        if len(wide) != 1 or not chain and len(leaves[wide[0]][0]) < 2 or not all(
                self.same_phi(s, ps[0], p) for s, (ps, _) in leaves.items() for p in ps[1:]):
            return
        if chain and any(self.top(s, None) is None for s in leaves if s is not wide[0]):
            return
        succ = sorted(leaves, key=lambda s: s.idx)
        for s, (ps, _) in leaves.items():
            for i in sorted({s.pred.index(p) for p in ps[1:]}, reverse=True):
                del s.pred[i]
                for p in s.phis:
                    del p.a[i]
            s.pred[s.pred.index(ps[0])] = h
        h.term, h.succ, h.default = ("switch", x), succ, succ.index(wide[0])
        h.cases = {n: succ.index(s) for s, (_, rs) in leaves.items() if s is not wide[0] for lo, hi in rs for n in range(lo, hi + 1)}
        for b in inner - {h}:
            self.f.blocks.remove(b)
        self.clean()
