"""Another spelling of some of a lifted function's lines, for the functions that have such lines.

Whether a block is one of a pool's chunk is tested with numbers in the original:

    p2 <= p1_ && static_cast<void*>(reinterpret_cast<T*>(&p2->field_2800)) > p1_
    p2 <= p1_ && reinterpret_cast<u64>(p2) + 0x2800 > reinterpret_cast<u64>(p1_)

With the member's address, clang adds once, before both tests, and loads the member from the sum. And one store through a
pointer that an `if` chose,

    if (prev != nullptr) { p1 = &prev->next; } else { p1 = &list->first; }
    *p1 = p0;

may have been one in each arm: clang makes one of them.

`SPELLINGS` has a pass over the text for each; `spellings` names those that change a text, which liftgen.py then tries (`{"spelled": name}`)."""
from __future__ import annotations

import re

END = re.compile(r"static_cast<void\*>\(reinterpret_cast<\w+\*>\(&(\w+)->field_([0-9a-f]+)\)\) (>|<|<=|>=) (\w+)")


def numbers(text: str) -> str:
    return END.sub(lambda m: f"reinterpret_cast<u64>({m[1]}) + 0x{m[2]} {m[3]} reinterpret_cast<u64>({m[4]})", text)


CHOSEN = re.compile(r"""^( *)\S.*[*&] (\w+);
\1if \((.*)\) \{
\1    \2 = &(.*);
\1\} else \{
\1    \2 = &(.*);
\1\}
((?:\1\S.*;\n)*?)\1\*\2 = (.*);$""", re.M)


def stores(text: str) -> str:
    def split(m):
        ind, p, c, x, y, between, v = m.groups()
        if len(re.findall(rf"\b{p}\b", text)) != 4:
            return m[0]
        return f"{between}{ind}if ({c}) {{\n{ind}    {x} = {v};\n{ind}}} else {{\n{ind}    {y} = {v};\n{ind}}}"
    return CHOSEN.sub(split, text)


STRIDE = r"static_cast<(Unk_Stride<0x[0-9a-f]+>)\*>\(nullptr\) \+ (\w+)"
BYTES = r"(static|reinterpret)_cast<u8\*>\(([^()]*)\) \+ reinterpret_cast<u64>\(%s\)"


def strides(text: str) -> str:
    """`array + i` for each array, where the place in both was one variable."""
    for m in re.finditer(rf"^ *Unk_Stride<0x[0-9a-f]+>\* (\w+) = {STRIDE};\n", text, re.M):
        bare = text.replace(m[0], "")
        out = re.sub(BYTES % m[1], lambda b, m=m: f"{b[1]}_cast<{m[2]}*>({b[2]}) + {m[3]}", bare)
        if not re.search(rf"\b{m[1]}\b", out):
            text = out
    return re.sub(BYTES % STRIDE, r"\1_cast<\3*>(\2) + \4", text)


ALLOCATED = re.compile(r"^( *)(.*\bUnk_[0-9a-f]+\(Unk_[0-9a-f]+, )((?:static_cast<u64>\(\w+\)|\w+) (?:\*|<<) \w+)((?:, \w+)?\);)$", re.M)


def sizes(text: str) -> str:
    """The size of what's allocated computed first: an inline `Alloc(size)` reads the pool's number itself."""
    n = max((int(x) for x in re.findall(r"\bv(\d+)\b", text)), default=-1)

    def named(m):
        nonlocal n
        n += 1
        return f"{m[1]}u64 v{n} = {m[3]};\n{m[1]}{m[2]}v{n}{m[4]}"
    return ALLOCATED.sub(named, text)


SPELLINGS = {"numbers": numbers, "stores": stores, "strides": strides, "sizes": sizes}


def spelled(text: str, names: str) -> str:
    for name in names.split("+"):
        text = SPELLINGS[name](text)
    return text


def spellings(text: str) -> list[str]:
    """The passes that change the text, all of them together first."""
    found = [k for k, f in SPELLINGS.items() if f(text) != text]
    return ["+".join(found), *found] if len(found) > 1 else found
