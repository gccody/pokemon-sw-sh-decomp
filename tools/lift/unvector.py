"""A vector's destructor, written as one.

    void* p0 = self->field_200;             reinterpret_cast<std::vector<E, A>*>(&self->field_200)->~vector();
    if (p0 != nullptr) {
        void* p1 = self->field_208;
        if (p1 != p0) {                     with an element that has the loop's body as its destructor:
            void* p2 = p1;
            do {                            struct alignas(16) E {
                ...p2 - 0x240...                ~E() { void* p2 = this + 1; ... }
                p2 = p2 - 0x240;                u8 _0[0x240];
            } while (p0 != p2);             };
        }
        void* p3 = self->field_200;
        self->field_208 = p0;
        self->field_218->vf3(p3, self->field_210 - p3, 0x10);
    }

libc++'s own code for it gives another block order than the same statements in
place do (the branch around the loop keeps a block of its own for the pointer).
A pass over the text of a lifted function (`unvector`), because the statements
of the loop's body are those of the element's destructor as they are. Vectors
in the elements are found first.
"""
from __future__ import annotations

import re

HEADER = '"unsorted/Unk_2771620.h"'
OPEN = re.compile(r"^( *)(\S.*\*) (\w+) = (.+);$")
LOAD = re.compile(r"^(?:\S.*\*|u64) (\w+) = (.+);$")
FIELD = re.compile(r"^(.*?\bfield_)([0-9a-f]+)$")
CAST = re.compile(r"^(?:reinterpret_cast|static_cast)<[^()]*>\((.*)\)$")
CALL = re.compile(r"^(.+)->vf3\((.+), (0x[0-9a-f]+|\d+)\);$")
PLACED = re.compile(r"^\*(?:reinterpret_cast|static_cast)<[^()]*>\((.*)\)$")
MOVED = re.compile(r"^(?:reinterpret_cast|static_cast)<u8\*>\((\w+)\) ([+-]) (0x[0-9a-f]+|\d+)$")
LOCAL = re.compile(r"(?<![\w>.])(?![usf](?:8|16|32|64)\b)([a-z]\d+)(?!\w)")


def bare(e: str) -> str:
    """The expression without the casts around it."""
    while (m := CAST.match(e)) and balanced(m[1]):
        e = m[1]
    return e


def balanced(e: str) -> bool:
    n = 0
    for c in e:
        n += (c == "(") - (c == ")")
        if n < 0:
            return False
    return n == 0


def at(e: str) -> tuple[str, int] | None:
    """(what a member is of, its offset)."""
    e = bare(e)
    if m := FIELD.match(e):
        return m[1], int(m[2], 16)
    if (m := PLACED.match(e)) and balanced(m[1]) and (m := MOVED.match(m[1])):
        return m[1], int(m[2] + m[3], 0)
    return None


def block(lines: list[str], i: int) -> int | None:
    """The line that closes the block the line i opens."""
    indent = lines[i][:len(lines[i]) - len(lines[i].lstrip())]
    return next((j for j in range(i + 1, len(lines)) if lines[j].startswith(indent + "}")), None)


def step(body: list[str], var: str) -> str | None:
    """The size of an element: how far a turn of the loop moves `var` back."""
    e = next((m[1] for x in reversed(body) if (m := re.match(rf"^\s*{var} = (.+);$", x))), None)
    if e is None:
        return None
    if re.fullmatch(r"\w+", bare(e)):
        e = next((m[1] for x in body if (m := re.match(rf"^\s*\S.*\* {bare(e)} = (.+);$", x))), "")
    e = bare(e)
    if m := re.fullmatch(r"(?:reinterpret_cast|static_cast)<u8\*>\(\w+\) - (0x[0-9a-f]+|\d+)", e):
        return m[1]
    if m := re.fullmatch(r"(\w+) - (\d+)", e):
        return f"{m[2]} * sizeof(*{m[1]})"
    return None


