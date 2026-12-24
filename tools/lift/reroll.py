"""Loops as they were before clang unrolled them.

For a count only known at run time, clang writes the body three times over: a
first loop does `n % k` rounds one by one, and a second, of k rounds at a time,
the rest:

    if (n % k) { do { body } while (++i); }        the first loop (k = 4, 8), or
    if (n % 2) { body }                            a single round (k = 2)
    if (n >= k) { do { body; body; ... } while (p != end); }

`reroll` keeps the first copy of the body, with the second loop's end test.

Where a loop goes by an index that starts with a constant, the rest comes last:

    if (n - 1 < k - 1) { i = 0; }                  too few rounds for the loop of k
    else { do { body; body; ... } while ((i += k) != n - n % k); }
    if (n % k) { body }                            or a loop that counts n % k down

`epilogue` keeps that last copy, and goes on to `n`."""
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
        while n < 20 and any(self.reroll_at(a) or self.epilogue(a) for a in list(self.f.blocks)):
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

    def onward(self, s, to=None):
        """The blocks that only go on to another one, from s on, and where they lead (not past `to`)."""
        path = []
        while s is not to and s not in self.headers and s.term[0] == "goto" and len(s.pred) == 1 and not s.phis \
                and all(v.op not in ("store", "call", "copy_mem") for v in s.ops):
            path.append(s)
            s = s.succ[0]
        return path, s

    def epilogue(self, a) -> bool:
        """The unrolled loop that a's test enters, or not, with the rounds that are left after it."""
        if a.term[0] != "cond" or a.succ[0] is a.succ[1]:
            return False
        for way, other in (a.succ, a.succ[::-1]):
            before, h2 = self.onward(way)
            l2 = self.latch_of(h2) if h2 in self.headers else None
            if l2 is None:
                continue
            out = next(s for s in l2.succ if s is not h2)
            after, join = self.onward(out) if len(out.pred) == 1 else ([], out)
            skip, to = self.onward(other, join)
            if to is join and len(join.pred) == 2:
                break
        else:
            return False
        if join.term[0] != "cond" or join in self.headers or any(v.op in ("store", "call", "load") for v in join.ops):
            return False
        extra, zero = self.remainder(join.term[1])
        if extra is None:
            return False
        end, p = join.succ if zero else join.succ[::-1]
        if end is p or join not in end.pred:
            return False
        # the copy that is left: a loop that counts down, or a single round
        lead, h1 = self.onward(p, end)
        if lead and h1 is end:
            lead, h1 = lead[:-1], lead[-1]
        l1 = self.latch_of(h1) if h1 in self.headers else None
        once = l1 is None
        if once:
            inside, work = {h1}, [h1]
            while work:
                for s in work.pop().succ:
                    if s is not end and s not in inside:
                        inside.add(s)
                        work.append(s)
            exits = [b for b in inside if end in b.succ]
            if len(exits) != 1 or exits[0].term[0] != "goto" or any(q not in inside for b in inside - {h1} for q in b.pred) or join in inside:
                return False
            l1 = exits[0]
        elif next(s for s in l1.succ if s is not h1) is not end:
            return False
        mask = extra[0] if extra[0] != "bit" else 1
        unrolled = self.headers[h2]
        gone = {join, *before, *after, *skip, *lead, *unrolled}
        if a in gone or h1 in gone or any(v.blk not in gone and u.blk in gone and not (v.op == "phi" and v.blk in (end, h1))
                                          for v in self.all if v.blk is not None for u in v.a):
            inner = {v.n for v in self.all if v.blk in gone and v.op != "phi"}
            if any(v.blk not in gone and u.n in inner for v in self.all if v.blk is not None and not (v.op == "phi" and v.blk is end)
                   for u in v.a):
                return False
        i2 = h2.pred.index(l2)
        last = after[-1] if after else l2
        first = skip[-1] if skip else a
        ja, jl = join.pred.index(first), join.pred.index(last)
        at = h1.pred.index(lead[-1] if lead else join)
        phis, step = {}, {}                 # a phi of the join -> that of the loop, a value after a round of the unrolled loop -> after one


        def again(v, given, blk, depth=0):
            """v, a number that the blocks that go away compute, from `given`, the values of the join's phis."""
            if v.n in given:
                return given[v.n]
            if v.op == "const" or v.blk not in gone:
                return v
            if v.op not in ("add", "sub", "shl", "mul", "neg", "zext", "sext", "trunc", "copy", "and") or depth > 5:
                return None
            xs = [again(x, given, blk, depth + 1) for x in v.a]
            if None in xs:
                return None
            if v.op in ("add", "shl", "sub") and is_zero(xs[1]) or v.op == "shl" and is_zero(xs[0]):
                return xs[0]
            if v.op == "add" and is_zero(xs[0]):
                return xs[1]
            x = Val(v.op, xs, v.w, v.imm, v.fp, blk)
            x.pc = v.pc
            return x

        def factor(v, j):
            """How far v goes when j goes one further, or None."""
            if v is j:
                return 1
            if v.op == "shl" and v.a[1].op == "const" and (f := factor(v.a[0], j)) is not None:
                return f << v.a[1].imm
            if v.op == "mul" and v.a[1].op == "const" and (f := factor(v.a[0], j)) is not None:
                return f * v.a[1].imm
            if v.op == "add":
                fs = [factor(x, j) for x in v.a]
                return fs[0] if fs[1] is None else fs[1] if fs[0] is None else None
            return None
        starts, others = {phi.n: phi.a[ja] for phi in join.phis}, []
        for phi in h1.phis:
            x, y = phi.a[at], phi.a[1 - at]
            if x in join.phis and x.n not in phis:
                phis[x.n] = phi
                x = starts[x.n]
            elif x.blk in gone and x.op != "const":
                others.append((phi, x, y))
                if (x := again(x, starts, a)) is None:
                    return False
            phi.a = [x, y]
        for phi in join.phis:
            if phi.n not in phis:
                phis[phi.n] = Val("phi", [phi.a[ja], None], phi.w, phi.imm, phi.fp, blk=h1)
            # the first instruction after the test that writes its register: the order of the variables' first values
            told = [n for (b, reg), n in self.f.writes.items() if reg == phi.imm and n > a.addr]
            if told:
                self.f.writes[a, phi.imm] = min(told)
        ends = {phi.a[end.pred.index(join)].n: phi.a[end.pred.index(l1)] for phi in end.phis}

        def by(q, y):
            """The step of the induction variable q of the unrolled loop, a round."""
            if y.op == "add" and y.a[0] is q and y.a[1].op == "const":
                x = y.a[1].imm if y.a[1].imm < 1 << y.w * 8 - 1 else y.a[1].imm - (1 << y.w * 8)
                return x // (mask + 1) if x % (mask + 1) == 0 else None
            return None

        def stepped(v, d):
            x = Val("add", [v, Val("const", (), v.w, d % (1 << v.w * 8))], v.w, None, blk=l1)
            x.pc = l1.ops[-1].pc if l1.ops else 0
            return x
        heads = {q.a[i2].n: q for q in h2.phis if q.a[i2].op != "const"}
        ahead = {}                          # an induction variable's next value -> the join's phi starts that much further
        for phi in join.phis:
            v, y = phis[phi.n], phi.a[jl]
            x = v.a[1] or ends.get(phi.n)
            if y.n not in heads and y.op == "add" and y.a[1].op == "const" and phi.a[ja].op == "const":
                for q in heads.values():
                    z, o = q.a[i2], q.a[1 - i2]
                    if o.op == "const" and (y.a[0] is z or y.a[0] is q and z.op == "add" and z.a[0] is q and z.a[1].op == "const"):
                        k = y.a[1].imm - (0 if y.a[0] is z else z.a[1].imm)
                        if o.imm + k == phi.a[ja].imm:
                            ahead[z.n], y = k, z
                            break
            if x is None:
                q = heads.get(y.n)
                if q is None or (d := by(q, y)) is None:
                    return False
                x = stepped(v, d)
            v.a[1] = x
            step[y.n] = x

        def whole(v, depth=0):
            """v, where the unrolled loop ends, as the end of all rounds: without `- n % k`."""
            if v.op == "sub":
                x = v.a[1].a[0] if v.a[1].op == "zext" else v.a[1]
                if x.op == "and" and x.a[1].op == "const" and x.a[1].imm == mask:
                    return v.a[0], True
            if v.op == "const" or depth > 4 or v.op not in ("add", "sub", "shl", "mul", "zext", "sext", "trunc", "copy"):
                return v, False
            xs = [whole(x, depth + 1) for x in v.a]
            if not any(y for _, y in xs):
                return v, False
            x = Val(v.op, [x for x, _ in xs], v.w, v.imm, v.fp, a)
            x.pc = v.pc
            return x, True
        c = l2.term[1]
        if c.op != "cond" or c.imm[1] != "sub" or c.imm[0] not in ("eq", "ne"):
            return False
        for k in (0, 1):
            y, limit = c.a[k], c.a[1 - k]
            q = heads.get(y.n)
            if q is None or (d := by(q, y)) is None:
                continue
            if y.n not in step:
                start, counts = whole(q.a[1 - i2]) if is_zero(limit) and d == -1 else (q.a[1 - i2], False)
                if is_zero(limit) and not counts:
                    return False
                v = Val("phi", [start, None], q.w, None, q.fp, blk=h1)
                v.a[1] = step[y.n] = stepped(v, d)
                phis[v.n] = v
            if not is_zero(limit):
                limit, counts = whole(limit)
                if not counts:
                    return False
                if y.n in ahead:
                    further = ahead[y.n]
                    if limit.op == "add" and limit.a[1].op == "const" and (limit.a[1].imm + further) % (1 << limit.w * 8) == 0:
                        limit = limit.a[0]
                    elif limit.op == "sub" and limit.a[1].op == "const" and limit.a[1].imm == further:
                        limit = limit.a[0]
                    else:
                        return False
            args = [step[y.n], limit]
            c = Val("cond", args[::-1] if k else args, c.w, c.imm, blk=l1)
            break
        else:
            return False
        # an address or an offset that goes along with the index
        along = {}
        for phi, x, y in others:
            for j in join.phis:
                v, f = phis[j.n], factor(x, j)
                if f and v is not phi and y.op == "add" and y.a[0] is phi and y.a[1].op == "const" and v.a[1].op == "add" \
                        and v.a[1].a[1].op == "const" and v.a[1].a[1].imm * f == y.a[1].imm and (z := again(x, {j.n: v}, h1)) is not None:
                    z.n = phi.n
                    along[phi.n] = z
        h1.pred = [a, l1]
        phis.update(along)
        for v in self.all:
            if v.blk not in gone:
                v.a = [phis.get(x.n, x) for x in v.a]
        for v in [*phis.values(), *step.values(), c]:       # made here, so not in `all`
            v.a = [phis.get(x.n, x) if x is not phis.get(x.n) else x for x in v.a]
        # `a[i] = b[i]`: each array has an index of its own, which clang computes once
        for z in {id(z): z for v in self.all for z in v.a if z.op == "shl" and z.a[1].op == "const" and z.a[0] in phis.values()}.values():
            users = [v for v in self.all if v.blk not in gone and z in v.a and v.op in ("add", "load", "store")]
            for v in users[1:]:
                x = Val("shl", z.a, z.w, z.imm, blk=z.blk)
                x.n, x.pc = v.n - 0.5, z.pc
                v.a = [x if y is z else y for y in v.a]
        l1.term = ("cond", c)
        l1.succ = [h1 if s is h2 else end for s in l2.succ]
        a.term, a.succ = ("goto",), [h1]
        k = end.pred.index(join)
        del end.pred[k]
        for phi in end.phis:
            del phi.a[k]
            if len(phi.a) == 1:
                phi.op, phi.imm = "copy", None
        self.f.blocks = [x for x in self.f.blocks if x not in gone]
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
