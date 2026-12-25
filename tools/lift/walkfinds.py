"""Searches through an array whose elements an iterator class walks over.

    cbz x8, found ; ldr x10, [x9] ; cmp x10, x1 ; b.eq found        the first element
    lsl x10, x8, #4 ; add x9, x9, #0x10 ; sub x10, x10, #0x10
    cbz x10, none ; ldr x11, [x9] ; cmp x11, x1 ; ... ; b.ne        the others

is `std::find_if` over iterators that are classes, like those of `boost::container::vector`: clang takes the first round out of
the loop, and counts the bytes that are left. With plain pointers it does neither. The lifter writes the round and the loop
one behind the other; `walkfinds` writes the call. What was behind the loop compares the place found with the end, and stays.

`rooms` writes the test for room in front of an element that's built at the end of such a vector as the likely case, which
puts the growth of the vector behind the function's end: `if (__builtin_expect(count < capacity, 1))`."""
from __future__ import annotations

import re

from .inside import halves

LEFT = re.compile(r"( *)(?:u64 )?(\w+) = (?:\((\w+) << (\d+)\)|(\w+) \* (0x[0-9a-f]+|\d+)) - (0x[0-9a-f]+|\d+);")
DEFINED = re.compile(r"( *)(?:[\w:]+(?:<[^;=()]*>)?[* ]+)?(\w+) = (.*);")
ENDS = r"(?:&%s\[%s\]|(?:reinterpret_cast<\w+\*+>\()?(?:static|reinterpret)_cast<Unk_Stride<0x[0-9a-f]+>\*>\(\w+\) \+ \w+\)?)"
CONDITION = re.compile(r"( *)if \((.*)\) \{")
HELPER = """template <u64 N>
struct Unk_WalkStep {
    u8 _0[N];
};
template <class T>
struct Unk_WalkOver {
    T* m_at;
    Unk_WalkOver() : m_at(nullptr) {}
    explicit Unk_WalkOver(T* at) : m_at(at) {}
    Unk_WalkOver(const Unk_WalkOver& other) : m_at(other.m_at) {}
    T& operator*() const { return *m_at; }
    Unk_WalkOver& operator++() {
        ++m_at;
        return *this;
    }
    friend bool operator==(const Unk_WalkOver& a, const Unk_WalkOver& b) { return a.m_at == b.m_at; }
    friend bool operator!=(const Unk_WalkOver& a, const Unk_WalkOver& b) { return !(a == b); }
};
template <class It, class F>
inline It Unk_FindWith(It it, It end, F f) {
    for (; it != end; ++it) {
        if (f(*it)) {
            break;
        }
    }
    return it;
}
template <class T>
struct Unk_WalkedOver {
    T* m_first;
    u64 m_count;
    Unk_WalkOver<T> Unk_Begin() { return Unk_WalkOver<T>(m_first); }
    Unk_WalkOver<T> Unk_End() { return Unk_WalkOver<T>(m_first + m_count); }
};

"""
FLIPPED = {"==": "!=", "!=": "==", "<": ">=", ">=": "<", ">": "<=", "<=": ">"}


def negated(cond: str) -> str:
    """The opposite of an operand of a condition."""
    if cond.startswith("!"):
        inner = cond[1:]
        depth = 0
        if inner.startswith("("):
            for i, c in enumerate(inner):
                depth += (c == "(") - (c == ")")
                if depth == 0:
                    return inner[1:-1] if i == len(inner) - 1 else f"!({cond})"
        return inner if re.search(r" (==|!=|<|>|<=|>=|&|\|) ", re.sub(r"\([^()]*\)", "", inner)) is None else f"!({cond})"
    depth, at = 0, []
    for m in re.finditer(r"[(\[{]|[)\]}]| (==|!=|<=|>=|<|>|&|\||&&|\|\||\?) ", cond):
        depth += (m[0] in "([{") - (m[0] in ")]}")
        if depth == 0 and m[1]:
            at.append(m)
    if len(at) == 1 and at[0][1] in FLIPPED:
        return f"{cond[:at[0].start(1)]}{FLIPPED[at[0][1]]}{cond[at[0].end(1):]}"
    return f"!({cond})"


def closing(lines: list[str], at: int, ind: str) -> int:
    while at < len(lines) and not lines[at].startswith(ind + "}"):
        at += 1
    return at


def split(cond: str, by: str) -> list[str]:
    out, depth, start = [], 0, 0
    for i, c in enumerate(cond):
        depth += (c in "([{") - (c in ")]}")
        if depth == 0 and cond.startswith(by, i):
            out.append(cond[start:i].strip())
            start = i + 2
    return [*out, cond[start:].strip()]


