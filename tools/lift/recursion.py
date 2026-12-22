"""Calls of itself at a function's end, which clang makes jumps back to its beginning.

`f(first, q, true); if (!all) return; f(next, q, true);` with references held around the calls: the
last one isn't at the end where there's a reference to release after it, but it is on the path where
`next` is null, which clang has a copy of its own for. That path sets the parameters and goes back to the
start: a loop that the source doesn't have. `Recursion` (a part of shape.py's `Shaper`) puts the call
back; the two paths are then one again as others are (splits.py)."""
from __future__ import annotations

from .ir import RETS, Block, Val


class Recursion:
    """The part of `Shaper` that finds them."""

    def recursions(self):
        """A jump back to the beginning of a function that calls itself elsewhere, too, as a call."""
        a = self.f.entry
        while a.term[0] == "goto" and len(a.succ[0].pred) == 1 and not any(v.op != "load" for v in a.ops):
            a = a.succ[0]
        if a.term[0] != "goto" or any(v.op != "load" for v in a.ops):
            return False
        h = a.succ[0]
        call = next((v for b in self.f.blocks for v in b.ops if v.op == "call" and v.imm == self.f.addr), None)
        if call is None or call.sret is not None or call.va or h.pred.count(a) != 1 or any(
                b.term[0] == "ret" and self.resolve(b.ret_x0).op == "const" for b in self.f.blocks):
            return False
        regs = self.env.own(self.f.addr, self.o.get("plain")).regs()
        if len(regs) != len(call.a) or not regs:
            return False
        k = h.pred.index(a)
        phis = {}
        for p in h.phis:
            if not self.used(p):
                continue            # what a call leaves in the register
            r = self.parameter(p.a[k])
            if r not in regs or r in phis:
                return False
            phis[r] = p
        backs = [i for i in range(len(h.pred)) if i != k]
        if not phis or any(self.resolve(phis[r].a[i]).op == "undef" for r in phis for i in backs):
            return False
        for i in backs:
            b, new = h.pred[i], Block(h.addr + 1 + i)
            # what doesn't change is passed on
            args = [phis[r].a[i] if r in phis else self.f.args.get(r) or Val("arg", (), 8, r, r[0] == "d", self.f.entry) for r in regs]
            c = Val("call", args, 8, self.f.addr, blk=new)
            c.pc = b.ops[-1].pc if b.ops else b.addr
            new.ops, new.term, new.succ, new.pred = [c], ("ret", None), [], [b]
            for r in RETS:
                setattr(new, r, Val("undef", (), 8, None, r.startswith("ret_d"), self.f.entry))
            b.succ[b.succ.index(h)] = new
            self.f.blocks.append(new)
        for p in h.phis:
            p.op, p.a = "copy", [p.a[k]]
        h.phis, h.pred = [], [a]
        self.order()
        return True

    def parameter(self, v):
        """The register of the parameter that v is, whatever its width."""
        v = self.resolve(v)
        while v.op in ("trunc", "zext", "sext") or v.op == "and" and self.resolve(v.a[1]).op == "const":
            v = self.resolve(v.a[0])
        return v.imm if v.op == "arg" else None
