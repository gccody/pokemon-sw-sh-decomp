"""A path through a graph, read effect by effect: what an inlined function left, whose blocks are known."""
from __future__ import annotations


class Walk:
    """The effects along one path, taken one after the other."""

    def __init__(self, shaper, b, i):
        self.s, self.b, self.i, self.first = shaper, b, i, b

    def next(self):
        """The next effect, over blocks that only go on."""
        while self.i >= len(self.b.ops):
            if self.b.term[0] != "goto" or self.b.succ[0] is self.first:
                return None
            self.b, self.i = self.b.succ[0], 0
        self.i += 1
        return self.b.ops[self.i - 1]

    def load(self, x, off):
        v = self.next()
        return v if v is not None and self.s.member(v, x, off, 8) else None

    def store(self, off, x=None):
        """The address of the next effect, a store of x at off (None: of zero)."""
        v = self.next()
        if v is None or v.op != "store" or len(v.a) != 2 or v.imm[:2] != (off, 8) or (
                not self.s.zero(v.a[1]) if x is None else self.s.resolve(v.a[1]) is not x):
            return None
        return self.s.resolve(v.a[0])

    def call(self):
        """The next effect, a virtual call."""
        v = self.next()
        return v if v is not None and v.op == "call" and v.snap else None

    def count(self, x, slots, clear=None):
        """x's count changed by the functions in slots, one after the other, behind one null check
        (and then the slot `clear`, where x was, cleared)."""
        if self.i != len(self.b.ops) or (t := self.s.null_test(self.b)) is None or t[0] is not x:
            return False
        _, some, none = t
        self.b, self.i = some, 0
        for slot in slots:
            vt, fn, c = self.next(), self.next(), self.call()
            if c is None or vt.op != "load" or self.s.place(vt.a[0], vt.imm[0]) != (x.n, 0x48) or not self.s.member(fn, vt, slot, 8) \
                    or self.s.resolve(c.a[0]) is not fn or self.s.place(c.a[1]) != (x.n, 0x48):
                return False
        if clear is not None and self.store(0) is not clear or self.i != len(self.b.ops) or self.b.term[0] != "goto" \
                or self.b.succ[0] is not none:
            return False
        self.b, self.i = none, 0
        return True
