"""Objects that end before their function does.

A destructor's call isn't written: it's where the object's scope ends. The lifter declares an object where it's built, and what
comes behind the last use of it is in its scope. Where clang calls the destructor first,

    add x0, sp, #0x28 ; bl <~T> ; ldr w8, [x19, #0xa60] ; orr w8, w8, #0x800 ; str w8, [x19, #0xa60]

the object was one of an inline function, or of a block of its own. `ended` puts every such object in a block that ends with the
statement of its last use. A value that's worked out in it and read behind it is declared in front."""
from __future__ import annotations

import re

LOCAL = re.compile(r"( +)((?:\w+::)*\w+(?:<[^;=()]*>)?) (\w+)(?:\(.*\)|\{.*\}| = .*)?;")
VALUE = re.compile(r"( +)((?:[usf](?:8|16|32|64)|bool|[\w:]+(?:<[^;=()]*>)?\*+)) (\w+) = (.*;)")
NAMED = re.compile(r"( +)(?!return\b|delete\b|goto\b)[\w:]+(?:<[^;=()]*>)?[*& ]+(\w+)(?:\[\w+\])?(?: = .*|\(.*\)|\{.*\})?;")


def after(lines: list[str], at: int, ind: str) -> int:
    """The line behind the statement of the block with the indentation `ind` that the line `at` is in."""
    at += 1
    while at < len(lines) and (lines[at].startswith(ind + " ") or lines[at].startswith(ind + "}")):
        at += 1
    return at


def ended(text: str) -> str:
    """`text` with the objects of classes that have a destructor in blocks that end with their last use."""
    owners = set(re.findall(r"~(\w+)\(\)", text))
    start = text.rfind("\n// 0x71") + 1
    if not owners or not start:
        return text
    lines = text[start:].split("\n")
    for i in range(len(lines) - 1, -1, -1):
        m = LOCAL.fullmatch(lines[i])
        if m is None or re.sub(r"<.*", "", m[2]).rpartition("::")[2] not in owners or len(m[1]) < 4:
            continue
        ind = m[1]
        end = i
        while end < len(lines) and lines[end].startswith(ind):      # the rest of its block
            end += 1
        stop, names = i, {m[3]}
        while True:         # what's declared in it as an object ends with it
            last = max(k for k in range(i, end) if any(re.search(rf"\b{x}\b", lines[k]) for x in names))
            while last > i and lines[last].startswith(ind + " "):
                last -= 1
            stop = max(stop, after(lines, last, ind))
            more = {d[2] for x in lines[i:stop] if VALUE.fullmatch(x) is None and (d := NAMED.fullmatch(x)) is not None and d[1] == ind}
            if more <= names:
                break
            names |= more
        rest = lines[stop:end]
        if stop == i + 1 or not rest or re.match(r" *(return\b.*;|break;|continue;|goto \w+;)$", rest[0]) or any(
                re.match(r" *(label\w*|case .*|default):", x) for x in lines[i:stop]):
            continue
        inside, front = [], []
        for x in lines[i:stop]:
            v = VALUE.fullmatch(x)
            if v is not None and v[1] == ind and any(re.search(rf"\b{v[3]}\b", y) for y in rest):
                front.append(f"{ind}{v[2]} {v[3]};")
                x = f"{ind}{v[3]} = {v[4]}"
            inside.append("    " + x if x else x)
        lines[i:stop] = [*front, ind + "{", *inside, ind + "}"]
    return text[:start] + "\n".join(lines)
