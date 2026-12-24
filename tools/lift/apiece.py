"""What ends a function, written at the end of each branch that leads to it.

    if (state == 3) {                           if (state == 3) {
        self->list->clear();                        self->list->clear();
    } else {                                        Unk_15c9c60(context);
        ...                                         return true;
    }                                           }
    Unk_15c9c60(context);                       ...
    return true;                                Unk_15c9c60(context);
                                                return true;

clang merges the copies once it has chosen registers. Until then a value that only the end uses has more than one user, so it stays
where it's computed (`add x19, x0, #0x140` before the first branch) instead of being sunk to the end. A pass over a lifted function's
text (`{"apiece": n}`): 1 for the last statement's own branches, 2 for the branches at their ends too."""
from __future__ import annotations

import re

from .outcomes import LABEL

LIMIT = 6       # statements of an end that is copied


def indent(line: str) -> int:
    return len(line) - len(line.lstrip())


def closing(lines: list[str], i: int) -> int:
    """The line that ends the block which line i opens, be it an `} else {` or a switch, whose cases' braces stand at its own indentation."""
    n, depth = indent(lines[i]), 0
    for k in range(i + 1, len(lines)):
        if indent(lines[k]) == n:
            if lines[k].lstrip().startswith("}"):
                if not depth:
                    return k
                depth -= 1
            depth += lines[k].endswith("{")
    raise ValueError(lines[i])


def leaves(body: list[str]) -> bool:
    return bool(body) and re.match(r"\s*(?:return\b|goto |continue;|break;)", body[-1]) is not None


def last_statement(lines: list[str], first: int, end: int, n: int) -> int | None:
    """The line where the last `if` or `switch` at indentation n starts, in lines[first:end]."""
    at = [i for i in range(first, end) if re.match(rf" {{{n}}}(?:if|switch) \(", lines[i]) and lines[i].endswith("{")]
    return at[-1] if at else None


def moved(lines: list[str], start: int, tail: list[str], n: int, deep: bool) -> list[str] | None:
    """The statement that starts at `start`, with the tail in each of its branches that doesn't leave."""
    def arm(body: list[str]) -> list[str]:
        if leaves(body):
            return body
        m = indent(body[0]) if body else n + 4
        own = [" " * (m - n) + x for x in tail]
        if deep and body[-1].strip() == "}" and (at := last_statement(body, 0, len(body), m)) is not None:
            made = moved(body[at:], 0, own, m, deep)
            if made is not None and at + span(body[at:], 0) == len(body):
                return body[:at] + made
        return body + own

    out, i = [], start
    if lines[i].lstrip().startswith("switch"):
        end, groups, k = closing(lines, i), [], i + 1
        while k < end:
            a = k
            while k < end and (m := LABEL.fullmatch(lines[k])):
                k += 1
                if m[3]:
                    break
            b = k
            while k < end and not ((m := LABEL.fullmatch(lines[k])) and len(m[1]) == n):
                k += 1
            if a == b:
                return None
            groups.append((lines[a:b], lines[b:k]))
        if not any(re.match(r" *default:", x) for labels, _ in groups for x in labels):
            return None
        out.append(lines[i])
        for labels, body in groups:
            braced = labels[-1].endswith("{")
            inner = body[:-1] if braced else body
            if inner and inner[-1].strip() == "break;":
                inner = inner[:-1]
            elif not leaves(inner):
                return None         # goes on into the next
            if any(x == " " * (n + 4) + "break;" for x in inner):
                return None
            ended = arm(inner)
            out += labels + ended + ([] if leaves(ended) else [" " * (n + 4) + "break;"]) + (body[-1:] if braced else [])
        return [*out, lines[end]]
    while True:
        end = closing(lines, i)
        out += [lines[i], *arm(lines[i + 1:end])]
        if not lines[end].strip().startswith("} else"):
            return None if " else {" not in lines[i] else [*out, lines[end]]
        i = end


def span(lines: list[str], start: int) -> int:
    """How many lines the statement at `start` has, with its `else`s."""
    end = closing(lines, start)
    while lines[end].strip().startswith("} else"):
        end = closing(lines, end)
    return end + 1 - start


def apiece(func: str, deep: bool = False) -> str:
    """The function with its end in each branch, or as it is."""
    body = func.rstrip("\n").split("\n")
    if body[-1] != "}":
        return func
    first = next((i for i, x in enumerate(body) if x.endswith("{") and indent(x) == 0), None)
    start = last_statement(body, first + 1, len(body) - 1, 4) if first is not None else None
    if start is None:
        return func
    stop = start + span(body, start)
    tail = body[stop:-1]
    if not tail or len(tail) > LIMIT or any(indent(x) != 4 or not x.endswith(";") for x in tail) or not any("(" in x for x in tail[:-1] or tail):
        return func
    made = moved(body, start, tail, 4, deep)
    if made is None or any(re.fullmatch(r"\s*(?!default:)\w+:", x) for x in body[first:]):
        return func
    return "\n".join([*body[:start], *made, "}"]) + "\n" * (len(func) - len(func.rstrip("\n")))
