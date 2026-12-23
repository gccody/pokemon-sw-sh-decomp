"""A search in a linked list, whose result clang tested before the search was over.

    for (p = first; p != nullptr; p = p->next)
        if (p->key == key) break;
    if (p != nullptr) use(p);

leaves the loop for `use` where the keys are equal and goes past it at the end of the list: each way knows what the
test says. So does the way around the search in an empty hash table. `Finds` (a part of shape.py's `Shaper`) puts
the test of the first item and of the next ones together at the loop's top, and has every way out go through one
test of what was found. clang makes the ways again; of the loop as it was after that, it makes another one."""
from __future__ import annotations

from .ir import RETS, Block, Val

EFFECTS = ("store", "call", "atomic", "dmb")


class Finds:
    def searches(self):
        done = False
        for m in list(self.f.blocks):
            if m in self.f.blocks and m.term[0] == "cond" and len(set(m.succ)) == 2:
                done |= self.search_find(m)
        if done:
            self.order()

    def searchable(self):
        """Whether an item is read from a table by the rest of a division, in a function with a loop."""
        vals = [v for v in self.f.vals() if v.op == "load" and len(v.a) == 2 and v.w == 8]
        return any(self.search_place(v, None) is not None for v in vals)

    def search_null_test(self, b):
        """(what b tests for null, the successor where it isn't, the other)."""
        t = self.resolve(b.term[1]) if b.term[0] == "cond" else None
        if t is None or t.op != "cond" or t.imm not in (("eq", "sub"), ("ne", "sub")) or not self.zero(t.a[1]) or b.succ[0] is b.succ[1]:
            return None
        return self.resolve(t.a[0]), *(b.succ if t.imm[0] == "ne" else b.succ[::-1])

    def search_find(self, m):
        """The loop that ends with m: `if (next) goto body;`, or `goto top;` and top: `if (p) goto body;`."""
        t = self.search_null_test(m)
        if t is None or t[0].w != 8:
            return False
        if t[0].op == "phi" and t[0].blk is m and len(m.pred) == 2 and not m.ops:
            return self.search_top(m, t[0], t[1], t[2])
        nxt, h, none = t
        if nxt.op != "load" or nxt.blk is not m or len(h.pred) != 2 or m not in h.pred or h.pred[0] is h.pred[1]:
            return False
        back = h.pred.index(m)
        p = next((x for x in h.phis if self.resolve(x.a[back]) is nxt), None)
        b = h.pred[1 - back]
        if b.term[0] == "goto" and not b.ops and not b.phis and len(b.pred) == 1 and h not in b.pred[0].succ:
            e, b = b, b.pred[0]         # where registers get their first values
            b.succ, h.pred = [h if x is e else x for x in b.succ], [b if x is e else x for x in h.pred]
            self.f.blocks.remove(e)
        first = self.search_null_test(b)
        if p is None or first is None or first[1] is not h or first[0] is not self.resolve(p.a[1 - back]) \
                or not self.one_way([(b, first[2]), (m, none)]):
            return False
        top = Block(h.addr)
        top.phis, h.phis = h.phis, []
        for v in top.phis:
            v.blk = top
        for s in {id(s): s for s in (first[2], none)}.values():
            i = next(i for i, x in enumerate(s.pred) if x is b or x is m)
            for k in range(len(s.pred) - 1, i, -1):
                if s.pred[k] in (b, m):
                    del s.pred[k]
                    for v in s.phis:
                        del v.a[k]
            s.pred[i] = top
        if first[2] is not none:        # another copy of the same
            none = first[2]
        top.term, top.succ, top.pred = ("cond", self.not_null(p, top)), [h, none], h.pred
        b.term, b.succ, m.term, m.succ, h.pred = ("goto",), [top], ("goto",), [top], [top]
        self.f.blocks.append(top)
        self.search_top(top, p, h, none)
        return True

    def search_top(self, top, p, h, none):
        """The way around the search, and those out of the loop, through one test of what was found."""
        for back, m in enumerate(top.pred):
            nxt = self.resolve(p.a[back])
            if nxt.op == "load" and m.term[0] == "goto" and p in (self.resolve(nxt.a[0]), self.based(nxt.a[0])[0]):
                break
        else:
            return False
        b = top.pred[1 - back]
        if b.term[0] == "goto" and not b.ops and not b.phis and len(b.pred) == 1 and top not in b.pred[0].succ:
            e, b = b, b.pred[0]
            if b.term[0] != "goto":
                return False
            b.succ, top.pred = [top], [b if x is e else x for x in top.pred]
            self.f.blocks.remove(e)
        body, work = {top, m}, [m]
        while work:
            for x in work.pop().pred:
                if x is b:
                    return False
                if x not in body:
                    body.add(x)
                    if len(body) > 8:
                        return False
                    work.append(x)
        if b.term[0] != "goto" or any(v.op in EFFECTS for x in body for v in x.ops) or any(x.phis for x in body if x is not top):
            return False
        nones = [(top, none)]
        founds = [(x, s) for x in self.f.blocks if x in body and x is not top for s in x.succ if s not in body]
        if not founds or any(x.term[0] != "cond" or x.succ[0] is x.succ[1] for x, _ in founds) or not self.one_way(founds):
            return False
        # around the search, in a table without any lists
        a = b.pred[0] if len(b.pred) == 1 and not b.phis else None
        around = self.search_null_test(a) if a is not None else None
        first = self.resolve(p.a[1 - back])
        if around is None or around[1] is not b or any(v.op in EFFECTS for v in b.ops) or first.op != "load" \
                or self.search_place(first, around[0]) is None or not self.one_way([(a, around[2]), *nones]):
            return False
        nones.insert(0, (a, around[2]))
        # what the search leaves
        phis = list(top.phis)
        inside = {b, *body}
        left = list(phis)
        r = self.search_place(first, around[0])
        for v in self.outside(inside, phis):
            if v.op == "load" and v.blk in inside:
                return False
            if v is r:
                left.append(r)
        j = Block(b.addr + 1)
        ends = [top, *(x for x, _ in founds)]
        new = {}
        for v in left:      # the loop gets copies: what comes after it goes on reading these
            c = Val(v.op, v.a, v.w, v.imm, v.fp, v.blk)
            c.n, c.pc = v.n - 1e-7, v.pc
            new[v.n] = c
        if r not in left:
            new[r.n] = r
        top.phis = [new[v.n] for v in phis]
        for x in (b, *body):
            x.ops = [self.search_copied(v, new) for v in x.ops]
        for x in body:
            if x.term[0] == "cond":
                x.term = ("cond", self.search_copied(x.term[1], new))
        for v in top.phis:
            v.a = [self.search_copied(y, new) for y in v.a]
        none, found = self.way_out(nones, j), self.way_out(founds, j)
        for v in left:
            v.op, v.a, v.imm, v.blk = "phi", [Val("const", (), v.w, 0), *[new[v.n]] * len(ends)], None, j
        j.phis = left
        self.searched |= {v.n for v in left}
        for x, s in [*founds, *nones]:
            x.succ = [j if y is s else y for y in x.succ]
        j.pred = [a, *ends]
        if found.succ == none.succ and all(self.search_passes_on(y, found, none, p) for y in found.succ[0].phis):
            s = found.succ[0]
            j.term, j.succ = ("goto",), [s]
            i = s.pred.index(none)
            for y in s.phis:
                del y.a[i]
            del s.pred[i]
            s.pred[s.pred.index(found)] = j
            more = []
        else:
            j.term, j.succ, more = ("cond", self.not_null(p, j)), [found, none], [found, none]
        self.f.blocks += [j, *more]
        return True

    @staticmethod
    def rest_first(v):
        """Whether v, `x % n`, is the index of what is read through a pointer that's read after it."""
        u = v
        while len(u.uses) == 1 and (u.uses[0].op in ("zext", "shl", "add")):
            u = u.uses[0]
        return len(u.uses) == 1 and (r := u.uses[0]).op == "load" and u is not r.a[0] and (t := r.a[0]).op == "load" \
            and t.blk is v.blk and t.n > v.n

    def search_place(self, first, size):
        """The number of the list that `first` was loaded from: the key's rest, divided by the size of the table."""
        work = list(first.a)
        while work:
            v = self.resolve(work.pop())
            if v.op == "sub" and any(self.divided(y, size) for y in v.a):
                return v
            if v.op not in ("load", "phi"):
                work += v.a
        return None

    def divided(self, v, size):
        v = self.resolve(v)
        return v.op == "mul" and any(self.resolve(y).op == "udiv" and (
            size is None or self.bare_of(self.resolve(y).a[1]) is self.bare_of(size)) for y in v.a)

    def outside(self, inside, stops):
        """What the blocks around the search read, but for what reaches it through one of `stops`."""
        work, seen = [], set()
        for x in self.f.blocks:
            for v in x.phis:
                work += [y for y in v.a if x not in inside]
            if x in inside:
                continue
            for v in x.ops:
                work += [*v.a, v.sret]
            if x.term[0] in ("cond", "switch") or x.term[0] == "ret" and x.term[1] is not None:
                work.append(x.term[1])
            work += [getattr(x, r) for r in RETS if hasattr(x, r)]
        while work:
            v = work.pop()
            if v is None or (v := self.resolve(v)).n in seen:
                continue
            seen.add(v.n)
            yield v
            if v not in stops and (v.op != "phi" or v.blk not in inside):
                work += v.a

    def search_copied(self, v, new):
        """v with the loop's own values in it, `new`: number -> copy."""
        v = self.resolve(v)
        if v.n in new:
            return new[v.n]
        if not v.a or v.op == "phi":
            new[v.n] = v
            return v
        a = [self.search_copied(x, new) for x in v.a]
        if all(x is self.resolve(y) for x, y in zip(a, v.a)):
            new[v.n] = v
            return v
        c = Val(v.op, a, v.w, v.imm, v.fp, v.blk)
        c.n, c.pc, c.moved, c.vt, c.of = v.n - 1e-7, v.pc, v.moved, v.vt, v.of
        new[v.n] = c
        return c

    def bare_of(self, v):
        v = self.resolve(v)
        while v.op in ("zext", "trunc"):
            v = self.resolve(v.a[0])
        return v

    def search_passes_on(self, y, found, none, q):
        """Whether the phi y has what was found on one way and null on the other."""
        i, k = y.blk.pred.index(found), y.blk.pred.index(none)
        return not self.used(y) or self.resolve(y.a[i]) is q and self.zero(y.a[k])

    def not_null(self, v, blk):
        c = Val("cond", [v, Val("const", (), 8, 0)], 4, ("ne", "sub"), False, blk)
        c.n = self.next_to(v)
        return c

    def one_way(self, edges):
        """Whether these ways lead to the same: to one block with the same values, or to blocks that only return the same."""
        (x, s), *rest = edges
        for y, t in rest:
            if t is s:
                i, k = s.pred.index(x), s.pred.index(y)
                if any(self.resolve(v.a[i]) is not self.resolve(v.a[k]) and not self.equal(v.a[i], v.a[k]) and self.used(v) for v in s.phis):
                    return False
            elif not (s.term[0] == t.term[0] == "ret" and not self.search_real(s) and not self.search_real(t) and all(
                    self.equal(getattr(s, r, None), getattr(t, r, None)) for r in ("ret_x0", "ret_d0"))):
                return False
        return True

    def search_real(self, b):
        return b.phis or [v for v in b.ops if v.op != "const"]

    def equal(self, x, y):
        if x is None or y is None:
            return x is y
        x, y = self.resolve(x), self.resolve(y)
        return x is y or x.op == y.op == "const" and x.imm == y.imm or x.op == y.op == "undef"

    def way_out(self, edges, j):
        """A block that goes on where the edges went, which are taken from there."""
        (x, s) = edges[0]
        e = Block(s.addr - 1)
        e.term, e.succ, e.pred = ("goto",), [s], [j]
        args = [v.a[s.pred.index(x)] for v in s.phis]
        for y, t in edges:
            if t is s:
                i = s.pred.index(y)
                del s.pred[i]
                for v in s.phis:
                    del v.a[i]
        s.pred.append(e)
        for v, y in zip(s.phis, args):
            v.a.append(y)
        return e
