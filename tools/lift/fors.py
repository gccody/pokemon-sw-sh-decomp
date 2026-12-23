"""A loop that tests at its top and ends in the function's `return`.

    if (p0 == end) {                                    T* p1 = p0;
        return nullptr;                                 while (p1 != end) {
    }                                                       ...
    T* p1 = p0;                                             p1 = p2;
    do {                                                }
        ...                                             return nullptr;
        p1 = p2;
    } while (p1 != end);
    return nullptr;

clang copies a short `return` for each branch to it, so the test before the loop seems to be another one. The
second form of it has the loop inside the `if` and a `return` after each, or nothing. A pass over a lifted function's text
(`{"fors": True}`), like assigned.py's.

`dos` (off with `{"dos": False}`) writes a loop that ends in its test as what it is, where another way out of its middle
had made it a `for (;;)`:

    for (;;) {                                          do {
        if (f(v1)) {                                        if (f(v1)) {
            return v1;                                          return v1;
        }                                                   }
        u32 v2 = v1 + 1;                                    v1 = v1 + 1;
        if (v2 >= v0) {                                 } while (v1 < v0);
            break;
        }
        v1 = v2;
    }

clang rotates the first form's test, the way out of the loop, the other way round.
"""
from __future__ import annotations

import re

NEGATED = {"==": "!=", "!=": "==", "<": ">=", ">=": "<", ">": "<=", "<=": ">"}
SET = re.compile(r"^ *(?:\S.* )?([pv]\d+) = ([^;=]+);$")


def closing(lines: list[str], i: int, pad: str) -> int | None:
    return next((k for k in range(i, len(lines)) if lines[k].startswith(pad + "}")), None)


def tests(first: str, last: str, sets: list[tuple[str, str]], lines: list[str] = ()) -> bool:
    """Whether the loop's test `last`, before its first pass, is the condition `first`."""
    for name, value in sets:
        last = re.sub(rf"\b{name}\b", lambda _, v=value: v, last)
    if (m := re.fullmatch(r"0 (<|!=) (\w+)", last)) and first == f"{m[2]} != 0":        # `i < n` of an unsigned n, from 0
        return any(re.match(rf" *u(?:8|16|32|64) {m[2]}\b", x) for x in lines)
    return first == last


def negated(cond: str) -> str | None:
    if "&&" in cond or "||" in cond:
        return None
    m = re.fullmatch(r"(.+?) (==|!=|<|>=|>|<=) (.+)", cond)
    return f"{m[1]} {NEGATED[m[2]]} {m[3]}" if m else None


def loop(lines: list[str], i: int, pad: str):
    """(its variables' first values, the line of `do`, the line of its test, the test) of the loop at the line i, if
    nothing else comes before it."""
    k, sets = i, []
    while k < len(lines) and (m := SET.match(lines[k])) and lines[k].startswith(pad) and lines[k][len(pad)] != " " and "(" not in m[2]:
        sets.append((m[1], m[2]))
        k += 1
    if not sets or lines[k:k + 1] != [pad + "do {"]:
        return None
    end = closing(lines, k + 1, pad)
    m = end and re.fullmatch(rf"{pad}\}} while \((.+)\);", lines[end])
    return (sets, k, end, m[1]) if m else None


def one(lines: list[str], i: int) -> list[str] | None:
    m = re.match(r"^( *)if \((.+)\) \{$", lines[i])
    if not m:
        return None
    pad, cond = m.groups()
    ins, end = pad + "    ", closing(lines, i + 1, pad)
    if end is None or lines[end] != pad + "}":
        return None
    if end == i + 2 and re.match(rf"^{ins}return\b", lines[i + 1]) and (r := loop(lines, end + 1, pad)):
        sets, k, last, test = r
        after = lines[last + 1:last + 2]        # what the loop's end returns, or the end of a void function
        # of what the variables are before the loop
        given = [re.sub(r"\b[pv]\d+\b", lambda m: dict(sets).get(m[0], m[0]), x) for x in after]
        if (c := negated(cond)) and tests(c, test, sets, lines) and (lines[i + 1][4:] in (*after, *given) or after == ["}"] and lines[i + 1].strip() == "return;"):
            return [*lines[:i], *lines[end + 1:k], f"{pad}while ({test}) {{", *lines[k + 1:last], pad + "}", *lines[last + 1:]]
    elif r := loop(lines, i + 1, ins):
        sets, k, last, test = r
        if tests(cond, test, sets, lines) and last + 2 == end and lines[end + 1:end + 2] == [lines[last + 1][4:]] and re.match(rf"^{ins}return\b", lines[last + 1]):
            return [*lines[:i], *(x[4:] for x in lines[i + 1:k]), f"{pad}while ({test}) {{", *(x[4:] for x in lines[k + 1:last]), pad + "}", *lines[end + 1:]]
        if tests(cond, test, sets, lines) and last + 1 == end:         # nothing else is inside the `if`
            return [*lines[:i], *(x[4:] for x in lines[i + 1:k]), f"{pad}while ({test}) {{", *(x[4:] for x in lines[k + 1:last]), pad + "}", *lines[end + 1:]]
    return None


