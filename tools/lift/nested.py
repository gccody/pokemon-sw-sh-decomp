"""References that a statement makes for itself, inside of it.

    Unk_239a418_Ref<void> l0 = Unk_1000();              r0 = Unk_3000(Unk_2000(Unk_1000().m_ptr).m_ptr);
    Unk_239a418_Ref<T> l1 = Unk_2000(l0.m_ptr);
    r0 = Unk_3000(l1.m_ptr);

Both do the same, but a temporary has its place in the frame before those that its initializer needs, where of two
variables the first one has it: the instructions are those of the original with two slots of the frame exchanged.
`all` puts every reference that only the next statement uses into it, `last` the last one of each run, and `first`
those that only another reference is made of. A reference that nothing uses is a result that the source ignores."""
from __future__ import annotations

import re

MADE = re.compile(r"^( *)(Unk_239a418_Ref2?<[^\n=(]*>) (\w+)(?: = (.*\))|\((.*)\));$")
HOWS = ("all", "last", "first")
ADDRESS = """template <class T>
inline T* Unk_TakeAddress(T&& made) {
    return &made;
}"""


def ignored(lines: list[str]) -> list[str]:
    """The lines with the calls whose references nothing uses as statements."""
    text = "\n".join(lines)
    out = []
    for x in lines:
        m = MADE.match(x)
        once = m and m[4] and len(re.findall(rf"\b{m[3]}\b", text)) == 1
        out.append(f"{m[1]}{m[4]};" if once else x)
    return out


def nested(func: str, how: str) -> str | None:
    """The function with its references so nested; None without one to nest."""
    lines = ignored(func.split("\n"))
    done = False
    for i in reversed(range(len(lines) - 1)):
        if (m := MADE.match(lines[i])) is None:
            continue
        name, then = m[3], lines[i + 1]
        value = m[4] or f"{m[2]}({m[5]})"
        uses = len(re.findall(rf"\b{name}\b", "\n".join(lines[i + 1:])))
        if uses != 1 or not re.search(rf"\b{name}\b", then) or not then.endswith(";") or re.match(r" *(?:for|while|return;)", then):
            continue
        if how == "first" and not MADE.match(then):
            continue
        at = rf"&{name}\b" if re.search(rf"&{name}\b", then) else rf"\b{name}\b"
        new = f"Unk_TakeAddress({value})" if at[0] == "&" else value
        lines[i:i + 2] = [re.sub(at, lambda _, new=new: new, then)]
        done = True
        if how == "last":
            break
    return "\n".join(lines) if done else None