def one(lines: list[str], i: int) -> list[str] | None:
    """The lines of a function with the search whose count of bytes is worked out in line `i` as a call, or None."""
    m = LEFT.fullmatch(lines[i])
    if m is None or int(m[7], 0) != (1 << int(m[4]) if m[4] else int(m[6], 0)):
        return None
    count, size, ind = m[3] or m[5], int(m[7], 0), m[1]
    top = i - 1
    while top > 0 and lines[top].startswith(ind):
        top -= 1
    out = ind[4:]
    front: list[str] = []
    if lines[top] == out + "} else {":                  # if (count == 0 || hit) { found = first; } else { the loop }
        end = closing(lines, i, out)
        head = top - 1
        while head > 0 and lines[head].startswith(ind):
            head -= 1
        c = CONDITION.fullmatch(lines[head])
        if c is None or top - head != 2 or (f := re.fullmatch(r" *(\w+) = (\w+);", lines[head + 1])) is None:
            return None
        hits = split(c[2], "||")
        found, first = f[1], f[2]
        if hits[0] == f"{count} == 0":
            hits = hits[1:]
        else:                                           # if (count != 0) { if (hit) ... } else { found = first; }
            up = head - 1
            out = out[4:]
            while up > 0 and lines[up].startswith(out + "    "):
                up -= 1
            front = [x[4:] for x in lines[up + 1:head]]
            if lines[up] != f"{out}if ({count} != 0) {{" or lines[end + 1:end + 4] != [out + "} else {", f"{out}    {found} = {first};", out + "}"]:
                return None
            head, end = up, end + 3
    else:                                               # if (count != 0 && !hit) { the loop } else { found = first; }
        head = top
        end = closing(lines, i, out)
        c = CONDITION.fullmatch(lines[head])
        if c is None or lines[end] != out + "} else {" or lines[end + 2] != out + "}" or (f := re.fullmatch(r" *(\w+) = (\w+);", lines[end + 1])) is None:
            return None
        found, first = f[1], f[2]
        parts = halves(c[2])
        if len(parts) == 1:                             # the two conditions one in the other
            hits = [negated(parts[0])]
            up = head - 1
            out = out[4:]
            while up > 0 and lines[up].startswith(out + "    "):
                up -= 1
            front = [x[4:] for x in lines[up + 1:head]]
            if lines[up] != f"{out}if ({count} != 0) {{" or lines[end + 3:end + 6] != [out + "} else {", f"{out}    {found} = {first};", out + "}"]:
                return None
            head, end = up, end + 5
        else:
            if parts[0] != f"{count} != 0":
                return None
            hits = [negated(x) for x in parts[1:]]
            end += 2
    body = "\n".join(lines[i:end])
    for name in re.findall(r"^ *(label\w*):;", body, re.M):        # what was behind the loop too, gone to from elsewhere
        if any(f"goto {name};" in x for x in [*lines[:head], *lines[end + 1:]]):
            return None
    if "for (;;) {" not in body or f"if ({m[2]} == 0) {{" not in body or any(re.match(r" *[^/ ].* = .*;", x) is None for x in front):
        return None
    after = end + 1
    while after < len(lines) and re.fullmatch(r" *label\w*:;", lines[after]):
        after += 1
    if not any(re.search(rf"\b{found}\b", x) for x in lines[after:after + 4]):
        return None
    kind = next((d[1] for x in lines[:i] if (d := re.fullmatch(rf" *((?:const )?[\w:]+(?:<[^;=()]*>)?\**)\* {first}(?: = .*)?;", x))), "")
    if not kind:
        return None
    element, hit, place = kind, " || ".join(hits), "(&x)"
    if kind == "void" or re.search(r" \w+ = \w+ \+ 1;", body) is None:     # its size isn't that of its class
        kind, place = f"Unk_WalkStep<{size:#x}>", "(&x)" if kind == "void" else f"reinterpret_cast<{kind}*>(&x)"
    alone = "\n".join([*lines[:head], *lines[end + 1:]])
    for name in dict.fromkeys(re.findall(r"\b[vp]\d+\b", hit)):          # a value that only it needs is read in it
        at = next((k for k in range(head - 1, max(head - 8, 0), -1) if (d := DEFINED.fullmatch(lines[k])) is not None and d[2] == name), None)
        if at is not None and name not in (first, count) and len(re.findall(rf"\b{name}\b", alone)) == 1:
            hit = re.sub(rf"\b{name}\b", DEFINED.fullmatch(lines[at])[3], hit)
            lines = [*lines[:at], "", *lines[at + 1:]]
        elif (at := next((k for k, x in enumerate(front) if (d := DEFINED.fullmatch(x)) is not None and d[2] == name), None)) is not None and not re.search(
                rf"\b{name}\b", alone):
            hit = re.sub(rf"\b{name}\b", DEFINED.fullmatch(front[at])[3], hit)
            front = [*front[:at], *front[at + 1:]]
    how = "=" if re.search(r"\b[lrvp]\d+\b(?!\s*\()", re.sub(rf"\b{first}\b", "", hit)) else "&"
    hit = re.sub(rf"\b{first}\b", place, hit)
    if place == "(&x)":
        hit = hit.replace("(&x)->", "x.").replace("*(&x)", "x")
    before, behind, values = [x for x in lines[:head] if x], [], {first: first, count: count}
    bare: list[str] = []
    while before:                                       # the array's place and length are read again
        if re.fullmatch(rf"{out}[\w:]+(?:<[^;=()]*>)?[* ]+\w+;", before[-1]) and not before[-1].startswith(out + "return"):
            bare.insert(0, before.pop())
            continue
        if (d := DEFINED.fullmatch(before[-1])) is None or d[1] != out:
            break
        used = re.search(rf"\b{d[2]}\b", hit) is not None or any(re.search(rf"\b{d[2]}\b", x) for x in front)
        if used or d[2] not in values and not re.search(rf"\b({first}|{count})\b", d[3]):
            break
        line = before.pop()
        value = f"{found}_in.m_count" if d[2] == count else f"{found}_in.m_first" if d[2] == first else f"{found}_in.Unk_End().m_at"
        if d[2] in values:
            values[d[2]] = d[3]
        elif not re.fullmatch(ENDS % (first, count), d[3]):
            value = d[3]
        if element != kind and value.endswith(("m_first", "m_at")):
            value = f"reinterpret_cast<{element}*>({value})"
        behind.insert(0, f"{line[:line.index(' = ')]} = {value};")
    begin, length = values[first], values[count]
    at = [re.fullmatch(r"(.*(?:->|\.)field_)([0-9a-f]+)", x) for x in (begin, length)]
    if None in at or at[0][1] != at[1][1] or int(at[1][2], 16) != int(at[0][2], 16) + 8:
        return None
    vector = f"{found}_in"
    call = [f"{out}Unk_WalkedOver<{kind}>& {vector} = reinterpret_cast<Unk_WalkedOver<{kind}>&>({begin});",
            f"{out}{found} = Unk_FindWith({vector}.Unk_Begin(), {vector}.Unk_End(), [{how}]({kind}& x) {{ return {hit}; }}).m_at;"]
    if element not in (kind, "void"):
        call[1] = f"{call[1][:len(out)]}{found} = reinterpret_cast<{element}*>({call[1][len(out) + len(found) + 3:-1]});"
    rest = lines[end + 1:]
    last = f"{found}_in.Unk_End().m_at" if element == kind else f"reinterpret_cast<{element}*>({found}_in.Unk_End().m_at)"
    ends = [d[2] for x in behind if (d := DEFINED.fullmatch(x)) is not None and d[3] == last]
    for k in range(after - end):                        # the comparison with the end asks for it again
        rest[k] = re.sub("|".join([ENDS % (first, count), *(rf"\b{x}\b" for x in ends)]), last, rest[k])
    behind = [x for x in behind if (d := DEFINED.fullmatch(x)) is None or any(re.search(rf"\b{d[2]}\b", y) for y in [*rest, *(z for z in behind if z != x)])]
    return [*before, *bare, *front, *call, *behind, *rest]


def walkfinds(text: str) -> str:
    """`text` with a call of a search in place of each loop over an array that has its first round in front."""
    start = text.rfind("\n// 0x71") + 1
    lines, made, i = text[start:].split("\n"), False, 0
    while i < len(lines):
        if (new := one(lines, i)) is not None:
            lines, made, i = new, True, 0
        i += 1
    return text[:start] + HELPER + "\n".join(lines) if made else text


def plainfinds(text: str) -> str:
    """The same with iterators that have no copy constructor of their own: which of the two clang takes a round out for
    depends on what else the loop does."""
    found = walkfinds(text)
    return text if found == text else re.sub(r" +Unk_WalkOver\((?:const Unk_WalkOver& other)?\) : .*\n", "", found)


ROOM = re.compile(r"^( *)if \((\S+ < \S+)\) \{\n((?:(?!\1\}).*\n){0,6}?.*Unk_2771620_Scope)", re.M)


def rooms(text: str) -> str:
    """`text` with the test for room in front of what's built at the end of a vector marked as likely."""
    start = text.rfind("\n// 0x71") + 1
    return text[:start] + ROOM.sub(r"\1if (__builtin_expect(\2, 1)) {\n\3", text[start:])