def fors(text: str) -> str:
    lines = text.split("\n")
    for i in reversed(range(len(lines))):
        if (r := one(lines, i)) is not None:
            lines = r
    return "\n".join(lines)


ITERATOR = re.compile(r"^( *)(flatbuffers::Vector<(.+)>)::const_iterator (v\d+) = (.+)->begin\(\);$")


def ranges(text: str) -> str:
    """`for (const T* p : *vector)` for a loop from a FlatBuffers vector's begin() to its end(), and
    `for (u32 i = 0; i < vector->size(); ++i)` for one up to its size(), if `fors` makes them ones that test first."""
    if "::const_iterator " not in text and "->size()" not in text:
        return text
    lines = [SIZED.sub(r"\1 < \2", WIDENED.sub(r"\1 \2 \3", x)) for x in text.split("\n")]      # clang compares the counter as a u64
    lines = fors("\n".join(lines)).split("\n")
    for i in reversed(range(len(lines) - 4)):
        if (r := ranged(lines, i) or counted(lines, i) or read_again(lines, i)) is not None:
            lines, text = r, ""
    return text or "\n".join(lines)


WIDENED = re.compile(r"static_cast<u64>\((v\d+)\) (<|>=|==|!=) (v\d+)(?=\)(?: \{|;)$)")
SIZED = re.compile(r"static_cast<u64>\((v\d+)\) < static_cast<u64>\((\w+->size\(\))\)(?=\);$)")


def read_again(lines: list[str], i: int) -> list[str] | None:
    """`for (u32 i = 0; i < t->field_4()->size(); ++i)`, which reads the vector's address again for each test."""
    m = re.fullmatch(r"( *)(\S.*[ *])(p\d+) = (.*[)\]]);", lines[i])
    if not m:
        return None
    pad, ty, vector, whole = m.groups()
    ty = ty.rstrip()
    inside = lines[i + 1] == f"{pad}if ({vector}->size() != 0) {{"
    if inside:
        end, base = closing(lines, i + 2, pad), pad + "    "
        k = i + 2
    elif lines[i + 1] == f"{pad}if ({vector}->size() == 0) {{" and re.match(rf"{pad}    return\b", lines[i + 2]) and lines[i + 3] == pad + "}":
        end, base, k = None, pad, i + 4
    else:
        return None
    r = loop(lines, k, base)
    if r is None or not (inside and r[2] + 1 == end or not inside):
        return None
    sets, start, stop, test = r
    x = re.fullmatch(r"(v\d+) < (p\d+)->size\(\)", test)
    if not x or dict(sets).get(x[1]) != "0" or dict(sets).get(x[2]) != vector or f"{base}u32 {x[1]} = 0;" not in lines[k:start]:
        return None
    it, p = x.groups()
    ins, body = base + "    ", lines[start + 1:stop]
    if any(x.strip() == "continue;" for x in body):
        return None
    after = lines[stop + 1:stop + 2]
    given = [re.sub(r"\b[pv]\d+\b", lambda m: dict(sets).get(m[0], m[0]), x) for x in after]
    if not inside and lines[i + 2][4:] not in (*after, *given) and not (after == ["}"] and lines[i + 2].strip() == "return;"):
        return None
    for name, value in ((p, whole), (it, f"{it} + 1")):        # the last thing that the loop does
        n = next((n for x in body if (n := re.fullmatch(rf"{ins}\S.*[ *]([pv]\d+) = {re.escape(value)};", x))), None)
        if n and body.count(f"{ins}{name} = {n[1]};") == 1 and sum(len(re.findall(rf"\b{n[1]}\b", y)) for y in body) == 2:
            body.remove(n[0])
            body.remove(f"{ins}{name} = {n[1]};")
        elif body.count(f"{ins}{name} = {value};") == 1:
            body.remove(f"{ins}{name} = {value};")
        else:
            return None
    before = [x for x in lines[k:start] if x != f"{base}u32 {it} = 0;" and not re.fullmatch(rf"{base}\S.*[ *]{p} = {vector};", x)]
    names = re.compile(rf"\b(?:{vector}|{p}|{it})\b")
    if any(names.search(x) for x in (*lines[:i], *before, *lines[stop + 1:])) or any(re.search(rf"\b(?:{vector}|{p} =|{it} =)\b", x) for x in body):
        return None
    out = [*before, f"{base}for (u32 {it} = 0; {it} < {whole}->size(); ++{it}) {{",
           *(re.sub(rf"\b{p}\b", lambda _: whole, x) for x in body), base + "}"]
    return [*lines[:i], *(x[4:] if inside else x for x in out), *lines[(end if inside else stop) + 1:]]


