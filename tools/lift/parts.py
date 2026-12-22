"""Members read through a pointer that was made for a call.

    Part* p = &self->field_50; if (is_kind(p)) static_cast<Kind*>(p)->field_f0 = false;

The member is self's too, at 0x140, but clang keeps `[x21, #0xf0]` where the source goes through p: an address
with another use isn't folded into the next. So the register an access goes through tells what was written."""
from __future__ import annotations

from .ir import Val


class Parts:
    """A part of shape.py's `Shaper`."""

    def member_parts(self):
        """Accesses through the register of a member's address that a call before them got: from that address."""
        ends = {}
        for v in sorted(self.all, key=lambda v: v.n):   # ir.py's `back`: down to the object, where the function computes it so
            if v.op == "add" and v.a[0].op == "add" and v.a[0].imm != "step" and v.a[0].a[0].op in ("load", "callres", "arg") and v.a[1].op == "const" \
                    and v.a[0].a[1].op == "const" and v.a[1].imm + v.a[0].a[1].imm == 1 << 64:
                self.pinned.add(v.a[0].n)
                self.parts_of.add(v.a[0].n)
                ends.setdefault((v.a[0].n, v.blk), []).append(v)
        for (_, b), vs in ends.items():     # one local for a block's
            if len(vs) > 1 and b.term[0] != "cond":
                for u in {u for v in vs[1:] for u in v.uses}:
                    u.a = [vs[0] if x in vs else x for x in u.a]
                self.pinned.add(vs[0].n)
        if ends:
            self.clean()
        if not self.f.through:
            return
        found = {}
        for b in self.f.blocks:
            for v in b.ops:
                if v.op in ("load", "store") and (x := self.f.through.get(v.pc)) is not None and v.a[0].op != "add" \
                        and v.imm[0] > x[0]:
                    found.setdefault((v.a[0].n, x[0]), []).append(v)
        done = False
        for (n, k), vs in found.items():
            def at(v, n=n, k=k):
                return v.op == "add" and v.w == 8 and v.a[0].n == n and v.a[1].op == "const" and v.a[1].imm == k and v.imm != "step"

            calls = [c for b in self.f.blocks for c in b.ops if c.op == "call" and any(at(x) for x in c.a)]
            for c in calls:
                mine = [v for v in vs if v.blk is c.blk and v.n > c.n or v.blk is not c.blk and self.dominates(c.blk, v.blk)]
                if not mine:
                    continue
                old = next(x for x in c.a if at(x))
                d = Val("add", [old.a[0], old.a[1]], 8, blk=c.blk)
                d.n, d.pc = c.n - 0.25, c.pc
                for x in calls:
                    if x is c or x.blk is c.blk and x.n > c.n or x.blk is not c.blk and self.dominates(c.blk, x.blk):
                        x.a = [d if at(y) else y for y in x.a]
                for v in mine:
                    v.a[0], v.imm = d, (v.imm[0] - k, *v.imm[1:])
                self.pinned.add(d.n)
                self.parts_of.add(d.n)
                vs = [v for v in vs if v not in mine]
                done = True
        if done:
            self.clean()