def element(lines: list[str], i: int, j: int, name: str, align: str, begin: str) -> str | None:
    """The element's definition, from the loop in the block between the lines i and j."""
    do = next((k for k in range(i + 1, j) if lines[k].strip() == "do {"), None)
    if do is None or (end := block(lines, do)) is None:
        return None
    w = re.match(r"^\s*\} while \((.+) != (.+)\);$", lines[end])
    if not w or begin not in (bare(w[1]), bare(w[2])):
        return None
    var = bare(w[2] if bare(w[1]) == begin else w[1])
    before = []
    for x in lines[i + 1:do]:
        m = re.match(r"^\s*(\S.*\*) (\w+) = (.+);$", x)
        if not m:
            return None
        before.append((m[1], m[2]))
    body = lines[do + 1:end]
    if var not in [n for _, n in before] or (size := step(body, var)) is None:
        return None
    if m := re.fullmatch(r"(\d+) \* sizeof\(\*(\w+)\)", size):
        t = next((t for t, n in before if n == m[2]), None)
        if t is None or t == "void*":
            return None
        size = f"{m[1]} * sizeof({t[:-1]})" if m[1] != "1" else f"sizeof({t[:-1]})"
    while body and (m := re.match(r"^\s*(\w+) = .+;$", body[-1])) and m[1] in [n for _, n in before]:
        body = body[:-1]
    text = "\n".join(body)
    known = {n for _, n in before} | set(re.findall(r"(?:\*|&|\b\w+) (\w+)(?: = |;|\[|\{)", text))
    if set(LOCAL.findall(text)) - known or re.search(r"(?<![\w>.])(self|this|return|goto|field_\w+)\b", text):
        return None
    indent = len(lines[do + 1]) - len(lines[do + 1].lstrip())
    out = [f"        {t} {n} = reinterpret_cast<{t}>(this + 1);" for t, n in before
           if re.search(rf"\b{n}\b", text)]
    out += ["    " * 2 + x[indent:] for x in body]
    return "\n".join([f"struct alignas({align}) {name} {{", f"    ~{name}() {{", *out, "    }", f"    u8 _0[{size}];", "};"])


def tail(lines: list[str], begin: str, first: tuple[str, int]) -> str | None:
    """The alignment the block's end frees the memory with, None when it does something else."""
    names, align, set_end = {begin: first}, None, False
    for x in (x.strip() for x in lines):
        if align is not None:
            return None
        if m := CALL.match(x):
            to = names.get(bare(m[1])) or at(m[1])
            if to != (first[0], first[1] + 0x18):
                return None
            align = m[3]
        elif (m := re.match(r"^(\S+) = (\w+);$", x)) and at(m[1]) == (first[0], first[1] + 8) and m[2] == begin:
            set_end = True
        elif re.fullmatch(r"\S.*\* \w+;", x):
            pass
        elif m := LOAD.match(x):
            names[m[1]] = names.get(bare(m[2])) or at(m[2])
            if names[m[1]] is None:
                return None
        else:
            return None
    return align if set_end else None


def one(lines: list[str], i: int, name: str) -> tuple[list[str], str] | None:
    """The function's lines with the vector whose first pointer the line i loads destroyed as one."""
    m = OPEN.match(lines[i])
    if not m or i + 1 >= len(lines) or lines[i + 1] != f"{m[1]}if ({m[3]} != nullptr) {{" or (first := at(m[4])) is None:
        return None
    pad, begin = m[1] + "    ", m[3]
    end = block(lines, i + 1)
    if end is None or lines[end] != m[1] + "}":
        return None
    inner = lines[i + 2:end]
    cond = next((k for k, x in enumerate(inner) if x.startswith(pad + "if (")), None)
    if cond is None or (close := block(inner, cond)) is None:
        return None
    c = re.match(r"^\s*if \((.+) != (.+)\) \{$", inner[cond])
    if not c or begin not in (bare(c[1]), bare(c[2])):
        return None
    last = bare(c[2] if bare(c[1]) == begin else c[1])
    for x in inner[:cond]:
        d = LOAD.match(x.strip())
        if d and d[1] == last:
            last = bare(d[2])
        elif not re.fullmatch(r"\S.*\* \w+;", x.strip()):
            return None
    if at(last) != (first[0], first[1] + 8):
        return None
    rest = close + 1
    again = None            # the pointer read again after the loop, and the first one without it
    if inner[close] == pad + "} else {":
        stop = block(inner, close)
        if stop is None or stop != close + 2 or not (e := re.match(r"^\s*(\w+) = (\w+);$", inner[close + 1])) or e[2] != begin:
            return None
        again, rest = e[1], stop + 1
    elif inner[close] != pad + "}":
        return None
    after = inner[rest:]
    if again:
        after = [f"void* {again} = {m[4]};", *after]
    align = tail(after, begin, first)
    if align is None or any(re.search(rf"\b{begin}\b", x) for x in lines[end + 1:]):
        return None
    d = element(inner, cond, close, name, align, begin)
    if d is None:
        return None
    vector = f"std::vector<{name}, Unk_2771620_Allocator<{name}>>"
    return [*lines[:i], f"{m[1]}reinterpret_cast<{vector}*>(&{bare(m[4])})->~vector();", *lines[end + 1:]], d


def unvector(text: str, prefix: str) -> tuple[str, dict[str, str]]:
    """(the text with its vectors destroyed as such, their elements' definitions by name)."""
    lines, defs = text.split("\n"), {}
    for i in reversed(range(len(lines))):       # the inner ones first
        r = one(lines, i, name := f"{prefix}_E{len(defs)}")
        if r is not None:
            lines, defs[name] = r
    return "\n".join(lines), defs