def counted(lines: list[str], i: int) -> list[str] | None:
    m = re.fullmatch(r"( *)u32 (v\d+) = (\w+)->size\(\);", lines[i])
    if not m:
        return None
    pad, size, vector = m.groups()
    w = next((w for w in range(i + 1, min(i + 12, len(lines))) if not lines[w].startswith(pad + " ") and (
        x := re.fullmatch(rf"{pad}while \((v\d+) (?:<|!=) {size}\) \{{", lines[w]))), None)
    if w is None:
        return None
    it, ins, stop = x[1], pad + "    ", closing(lines, w + 1, pad)
    first = f"{pad}u32 {it} = 0;"
    if stop is None or lines[stop] != pad + "}" or first not in lines[i + 1:w] or any(x.strip() == "continue;" for x in lines[w + 1:stop]):
        return None
    body = lines[w + 1:stop]
    n = next((x for y in body if (x := re.fullmatch(rf"{ins}u32 (v\d+) = {it} \+ 1;", y))), None)
    if n and body.count(f"{ins}{it} = {n[1]};") == 1 and sum(len(re.findall(rf"\b{n[1]}\b", y)) for y in body) == 2:
        k = body.index(f"{ins}{it} = {n[1]};")
        body.remove(n[0])
        k -= 1
    elif body.count(f"{ins}{it} = {it} + 1;") == 1:
        k = body.index(f"{ins}{it} = {it} + 1;")
    else:
        return None
    before, own = lines[i + 1:w], re.compile(rf"\b{it}\b")
    before.remove(first)
    if any(own.search(x) for x in (*body[k + 1:], *before, *lines[stop + 1:])) or any(re.search(rf"\b{it} = ", x) for x in body[:k]) \
            or any(re.search(rf"\b{size}\b", x) for x in (*lines[:i], *before, *body, *lines[stop + 1:])):
        return None
    return [*lines[:i], *before, f"{pad}for (u32 {it} = 0; {it} < {vector}->size(); ++{it}) {{", *body[:k], *body[k + 1:], *lines[stop:]]


def ranged(lines: list[str], i: int) -> list[str] | None:
    m = ITERATOR.match(lines[i])
    if not m:
        return None
    pad, vector, item, first, whole = m.groups()
    ty = f"{vector}::const_iterator"
    n = re.fullmatch(rf"{pad}{re.escape(ty)} (v\d+) = {re.escape(whole)}->end\(\);", lines[i + 1])
    k = next((k for k in range(i + 2, min(i + 12, len(lines))) if (x := re.fullmatch(rf"{pad}{re.escape(ty)} (v\d+) = {first};", lines[k]))), None)
    if not n or k is None:
        return None
    end, it = n[1], x[1]
    w = next((w for w in range(k + 1, min(k + 10, len(lines))) if lines[w] in (f"{pad}while ({it} != {end}) {{", f"{pad}while ({end} != {it}) {{")), None)
    stop = closing(lines, w + 1, pad) if w else None
    if stop is None or lines[stop] != pad + "}":
        return None
    ins, body = pad + "    ", lines[w + 1:stop]
    if body[-1:] == [f"{ins}{it} = {it} + 1;"]:
        body = body[:-1]
    else:
        j = next((j for j, x in enumerate(body) if x == f"{ins}{it} = {it} + 1;"), None)
        s = next(((j, x) for j, y in enumerate(body) if (x := re.fullmatch(rf"{ins}{re.escape(ty)} (v\d+) = {it} \+ 1;", y))), None)
        if j is not None:       # other variables step after it
            body.pop(j)
        elif s is not None and f"{ins}{it} = {s[1][1]};" in body:
            body.remove(f"{ins}{it} = {s[1][1]};")
            body.pop(s[0])
            if any(re.search(rf"\b{s[1][1]}\b", x) for x in body):
                return None
        else:
            return None
    others = [*lines[:i], *lines[i + 2:k], *lines[k + 1:w], *lines[stop + 1:]]
    if any(x.strip() == "continue;" for x in body) or any(re.search(rf"\b(?:{first}|{end}|{it})\b", x) for x in others) \
            or any(re.search(rf"\b(?:{first}|{end})\b|(?<!\*)\b{it}\b", x) for x in body):
        return None
    m = re.fullmatch(r"flatbuffers::Offset<(.+)>", item)
    item = f"const {m[1]}*" if m else item
    own = re.fullmatch(rf"{ins}{re.escape(item)} (\w+) = \*{it};", body[0]) if body else None
    if own:
        name, body = own[1], body[1:]
    else:
        name = "p" if item.endswith("*") else "v"
        name += str(1 + max((int(x) for x in re.findall(rf"\b{name}(\d+)\b", "\n".join(lines))), default=-1))
    body = [re.sub(rf"\*{it}\b", name, re.sub(rf"\(\*{it}\)(?=->|\.)", name, x)) for x in body]
    return [*lines[:i], *lines[i + 2:k], *lines[k + 1:w], f"{pad}for ({item} {name} : *{whole}) {{", *body, *lines[stop:]]


