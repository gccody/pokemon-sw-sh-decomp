"""Loops as they were before clang unrolled them.

For a count only known at run time, clang writes the body three times over: a
first loop does `n % k` rounds one by one, and a second, of k rounds at a time,
the rest:

    if (n % k) { do { body } while (++i); }        the first loop (k = 4, 8), or
    if (n % 2) { body }                            a single round (k = 2)
    if (n >= k) { do { body; body; ... } while (p != end); }

`reroll` keeps the first copy of the body, with the second loop's end test."""
from __future__ import annotations

from .ir import Val

MASKS = {1, 3, 7}


def is_zero(v):
    return v.op == "const" and v.imm == 0


class Reroll:
    """Mixed into Shaper: the graph's `headers`, `clean` and `order` are its."""

    def reroll(self):
        """Every unrolled loop of the graph, one at a time."""
        n = 0
        while n < 20 and any(self.reroll_at(a) for a in list(self.f.blocks)):
            self.clean()
            self.order()
            n += 1

    def remainder(self, c):
        """The value `x & (k - 1)` that the condition c tests against zero, and whether c holds for zero."""
        if c.op == "bit" and c.imm[0] == 0:
            return ("bit", c.a[0]), not c.imm[1]
        if c.op != "cond" or c.imm[0] not in ("eq", "ne"):
            return None, None
        x, y = c.a
        if c.imm[1] == "and" and y.op == "const" and y.imm in MASKS:
            return (y.imm, x), c.imm[0] == "eq"
        if c.imm[1] == "sub" and is_zero(y) and x.op == "and" and x.a[1].op == "const" and x.a[1].imm in MASKS:
            return (x.a[1].imm, x.a[0]), c.imm[0] == "eq"
        return None, None

    def latch_of(self, h):
        """The only block that goes back to the header h, when it's also the loop's only exit."""
        body = self.headers.get(h)
        if body is None:
            return None
        back = [p for p in h.pred if p in body]
        if len(back) != 1 or len(h.pred) != 2 or back[0].term[0] != "cond":
            return None
        out = [(b, s) for b in body for s in b.succ if s not in body]
        return back[0] if len(out) == 1 and out[0][0] is back[0] else None

    def straight(self, a):
        """Without the blocks after a that only go on to another one, where moves were."""
        for k, s in enumerate(a.succ):
            while s.term[0] == "goto" and not s.ops and not s.phis and s.pred == [a] and s.succ[0] not in (s, *a.succ):
                to = s.succ[0]
                to.pred[to.pred.index(s)] = a
                a.succ[k] = to
                self.f.blocks.remove(s)
                for body in self.headers.values():
                    body.discard(s)
                s = to

    def reroll_at(self, a) -> bool:
        if a.term[0] != "cond":
            return False
        rem, zero = self.remainder(a.term[1])
        if rem is None:
            return False
        self.straight(a)
        b, p = a.succ if zero else a.succ[::-1]     # the join, and the way to the first copy
        if b is p or len(b.pred) != 2 or a not in b.pred or b.term[0] != "cond" \
                or len(p.pred) != (2 if p in self.headers else 1):
            return False
        h1 = p
        while h1 not in self.headers and h1.term[0] == "goto" and len(h1.succ[0].pred) == (
                2 if h1.succ[0] in self.headers else 1):
            h1 = h1.succ[0]
        l1 = self.latch_of(h1)
        once = l1 is None
        if not once:
            self.straight(l1)
        if once:
            if p.term[0] != "goto" or p.succ[0] is not b:
                return False
            h1 = l1 = p
        elif b not in l1.succ:
            return False
        i, j = b.pred.index(a), b.pred.index(l1) if l1 in b.pred else -1
        if j < 0:
            return False
        # the second loop
        for way in b.succ:
            h2, path = way, []
            while h2 not in self.headers and h2.term[0] == "goto" and len(h2.pred) == 1:
                path.append(h2)
                h2 = h2.succ[0]
            l2 = self.latch_of(h2)
            if l2 is not None:
                self.straight(l2)
                break
        else:
            return False
        end = next(s for s in b.succ if s is not way) if b.succ[0] is not b.succ[1] else None
        out = next(s for s in l2.succ if s is not h2)
        if end is None or end is not out:
            return False
        gone = {b, *path, *self.headers[h2]}
        if any(v.blk not in gone and u.blk in gone and not (v.op == "phi" and v.blk is end)
               for v in self.all for u in v.a):
            return False
        # a value on entry, in the join and after a round
        start = {phi.n: (phi.a[i], phi.a[j]) for phi in b.phis}
        entry = path[-1] if path else b
        nxt, phis = {}, {}
        for phi in h2.phis:
            x, y = phi.a[h2.pred.index(entry)], phi.a[h2.pred.index(l2)]
            if x.n in start:
                phis[phi.n] = start[x.n]
                nxt[y.n] = start[x.n][1]
        inside = self.headers[h2]

        def moved(v, depth=0):
            """v of the second loop's last block, in the first copy's."""
            if v.n in nxt:
                return nxt[v.n]
            if v.op == "const" or v.blk is None or v.blk not in gone:
                return v
            if v.n in start:
                return start[v.n][1]
            if v.op == "phi" or v.blk not in inside or depth > 8 or not v.a or v.op in ("load", "call", "callres"):
                return None
            xs = [moved(x, depth + 1) for x in v.a]
            if None in xs:
                return None
            x = Val(v.op, xs, v.w, v.imm, v.fp, l1)
            x.pc = v.pc
            return x
        c = moved(l2.term[1])
        after = [moved(phi.a[end.pred.index(l2)]) for phi in end.phis]
        if c is None or c is l2.term[1] or None in after:
            return False
        if once:
            pre = {}
            for phi in b.phis:
                x, y = phi.a[i], phi.a[j]
                if x.op != "const" and x.n in pre:
                    return False
                v = Val("phi", [x, y], phi.w, None, phi.fp, blk=p)
                pre[x.n if x.op != "const" else -phi.n] = v
            for v in self.all:
                if v.blk is p and v.op != "phi":
                    v.a = [pre.get(x.n, x) for x in v.a]
            for v in pre.values():
                v.a[1] = pre.get(v.a[1].n, v.a[1])
            p.phis = list(pre.values())
            p.pred = [a, p]
            l1.succ = [p]
        l1.term = ("cond", c)
        l1.succ = [h1 if s is h2 else end for s in l2.succ]
        a.term, a.succ = ("goto",), [p]
        for q in (b, l2):
            k = end.pred.index(q)
            del end.pred[k]
            for phi in end.phis:
                del phi.a[k]
        end.pred.append(l1)
        for phi, v in zip(end.phis, after):
            phi.a.append(v)
        self.f.blocks = [x for x in self.f.blocks if x not in gone]
        self.one_register(h1)
        return True

    @staticmethod
    def one_register(h):
        """The header h without the phis that are always the same as another one: a copy's two registers."""
        def same(x, y):
            return x is y or x.op == y.op == "const" and x.imm == y.imm or x.op == y.op and x.op in ("add", "sub", "copy") and x.w == y.w and \
                len(x.a) == len(y.a) and all(map(same, x.a, y.a))
        for q in list(h.phis):
            for p in h.phis:
                if p is q or p.op != "phi" or q.op != "phi" or p.w != q.w or p.fp != q.fp:
                    continue
                steps = [[y for x, y in zip(z.a, h.pred) if x.op != "const"] for z in (p, q)]
                if steps[0] == steps[1] and all(map(same, p.a, q.a)):
                    q.op, q.a, q.imm = "copy", [p], None
                    break
        # the step is the loop's last: `mov x9, x10 ; ldr x11, [x9, #8]!` made it first
        end = max([v.n for v in h.ops], default=0) + 0.25
        if h in h.pred:
            for p in (z for z in h.phis if z.op == "phi"):
                x = p.a[h.pred.index(h)]
                if x.op == "add" and x.blk is h and x.a[0] is p and x.a[1].op == "const" and x.n < end:
                    x.n = end
