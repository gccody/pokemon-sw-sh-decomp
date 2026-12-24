"""Members with a class and a getter of their own.

    ldr x8, [sp, #8] ; ldr w8, [x8, #0xe0] ; cmp w8, w25 ; b.ne L ; ... ; L: ldr x0, [sp, #8] ; cbz x0, ...

The pointer of a reference in a local is read for the test and again by the destructor behind it. Jump threading takes the first
value for the second where it comes upon the read within six instructions of the branch, and the code of an inline function isn't
simplified yet when it looks for the first time: a member with a class of its own, whose getter gives the value, is one address
more than a plain one. Which of the tests before such a destructor read theirs so is tried (`{"held_part": which}`)."""
from __future__ import annotations

import copy
import re

PART = """template <class T>
struct Unk_Part {
    T Unk_Get() const { return value; }
    T value;
};"""
READ = re.compile(r"\b(l\d+)\.m_ptr->field_([0-9a-f]+)\b(?! = |[-.\[])")
MOST = 6


def reads(decls, func: str) -> list[tuple[int, int, str, int]]:
    """(start, end, the class, the member's offset) of the reads through a local's pointer in the tests of `if`s, or in the line
    before one."""
    out, at = [], 0
    lines = func.split("\n")
    for i, line in enumerate(lines):
        near = line.lstrip().startswith(("if (", "} else if (")) or i + 1 < len(lines) and lines[i + 1].lstrip().startswith("if (")
        for m in READ.finditer(line) if near else ():
            cls = re.search(rf"^ *\w+<([\w:]+)> {m[1]}[(;]", func, re.M)
            item = decls.structs[cls[1]].items.get(int(m[2], 16)) if cls and cls[1] in decls.structs else None
            if item is not None and item[0] and re.fullmatch(rf"\w+ field_{m[2]}", item[1]):
                out.append((at + m.start(), at + m.end(), cls[1], int(m[2], 16)))
        at += len(line) + 1
    return out


def ways(decls, func: str) -> list[int]:
    """The options: each of the first reads, and all of them (-1)."""
    n = len(reads(decls, func))
    return [*range(min(n, MOST)), *([-1] if n > 1 else [])]


def held_part(decls, func: str, which: int):
    """(the declarations, the text) with the read of that number, or all of them, by such a getter; None without one."""
    found = [x for i, x in enumerate(reads(decls, func)) if which in (i, -1)]
    if not found or any(f"field_{at:x}" in body for _, _, _, at in found for body in decls.bodies.values()):
        return None
    for _, b, _, _ in reversed(found):
        func = f"{func[:b]}.Unk_Get(){func[b:]}"
    decls = copy.copy(decls)
    decls.raw, decls.structs = {**decls.raw, "Unk_Part": PART}, dict(decls.structs)
    for cls, at in {x[2:] for x in found}:
        x = decls.structs[cls] = copy.copy(decls.structs[cls])
        size, item = x.items[at]
        ty, name = item.split()
        x.items = {**x.items, at: (size, f"Unk_Part<{ty}> {name}")}
        func = re.sub(rf"(?<=->){name}\b(?!\.Unk_Get\()", f"{name}.value", func)
    return decls, func
