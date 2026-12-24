"""What follows an `if` whose arms choose values for it, written in each arm with the arm's value.

`if (a) { ...; v = 4; } else { ...; v = 6; } self->state = v; SetStep(...); return 5;` is what's left after clang merged the ends
of two calls of an inline function, `return Fail(4);` and `return Fail(6);`. What it merges after it has chosen the
instructions is only a part of them (`mov w9, #6 ; b <strb w9>` with the step's address loaded before it in both arms), so the
source had them apart (0x7101703f90)."""
from __future__ import annotations

import re

DECLARED = re.compile(r"( *)((?:const )?[A-Za-z_][\w:<>, ]*[*&]*) (\w+);$")
SET = re.compile(r" *(\w+) = (.+);$")
LEAVES = re.compile(r" *(?:return\b.*;|break;|continue;|goto \w+;|abort\(\);)$")
LIMIT = 16          # lines written once more


def pad(x: str) -> int:
    return len(x) - len(x.lstrip(" "))


def chain_end(lines: list[str], i: int) -> list[tuple[int, int]] | None:
    """The arms (first line, end) of the `if` at i with its `else`s; None when there's no last `else`."""
    p, arms, start, last = pad(lines[i]), [], i + 1, False
    for j in range(i + 1, len(lines)):
        if pad(lines[j]) == p and lines[j].strip():
            if not lines[j].startswith(" " * p + "}"):
                if re.fullmatch(r" *\w+:;?", lines[j]):
                    return None
                continue
            arms.append((start, j))
            if lines[j] == " " * p + "}":
                return arms if last else None
            last = lines[j] == " " * p + "} else {"
            start = j + 1
    return None


def leaves(lines: list[str], a: int, b: int) -> list[tuple[int, int]] | None:
    """(first of the assignments that end it, end) of each way through the lines a..b that runs off their end."""
    if a >= b:
        return None
    if LEAVES.match(lines[b - 1]):
        return []
    if lines[b - 1].strip() == "}":
        p = pad(lines[a])
        i = next((j for j in range(b - 2, a - 1, -1) if pad(lines[j]) == p and lines[j].strip() and not lines[j].lstrip().startswith("}")), None)
        if i is None or not lines[i].lstrip().startswith("if ("):
            return None
        arms = chain_end(lines, i)
        if arms is None or arms[-1][1] != b - 1:
            return None
        out = []
        for x, y in arms:
            r = leaves(lines, x, y)
            if r is None:
                return None
            out += r
        return out
    k = b
    while k > a and SET.match(lines[k - 1]) and pad(lines[k - 1]) == pad(lines[a]):
        k -= 1
    return [(k, b)]


def case_ends(lines: list[str], i: int) -> tuple[list[tuple[int, int]], int] | None:
    """(what `leaves` tells of the cases that end in `break`, the line behind the `switch` at i); None without a `default`, or
    where a case falls into the next one."""
    p, out, start, braced, default = pad(lines[i]), [], None, False, False
    for j in range(i + 1, len(lines)):
        x = lines[j].strip()
        if pad(lines[j]) != p or not x:
            continue
        label = x.startswith(("case ", "default:"))
        if not label and x != "}":
            return None
        if start is not None and j > start:
            if lines[j - 1].strip() == "break;":
                r = leaves(lines, start, j - 1)
                if r is None:
                    return None
                out += r
            elif not LEAVES.match(lines[j - 1]):
                return None
            start = None
        if label:
            braced, default, start = x.endswith("{"), default or x.startswith("default:"), j + 1
        elif braced:
            braced = False
        else:
            return (out, j + 1) if default else None
    return None


def ways_out(lines: list[str], i: int) -> tuple[list[tuple[int, int]], int] | None:
    """(first of the assignments that end it, end) of each way through the `if` or `switch` at i, and the line behind it."""
    if lines[i].lstrip().startswith("switch ("):
        return case_ends(lines, i)
    arms = chain_end(lines, i)
    if arms is None:
        return None
    ends = []
    for a, b in arms:
        r = leaves(lines, a, b)
        if r is None:
            return None
        ends += r
    return ends, arms[-1][1] + 1


