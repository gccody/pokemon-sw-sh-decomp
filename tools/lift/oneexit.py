"""One `return`, at the end, of a variable that the function's branches set.

    if (self->field_35c & 8) {                  u32 result = 0x19;
        return 3;                               if (self->field_35c & 8) {
    }                                               result = 3;
    if (self->field_35c & 0x20) {               } else if (self->field_35c & 0x20) {
        return 5;                                   result = 5;
    }                                           }
    return 0x19;                                return result;

After clang's own work the two have the same graph, but the variable's value comes together where the arms end, so clang keeps the
branches that it makes `csel`s of when each has a `return`, or the other way round. A pass over a lifted function's
text, like posts.py's. `{"one": n}`:

1   the variable starts with what the last `return` gave
2   it's set in every branch
3   like 1, with nothing left where a branch gives that value too"""
from __future__ import annotations

import re

from .edits import branch, negated, units

HEAD = re.compile(r"(?:inline |static )*([\w:]+(?: ?\*)*) ?\*?[\w:]+\(.*\) (?:const )?\{")
SMALL = re.compile(r"-?(?:0x)?[0-9a-f]+|true|false|nullptr|-?[\d.]+f?")
RETURN = re.compile(r" *return (.*);")


class Cannot(Exception):
    """A `return` that isn't at the end of a branch."""


def leaves(lines) -> bool:
    return any(x.lstrip().startswith("return") for x in lines)


def closed(lines, i, n) -> bool:
    """Whether the statements from the line i on always end in a `return`."""
    us = units(lines, i, n)
    if not us:
        return False
    a, b = us[-1]
    if b == a + 1:
        return RETURN.fullmatch(lines[a]) is not None
    arms = branch(lines, a, b)
    return arms is not None and arms[2] is not None and closed(arms[1], 0, n + 4) and closed(arms[2], 0, n + 4)


def deeper(lines, by=4):
    return [" " * by + x if x.strip() else x for x in lines] if by > 0 else [x[-by:] if x.strip() else x for x in lines]


def told(cond, yes, no, n):
    """The lines of an `if` with the arms `yes` and `no`, at the indentation n."""
    p = " " * n
    if not yes and not no:
        raise Cannot
    if not yes:
        cond, yes, no = negated(cond), no, yes
    if no:
        us = units(no, 0, n + 4)
        if len(us) == 1 and re.match(r" *if \(", no[0]):
            inner = deeper(no, -4)
            return [f"{p}if ({cond}) {{", *yes, f"{p}}} else {inner[0].lstrip()}", *inner[1:]]
        return [f"{p}if ({cond}) {{", *yes, f"{p}}} else {{", *no, f"{p}}}"]
    return [f"{p}if ({cond}) {{", *yes, f"{p}}}"]


def folded(lines, n, leaf):
    """The statements `lines` (all at the indentation n or in a block of it) with `leaf(value)`'s lines for each `return`."""
    us, out = units(lines, 0, n), []
    if sum(b - a for a, b in us) != len(lines):
        raise Cannot
    for a, b in us:
        if b == a + 1:
            if m := RETURN.fullmatch(lines[a]):
                if b != len(lines):
                    raise Cannot
                return out + leaf(m[1], n)
            if lines[a].lstrip().startswith(("return", "goto", "break", "continue")):
                raise Cannot
            out.append(lines[a])
            continue
        if not leaves(lines[a:b]):
            out += lines[a:b]
            continue
        arms = branch(lines, a, b)
        if arms is None:
            raise Cannot
        cond, yes, no, rest = arms[0], arms[1], arms[2] or [], deeper(lines[b:])
        if closed(yes, 0, n + 4):
            no = no + rest if not closed(no, 0, n + 4) else no
        elif closed(no, 0, n + 4):
            yes = yes + rest
        else:
            raise Cannot
        return out + told(cond, folded(yes, n + 4, leaf), folded(no, n + 4, leaf), n)
    raise Cannot


def oneexit(func: str, how=1) -> str:
    """The function's text with one `return`; as it is where that can't be."""
    lines = func.split("\n")
    i = next((k for k, x in enumerate(lines) if HEAD.fullmatch(x)), None)
    if i is None or (ty := HEAD.fullmatch(lines[i])[1]) == "void":
        return func
    star = "*" if re.match(r".*?\*[\w:]+\(", lines[i]) else ""
    end = next((k for k in range(i, len(lines)) if lines[k] == "}"), None)
    body = lines[i + 1:end]
    if sum(x.lstrip().startswith("return") for x in body) < 2 or re.search(r"\bresult\b", func):
        return func
    last = RETURN.fullmatch(body[-1])
    if last is None:
        return func
    first = last[1] if SMALL.fullmatch(last[1]) else None
    if how != 2 and first is None or "{" in "".join(x for x in body if RETURN.fullmatch(x)):
        return func
    left = [sum(x.lstrip().startswith("return") for x in body)]

    def leaf(value, n):
        left[0] -= 1
        if how != 2 and value == first and (how == 3 or not left[0]):
            return []
        return [f"{' ' * n}result = {value};"]
    try:
        new = folded(body, 4, leaf)
    except Cannot:
        return func
    sep = "" if star else " "
    made = f"    {ty}{star}{sep or ' '}result;" if how == 2 else f"    {ty}{star} result = {first};"
    return "\n".join([*lines[:i + 1], made, *new, "    return result;", *lines[end:]])