STEP = re.compile(r"^ *([pv]\d+) = (.+);$")


def bottom(lines: list[str], i: int) -> list[str] | None:
    """The lines with the `for (;;)` at the line i as a `do`, if its last statements are a test and what comes after it."""
    pad = lines[i][:-len("for (;;) {")]
    end = closing(lines, i + 1, pad)
    if end is None or lines[end] != pad + "}":
        return None
    ins, k, steps = pad + "    ", end - 1, []
    while k > i and lines[k].startswith(ins) and (m := STEP.match(lines[k])) and lines[k][len(ins)] != " ":
        steps.insert(0, (m[1], m[2]))
        k -= 1
    m = re.fullmatch(rf"{ins}if \((.+)\) \{{", lines[k - 2]) if k - 2 > i else None
    if not steps or not m or lines[k] != ins + "}" or (cond := negated(m[1])) is None:
        return None
    body, leave, rest = lines[i + 1:k - 2], lines[k - 1], lines[end + 1:]
    if any(x.strip() == "continue;" for x in body):
        return None
    if re.match(rf"{ins}    return\b", leave):          # the way out in the middle goes on after the loop: each in its place
        breaks = [n for n, x in enumerate(body) if x.strip() == "break;"]
        last = next((n for n, x in enumerate(rest) if not x.startswith(pad) or x[len(pad):len(pad) + 1] in (" ", "}")), 0)
        after = rest[:last] if rest and rest[last:last + 1] != [""] else []
        if len(breaks) > 1 or breaks and (not after or len(after) > 4 or not re.match(rf"{pad}return\b", after[-1])):
            return None
        for n in breaks:
            deeper = body[n][:-len("break;")][len(pad):]
            if any(re.match(r" *(?:for|while|do|switch)\b", x) and len(x) - len(x.lstrip()) < len(body[n]) - 6 for x in body[:n]):
                return None
            body[n:n + 1] = [deeper + x for x in after]
            rest = rest[last:]
        rest.insert(0, leave[8:])
    elif leave != f"{ins}    break;":
        return None
    head = next((n for n in range(i - 1, -1, -1) if len(lines[n]) - len(lines[n].lstrip()) < len(pad)), 0)
    changed = {x for x, _ in steps}
    for x, value in steps:
        own = re.compile(rf"\b{x}\b")
        # its value isn't read once the loop is over, and it's the block's own
        if any(own.search(y) for y in rest) or not any(re.match(rf"{pad}\S.*[ *]{x}(?: = .*)?;$", y) for y in lines[head:i]):
            return None
        cond = re.sub(rf"(?<![\w.>]){re.escape(value)}(?!\w)", x, cond) if " " in value else cond
        if own.search(cond) and " " not in value:
            return None
        if any(re.search(rf"\b{y}\b", v) for y in changed - {x} for _, v in steps):
            return None
    for x, value in steps:      # a name that only the step had
        n = next((n for n, y in enumerate(body) if re.match(rf"{ins}\S.*[ *]{value} = .*;$", y)), None)
        if n is None or any(re.search(rf"\b(?:{x}|{value})\b", y) for y in body[n + 1:]) or [v for _, v in steps].count(value) > 1:
            body.append(f"{ins}{x} = {value};")
            cond = re.sub(rf"\b{value}\b", x, cond) if n is not None else cond
            continue
        body.append(f"{ins}{x} = {body.pop(n).split(' = ', 1)[1]}")
        cond = re.sub(rf"\b{value}\b", x, cond)
    return [*lines[:i], pad + "do {", *body, f"{pad}}} while ({cond});", *rest]


def dos(text: str) -> str:
    lines = text.split("\n")
    for i in reversed(range(len(lines))):
        if i < len(lines) and lines[i].endswith(" for (;;) {") and (r := bottom(lines, i)) is not None:
            lines = r
    return "\n".join(lines)
