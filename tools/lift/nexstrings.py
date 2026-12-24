"""NEX's strings (`nn::nex::String`, lib/nex/include/nn/nex/String.h) on the stack.

Their constructors and their destructor are inline: four stores (the vptr, the empty text in the string's own
buffer, the pointer to it and its size) and maybe the call that copies a text, and the vptr once more before the call that frees another buffer.
`NexStrings` (a part of shape.py's `Shaper`) puts a call of the constructor and a `release` in their place, as
strings.py's objects have them: the string is declared where it's built, in a scope that ends where it's dropped,
or is a temporary of the call it's built for."""
from __future__ import annotations

from .ir import Val

STRING = "nn::nex::String"
VTABLE, FREE, ASSIGN = 0x23A2630, 0x15BC310, 0x15BC1E0
STORED = {(8, 1): 0, (0x20, 8): 0x10}       # (offset, size) -> the number, besides the address of what's at 8


class NexStrings:
    """The part of `Shaper` that finds them."""

    def nex_strings(self):
        """The stores of a string's constructor, and the store and the call of its destructor, as one call each."""
        for b in self.f.blocks:
            for v in [v for v in b.ops if v.op == "vinit" and v.imm == (VTABLE, 0) and self.resolve(v.a[0]).op == "local"]:
                if not self.nex_dropped(b, v):
                    self.nex_built(b, v)

    def nex_dropped(self, b, v) -> bool:
        rest = b.ops[b.ops.index(v) + 1:]
        c = next((e for e in rest if e.op == "call"), None)
        if c is None or c.imm != self.env.base + FREE or self.resolve(c.a[0]) is not self.resolve(v.a[0]):
            return False
        last = b.term[0] == "tail" and self.resolve(b.term[1]) is c
        end = Val("release", [self.resolve(v.a[0])], 8, blk=b)
        end.n, end.pc = v.n, v.pc
        if end.a[0].op == "local":
            self.nex_ends[end.a[0].n] = STRING
        b.ops = [end if e is v else e for e in b.ops if e is not c]
        if last:
            b.term = ("ret", None)
        return True

    def nex_built(self, b, v):
        x = self.resolve(v.a[0])
        at = self.frame(x)
        mine = {}
        for e in b.ops:
            if e.op == "store" and len(e.a) == 2 and (f := self.frame(e.a[0])) is not None:
                y, key = self.resolve(e.a[1]), (f + e.imm[0] - at, e.imm[1])
                if y.op == "const" and STORED.get(key) == y.imm or key == (0x18, 8) and self.frame(y) == at + 8:
                    mine.setdefault(key, e)
            elif e.op == "call" and e.n > v.n:
                break
        if len(mine) != 3:
            return
        gone = [v, *mine.values()]
        lo, hi = min(e.n for e in gone), max(e.n for e in gone)
        if any(e.op == "call" and lo < e.n < hi for e in b.ops):
            return
        text = next((e for e in b.ops if e.op == "call" and e.n > hi), None)
        if text is not None and text.imm == self.env.base + ASSIGN and self.resolve(text.a[0]) is x and (
                k := self.resolve(text.a[2])).op == "const" and k.imm == (1 << 64) - 1:
            c = Val("call", [x, text.a[1]], 8, self.env.helper("ctor", STRING + "="), blk=b)        # String(text)
            first = text
            gone.append(text)
        else:
            c = Val("call", [x], 8, self.env.helper("ctor", STRING), blk=b)
            first = min(gone, key=lambda e: e.n)
        c.n, c.pc = first.n, first.pc
        b.ops = [c if e is first else e for e in b.ops if e is first or e not in gone]
        self.nexes = True
