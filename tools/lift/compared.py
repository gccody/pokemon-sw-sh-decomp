"""Pointers to member functions: two words, the function's address and what's added to `this`.

    m_next = &Job::Complete;            adrp x8; ldr x8, [x8]; stp x8, xzr, [x0, #0x30]
    if (m_next == &Job::Complete) ...   the addresses compared, then `!adj || !(ptr | adj & 1)`

members.py finds the first; `Compared` (a part of shape.py's `Shaper`) makes a value `ismember`
of the second (the operand: where the pointer is; .imm: the function). emit.py writes the member function's name."""
from __future__ import annotations

from .ir import LiftError, Val


class Compared:
    """The part of `Shaper` that finds them."""

    def member_of(self, v):
        """The address of the member function v is, None for anything else."""
        v = self.resolve(v)
        if v.op not in ("got", "addr") or not self.env.is_function(v.imm):
            return None
        try:
            cal = self.env.callee(v.imm)
        except LiftError:
            return None
        return v.imm if cal.cls and not cal.kind and not cal.static else None

    def member_pointers(self):
        if not any(self.member_of(x) is not None for v in self.f.vals() if v.op in ("store", "cond", "phi") for x in v.a if x is not None):
            return
        while self.member_tails():
            pass
        for b in list(self.f.blocks):
            if b in self.f.blocks:
                self.member_compared(b)

    def member_tails(self):
        """A return block that stores one of several, which its paths chose: each path's own copy."""
        for b in self.f.blocks:
            if b.term[0] != "ret" or not 2 <= len(b.pred) <= 12 or len(b.ops) > 12 or len(self.f.blocks) > 400:
                continue
            for s in b.ops:
                x = self.resolve(s.a[1]) if s.op == "store" and len(s.a) == 2 and s.imm[1] == 8 else None
                if x is not None and x.op == "phi" and x.blk is b and any(self.member_of(y) is not None for y in x.a):
                    self.split(b)
                    self.order()
                    return True
        return False

    def member_compared(self, b):
        """b's comparison with a member function's address, and the next block's of the adjustment."""
        t = self.resolve(b.term[1]) if b.term[0] == "cond" else None
        if t is None or t.op != "cond" or t.imm not in (("eq", "sub"), ("ne", "sub")):
            return
        p, fn = self.resolve(t.a[0]), self.member_of(t.a[1])
        if fn is None:
            p, fn = self.resolve(t.a[1]), self.member_of(t.a[0])
        if fn is None or p.op != "load" or p.imm[1] != 8 or len(p.a) != 1 or p not in b.ops:
            return
        same, other = b.succ if t.imm[0] == "eq" else b.succ[::-1]
        u = self.resolve(same.term[1]) if same.term[0] == "cond" and not same.ops and not same.phis and same.pred == [b] else None
        if u is None or other not in same.succ or same.succ[0] is same.succ[1]:
            return
        seen, work, read = set(), [u], []
        while work:
            x = self.resolve(work.pop())
            if x.n in seen:
                continue
            seen.add(x.n)
            if x.op == "load":
                read.append(x)
            else:
                work += x.a
        at = self.resolve(p.a[0])
        adj = [x for x in read if x is not p]
        if len(adj) != 1 or adj[0].imm[:2] != (p.imm[0] + 8, 8) or self.resolve(adj[0].a[0]) is not at:
            return
        i, k = other.pred.index(b), other.pred.index(same)
        if any(self.resolve(f.a[i]) is not self.resolve(f.a[k]) for f in other.phis):
            return
        yes = next(s for s in same.succ if s is not other)
        off = p.imm[0]
        v = Val("ismember", [at if not off else Val("add", [at, Val("const", (), 8, off)], 8, blk=b)], 4, fn, blk=b)
        v.n, v.pc = p.n, p.pc
        for f in other.phis:
            f.a = [x for n, x in enumerate(f.a) if n != k]
            if len(f.a) == 1:
                f.op = "copy"
        other.phis = [f for f in other.phis if f.op == "phi"]
        del other.pred[k]
        yes.pred = [b if x is same else x for x in yes.pred]
        b.term, b.succ = ("cond", Val("cond", [v, Val("const", (), 4, 0)], 4, ("ne", "sub"), blk=b)), [yes, other]
        self.f.blocks.remove(same)
