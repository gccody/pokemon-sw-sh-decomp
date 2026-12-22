"""A reference member that takes over a string made from a literal: `m_name = String("...")` in an inline function.

The string is a temporary of the inline function that sets the member, not of the one it's inlined into:
clang puts an inlined function's stack objects before those of its caller, so the string has the first
slot, whatever comes before it in the source. `Titles` is a part of emit.py's `Emitter`."""
from __future__ import annotations

TITLED = """template <typename S, typename T>
inline void Unk_Titled(T*& member, const char* text) {
    S string(text);
    if (member != nullptr) {
        Unk_CountOf(member)->vf3();
        member = nullptr;
    }
    member = reinterpret_cast<T*>(string.field_0);
}"""


class Titles:
    """The part of `Emitter` that finds them."""

    def titled(self, tree, i, here):
        """The statement for the four from tree[i] on that set a member to a new string, None for others:
        the string's constructor, the member's old value, its release if there is one, the new value."""
        if len(tree) < i + 4 or [s[0] for s in tree[i:i + 4]] != ["call", "def", "if", "store"] or not self.opts.get("titles", True):
            return None
        r, sh = self.shape.resolve, self.shape
        c, old, (_, t, then, other), new = tree[i][1], tree[i + 1][1], tree[i + 2], tree[i + 3][1]
        cal = self.env.callee(c.imm) if not c.snap and c.imm else None
        if cal is None or cal.kind != "ctor" or cal.params != ["const char*"] or r(c.a[0]).op != "local":
            return None
        at, x, t = r(c.a[0]), r(new.a[1]), r(t)
        same = [(sh.place(v.a[0], v.imm[0]), v.imm[1], len(v.a) + (v.op == "load")) for v in (old, new)]
        if old.op != "load" or new.op != "store" or same[0] != same[1] or same[0][1:] != (8, 2) or x.op != "load" \
                or x.imm[:2] != (0, 8) or r(x.a[0]) is not at or other or [s[0] for s in then] != ["call", "store"] \
                or t.op != "cond" or t.imm[:2] != ("ne", "sub") or r(t.a[0]) is not old or not sh.zero(t.a[1]):
            return None
        drop, clear = then[0][1], then[1][1]
        if not drop.snap or (k := sh.counting(drop, old)) is None or k[0].imm[0] != 0x18 or not sh.zero(clear.a[1]) \
                or len(clear.a) != 2 or (sh.place(clear.a[0], clear.imm[0]), clear.imm[1]) != same[0][:2]:
            return None
        if any(v not in (c, x) and any(r(y) is at for y in v.a) for v in sh.all):
            return None
        member = self.inline(old)
        if not member[2].endswith("*") or member[0].startswith("*"):
            return None
        self.object(at)         # its class is declared
        self.callees[c.imm] = (cal, "void")
        self.helpers |= {"Unk_Titled", "Unk_Release"}
        text = f"Unk_Titled<{cal.cls}>({member[0]}, {self.arg_texts(c, c.a[1:], cal)})"
        self.mention(text, here)
        return "text", text + ";", here
