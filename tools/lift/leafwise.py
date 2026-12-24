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


def spread(lines: list[str], i: int) -> list[str] | None:
    """The lines with what follows the `if` at i in each of its arms, None where that isn't what they say."""
    p = pad(lines[i])
    arms = chain_end(lines, i)
    if arms is None:
        return None
    ends = []
    for a, b in arms:
        r = leaves(lines, a, b)
        if r is None:
            return None
        ends += r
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
    end = arms[-1][1] + 1
    stop = next(j for j in range(end, len(lines)) if pad(lines[j]) < p and lines[j].strip())
    word = re.compile(rf"\b(?:{'|'.join(names)})\b")
    uses = [j for j in range(end, stop) if word.search(lines[j])]
    if not uses or any(word.search(x) for j, x in enumerate(lines) if not end <= j < stop and j not in {declared[n][0] for n in names}
                       and not any(a <= j < b for a, b in ends)):
        return None
    if not LEAVES.match(lines[stop - 1]) or stop - end > LIMIT:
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
        out[a:b] = [*kept, *(q + x if x.strip() else x for x in [*first, *new])]
    for j in sorted((declared[n][0] for n in names), reverse=True):
        del out[j]
    return out


def leafwise(text: str) -> list[str]:
    """The text with what follows all such `if`s in their arms, then with one of them each."""
    lines = text.rstrip("\n").split("\n")
    ones = []
    for i, x in enumerate(lines):
        if x.lstrip().startswith("if (") and x.endswith("{") and (r := spread(lines, i)) is not None:
            ones.append(r)
    if not ones:
        return []
    every, more = ones[-1], True
    while more and len(every) < 4 * len(lines) + 40:
        more = False
        for i in range(len(every) - 1, -1, -1):
            if every[i].lstrip().startswith("if (") and every[i].endswith("{") and (r := spread(every, i)) is not None:
                every, more = r, True
                break
    return ["\n".join(x) + "\n" for x in ([every] if len(ones) == 1 else [every, *ones])]
