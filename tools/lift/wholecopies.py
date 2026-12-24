"""Structs copied whole.

    ldp x9, x10, [x8, #0x10] ; stp x9, x10, [sp, #0x18] ; ldp x9, x11, [x8] ; stp x9, x11, [sp, #8] ; ldr x9, [x8, #0x30] ...

An assignment of a struct is a memcpy, which clang takes apart when it selects instructions: after the pairs are formed the
scheduler has them in any order. Lifted, each member is read into a variable and stored again, which other passes of the
compiler see and move (a member that's set next is stored once then). Here the members that go from one object to the same places
of another, with no call between, become one assignment (`{"whole_copies": True}`): the local's initializer when all of it is
copied, and a block of that size where it's a part of an object."""
from __future__ import annotations

import copy
import re

WIDTH = {"u8": 1, "s8": 1, "bool": 1, "u16": 2, "s16": 2, "u32": 4, "s32": 4, "f32": 4, "u64": 8, "s64": 8, "f64": 8}
OBJECT = r"(?:l\d+|self|this|[pr]\d+_?|Unk_[0-9a-f]+)"
MEMBER = rf"(?:(?P<%s>{OBJECT})(?P<%s>\.|->)field_(?P<%s>[0-9a-f]+)|\*reinterpret_cast<(?P<%s>[usf]\d+)\*>\((?:reinterpret_cast<u8\*>\((?P<%s>&?{OBJECT})\) \+ 0x(?P<%s>[0-9a-f]+)|(?P<%s>&{OBJECT}))\))"
READ = re.compile(rf"^ +(?:(?P<ty>[\w:]+\**) )?(?P<v>[vp]\d+) = {MEMBER % tuple('abcdefg')};$")
WRITE = re.compile(rf"^ +{MEMBER % tuple('abcdefg')} = (?P<v>[vp]\d+);$")
BOTH = re.compile(rf"^ +{MEMBER % tuple('abcdefg')} = {MEMBER % tuple('hijkmno')};$")
CALLED = re.compile(r"(?<!_cast<)\b(?!static_cast|reinterpret_cast|const_cast)\w+\(")
LEAST = 0x10


def member(m, names: str) -> tuple[str, int, int]:
    """(the object's address, the offset, the size that a cast tells or 0) of a member that a pattern found."""
    a, dot, off, cast, b, plus, whole = (m[x] for x in names)
    if a:
        return ("&" if dot == "." else "") + a, int(off, 16), 0
    return (b, int(plus, 16), WIDTH[cast]) if b else (whole, 0, WIDTH[cast])


def runs(lines: list[str]):
    """The stretches of statements of one block without a call."""
    i = 0
    while i < len(lines):
        indent = len(lines[i]) - len(lines[i].lstrip())
        j = i
        while j < len(lines) and len(lines[j]) - len(lines[j].lstrip()) == indent and lines[j].endswith(";") \
                and not CALLED.search(lines[j]) and not lines[j].lstrip().startswith(("return", "goto", "break", "continue")):
            j += 1
        if j - i > 2:
            yield i, j
        i = max(j, i + 1)


def class_of(func: str, decls, address: str) -> str | None:
    name = address.lstrip("&")
    m = re.search(rf"^ *([\w:]+)\*? {name}(?:;| = |\()", func, re.M)
    if m is None and name in decls.ext:
        m = re.match(r"(?:extern )?(?:const )?([\w:]+)\*? ", decls.ext[name])
    return m[1] if m else None


def copies(lines: list[str], i: int, j: int, size) -> dict:
    """(to, from, difference of the offsets) -> {offset in `to`: (size, line of the read, line of the write, variable)}."""
    read, out = {}, {}
    for k in range(i, j):
        if m := READ.match(lines[k]):
            read[m["v"]] = (*member(m, "abcdefg"), k, 8 if (m["ty"] or "").endswith("*") else WIDTH.get(m["ty"], 0))
        elif m := BOTH.match(lines[k]):
            to, at, n = member(m, "abcdefg")
            of, off, z = member(m, "hijkmno")
            if to != of and (n := n or z or size(to, at) or size(of, off)):
                out.setdefault((to, of, at - off), {})[at] = n, k, k, None
        elif (m := WRITE.match(lines[k])) and m["v"] in read:
            to, at, n = member(m, "abcdefg")
            of, off, z, line, ty = read[m["v"]]
            if to != of and (n := z or ty or n or size(of, off)):
                out.setdefault((to, of, at - off), {})[at] = n, line, k, m["v"]
    return out


def stretch(found: dict) -> dict:
    """The longest part of the copied members without a gap that's more than padding."""
    best, now, end = {}, {}, None
    for at in sorted(found):
        n = found[at][0]
        if end is None or at != -(-end // min(n, 8)) * min(n, 8):
            now = {}
        now[at], end = found[at], at + n
        if len(now) > len(best):
            best = dict(now)
    return best


def with_whole_copies(decls, func: str):
    """(the declarations, the function) with such copies, None where there's none."""
    lines, done, blocks = func.split("\n"), False, False

    def size(address, at):
        x = decls.structs.get(class_of(func, decls, address))
        return x.items[at][0] if x is not None and at in x.items else 0
    for i, j in reversed([*runs(lines)]):
        for (to, of, by), found in copies(lines, i, j, size).items():
            part = stretch(found)
            if not part or (n := max(at + x[0] for at, x in part.items()) - min(part)) < LEAST or len(part) < 2:
                continue
            at, cls = min(part), class_of(func, decls, to)
            first = min(x[2] for x in part.values())
            drop = {x[2] for x in part.values()}
            for _, r, _w, v in part.values():
                if v is not None and len(re.findall(rf"\b{v}\b", func)) == 2:
                    drop.add(r)
            x = decls.structs.get(cls)
            made = next((k for k in range(first) if re.fullmatch(rf" +{cls} {to[1:]};", lines[k])), None) if to[0] == "&" else None
            indent = re.match(" *", lines[first])[0]
            if x is not None and made is not None and {*x.items} == {*part} and at == 0 and by == 0 \
                    and not any(re.search(rf"\b{to[1:]}\b", y) for y in lines[made + 1:first]) and lines[made].startswith(indent):
                new = f"{indent}{cls} {to[1:]} = *reinterpret_cast<{cls}*>({of});"
                drop.add(made)
            elif n % 4 == 0:
                where = [f"reinterpret_cast<u8*>({a}) + {o:#x}" if o else a for a, o in ((to, at), (of, at - by))]
                new, blocks = f"{indent}*reinterpret_cast<Unk_Block<{n:#x}>*>({where[0]}) = *reinterpret_cast<Unk_Block<{n:#x}>*>({where[1]});", True
            else:
                continue
            lines[first] = new
            for k in drop - {first}:
                lines[k] = None
            done = True
            break           # the lines of the others may have moved into this one
    if not done:
        return None
    if blocks:
        decls = copy.copy(decls)
        decls.raw = {**decls.raw, "Unk_Block": "template <u32 N> struct Unk_Block { u32 words[N / 4]; };"}
    return decls, "\n".join(x for x in lines if x is not None)
