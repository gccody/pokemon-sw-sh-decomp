"""A loop's first iteration, which clang put before it.

    for (u64 i = 0; i < n; i++)         if (n != 0) {
        f(items[i]);                        known_f(items[0]);
                                            if (n >= 2) {
                                                u64 i = 1;
                                                do { f(items[i]); } while (++i < n);

The first iteration knows more (what a callable was just made with, an index of 0), which is why. And after the loop,
the way around it knows what the way through it reads again."""
from __future__ import annotations

from .ir import Val

MOST = 0x10000


class Peeled:
    """A part of shape.py's `Shaper`."""

    def unpeel(self):
        found = False
        for m in list(self.f.blocks):
            if m in self.f.blocks and self.unpeel_at(m):
                self.unreachable()
                self.order()
                found = True
        return found

    def unpeel_at(self, m):
        """m: a loop of one block."""
        if m.term[0] != "cond" or m not in m.succ or len(m.pred) != 2 or len(m.phis) != 1 or m.succ[0] is m.succ[1]:
            return False
        out = m.succ[m.succ[0] is m]
        before = m.pred[m.pred[0] is m]
        first = before
        while first.term[0] == "goto" and not first.ops and not first.phis and len(first.pred) == 1:
            first = first.pred[0]
        i = m.phis[0]
        k = m.pred.index(before)
        start, step = self.resolve(i.a[k]), self.resolve(i.a[1 - k])
        if start.op != "const" or start.imm not in (1, 2, 4, 8) or step.op != "add" or self.resolve(step.a[0]) is not i or \
                self.resolve(step.a[1]).op != "const" or self.resolve(step.a[1]).imm != start.imm or first.term[0] != "cond" or \
                first is before or out not in first.succ or out.phis or first.phis or len(first.ops) != len(m.ops) - self.known_reads(m):
            return False
        same = self.first_time(i, first, m)
        c, d = self.resolve(first.term[1]), self.resolve(m.term[1])
        if same is None or c.op != "cond" or d.op != "cond":
            return False
        # whichever way they are written: both go on while the index, stepped, isn't the end
        ends = [self.resolve(x) for x in d.a]
        n = next((x for x in ends if x is not step), None)
        if step not in ends or not any(same(x, n) for x in map(self.resolve, c.a)) or not any(
                x.op == "const" and x.imm in (start.imm, start.imm + 1) for x in map(self.resolve, c.a)):
            return False
        # nothing else may use the first iteration's values
        mine = {v.n for v in first.ops}
        for v in self.f.vals():
            if v is not c and v.n not in mine and v.op not in ("copy", "callres") and any(self.resolve(x).n in mine for x in v.a):
                return False
        zero = Val("const", (), start.w, 0)
        i.a[k] = zero
        for p in first.pred:
            p.succ = [m if s is first else s for s in p.succ]
        if len(first.pred) != 1:
            return False
        m.pred[k] = first.pred[0]
        out.pred = [p for p in out.pred if p is not first]
        first.pred = []
        self.f.blocks = [b for b in self.f.blocks if b is not first and b is not before]
        return True

    def known_reads(self, m):
        """How many of m's loads the first iteration does without: a callable's function that was just stored."""
        return sum(v.op == "load" and self.just_stored(v) is not None for v in m.ops)

    def just_stored(self, v):
        """The function's address or constant that a load from a local surely gets in a loop's first iteration."""
        o, off = self.based(v.a[0], v.imm[0])
        if o.op != "local" or len(v.a) != 1:
            return None
        got = [s for s in self.f.vals() if s.op == "store" and len(s.a) == 2 and self.based(s.a[0], s.imm[0]) == (o, off)
               and s.blk is not v.blk and self.dominates(s.blk, v.blk)]
        x = self.resolve(got[0].a[1]) if len(got) == 1 else None
        return x if x is not None and x.op in ("got", "addr") else None

    def first_time(self, i, first, m):
        """Whether the block `first` does what m does with i = 0: a function that compares their values, or None."""
        seen = {}

        def same(x, y):
            x, y = self.resolve(x), self.resolve(y)
            if x is y or seen.get(x.n) is y:
                return True
            if x.op == "const" and (y is i or y.op == "const"):
                return x.imm == (0 if y is i else y.imm)
            (p, j), (q, k) = self.based(x), self.based(y)
            if j or k:
                return j == k and same(p, q)
            return x.op == y.op and x.op not in ("phi", "load", "call", "callres", "local", "arg") and x.imm == y.imm and x.w == y.w and \
                len(x.a) == len(y.a) and all(map(same, x.a, y.a))

        rest = [v for v in m.ops if v.op != "load" or self.just_stored(v) is None]
        for x, y in zip(first.ops, rest):
            if x.op != y.op:
                return None
            if x.op == "call":
                args = y.a
                if y.snap and not x.snap:
                    f = self.resolve(y.a[0])
                    f = self.just_stored(f) if f.op == "load" else None
                    if f is None or f.imm != x.imm:
                        return None
                    args = y.a[1:]
                elif x.imm != y.imm or bool(x.snap) != bool(y.snap):
                    return None
                if len(x.a) != len(args) or not all(map(same, x.a, args)):
                    return None
            elif x.op in ("load", "store"):
                a, b = list(y.a), y.imm
                if len(x.a) != len(a):      # base[i]
                    k = 1 if x.op == "load" else 2
                    j = self.resolve(a[k]) if len(a) == len(x.a) + 1 else None
                    while j is not None and j.op in ("shl", "mul", "zext", "sext") and all(self.resolve(z).op == "const" for z in j.a[1:]):
                        j = self.resolve(j.a[0])
                    if j is not i:
                        return None
                    del a[k]
                if x.imm[:2] != b[:2] or not all(map(same, x.a, a)):
                    return None
            else:
                return None
            seen[x.n] = y
        return same

    def around(self):
        """`v = &g; ... if (a) { ...; v = x->f; if (v == nullptr) goto out; } v()`, where x->f holds &g on the way that
        doesn't read it: read on both."""
        found = False
        for j in list(self.f.blocks):
            if len(j.pred) != 2 or not j.phis:
                continue
            for k in (0, 1):
                t, e = j.pred[k], j.pred[1 - k]
                if t.term[0] != "cond" or e.term[0] != "goto" or t.succ[0] is t.succ[1] or t.phis or len(t.ops) != 1 or e.ops or t is e:
                    continue
                v = t.ops[0]
                if v.op != "load":
                    continue
                x = self.just_stored(v)
                c = self.resolve(t.term[1])
                out = t.succ[t.succ[0] is j]
                if x is None or out.phis or c.op != "cond" or c.imm[0] not in ("eq", "ne") or self.resolve(c.a[0]) is not v or \
                        not self.zero(c.a[1]) or self.dominates(t, e):
                    continue
                if not all(self.resolve(p.a[k]) is v and self.resolve(p.a[1 - k]).imm == x.imm and self.resolve(p.a[1 - k]).op == x.op
                           or self.alike(p.a[k], p.a[1 - k], None, {}) for p in j.phis):
                    continue
                for p in j.phis:
                    p.op, p.a = "copy", [p.a[k]]
                j.phis = []
                j.pred = [t]
                if len(e.pred) == 1 and t not in e.pred[0].succ and not e.phis:
                    e.pred[0].succ = [t if s is e else s for s in e.pred[0].succ]
                    t.pred.append(e.pred[0])
                    self.f.blocks.remove(e)
                else:
                    e.succ = [t]
                    t.pred.append(e)
                found = True
                break
        if found:
            self.order()
        return found
