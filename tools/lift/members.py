"""Pointers to member functions, stored as the two words they are."""
from __future__ import annotations

from .ir import Val

METHOD_ADDRESS = """template <typename F>
inline u64 Unk_MethodAddress(F function) {
    return *reinterpret_cast<const u64*>(&function);
}"""
MEMBER = "template <typename T, typename F> using Unk_Member = F T::*;"


class Members:
    """A part of shape.py's `Shaper`."""

    def members(self):
        """`x->callback = &T::f;`: the function's address, and an adjustment of `this` by nothing."""
        for b in self.f.blocks:
            for v in list(b.ops):
                if v.op != "store" or len(v.a) != 2 or v.imm[1] != 8 or (at := self.address_of(v.a[1])) is None \
                        or not 0 <= at - self.env.base < self.env.text_end:
                    continue
                at = self.member_at(v.a[1])
                base, off = self.resolve(v.a[0]), v.imm[0]
                z = next((x for x in b.ops if x.op == "store" and len(x.a) == 2 and x.imm[:2] == (off + 8, 8)
                          and self.resolve(x.a[0]) is base and self.zero(x.a[1])), None)
                if z is None or z not in b.ops:
                    continue
                i = b.ops.index(v)
                if i and (x := b.ops[i - 1]).op == "store" and len(x.a) == 2 and x.imm[0] == off + 16 \
                        and self.resolve(x.a[0]) is base and (self.address_of(x.a[1]) is not None or b.ops[i + 1:i + 2] == [z]):
                    if at is None and b.ops[i + 1:i + 2] == [z]:
                        x.n, v.n, z.n = z.n, x.n, v.n
                    else:
                        x.n, v.n = v.n, x.n     # and its name after it, whichever the compiler stores first
                elif b.ops[i + 1:i + 2] == [z] and (x := self.name_before(b, i, base, off + 16)) is not None:
                    run = b.ops[b.ops.index(x):i + 2]
                    for y, n in zip([v, z, *run[:-2]], [y.n for y in run]):
                        y.n = n
                if at is None:
                    b.ops.sort(key=lambda e: e.n)
                    continue
                p = Val("memptr", (), 16, at, blk=b)
                p.n = v.n - 0.5
                v.a, v.imm = [v.a[0], p], (off, 16, False)
                b.ops.remove(z)
                b.ops.sort(key=lambda e: e.n)

    def name_before(self, b, i, base, off):
        """The store of a name at `off`, before the i-th operation with only other stores to the same object between
        them, whose address is made after the function's: what the source has after the function."""
        fn = self.resolve(b.ops[i].a[1])
        for x in reversed(b.ops[:i]):
            if x.op != "store" or len(x.a) != 2 or self.resolve(x.a[0]) is not base:
                return None
            if x.imm[0] == off:
                y = self.resolve(x.a[1])
                return x if self.address_of(y) is not None and fn.pc and y.pc and fn.pc < y.pc else None
        return None

    def delegates(self):
        """Four functions stored one after another (a delegate's: call, destroy, move and copy) were stored in
        one go. What follows in the source, the scheduler moves up between them while their addresses are made."""
        for b in self.f.blocks:
            fns = {}
            for v in b.ops:
                if v.op == "store" and len(v.a) == 2 and v.imm[1] == 8 and (at := self.address_of(v.a[1])) is not None \
                        and 0 <= at - self.env.base < self.env.text_end:
                    fns.setdefault(self.resolve(v.a[0]).n, {})[v.imm[0]] = v
            for at in fns.values():
                for off in sorted(at):
                    if off - 8 in at or any(off + 8 * i not in at for i in range(4)):
                        continue
                    group = [at[off + 8 * i] for i in range(4)]
                    self.in_one_go(b, group)

    def in_one_go(self, b, group):
        """Puts what is between the stores of a group behind them."""
        base, lo, hi = self.resolve(group[0].a[0]), group[0].imm[0], group[-1].imm[0] + 8
        first, last = min(v.n for v in group), max(v.n for v in group)
        between = [v for v in b.ops if first < v.n < last and v not in group]
        if not between or not all(v.op in ("load", "store") and len(v.a) == (1 if v.op == "load" else 2) and self.resolve(v.a[0]) is base
                                  and (v.imm[0] + v.imm[1] <= lo or v.imm[0] >= hi) for v in between):
            return
        start = min(v.n for v in between)
        for v in self.f.vals():
            if v.blk is b and start <= v.n < last and v not in group:
                v.n = last + (v.n - start + 1) / (last - start + 2) / 4
        for v, n in zip(group, sorted(v.n for v in group)):
            v.n = n
        b.ops.sort(key=lambda v: v.n)

    def zeros(self):
        """`str xzr, [x0, #0xc0]; ...; stp xzr, xzr, [x0, #0xb0]`: an odd number of zeros next to each other, stored
        in order. clang merges them into pairs and stores the last one before the pair below it."""
        for b in self.f.blocks:
            run = []
            for v in [*b.ops, None]:
                if v is not None and v.op == "store" and len(v.a) == 2 and (not run or self.resolve(v.a[0]) is self.resolve(run[0].a[0])):
                    run.append(v)
                    continue
                if len(run) > 2:
                    self.ascending(b, run)
                run = [v] if v is not None and v.op == "store" and len(v.a) == 2 else []

    def ascending(self, b, run):
        at = {v.imm[0]: i for i, v in enumerate(run) if v.imm[1] == 8 and self.zero(v.a[1])}
        spans = [(v.imm[0], v.imm[0] + v.imm[1]) for v in run]
        if any(x < z and y < w for i, (x, w) in enumerate(spans) for y, z in spans[:i]):
            return              # one written twice
        for off in sorted(at, reverse=True):
            i, j = at[off], at.get(off - 0x10)
            if off + 8 in at or j is None or j < i or at.get(off - 8) != j + 1:
                continue
            low = off
            while low - 8 in at:
                low -= 8
            group = [run[at[o]] for o in range(low, off + 8, 8)]
            if len(group) % 2 == 0:
                continue
            first = min(run.index(v) for v in group)
            rest = [v for v in run if v not in group]
            order = [*run[:first], *group, *[v for v in rest if run.index(v) > first]]
            for v, n in zip(order, [v.n for v in run]):
                v.n = n
            b.ops.sort(key=lambda v: v.n)
            return

    def member_at(self, v):
        """The address of the member function v is, None if it's something else."""
        at = self.address_of(v)
        if at is None or not 0 <= at - self.env.base < self.env.text_end or at - self.env.base not in self.env.by_addr:
            return None
        cal = self.env.callee(at)
        return at if cal.cls and not cal.static and not cal.kind and not cal.targs else None

    def member_calls(self):
        """`(x->*f)(...)`: whether the pointer to member f is a virtual one is the low bit of its second
        word, which holds the adjustment of x, twice."""
        for b in list(self.f.blocks):
            t = self.resolve(b.term[1]) if b.term[0] == "cond" else None
            if t is None or t.op != "bit" or t.imm[0]:
                continue
            v, j = b.succ if t.imm[1] else b.succ[::-1]
            if v.pred != [b] or v.phis or v.term[0] != "goto" or v.succ != [j] or set(j.pred) != {b, v} \
                    or [(x.op, x.w) for x in v.ops] != [("load", 8)] * 2:
                continue
            table, fn = v.ops
            i, k = j.pred.index(b), j.pred.index(v)
            adj, obj = self.resolve(t.a[0]), self.resolve(table.a[0])
            adj = self.resolve(adj.a[0]) if adj.op == "trunc" else adj
            p = next((p for p in j.phis if self.resolve(p.a[k]) is fn), None)
            if p is None or any(q is not p and self.used(q) and not self.alike(q.a[i], q.a[k], None, {}) for q in j.phis):
                continue
            ptr = self.resolve(p.a[i])
            if ptr.op != "load" or adj.op != "load" or len(ptr.a) != 1 or len(adj.a) != 1 or obj.op != "add" \
                    or self.based(adj.a[0], adj.imm[0]) != self.based(ptr.a[0], ptr.imm[0] + 8) \
                    or not {ptr, adj} <= set(b.ops) or {self.resolve(x) for x in fn.a} != {table, ptr}:
                continue
            x, y = self.resolve(obj.a[0]), self.resolve(obj.a[1])
            if y.op != "ashr" or self.resolve(y.a[0]) is not adj or self.resolve(y.a[1]).imm != 1:
                continue
            first = min(ptr, adj, key=lambda e: e.n)
            f = Val("load", [ptr.a[0]], 16, (ptr.imm[0], 16, False), blk=b)
            f.n, f.pc = first.n, first.pc
            b.ops = [f if e is first else e for e in b.ops if e is first or e not in (ptr, adj)]
            p.op, p.a = "memfn", [x, f]
            for q in j.phis:
                if q is not p:
                    del q.a[k]
                    if len(q.a) == 1:
                        q.op = "copy"
            j.phis = [q for q in j.phis if q.op == "phi"]
            j.pred = [b]
            b.term, b.succ = ("goto",), [j]
            self.f.blocks.remove(v)
            for c in self.f.vals():
                if c.op == "call" and c.snap and self.resolve(c.a[0]) is p:
                    c.a[1] = x
