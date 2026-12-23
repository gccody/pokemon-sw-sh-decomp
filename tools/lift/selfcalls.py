"""Functions whose last act is to call themselves: clang goes back to their start instead.

    void visit(Node* n, bool siblings) { ... visit(n->child, true); if (siblings && n->next) visit(n->next, true); }

The other calls of a function to itself stay, and tell such a loop from one that was written."""
from __future__ import annotations

from .ir import Block, Val


class SelfCalls:
    """A part of shape.py's `Shaper`."""

    def enters(self, f):
        """Whether an unconditional jump goes back to the function's first instruction: clang makes a loop of a call of
        itself at the end, but not where a local's address is taken. That stays a call until the stack is laid out."""
        h = f.entry.succ[0] if f.entry.term[0] == "goto" and not f.entry.ops else None
        return h is not None and f.entry in h.pred and any(b.term[0] == "goto" for b in h.pred if b is not f.entry) and any(v.op == "local" for v in f.vals())

    def recursed(self):
        """Each way back to the function's start as a call of itself, with what the parameters are then."""
        f = self.f
        calls = [v for b in f.blocks for v in b.ops if v.op == "call" and v.imm == f.addr]
        self.can_enter = not calls and self.enters(f)
        if not calls and self.o["entered"] and self.can_enter:
            regs = self.env.own(f.addr, self.o.get("plain")).regs()
        else:
            regs = self.env.signature(f.addr) if calls else None
        e = f.entry
        if regs is None or e.ops or e.term[0] != "goto" or any(r[0] not in "wx" for r in regs):
            return
        h = e.succ[0]
        back = [b for b in h.pred if b is not e]
        if not back or len(back) != len(h.pred) - 1 or any(b.term[0] not in ("goto", "cond") for b in back) \
                or any(c.sret is not None for c in calls) or len({*back}) != len(back):
            return
        k, of, own = h.pred.index(e), {}, {"x" + r[1:] for r in regs}
        for p in h.phis:
            if not self.used(p):
                continue
            v = self.resolve(p.a[k])
            v = self.resolve(v.a[0]) if v.op == "trunc" else v
            if v.op != "arg" or v.imm not in own or v.imm in of:
                return
            of[v.imm] = p
        for b in back:
            args = []
            for r in regs:
                x = "x" + r[1:]
                v = self.resolve(of[x].a[h.pred.index(b)]) if x in of else f.args.get(x)
                if v is None:
                    v = f.args[x] = Val("arg", w=8, imm=x, blk=e)
                if r[0] == "w" and v.w == 8:
                    v = Val("trunc", [v], 4)
                args.append(v)
            c = Val("call", args, 8, f.addr)
            n = Block(b.addr)
            c.blk, c.pc = n, b.ops[-1].pc if b.ops else b.addr
            n.ops, n.term, n.pred = [c], ("tail", c), [b]
            b.succ = [n if s is h else s for s in b.succ]
            f.blocks.insert(f.blocks.index(b) + 1, n)
        for p in h.phis:
            p.op, p.a = "copy", [p.a[k]]
        h.phis, h.pred = [], [e]
        self.order()