def spread(lines: list[str], i: int, whole=False) -> list[str] | None:
    """The lines with what follows the `if` or `switch` at i in each of its arms, None where that isn't what they say.
    `whole`: all that follows it up to the function's end."""
    p = pad(lines[i])
    if (found := ways_out(lines, i)) is None:
        return None
    ends, end = found
    if not 2 <= len(ends) <= 8:
        return None
    declared = {}
    for j in range(i - 1, -1, -1):
        if pad(lines[j]) < p and lines[j].strip():
            break
        if (m := DECLARED.match(lines[j])) and pad(lines[j]) == p and m[2] != "return":
            declared[m[3]] = (j, m[2])
    sets = [{m[1]: m[2] for x in lines[a:b] if (m := SET.match(x))} for a, b in ends]
    names = [n for n in declared if all(n in s for s in sets)]
    if not names:
        return None
    stop = next(j for j in range(end, len(lines)) if pad(lines[j]) < p and lines[j].strip())
    word = re.compile(rf"\b(?:{'|'.join(names)})\b")
    uses = [j for j in range(end, stop) if word.search(lines[j])]
    if not uses or any(word.search(x) for j, x in enumerate(lines) if not end <= j < stop and j not in {declared[n][0] for n in names}
                       and not any(a <= j < b for a, b in ends)):
        return None
    if not LEAVES.match(lines[stop - 1]) and not (whole and lines[stop] == "}") or stop - end > LIMIT:
        stop = uses[-1] + 1
        if any(pad(x) != p for x in lines[uses[-1]:stop]) or any(DECLARED.match(x) or re.match(r" *[\w:<>*& ]+ \w+ = ", x) for x in lines[end:stop]):
            return None
    if stop - end > LIMIT or any(re.fullmatch(r" *(?:case .*|default|\w+):.*", x) for x in lines[end:stop]):
        return None
    rest = lines[end:stop]
    out = list(lines)
    del out[end:stop]
    for (a, b), s in sorted(zip(ends, sets), key=lambda x: -x[0][0]):
        q = " " * (pad(lines[a if a < b else b - 1]) - p) if a < b else ""
        kept = [x for x in lines[a:b] if SET.match(x)[1] not in names]
        first, new = [], list(rest)
        for n in names:
            simple = re.fullmatch(r'-?\w+|"[^"]*"|reinterpret_cast<u64>\(reinterpret_cast<void\*>\(&[\w:]+\)\)|static_cast<\w+>\(-?\w+\)', s[n])
            if simple or sum(len(re.findall(rf"\b{n}\b", x)) for x in rest) == 1 and re.search(rf"\b{n}\b", rest[0]):
                e = s[n] if re.fullmatch(r"[\w\"<>*&:().>-]+|\"[^\"]*\"", s[n]) else f"({s[n]})"
                new = [re.sub(rf"\b{n}\b", lambda _, e=e: e, x) for x in new]
            else:
                first.append(f"{' ' * p}{declared[n][1]} {n} = {s[n]};")
        if new and LEAVES.match(new[-1]) and b < len(out) and out[b].strip() == "break;":
            del out[b]
        out[a:b] = [*kept, *(q + x if x.strip() else x for x in [*first, *new])]
    for j in sorted((declared[n][0] for n in names), reverse=True):
        del out[j]
    return out


def everywhere(lines: list[str], kinds: tuple[str, ...], whole: bool) -> list[str]:
    """The text with what follows all such statements in their arms, then with one of them each."""
    def at(lines, i):
        return spread(lines, i, whole) if lines[i].lstrip().startswith(kinds) and lines[i].endswith("{") else None
    ones = [r for i in range(len(lines)) if (r := at(lines, i)) is not None]
    if not ones:
        return []
    every, more = ones[-1], True
    while more and len(every) < 4 * len(lines) + 40:
        more = False
        for i in range(len(every) - 1, -1, -1):
            if (r := at(every, i)) is not None:
                every, more = r, True
                break
    return ["\n".join(x) + "\n" for x in ([every] if len(ones) == 1 else [every, *ones])]


def leafwise(text: str) -> list[str]:
    """The texts with what follows `if`s in their arms, then those with what follows a `switch` in its cases, too, and with all that
    follows either up to the end of a function that returns nothing."""
    lines = text.rstrip("\n").split("\n")
    out = []
    for kinds, whole in ((("if (",), False), (("if (", "switch ("), False), (("if (", "switch ("), True)):
        out += [x for x in everywhere(lines, kinds, whole) if x not in out]
    return out
