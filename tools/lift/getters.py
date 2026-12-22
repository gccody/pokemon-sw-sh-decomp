"""Values that an inline function of the original returned: what a member's getter reads, a flag of a word.

An inline function is optimised by itself before it's part of its caller, and a call counts as one
instruction until then. So a comparison with what a getter returns can have its operands the other way
round, and a block with it can be too long to be copied, where the expression in place gives other code
(docs/game_code.md, "The creators' wrappers"). Which values came from one isn't known: small changes try
them (search.py's `get` and `byte`).
"""
from __future__ import annotations

GET = """template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}"""
FLAG = """template <u32 Shift, u32 Mask>
inline u8 Unk_Flag(u32 word) {
    return word >> Shift & Mask;
}"""


def flag(v) -> tuple | None:
    """(the word, how far down, the mask) of a value that is some bits of a word: `x >> 17 & 1`."""
    if v.w != 4:
        return None
    x, mask, shift = v, None, 0
    if x.op == "and" and x.a[1].op == "const":
        x, mask = x.a[0], x.a[1].imm
    if x.op == "lshr" and x.a[1].op == "const":
        x, shift = x.a[0], x.a[1].imm
        mask = (1 << 32 - shift) - 1 if mask is None else mask
    return (x, shift, mask) if mask is not None and 0 < mask < 0x100 and x.w == 4 else None


class Getters:
    """The part of emit.py's Emitter that writes them."""

    def got(self, v, e):
        """The expression `e` of v as a small change wants it: read by a getter, or a flag that a function returns."""
        if v.n in self.gets and v.op == "load" and "\n" not in e[0]:
            self.helpers.add("Unk_Get")
            return f"Unk_Get({e[0]})", 16, e[2]
        if v.n in self.bytes and (f := flag(v)) is not None:
            self.helpers.add("Unk_Flag")
            return f"Unk_Flag<{f[1]}, {f[2]:#x}>({self.ex(f[0], 'u32')[0]})", 16, "u8"
        return e
