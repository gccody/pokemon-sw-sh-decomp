"""A switch that clang made a tree of tests of.

A switch with cases far from each other becomes comparisons that halve the
cases, with tests for one constant and jump tables at their ends:

    switch (x) {                        cmp w8, #40 ; b.gt right
    case 1: case 2: ...                 cmp w8, #1 ; b.eq ... ; cmp w8, #2 ; b.eq ... ; b default
    case 40: ...                 ->     right: sub w9, w8, #41 ; cmp w9, #7 ; b.hi default ; ... br x10
    case 41: ... case 48: ...
    default: ...

Cases that are the same distance from each other, a power of two, are first moved next to each other: the value less
its lowest case is rotated, and that is what's tested. And a chain of tests of a 16-bit value, one of which has it with
its sign (`and w8, w1, #0xffff ; cmp ; b.eq ; sxth w8, w1 ; cmp`), is a switch's: an `if` always compares it the first way.

`Trees` (a part of shape.py's `Shaper`) finds what every value of x leads to
and makes one switch of the tests again. Without a comparison that halves
them, tests for constants stay the ifs they may have been.

A switch of three or four cases has no table: `case 0: case 1: ... case 2: ...` is `cmp w1, #2 ; b.hs next ; ... next:
b.ne`, whose second test uses the first one's flags (two ifs compare twice), and `case 3: case 4:` is `sub w8, w0, #3 ;
cmp w8, #2`. Two ifs may have been there as well, so that's an option of its own (`cased`)."""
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

    def ways(self, b, x, ranges, size, ranged=False):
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
        if ranged:
            yes = self.values_where(b.term[1], x, size) if b.term[0] == "cond" else None
            return None if yes is None else [(b.succ[0], meet(ranges, yes)), (b.succ[1], without(ranges, yes, size))]
        t = self.compared_to(b)
        if t is None or not self.one_value(t[0], x):
            return None
        cc, c = t[1], t[2] & size - 1
        yes = cut("eq" if cc == "ne" else cc, c, size)
        yes, no = meet(ranges, yes), without(ranges, yes, size)
        return list(zip(b.succ, (no, yes) if cc == "ne" else (yes, no)))

    def moved_down(self, x):
        """(y, n) of an x that is y - n."""
        c = self.resolve(x.a[1]) if x.op in ("add", "sub") else None
        if c is None or c.op != "const":
            return x, 0
        size = 1 << 8 * x.w
        return self.resolve(x.a[0]), (c.imm if x.op == "sub" else -c.imm) & size - 1

    def compared_value(self, b):
        """The value that a block's condition, or the first part of it, compares with a constant."""
        c = self.resolve(b.term[1]) if b.term[0] == "cond" else None
        while c is not None and c.op in ("lor", "land"):
            c = self.resolve(c.a[0])
        if c is None or c.op != "cond" or c.imm[1] != "sub" or self.resolve(c.a[1]).op != "const":
            return None
        return self.moved_down(self.resolve(c.a[0]))[0]

    def values_where(self, c, x, size):
        """The values of x that a condition holds for, None if it isn't about x alone. `x - low < n` tests both ends of a range."""
        c = self.resolve(c)
        if c.op in ("lor", "land"):
            a, b = (self.values_where(y, x, size) for y in c.a)
            if a is None or b is None:
                return None
            return meet(a, b) if c.op == "land" else without([(0, size - 1)], without(without([(0, size - 1)], a, size), b, size), size)
        if c.op != "cond" or c.imm[1] != "sub" or c.imm[0] not in ("eq", "ne", "hi", "ls", "hs", "lo", *SIGNED) or self.resolve(c.a[1]).op != "const":
            return None
        y, low = self.resolve(c.a[0]), 0
        if not self.one_value(y, x):
            y, low = self.moved_down(y)
        if not self.one_value(y, x):
            return None
        cc, n = c.imm[0], self.resolve(c.a[1]).imm & size - 1
        yes = [r for lo, hi in cut("eq" if cc == "ne" else cc, n, size) for v, w in [(lo + low, hi + low)]
               for r in ([(v - size, w - size)] if v >= size else [(v, w)] if w < size else [(v, size - 1), (0, w - size)])]
        return without([(0, size - 1)], yes, size) if cc == "ne" else sorted(yes)

    def turned(self, x):
        """(y, the value of y for one of x) of an x that is y less the lowest case, rotated."""
        if x.op != "ror" or self.resolve(x.a[1]).op != "const":
            return None
        n, bits, y, low = self.resolve(x.a[1]).imm, 8 * x.w, self.resolve(x.a[0]), 0
        if y.op == "add" and self.resolve(y.a[1]).op == "const":
            low, y = -self.resolve(y.a[1]).imm, self.resolve(y.a[0])
        return y, lambda v: ((v << n | v >> bits - n) + low) & (1 << bits) - 1

    def turn_back(self, b):
        """The switch on a rotated value as one on the value."""
        x = self.resolve(b.term[1])
        x = self.resolve(x.a[0]) if x.op == "zext" else x
        if (t := self.turned(x)) is not None:
            cases = b.cases.items() if isinstance(b.cases, dict) else enumerate(b.cases)
            b.cases = {t[1](v): k for v, k in cases if k != b.default}
            b.term = ("switch", t[0])
            self.treed = True

    def half_tested(self, b):
        """(the value, whether with its sign, the constant, where it's equal, where it isn't) of a test of a 16-bit value."""
        t = self.compared_to(b)
        if t is None or t[1] not in ("eq", "ne"):
            return None
        x = t[0]
        signed = x.op == "sext" and x.imm == 16
        if not signed and not (x.op == "and" and self.resolve(x.a[1]).op == "const" and self.resolve(x.a[1]).imm == 0xFFFF):
            return None
        y = self.resolve(x.a[0])
        return (x, y, signed, t[2] & 0xFFFF, *(b.succ if t[1] == "eq" else b.succ[::-1]))

    def halfword_switch(self, h):
        """Joins a chain of such tests from h on."""
        chain, b = [], h
        while (t := self.half_tested(b)) is not None and (b is h and not chain or b.pred == [chain[-1][0]] and not b.phis and not b.ops):
            if chain and not self.one_value(t[1], chain[0][2]):
                break
            chain.append((b, t[0], *t[1:]))
            b = t[5]
        signed = next((c[1] for c in chain if c[3]), None)
        leaves = [c[5] for c in chain]
        if len(chain) < 2 or signed is None or all(c[3] for c in chain) or b in leaves or len(set(leaves)) != len(leaves):
            return
        for c in chain[1:]:
            c[5].pred[c[5].pred.index(c[0])] = h
            self.f.blocks.remove(c[0])
        b.pred[b.pred.index(chain[-1][0])] = h
        h.term, h.succ = ("switch", signed), sorted([*leaves, b], key=lambda s: s.idx)
        h.default = h.succ.index(b)
        h.cases = {c[4]: h.succ.index(c[5]) for c in chain}
        self.treed = True
        self.clean()

    def swapped(self, h, x, sunk=None):
        """Whether h starts a chain of tests for constants as clang makes one of a switch: in order, but for the last
        one, which has changed places with the one whose block comes next. Loads that some of the cases use were sunk
        behind the test of one that doesn't: `sunk`, a list, takes the blocks that have such."""
        found, last, b, size = [], h, h, 1 << 8 * x.w
        while (t := self.compared_to(b)) is not None and t[1] in ("eq", "ne") and self.one_value(t[0], x) and (
                b is h and not found or b.pred == [last] and not b.phis and not any(v.op != "load" or v.uses and sunk is None for v in b.ops)):
            if sunk is not None and b is not h and any(v.uses for v in b.ops):
                sunk.append(b)
            found.append(t[2] & size - 1)
            last, b = b, b.succ[t[1] == "eq"]
        want = sorted(found)
        i = next((i for i, (v, w) in enumerate(zip(found, want)) if v != w), None)
        if i is None:
            return False
        want[i], want[-1] = want[-1], want[i]
        return found == want

    def chains(self):
        """Makes switches of the chains in a switch's order, before the tests of one value are moved together."""
        for h in list(self.f.blocks):
            t = self.compared_to(h) if h in self.f.blocks else None
            if t is not None and self.swapped(h, t[0], sunk := []):
                self.case_order = True
                if self.o["chains"]:
                    for b in sunk:
                        for v in b.ops:
                            v.blk = h
                        h.ops, b.ops = [*h.ops, *b.ops], []
                    self.tree_of(h, t[0], True, True)

    def trees(self):
        for h in list(self.f.blocks):
            if h in self.f.blocks and h.term[0] == "cond":
                self.halfword_switch(h)
            elif h.term[0] == "switch" and h.default is not None:
                self.turn_back(h)
        for h in list(self.f.blocks):
            t = self.compared_to(h) if h in self.f.blocks else None
            if t is not None and self.turned(t[0]) is not None:
                self.tree_of(h, t[0], sure=True)
                if h.term[0] == "switch":
                    self.turn_back(h)
            elif t is not None:
                self.tree_of(h, t[0], t[1] in ("eq", "ne"))
        for h in list(self.f.blocks):
            x = self.compared_value(h) if h in self.f.blocks else None
            if x is not None and self.ways(h, x, [], 1 << 8 * x.w, True) is not None:
                self.tree_of(h, x, ranged=True)
        for b in self.f.blocks:         # `switch (x & 0xffffffff)`: clang tests 32 bits, but the `and` stays
            x = self.resolve(b.term[1]) if b.term[0] == "switch" else None
            y = self.resolve(x.a[0]) if x is not None and x.op == "trunc" and x.w == 4 else None
            if y is not None and y.op == "and" and y.w == 8 and self.resolve(y.a[1]).op == "const" and self.resolve(y.a[1]).imm == 0xFFFFFFFF:
                b.term = ("switch", y)

    def tree_of(self, h, x, chain=False, sure=False, ranged=False):
        """Joins the tests of x from h on. A chain of tests for one constant each is a switch only if
        the frame tells the order of its cases: all pass an object by value. Two tests of which one is for a range
        (`ranged`) may be a switch of few cases in a row: `can_case`, and the option `cased` makes it."""
        size = 1 << 8 * x.w
        inner, leaves, tests, work = {h}, {}, int(chain), [(h, [(0, size - 1)])]
        while work:
            b, ranges = work.pop()
            for s, rs in self.ways(b, x, ranges, size, ranged):
                if not rs:
                    return              # a test that always fails isn't a switch's
                if s not in inner and s.pred == [b] and not s.phis and not any(v.op != "load" or v.uses and not self.o["hoisted"] for v in s.ops) \
                        and self.ways(s, x, rs, size, ranged) is not None:
                    inner.add(s)
                    work.append((s, rs))
                    tests += ranged or s.term[0] == "switch" or self.compared_to(s)[1] in ("eq", "ne")
                else:
                    ways = leaves.setdefault(s, ([], []))
                    ways[0].append(b)
                    ways[1].extend(rs)
        if (len(inner) < 2 if ranged else tests < 3 - sure) or any(s in inner for s in leaves):
            return
        wide = [s for s, (_, rs) in leaves.items() if sum(hi - lo + 1 for lo, hi in rs) > MOST]
        if len(wide) != 1 or not chain and not sure and not ranged and len(leaves[wide[0]][0]) < 2 or not all(
                self.same_phi(s, ps[0], p) for s, (ps, _) in leaves.items() for p in ps[1:]):
            return
        if chain and not sure and any(self.top(s, None) is None for s in leaves if s is not wide[0]):
            return
        if ranged and not self.o["cased"]:
            self.can_case = True
            return
        succ = sorted(leaves, key=lambda s: s.idx)
        for s, (ps, _) in leaves.items():
            for i in sorted({s.pred.index(p) for p in ps[1:]}, reverse=True):
                del s.pred[i]
                for p in s.phis:
                    del p.a[i]
            s.pred[s.pred.index(ps[0])] = h
        h.term, h.succ, h.default = ("switch", x), succ, succ.index(wide[0])
        self.treed = True
        h.cases = {n: succ.index(s) for s, (_, rs) in leaves.items() if s is not wide[0] for lo, hi in rs for n in range(lo, hi + 1)}
        for b in sorted(inner - {h}, key=lambda s: s.idx):
            read = [v for v in b.ops if v.uses]     # by several cases: clang reads it once, before the last tests
            h.ops += read
            for v in self.f.vals() if read else ():
                if v.blk is b:
                    v.blk = h
            self.f.blocks.remove(b)
        self.clean()
