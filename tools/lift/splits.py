"""Calls that clang split in two: once for a null pointer, once for the others.

LLVM's call site splitting copies a call, with what comes before it in its
block, into both ways out of a null check of one of its arguments:

    if (!p) allocator->vf23();                  mov x0, x21 ; bl T::T() ; stp x20, x21, [x21, #8] ...
    new (p) T();                          ->    blr x8 ; mov x0, xzr ; bl T::T() ; mov w8, #8 ; str x20, [x8] ...
    Unk_Record(p, allocator, size, align);

`Splits` (a part of shape.py's `Shaper`) makes one of the two again. What the
split call did, inlined since, has to be a call once more, or clang wouldn't
split here: `record` is the one gflib3's factories make (src/gflib3/Unk_New.h)."""
from __future__ import annotations

from .ir import Block, Val
from .ivs import split

RECORD = """struct Unk_Allocation {
    u64 _0;
    void* allocator;
    void* object;
    u64 size;
    u64 align;
};
template <typename T>
inline void Unk_Record(T* object, void* allocator, u64 size, u64 align) {
    Unk_Allocation* record = reinterpret_cast<Unk_Allocation*>(object);
    record->allocator = allocator;
    record->object = object;
    record->size = size;
    record->align = align;
}"""


class Splits:
    """The part of `Shaper` that joins them."""

    def pairs(self, f, t, p, seen, k):
        """The ops of f that do what t's first k effects do (with a null p), None if they don't."""
        ends = [v for v in t.ops if v.op != "load"][:k]
        mine = [v for v in f.ops if v.op != "load"]
        if len(mine) < k:
            return None
        mine = mine[len(mine) - k:]
        if any(x.op not in ("call", "store", "clear") for x in (*mine, *ends)):
            return None
        loads = [v for v in t.ops if v.op == "load"]
        out = []
        for x in f.ops:
            if x.op == "load":
                y = next((y for y in loads if self.same_op(x, y, p, seen)), None)
                if y is not None:
                    loads.remove(y)
                    seen[x.n] = y
                    out.append(x)
                continue
            if x not in mine:
                continue
            # stores between the same calls come in any order
            run = ends[:next((i for i, y in enumerate(ends) if y.op != "store"), len(ends))] if x.op == "store" else ends[:1]
            y = next((y for y in run if self.same_op(x, y, p, seen)), None)
            if y is None:
                return None
            ends.remove(y)
            seen[x.n] = y
            out.append(x)
            if x.op == "call":
                self.returned_too(x, y, seen)
        return out

    def returned_too(self, x, y, seen):
        """What the call x returned is what y did."""
        theirs = [r for r in self.f.vals() if r.op == "callres"]
        for r in theirs:
            if self.resolve(r.a[0]) is x:
                q = next((u for u in theirs if self.resolve(u.a[0]) is y and u.imm == r.imm and u.w == r.w), None)
                if q is not None:
                    seen[r.n] = q

    def calls_apart(self):
        """Virtual calls at the end of several ways, of which clang made one jump: each reads the function itself."""
        for b in list(self.f.blocks):
            if b.term[0] != "tail" or len(b.ops) != 1 or len(b.pred) != 2 or b.pred[0] is b.pred[1]:
                continue
            c = b.ops[0]
            p = self.resolve(c.a[0]) if c.op == "call" and c.imm is None and c.a else None
            if p is None or p.op != "phi" or p.blk is not b or c.sret is not None or any(self.resolve(v).op != "load" for v in p.a) \
                    or any(x.term[0] != "goto" or self.resolve(v).blk is not x for x, v in zip(b.pred, p.a)):
                continue
            for k in (1, 0):
                x = b.pred[k]
                of = {v.n: v.a[k] for v in b.phis}
                now = Val("call", [of.get(self.resolve(v).n, v) for v in c.a], c.w, None, c.fp, x)
                now.pc, now.va, now.snap, now.moved, now.vt, now.of = c.pc, c.va, c.snap, c.moved, c.vt, c.of
                now.n = c.n + k * 0.1
                x.ops.append(now)
                x.term, x.succ = ("tail", now), []
            self.f.blocks.remove(b)

    def unsplit(self):
        """Whether two blocks were the two copies of what one does, now one again."""
        return any(self.copies_of(f) for f in list(self.f.blocks)) or any(self.trapped(f) for f in self.f.blocks)

    def copies_of(self, f):
        """f, where some pointer is null, does what another block t does with the pointer. t may do more:
        what needs the pointer; and f, where nothing else leads to it, before that."""
        effects = [v for v in f.ops if v.op != "load"]
        if not effects and not any(v.op == "load" and self.resolve(v.a[0]).op == "const" for v in f.ops) or f.term[0] not in ("goto", "ret", "cond") or any(self.used(x) for x in f.phis):
            return False
        for a in f.pred:
            p = self.is_null(a, f)
            if p is None or p.op == "const":
                continue
            t = a.succ[a.succ[0] is f]
            if t is f or t.pred != [a] or t.phis or t.term[0] != f.term[0] or len(f.pred) == 1 and len(f.ops) < 2 \
                    and effects:
                continue
            for k in range(len([v for v in t.ops if v.op != "load"]), 0, -1) if effects else (0,):
                if k < len(effects) and len(f.pred) > 1:
                    break
                seen = {}
                gone = self.pairs(f, t, p, seen, k)
                # a call is what LLVM splits; and no source writes to an address near zero
                if not gone or k and not any(v.op == "call" or v.op == "store" and self.resolve(v.a[0]).op == "const" for v in gone):
                    continue
                if not any(self.resolve(x).op == "const" and self.resolve(y).op != "const" for v in gone for x, y in zip(v.a, seen[v.n].a)) \
                        and not (self.counted_first(t, p) and any(self.resolve(x) is p for v in gone for x in v.a)):
                    continue
                if self.join_split(f, t, a, p, seen, gone, k):
                    return True
        return False

    def join_split(self, f, t, a, p, seen, gone, k):
        """t in place of both; False if they don't go on the same way."""
        order = t.succ
        if f.term[0] == "cond":
            x, y = self.resolve(f.term[1]), self.resolve(t.term[1])
            if x.op != "cond" or y.op != "cond" or x.imm[1] != y.imm[1] or not all(
                    self.alike(i, j, p, seen) for i, j in zip(x.a, y.a)):
                return False
            if x.imm[0] != y.imm[0]:
                if self.negate(x).imm[0] != y.imm[0]:
                    return False
                order = t.succ[::-1]
        if order != f.succ or len(set(t.succ)) != len(t.succ):
            return False
        for s in t.succ:
            i, j = s.pred.index(f), s.pred.index(t)
            if any(not self.alike(x.a[i], x.a[j], p, seen) and self.used(x) for x in s.phis):
                return False
        last = [v for v in t.ops if v.op != "load"][k - 1] if k else max(
            (seen[v.n] for v in gone if v.op == "load"), key=t.ops.index)
        if not k and any(v.op != "load" for v in t.ops[:t.ops.index(last)]):
            return False            # meet() has that
        post = t.ops[t.ops.index(last) + 1:]
        if not any(v.op != "load" for v in post):
            post = []
        for v in reversed(t.ops[:t.ops.index(last)] if post else ()):
            # what's loaded before only for that
            if v.op == "load" and v not in map(seen.get, seen) and all(
                    u in post for u in self.f.vals() if any(self.resolve(x) is v for x in u.a)):
                post.insert(0, v)
        after = {v.n for v in post} | {v.n for v in self.f.vals() if v.op == "callres" and self.resolve(v.a[0]) in post}
        if post and (any(self.resolve(x.a[s.pred.index(t)]).n in after and self.used(x) for s in t.succ for x in s.phis)
                     or t.term[0] == "cond" and any(self.resolve(x).n in after for x in self.resolve(t.term[1]).a)):
            return False
        undef = lambda fp: Val("undef", (), 8, None, fp, self.f.entry)      # noqa: E731
        for s in t.succ:
            i, j = s.pred.index(f), s.pred.index(t)
            for x in s.phis:
                if not self.alike(x.a[i], x.a[j], p, seen):
                    x.a[j] = undef(x.fp)
                del x.a[i]
                if len(x.a) == 1:
                    x.op = "copy"
            s.phis = [x for x in s.phis if x.op == "phi"]
            del s.pred[i]
        for r in ("ret_x0", "ret_x1", "ret_d0"):
            if f.term[0] == "ret" and hasattr(f, r) and hasattr(t, r) and not self.alike(getattr(f, r), getattr(t, r), p, seen):
                setattr(t, r, undef(r == "ret_d0"))
        rest = [v for v in f.ops if v not in gone and v.op != "load"]
        if rest:
            f.ops = [v for v in f.ops if v not in gone]
            f.term, f.succ = ("goto",), [t]
            t.pred = [a, f]
            q = p
        else:
            others = [x for x in f.pred if x is not a]
            q = self.either_null(t, p, others) if others else p
            a.term, a.succ = ("goto",), [t]
            t.pred = [a, *others]
            for x in others:
                x.succ = [t if y is f else y for y in x.succ]
            self.f.blocks.remove(f)
        if post:
            self.only_if(t, q, post)
        self.record(t, q)
        return True

    def either_null(self, t, p, others):
        """p where t is reached from its own test, null where it's reached from the others."""
        q = Val("phi", [p, *(Val("const", (), 8, 0) for _ in others)], 8, None, blk=t)
        inner = [v for v in self.f.vals() if v.blk is t and v is not q]
        for v in inner:
            v.a = [q if self.resolve(x) is p else x for x in v.a]
            if v.sret is not None and self.resolve(v.sret) is p:
                v.sret = q
        for s in t.succ:
            i = s.pred.index(t)
            for x in s.phis:
                if self.resolve(x.a[i]) is p:
                    x.a[i] = q
        for r in ("ret_x0", "ret_x1"):
            if t.term[0] == "ret" and hasattr(t, r) and self.resolve(getattr(t, r)) is p:
                setattr(t, r, q)
        t.phis.append(q)
        return q

    def only_if(self, t, q, post):
        """t's last ops, which need q, behind a test of it."""
        body, end = Block(t.addr + 1), Block(t.addr + 2)
        body.ops, end.term, end.succ = post, t.term, t.succ
        for r in ("ret_x0", "ret_x1", "ret_d0"):
            if hasattr(t, r):
                setattr(end, r, getattr(t, r))
        t.ops = [v for v in t.ops if v not in post]
        body.pred, body.term, body.succ = [t], ("goto",), [end]
        end.pred = [t, body]
        t.term, t.succ = ("cond", Val("cond", [q, Val("const", (), 8, 0)], 8, ("eq", "sub"), blk=t)), [end, body]
        for s in end.succ:
            s.pred = [end if x is t else x for x in s.pred]
        ns = {v.n for v in post}
        for v in post:
            v.blk = body
        for v in self.f.vals():
            if v.blk is t and (v.n in ns or v.op == "callres" and self.resolve(v.a[0]).n in ns or v.op != "phi" and v.n > post[0].n
                               and v not in t.ops):
                v.blk = body
        self.f.blocks += [body, end]

    def trapped(self, f):
        """The same for `new (p) T()` with T's constructor inlined. What's left of the null copy ends
        where the vptr would be stored to address 0: with a trap."""
        if len(f.pred) != 1 or f.phis or f.term[0] != "noreturn" or not f.ops or any(
                v.op not in ("load", "store", "call") or v.op == "call" and v.imm is not None and self.env.noreturn(v.imm)
                for v in f.ops):
            return False
        a = f.pred[0]
        p = self.is_null(a, f)
        if p is None or p.op == "const":
            return False
        t = a.succ[a.succ[0] is f]
        if t is f or t.pred != [a] or t.phis or not any(v.op == "vinit" and self.resolve(v.a[0]) is p and not v.imm[1] or
                                                        v.op == "store" and self.resolve(v.a[0]) is p and not v.imm[0]
                                                        for v in t.ops):
            return False
        self.zeroed(f, t, p)
        mine = [v for v in f.ops if v.op != "load"]
        for i in range(len(mine) + 1):
            seen = {}
            gone = self.begins(f, mine[i:], t, p, seen)
            if gone is not None:
                break
        if any(v.op in ("store", "clear") for v in mine[:i]):
            return False
        f.ops = [v for v in f.ops if v not in gone]
        f.term, f.succ = ("goto",), [t]
        t.pred.append(f)
        self.constructed(t, p)
        return True

    def zeroed(self, f, t, p):
        """A memset that clang wrote out: the null copy's stores of zeros, the last bytes first. As one in both."""
        def null(v):
            return v.op == "store" and len(v.a) == 2 and self.resolve(v.a[0]).op == "const" and self.zero(v.a[1])

        i = 0
        while i < len(f.ops):
            run, at = [], {}
            for v in f.ops[i:]:
                if not null(v):
                    break
                lo = self.resolve(v.a[0]).imm + v.imm[0]
                got = {**at, lo: v.imm[1]}
                ks = sorted(got)
                if lo in at or any(x + got[x] > y for x, y in zip(ks, ks[1:])):
                    break
                run.append(v)
                at = got
            # the longest beginning that leaves no hole, and goes down
            while len(run) > 1:
                ks = [self.resolve(v.a[0]).imm + v.imm[0] for v in run]
                order = sorted(ks)
                if all(x + at[x] == y for x, y in zip(order, order[1:])) and \
                        sum(x > y for x, y in zip(ks, ks[1:])) > (len(ks) - 1) / 2:
                    break
                run.pop()
            if len(run) < 2:
                i += 1
                continue
            lo, n = order[0], order[-1] + at[order[-1]] - order[0]
            theirs = []
            for x in run:
                k = self.resolve(x.a[0]).imm + x.imm[0]
                y = next((y for y in t.ops if y.op == "store" and len(y.a) == 2 and self.resolve(y.a[0]) is p
                          and y.imm[:2] == (k, x.imm[1]) and self.zero(y.a[1])), None)
                if y is not None:
                    theirs.append(y)
            if len(theirs) < len(run) - 1:
                i += len(run)
                continue
            for b, vs, base in ((f, run, Val("const", (), 8, 0)), (t, theirs, p)):
                first = min(vs, key=lambda v: v.n)
                d = Val("add", [base, Val("const", (), 8, lo)], 8, blk=b) if lo else base
                if d is not base:
                    d.n = first.n - 0.5
                c = Val("clear", [d], n, n, blk=b)
                c.n, c.pc = first.n, first.pc
                b.ops = [c if v is first else v for v in b.ops if v is first or v not in vs]
            i += 1

    def begins(self, f, mine, t, p, seen):
        """The ops of f that make up `mine`, what t's first effects do with a null p."""
        left, out = [v for v in t.ops if v.op in ("load", "store", "call", "clear")], []
        for x in f.ops:
            if x.op != "load" and x not in mine:
                continue
            y = None
            for y in left:
                if y.op == x.op and self.same_op(x, y, p, seen):
                    break
                if y.op == "call" and x.op != "load":
                    return None
            else:
                if x.op == "load":
                    continue
                return None
            left.remove(y)
            seen[x.n] = y
            out.append(x)
            if x.op == "call":
                self.returned_too(x, y, seen)
        return out

    def constructed(self, t, p):
        """What t does up to the record of p's allocation is a constructor of its own."""
        at = {v.imm[0]: v for v in t.ops if v.op == "store" and self.resolve(v.a[0]) is p and v.imm[1] == 8 and len(v.a) == 2}
        if not {8, 0x10, 0x18, 0x20} <= set(at):
            return
        record = [at[k] for k in (8, 0x10, 0x18, 0x20)]
        end = next((v.n for v in t.ops if v.op == "leave"), max(v.n for v in record))
        self.outline.append({v.n for v in t.ops if v.op != "load" and v.n < end and v not in record})

    def outlined(self, out):
        """The statements of a block with those of a constructor in one: `inline`."""
        for inner in self.outline:
            def within(v, inner=inner, depth=0):
                if v.n in self.mat and v.op in self.effects:
                    return v.n in inner
                return v.n not in self.termed and depth < 20 and bool(v.uses) and all(
                    u.op != "phi" and within(u, inner, depth + 1) for u in v.uses)

            body = [s for s in out if s[1].n in inner or s[1].op == "callres" and s[1].a[0].n in inner
                    or s[1].op not in self.effects and within(s[1])]
            if body:
                i = out.index(body[0])
                out = [s for s in out[:i] if s not in body] + [("inline", body)] + [s for s in out[i:] if s not in body]
        return out

    def record(self, t, p):
        """The stores that note who allocated p, as the call they were."""
        at = {}
        for v in t.ops:
            if v.op == "store" and len(v.a) == 2 and self.resolve(v.a[0]) is p and v.imm[1] == 8:
                at[v.imm[0]] = v
        if not {8, 0x10, 0x18, 0x20} <= set(at) or self.resolve(at[0x10].a[1]) is not p or any(
                self.resolve(at[k].a[1]).op != "const" for k in (0x18, 0x20)):
            return
        vs = [at[k] for k in (8, 0x10, 0x18, 0x20)]
        last = max(vs, key=lambda v: v.n)
        r = Val("record", [p, *(at[k].a[1] for k in (8, 0x18, 0x20))], 8, blk=t)
        r.n, r.pc = last.n, last.pc
        t.ops = [r if v is last else v for v in t.ops if v is last or v not in vs]

    def same_sums(self):
        """An address that both ways to a block work out is one: clang makes it where it's used (`ldr x2, [x22, #0x30]!` in one
        arm, `add x22, x21, #0x30` in the other), which leaves a variable of each."""
        def same(x, y):
            x, y = self.resolve(x), self.resolve(y)
            return x is y or x.op == y.op == "const" and x.imm == y.imm or x.op == y.op in ("add", "sub") and x.w == y.w and len(x.a) == len(y.a) and all(
                same(p, q) for p, q in zip(x.a, y.a))
        met, found = set(), True
        while found:
            found = False
            for b in self.f.blocks:
                for p in list(b.phis):
                    xs = [self.resolve(x) for x in p.a]
                    if p.op == "phi" and len(xs) > 1 and all(x.op in ("add", "sub") and x.w == 8 for x in xs) and xs[1] is not xs[0] and all(same(x, xs[0]) for x in xs[1:]):
                        p.op, p.a, p.imm = xs[0].op, list(xs[0].a), xs[0].imm
                        met.add(p.n)
                        found = True
                b.phis = [p for p in b.phis if p.op == "phi"]
        for v in self.f.vals() if met else ():
            if v.op in ("load", "store") and self.resolve(v.a[0]).n in met:
                base, off = split(v.a[0])
                v.a[0], v.imm = base, (v.imm[0] + off, *v.imm[1:])

    def rematerialized(self):
        """An address in a register that the slow path of a static loads anew after its calls is one value,
        though a loop carries it from there."""
        for b in self.f.blocks:
            for p in list(b.phis):
                p = self.resolve(p)
                if p.op != "phi":
                    continue
                web, work, leaves = {p.n}, [p], []
                while work:
                    for x in work.pop().a:
                        x = self.resolve(x)
                        if x.op == "phi" and x.n not in web:
                            web.add(x.n)
                            work.append(x)
                        elif x.op != "phi":
                            leaves.append(x)
                    if any(x.op not in ("got", "addr") or x.imm != leaves[0].imm for x in leaves):
                        break
                else:
                    if leaves:
                        p.op, p.a = "copy", [min(leaves, key=lambda x: x.n)]
            b.phis = [p for p in b.phis if p.op == "phi"]
