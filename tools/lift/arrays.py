"""A search in an array, whose result clang tested before the search was over.

    Iterator it = Begin();
    for (Iterator end = End(); it != end; ++it)
        if (it.item->key == key) break;
    if (it != End()) use(it);

leaves the loop at its end straight for what follows a search that found nothing: the test's result is known there.
`Arrays` (a part of shape.py's `Shaper`) sends that way through the test again (`{"arrays": True}`)."""
from __future__ import annotations

from .ir import Val


class Arrays:
    def array_searches(self):
        done = False
        self.array_tests = []       # the tests of what was found, with the pointers to that
        for j in list(self.f.blocks):
            if (way := self.array_search(j)) is None:
                continue
            m, out, k, q, nxt, step, end = way
            self.array_found.add(q.n)
            self.array_tests.append((j, k))
            c = self.resolve(m.term[1])
            if nxt.op == "phi":                         # a second pointer, one ahead
                n = Val("add", [q, Val("const", (), 8, step)], 8, None, False, m)
                n.n = c.n - 0.5
                q.a[q.blk.pred.index(m)] = n
                nxt = n
            if way[4] not in map(self.resolve, c.a):       # the bytes that are left, instead of the array's end
                m.term = ("cond", self.at_end(c, nxt, end, m))
            i = out.pred.index(m)
            del out.pred[i]
            for v in out.phis:
                del v.a[i]
            m.succ = [j if x is out else x for x in m.succ]
            j.pred.append(m)
            for v in j.phis:
                v.a.append(nxt if v is k else v.a[0])
            done = True
        if done:
            self.unreachable()
            self.order()

    def array_search(self, j):
        """For the test j: the loop's last block, where it goes at the end, the phi of what was found, the loop's pointer,
        its next value, an element's size, the end."""
        t = self.resolve(j.term[1]) if j.term[0] == "cond" else None
        if t is None or t.op != "cond" or t.imm not in (("eq", "sub"), ("ne", "sub")) or j.succ[0] is j.succ[1] or len(j.pred) != 2:
            return None
        for p, end in (t.a, t.a[::-1]):
            p, end = self.resolve(p), self.resolve(end)
            if p.op == "phi" and p.blk is j and p.w == 8 and end.op == "add" and all(
                    v is p or self.resolve(v.a[0]) is self.resolve(v.a[1]) for v in j.phis):
                break
        else:
            return None
        base, size = map(self.resolve, end.a)
        for i in (0, 1):
            first, q = self.resolve(p.a[i]), self.resolve(p.a[1 - i])
            if first is base and q.op == "phi" and q.blk is not j and len(q.a) == 2:
                break
        else:
            return None
        h = q.blk
        m = next((x for x in h.pred if x is not j and h in x.succ and self.resolve(q.a[h.pred.index(x)]) is not base), None)
        if m is None or m.term[0] != "cond" or m.succ[0] is m.succ[1] or self.resolve(q.a[1 - h.pred.index(m)]) is not base:
            return None
        nxt = self.resolve(q.a[h.pred.index(m)])
        step = self.array_step(q, nxt, h, m, base)
        c = self.resolve(m.term[1])
        if step is None or c.op != "cond" or c.imm[1] != "sub" or c.imm[0] not in ("eq", "ne") or (c.imm[0] == "ne") != (m.succ[0] is h):
            return None
        out, miss = m.succ[m.succ[0] is h], j.succ[t.imm[0] == "ne"]
        if not self.array_runs_out(c, h, m, nxt, end, size, step) or out is j or not self.one_way([(j, miss), (m, out)]):
            return None
        return m, out, p, q, nxt, step, end

    def at_end(self, c, nxt, end, m):
        """The test c of the block m with `nxt` and a copy of `end`, and that of the array's length before the loop with both."""
        base, size = map(self.resolve, end.a)
        n, x = self.array_times(size)
        h = m.succ[self.resolve(c).imm[0] == "eq"]
        b = next(y for y in h.pred if y is not m)
        g = b
        while g.term[0] == "goto" and len(g.pred) == 1:
            g = g.pred[0]
        size = Val("mul", [x, Val("const", (), 8, n)], 8, None, False, b)
        end = Val("add", [base, size], 8, None, False, b)
        size.n, end.n = max(base.n, x.n) + 0.1, max(base.n, x.n) + 0.2

        def test(old, v, blk):
            new = Val("cond", [v, end], 4, old.imm, False, blk)
            new.n, new.pc = old.n, old.pc
            return new
        t = self.resolve(g.term[1]) if g.term[0] == "cond" else None
        if t is not None and t.op == "cond" and t.imm in (("eq", "sub"), ("ne", "sub")) and self.zero(t.a[1]) and self.bare_of(t.a[0]) is self.bare_of(x):
            size.blk = end.blk = g
            g.term = ("cond", test(t, base, g))
        return test(c, nxt, m)

    def array_stepped(self, v, h, m):
        """(first value, step) of the phi v in h that changes by a constant."""
        v = self.resolve(v)
        if v.op != "phi" or v.blk is not h or len(v.a) != 2:
            return None
        k = h.pred.index(m)
        n = self.resolve(v.a[k])
        if n.op not in ("add", "sub") or self.resolve(n.a[0]) is not v or (s := self.resolve(n.a[1])).op != "const":
            return None
        return self.resolve(v.a[1 - k]), s.imm if n.op == "add" else -s.imm

    def array_step(self, q, nxt, h, m, base):
        """How far the next element is from the one at q: nxt is q + step, or another pointer that's always one ahead."""
        if (own := self.array_stepped(q, h, m)) is not None:
            return own[1]
        ahead = self.array_stepped(nxt, h, m)
        if ahead is None or ahead[1] <= 0 or self.based(ahead[0]) != (base, ahead[1]):
            return None
        return ahead[1]

    def array_runs_out(self, c, h, m, nxt, end, size, step):
        """Whether c compares the next element with the end, or what's left of the array's size with none."""
        a, b = map(self.resolve, c.a)
        if nxt in (a, b):
            return end in (a, b)
        if b.op != "const" or a.op not in ("add", "sub"):
            return False
        # a: the counter's next value
        of = self.array_stepped(a.a[0], h, m)
        if of is None or self.resolve(self.resolve(a.a[0]).a[h.pred.index(m)]) is not a:
            return False
        first, by = of
        first, by = first, by - (1 << 64 if by >> 63 else 0)
        if b.imm == 0 and by == -step:
            return self.array_same(first, size)
        return False

    def array_same(self, x, y):
        """Whether x and y are the same multiple of the same number."""
        (m, x), (n, y) = self.array_times(x), self.array_times(y)
        return m == n and (x is y or x.op == y.op and x.imm == y.imm and x.op in ("zext", "trunc") and self.array_same(x.a[0], y.a[0]))

    def array_times(self, v):
        """(n, x) where v is x * n."""
        v = self.resolve(v)
        if v.op in ("shl", "mul", "add") and len(v.a) == 2:
            a, b = map(self.resolve, v.a)
            if v.op != "add" and b.op == "const":
                n, x = self.array_times(a)
                return (n << b.imm if v.op == "shl" else n * b.imm), x
            if v.op == "mul" and a.op == "const":
                n, x = self.array_times(b)
                return n * a.imm, x
            if v.op == "add":
                (m, x), (n, y) = self.array_times(a), self.array_times(b)
                if x is y or x.op == y.op == "zext" and self.resolve(x.a[0]) is self.resolve(y.a[0]):
                    return m + n, x
        return 1, v
