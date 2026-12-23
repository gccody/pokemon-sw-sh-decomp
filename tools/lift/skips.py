"""A loop that skips items in a loop of its own.

    for (T* p = first; p != nullptr; p = p->next) {
        while (p->key != key) {
            p = p->next;
            if (p == nullptr) break;
        }
        if (p == nullptr) break;
        use(p);
    }

is one loop with two ways back to its top once clang knows what the second test says: the one that skips an item, and
the one after `use`. With an `if` around `use` instead, both would share the code that goes to the next item. `Skips`
(a part of shape.py's `Shaper`) makes two loops of it again (`{"skips": False}`: it doesn't)."""
from __future__ import annotations

from .finds import EFFECTS
from .ir import Block, Val


class Skips:
    def skips(self):
        self.skipped = False
        for h in list(self.f.blocks):
            for s in list(h.pred):
                if len(h.pred) > 2 and (way := self.skip_search(h, s)) is not None:
                    self.skipped = True
                    if self.o["skips"]:
                        self.skip_apart(h, s, *way)
                        break
        if self.skipped and self.o["skips"]:
            self.order()

    def skip_search(self, h, s):
        """(the blocks of the inner loop, the ways out of it for an item that isn't skipped, the block with the test for
        the loop's end, the phi that it tests). The test is in s, or at the loop's top h."""
        tested = s if s.term[0] == "cond" else h if s.term[0] == "goto" and not h.ops else None
        if tested is None or tested.term[0] != "cond" or tested.succ[0] is tested.succ[1] or not h.phis or h.pred.count(s) != 1 or s is h:
            return None
        body, work = {h, s}, [s]
        while work:
            for x in work.pop().pred:
                if x not in body:
                    body.add(x)
                    work.append(x)
                    if len(body) > 8 or x is self.f.entry:
                        return None
        if any(v.op in EFFECTS for x in body for v in x.ops) or any(x.phis for x in body if x is not h):
            return None
        out = [x for x in tested.succ if x not in body or x is h and tested is s]
        if len(out) != 1 + (tested is s):
            return None
        out = next(x for x in out if x is not h)
        founds = [(x, y) for x in self.f.blocks if x in body and x is not tested for y in x.succ if y not in body]
        if not founds or len({id(y) for _, y in founds}) != 1 or any(x.term[0] != "cond" for x, _ in founds):
            return None
        use = founds[0][1]
        if use is out or use.phis or any(x not in body for x in use.pred):
            return None
        # the loop goes on after what it does with an item
        seen, work = {use}, [use]
        while work:
            for x in work.pop().succ:
                if x not in seen and x is not h:
                    seen.add(x)
                    work.append(x)
        if not any(x in seen for x in h.pred):
            return None
        k, c = h.pred.index(s), self.resolve(tested.term[1])
        if c.op != "cond" or c.imm[1] != "sub":
            return None
        mine = {self.resolve(v.a[k]).n if tested is s else v.n: v for v in h.phis}
        p = next((mine[x.n] for x in map(self.resolve, c.a) if x.n in mine), None)
        if p is None or self.resolve(p.a[k]) is p:
            return None
        for v in out.phis:
            x = self.resolve(v.a[out.pred.index(tested)])
            if self.used(v) and x.n not in mine and x.op != "const":
                return None
        if any(v.op == "load" and v.blk in body for v in self.outside(body, h.phis)):
            return None
        return body, founds, tested, p, mine

    def skip_apart(self, h, s, body, founds, tested, p, mine):
        """h, the inner loop's top, gets phis of its own; another block before it has those of the outer loop."""
        use, out = founds[0][1], next(x for x in tested.succ if x is not h and x not in body)
        k = h.pred.index(s)
        c = self.resolve(tested.term[1])
        top, j = Block(h.addr), Block(use.addr - 1)
        new, first = {}, {}
        for v in h.phis:
            new[v.n] = Val("phi", list(v.a), v.w, v.imm, v.fp, h)
            first[v.n] = Val("phi", v.a[:k] + v.a[k + 1:], v.w, v.imm, v.fp, top)
            for i, x in enumerate((new[v.n], first[v.n])):
                x.n, x.pc = v.n - 1e-7 * (i + 1), v.pc
        top.phis = [first[v.n] for v in h.phis]
        nexts = {v.n: v.a[k] for v in h.phis}

        def test(of, blk, n):
            """The test for the loop's end, with other values for the loop's own."""
            t = Val("cond", [of(mine[self.resolve(x).n]) if self.resolve(x).n in mine else x for x in c.a], c.w, c.imm, c.fp, blk)
            t.n, t.pc = n, c.pc
            return "cond", t
        for x in body:
            x.ops = [self.search_copied(v, new) for v in x.ops]
            if x.term[0] == "cond" and x is not tested:
                x.term = ("cond", self.search_copied(x.term[1], new))
        nexts = {n: self.search_copied(v, new) for n, v in nexts.items()}
        ends = [x for x, _ in founds]
        for v in h.phis:
            new[v.n].a = [first[v.n], nexts[v.n]]
            v.a, v.blk = [new[v.n]] * len(ends) + [nexts[v.n]], j
        j.phis, h.phis = h.phis, [new[v.n] for v in h.phis]
        top.pred, h.pred = h.pred[:k] + h.pred[k + 1:], [top, s]
        for x in top.pred:
            x.succ = [top if y is h else y for y in x.succ]
        inner = [x is not out for x in tested.succ]
        if tested is h:                 # the first item is tested before the inner loop
            b = next(x for x in h.succ if x is not out)
            top.term, top.succ = test(lambda v: first[v.n], top, first[p.n].n + 1e-8), [h if x else out for x in inner]
            h.term, h.succ = ("goto",), [b]
            i = out.pred.index(h)
            out.pred[i] = top
            out.pred.append(j)
            for v in out.phis:
                x = self.resolve(v.a[i])
                v.a.append(mine.get(x.n, x))
                v.a[i] = first[x.n] if x.n in first else x
        else:
            top.term, top.succ = ("goto",), [h]
            i = out.pred.index(s)
            out.pred[i] = j
            for v in out.phis:
                v.a[i] = mine.get(self.resolve(v.a[i]).n, v.a[i])
        s.term, s.succ = test(lambda v: nexts[v.n], s, max(x.n for x in nexts.values()) + 1e-7), [h if x else j for x in inner]
        # one test of what the inner loop ends with
        j.term, j.succ, j.pred = test(lambda v: v, j, p.n + 1e-7), [use if x else out for x in inner], [*ends, s]
        for x in ends:
            x.succ = [j if y is use else y for y in x.succ]
        use.pred = [j]
        self.f.blocks += [top, j]
