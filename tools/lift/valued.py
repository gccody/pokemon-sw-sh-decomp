"""Members with a vtable that were value-initialised.

`member()` in a constructor's initialisers, for a class whose own constructor is implicit, clears the whole object
and then gives it its vptr: `memset(p, 0, 0x110) ; p->vptr = &vtable`. Where the class is aligned to 16 clang can't
leave the vptr out of what it clears, which shows that both are one object's."""
from __future__ import annotations

LEAST = 0x20        # bytes: less is cleared with stores, of which clang drops the vptr's


class Valued:
    """A part of shape.py's `Shaper`."""

    def valued(self):
        """The memset of an object goes into the `vinit` that follows it, as that one's `vt`: how many bytes."""
        for b in self.f.blocks:
            for c in list(b.ops):
                n = self.clears(c)
                if n is None or n < LEAST or n % 16:
                    continue
                x, at = self.based(c.a[0])
                for v in b.ops[b.ops.index(c) + 1:]:
                    if v.op == "vinit" and self.resolve(v.a[0]) is x and v.imm[1] == at:
                        if len(self.env.groups.get(v.imm[0], ())) == 1:
                            v.vt, v.n = n, c.n
                            b.ops.remove(v)
                            b.ops[b.ops.index(c)] = v
                        break
                    if v.op in self.effects and v.op not in ("store", "clear", "vinit"):
                        break

    def clears(self, v):
        """How many bytes v sets to zero, None for what isn't a memset of zeros whose size is known."""
        if v.op == "clear":
            return v.imm
        if v.op == "call" and v.imm and not v.snap and len(v.a) == 3 and self.env.callee(v.imm).name == "memset":
            c, n = (self.resolve(a) for a in v.a[1:])
            if not v.uses and self.zero(c) and n.op == "const":
                return n.imm
        return None
