"""Elements moved down in an array, as `std::move` (an `erase` that's inlined).

    u64 v0 = reinterpret_cast<u64>(p1) - reinterpret_cast<u64>(p3 + 1);
    s64 v1 = static_cast<s64>(v0) >> 3;
    if (p1 != p3 + 1) {
        memmove(p3, reinterpret_cast<const void*>(p3 + 1), v0);
    }
    self->field_308 = &p3[v1];                              self->field_308 = std::move(p3 + 1, p1, p3);

libc++ counts the elements, moves their bytes and returns the pointer behind the last. Spelled out, the count is another
value than the `memmove`'s size and the end's: clang subtracts and compares with one instruction only where the count is
one that's tested against zero. A pass over a lifted function's text."""
from __future__ import annotations

import copy
import re

CAST = re.compile(r"\b(?:reinterpret|static|const)_cast<")
SIZE = re.compile(r"^(\s*)(?:u64 )?(v\d+) = reinterpret_cast<u64>\((.*)\) - reinterpret_cast<u64>\((.*)\);$")
COUNT = r"\s*(?:s64 |u64 )?(v\d+) = (?:static_cast<s64>\(%s\) >> (\d+)|\(static_cast<s64>\(%s\) >> (\d+)\) \* (0x[0-9a-f]+));$"
MOVE = re.compile(r"\s*memmove\((.*), (reinterpret_cast|static_cast)<const void\*>\((.*)\), (v\d+)\);$")


def closing(s: str, i: int) -> int:
    """The index of the bracket that closes the one at i."""
    depth = 0
    for j in range(i, len(s)):
        depth += (s[j] in "(<[") - (s[j] in ")]" or s[j] == ">" and s[j - 1] != "-")
        if depth == 0:
            return j
    raise ValueError(s)


def bare(s: str) -> str:
    """An address without its casts."""
    while (m := CAST.search(s)) is not None:
        a = closing(s, m.end() - 1)
        b = closing(s, a + 1)
        s = s[: m.start()] + s[a + 2 : b] + s[b + 1 :]
    return s


def pointer(types: dict[str, str], s: str) -> str | None:
    """The type of a pointer's text, where it shows."""
    s = s.strip()
    if (m := CAST.match(s)) is not None:
        a = closing(s, m.end() - 1)
        b = closing(s, a + 1)
        if b == len(s) - 1 or re.fullmatch(r" \+ \d+", s[b + 1 :]):
            return s[m.end() : a]
    m = re.fullmatch(r"(p\d+)(?: \+ \d+)?", s)
    return types.get(m[1]) if m is not None else None


def cast(types: dict[str, str], s: str, want: str) -> str:
    return s if pointer(types, s) == want else f"reinterpret_cast<{want}>({s})"


def inverse(x: int) -> int:
    return pow(x, -1, 1 << 64)


def end_of(line: str, to: str, count: str, size: int):
    """(the text of the end of what was moved to `to`, its type) in the line."""
    for m in re.finditer(r"&", line):
        i = m.end()
        j = line.find(f"[{count}]", i)
        if j > 0 and bare(line[i:j]) == bare(to) and re.fullmatch(r"p\d+|(static|reinterpret)_cast<.*\)", line[i:j]):
            return line[m.start() : j + len(count) + 2], line[i:j]
    if (m := re.search(rf"\b{re.escape(to)} \+ {count}\b", line)) is not None and re.fullmatch(r"p\d+", to):
        return m[0], to
    m = re.search(rf"(?:reinterpret|static)_cast<Unk_Stride<({size:#x}|{size})>\*>\((.*?)\) \+ {count}\b", line)
    if m is not None and bare(m[2]) == bare(to):
        return m[0], m[0][: -len(f" + {count}")]
    return None


def shifted(func: str) -> str | None:
    """The function with them; None without any."""
    if "memmove(" not in func:
        return None
    lines, i, found = func.split("\n"), 0, False
    types = {m[2]: m[1] for x in lines if (m := re.match(r"\s*([\w:<>, ]+\*+) (p\d+)(?:;| = )", x))}
    fresh = max((int(x) for x in re.findall(r"\bp(\d+)\b", func)), default=-1) + 1
    while i < len(lines):
        m = SIZE.match(lines[i])
        i += 1
        if m is None:
            continue
        at, (pad, size, end, first) = i - 1, m.groups()
        try:
            c = re.match(COUNT % (size, size), lines[i])
            k = i + (c is not None)
            t = re.match(r"\s*if \((.*) != (.*)\) \{$", lines[k])
            v = MOVE.match(lines[k + 1])
            if t is None or v is None or lines[k + 2].strip() != "}" or v[4] != size or bare(v[3]) != bare(first) \
                    or bare(t[1]) != bare(end) or bare(t[2]) != bare(first):
                continue
        except (ValueError, IndexError):
            continue
        rest = lines[k + 3:]
        used = lambda n, some: sum(len(re.findall(rf"\b{n}\b", x)) for x in some)     # noqa: E731
        others = [*lines[:at], *rest]
        if any(used(size, [x]) for x in others if not re.fullmatch(rf"\s*u64 {size};", x)):
            continue
        to = v[1]
        if c is None:
            ty = pointer(types, first) or pointer(types, to)
            if ty is None or ty in ("void*", "const void*") or not bare(first).endswith(" + 1"):
                continue
            lines[at : k + 3] = [f"{pad}std::move({cast(types, first, ty)}, {cast(types, end, ty)}, {cast(types, to, ty)});"]
            found = True
            continue
        count, each = c[1], 1 << int(c[2] or c[3])
        if c[4]:
            each *= inverse(int(c[4], 16))
        uses = [j for j, x in enumerate(rest) if used(count, [x])]
        if any(used(count, [x]) for x in lines[:at] if not re.fullmatch(rf"\s*s64 {count};", x)) or len(uses) != 1 or used(count, [rest[uses[0]]]) != 1:
            continue
        try:
            e = end_of(rest[uses[0]], to, count, each)
        except ValueError:
            continue
        ty = pointer(types, e[1]) if e is not None else None
        if ty is None or ty == "void*":
            continue
        text = f"std::move({cast(types, first, ty)}, {cast(types, end, ty)}, {cast(types, to, ty)})"
        if uses[0] == 0:
            rest[0] = rest[0].replace(e[0], text)
            now = []
        else:
            now = [f"{pad}{ty} p{fresh} = {text};"]
            rest[uses[0]] = rest[uses[0]].replace(e[0], f"p{fresh}")
            fresh += 1
        lines[at:] = [*now, *rest]
        lines = [x for x in lines if not re.fullmatch(rf"\s*[su]64 ({size}|{count});", x)]
        found, i = True, at
    return "\n".join(lines) if found else None


def with_shifts(decls, func: str):
    """(the declarations, the function) with them; None without any."""
    text = shifted(func)
    if text is None:
        return None
    decls = copy.copy(decls)
    decls.includes = {*decls.includes, "<algorithm>"}
    return decls, text
