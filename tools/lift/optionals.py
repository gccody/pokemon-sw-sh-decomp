"""A value that may be there, read through a getter: `if (auto value = m_target.Lock()->GetNext()) Use(*value);`.

The getter returns a class of a flag and a value with a destructor, so in memory, and the copy of it is one word for the
flag and one for the value (`ldp w21, w20, [x0, #0x68]`). The flag is tested after the reference is dropped: `tst w21, #0xff`,
where a `u8` of its own would be loaded with `ldrb` and compared with `cbnz`. Works on the text, with a spelling for each of the
ways the lifter writes that (spelled.py)."""
from __future__ import annotations

import re

HELPER = """// A value that may be there, as a getter returns it.
template <class T>
struct Unk_Optional {
    Unk_Optional(const Unk_Optional& other) = default;
    ~Unk_Optional() {}
    bool has;
    T value;
};
template <class T>
inline Unk_Optional<T> Unk_ReadOptional(const void* at) {
    return *static_cast<const Unk_Optional<T>*>(at);
}"""
# both words read from an object that a reference holds for this only
BOTH = re.compile(r"""(?P<i> +)u32 (?P<v>v\d+);
(?P=i)(?P<t>[usf]32) (?P<w>v\d+);
(?P=i)\{
(?P=i)    (?P<c>\w+)\* (?P<p>p\d+);
(?P=i)    \{
(?P=i)        Unk_239a418_Ref<(?P=c)> (?P<l>l\d+) = (?P<e>[^\n]*);
(?P=i)        (?P=p) = (?P=l)\.m_ptr;
(?P=i)    \}
(?P=i)    (?P=v) = (?:\*reinterpret_cast<u32\*>\(reinterpret_cast<u8\*>\((?P=p)\) \+ 0x(?P<o1>[0-9a-f]+)\)|(?P=p)->field_(?P<o2>[0-9a-f]+));
(?P=i)    (?P=w) = (?P=p)->field_(?P<n>[0-9a-f]+);
(?P=i)\}
""")
# the flag alone
FLAG = re.compile(r"""(?P<i> +)u8 (?P<v>v\d+);
(?P=i)\{
(?P=i)    Unk_239a418_Ref<\w+> (?P<l>l\d+) = (?P<e>[^\n]*);
(?P=i)    (?P=v) = (?P=l)\.m_ptr->field_(?P<o2>[0-9a-f]+);
(?P=i)\}
""")
# the first word, of which only a byte is read
WORD = re.compile(r"(?P<i> +)u32 (?P<v>v\d+) = (?P<p>p\d+)->field_(?P<o2>[0-9a-f]+);\n")


def tested(text: str, v: str) -> str | None:
    """The text with each test of the flag v, or None where something else reads it."""
    new = re.sub(rf"(?:static_cast<u8>\({v}\)|\b{v}) (!=|==) 0\b", lambda m: f"{'!' if m[1] == '==' else ''}{v}.has", text)
    return None if new == text or re.search(rf"\b{v}\b(?!\.has)", new) else new


def read(text: str, pattern, kind, value=None) -> str:
    at = 0
    while m := pattern.search(text, at):
        at = m.end()
        off = int(m.groupdict().get("o1") or m["o2"], 16)
        rest = tested(text[m.end():].replace(f"static_cast<u8>({m['v']}) ? ", f"{m['v']} != 0 ? "), m["v"])
        if rest is None or value and int(m["n"], 16) != off + 4 or kind == "u16" and f"static_cast<u8>({m['v']})" not in text:
            continue
        ty = m["t"] if value else kind
        of = f"({m['e']}).m_ptr" if "e" in pattern.groupindex else m["p"]
        if value:
            rest = re.sub(rf"\b{m['w']}\b", m["v"] + ".value", rest)
        line = f"{m['i']}Unk_Optional<{ty}> {m['v']} = Unk_ReadOptional<{ty}>(reinterpret_cast<u8*>({of}) + {off:#x});\n"
        text = text[:m.start()] + line + rest
        at = m.start() + len(line)
    return text


def optional(text: str) -> str:
    return read(read(read(text, BOTH, None, True), FLAG, "u32"), WORD, "u16")
