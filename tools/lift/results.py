"""What a function returns, where the registers alone don't say it."""
from __future__ import annotations

from .ir import Val


class Results:
    """A part of shape.py's `Shaper`."""

    def read_values(self):
        """The numbers of the values that something reads, other than a phi."""
        return {self.resolve(y).n for v in self.f.vals() if v.op != "phi" for y in v.a if y is not None}

    def only_returned(self, d, x, junk) -> bool:
        """Whether each path sets d0 to something that nothing else reads, and one leaves in x0 only what it had there."""
        used = self.read_values()
        return all(not junk(v, "d0") and v.n not in used for s in d for v in s) and any(
            all(junk(v, "x0") or v.n in used for v in s) for s in x)

    def maybe_second(self, rets, junk) -> bool:
        """`{true, p}` or `{false}`: x1 holds something that nothing reads wherever x0 isn't 0. Where x0 is 0, it's
        left as it was: a `nothing`."""
        if not rets or not all(hasattr(b, "ret_x1") for b in rets):
            return False
        used, found, blank = self.read_values(), False, []
        for b in rets:
            x, y = self.resolve(b.ret_x0), self.resolve(b.ret_x1)
            n = max(len(v.a) if v.op == "phi" and v.blk is b else 1 for v in (x, y))
            for i in range(n):
                p, q = (self.resolve(v.a[i]) if v.op == "phi" and v.blk is b else v for v in (x, y))
                if q.op == "phi" or p.op == "phi":
                    return False
                if junk(q, "x1") or q.n in used:
                    if not self.zero(p):
                        return False
                    blank.append((b, y, i))
                elif p.op != "const" or not p.imm:
                    return False
                else:
                    found = True
        if not found or not blank:
            return False
        for b, y, i in blank:
            none = Val("nothing", (), 8, blk=b)
            if y.op == "phi" and y.blk is b:
                y.a[i] = none
            else:
                b.ret_x1 = none
        return True
