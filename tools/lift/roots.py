"""Square roots by the C library's function: `sqrtf(x)`.

The function sets errno for a negative number, so clang uses the instruction and calls it only for a result that isn't a number:

    fsqrt s0, s1            the source: f32 v = sqrtf(x);
    fcmp s0, s0
    b.vc next
    mov v0.16b, v1.16b
    bl sqrtf
  next:

`Roots` is the part of shape.py's `Shaper` that puts the call where the instruction is."""
from __future__ import annotations

from .ir import COND_INV

FUNCTIONS = {4: "sqrtf", 8: "sqrt"}


class Roots:
    """The part of `Shaper` that finds them."""

    def square_roots(self):
        found = False
        for b in list(self.f.blocks):
            if b not in self.f.blocks or b.term[0] != "cond" or b.succ[0] is b.succ[1]:
                continue
            t = self.resolve(b.term[1])
            if t.op != "cond" or t.imm[1] != "fcmp" or t.imm[0] not in ("vs", "vc"):
                continue
            x = self.resolve(t.a[0])
            if x.op != "fsqrt" or self.resolve(t.a[1]) is not x:
                continue
            c, j = b.succ if t.imm[0] == "vs" else b.succ[::-1]
            if len(c.pred) != 1 or c.phis or not c.ops or not self.is_root(c.ops[0], x):
                continue
            read = [v for p in j.phis for v in p.a] + ([*self.resolve(c.term[1]).a] if c.term[0] == "cond" else [])
            result = next((v for v in map(self.resolve, read) if (r := self.whole_register(v)).op == "callres" and r.a[0] is c.ops[0] and v.fp), None)
            if result is None:
                continue
            # what follows is the same for both, once or (a test) in a block for each
            if not (len(c.ops) == 1 and c.term[0] == "goto" and c.succ[0] is j or self.same_end(c, j, x, result)):
                continue
            call = c.ops.pop(0)
            b.ops.append(call)
            call.blk = b
            for v in (result, self.whole_register(result)):
                if v.blk is c:
                    v.blk = b
            x.op, x.a, x.imm = "copy", [result], None
            result.uses.append(x)
            b.term, b.succ = ("goto",), [j]
            self.unreachable()
            for p in j.phis:            # both paths' values are the call's now
                if all(self.resolve(v) is self.resolve(p.a[0]) for v in p.a):
                    p.op, p.a = "copy", p.a[:1]
            j.phis = [p for p in j.phis if p.op == "phi"]
            found = True
        if found:
            self.clean()
            self.order()

    def whole_register(self, v):
        """The register that v is the low part of."""
        v = self.resolve(v)
        return self.resolve(v.a[0]) if v.op == "fview" else v

    def is_root(self, v, x) -> bool:
        return v.op == "call" and v.imm is not None and self.env.dyn.plt.get(v.imm - self.env.base) == FUNCTIONS.get(x.w) \
            and bool(v.a) and self.whole_register(v.a[0]) is self.whole_register(x.a[0])

    def same_end(self, c, j, x, result) -> bool:
        """Whether c does after its call what j does, with the call's result for x."""
        if len(c.ops) != 1 or j.ops or j.phis or c.term[0] != "cond" or j.term[0] != "cond" or {*c.succ} != {*j.succ}:
            return False
        s, t = self.resolve(c.term[1]), self.resolve(j.term[1])
        if s.op != "cond" or t.op != "cond" or s.imm[1:] != t.imm[1:] or [v is result for v in map(self.resolve, s.a)] != [v is x for v in map(self.resolve, t.a)]:
            return False
        if any(self.resolve(v) is not self.resolve(w) for v, w in zip(s.a, t.a) if self.resolve(v) is not result):
            return False
        return s.imm[0] == t.imm[0] and c.succ == j.succ or s.imm[0] == COND_INV[t.imm[0]] and c.succ == j.succ[::-1]
