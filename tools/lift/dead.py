"""Statements that nothing reaches.

    for (;;) {                      no break
        ...
    }
    goto label4;                    label4 is in the loop, after an object's declaration

A block that only ends a path (an abort that several tests share) is written where the first of them needs it; what the
others leave behind may stand after a loop that is only left from within. Clang doesn't take such a jump past an
initialiser, reached or not. A pass over the text of a lifted function with labels."""
from __future__ import annotations

import re

from .owned import Node, lines_of, parse, text

DECL = re.compile(r"(?!return\b|goto |delete |else\b|case )(const )?[\w:]+(<.*>)?[*&]* \w+(;| = .*;|\(.*\);|\{.*\};)$")
LABEL = re.compile(r"(\w+):;?$|(case .+|default):( \{)?$")


def breaks(items: list) -> bool:
    """Whether a `break` in the statements leaves the loop around them."""
    for x in items:
        if isinstance(x, str):
            if x == "break;":
                return True
        elif not re.match(r"(for|while|do|switch)\b", x.arms[0][0]) and any(breaks(k) for _, k in x.arms):
            return True
    return False


def leaves(x) -> bool:
    """Whether nothing goes on after x."""
    if isinstance(x, str):
        return re.match(r"(return\b|goto |break;|continue;)", x) is not None
    head = x.arms[0][0]
    return head == "for (;;) {" and not breaks(x.arms[0][1])


def labelled(x) -> bool:
    return any(LABEL.match(s.strip()) for s in ([x] if isinstance(x, str) else text([x]).split("\n")))


def reached(items: list) -> list:
    out, on = [], True
    for x in items:
        on = on or labelled(x)
        if not on:
            continue
        if isinstance(x, Node):
            x = Node([(h, reached(k)) for h, k in x.arms], x.end)
        out.append(x)
        on = not leaves(x)
    return out


def scoped(items: list, label: str) -> bool | None:
    """Whether the label is after a declaration in its block or in one around it (None: it isn't here)."""
    declared = False
    for x in items:
        if isinstance(x, str):
            if x.rstrip(":;") == label and x[len(label) : len(label) + 1] == ":":
                return declared
            declared = declared or DECL.match(x) is not None
            continue
        for _, k in x.arms:
            inner = scoped(k, label)
            if inner is not None:
                return inner or declared
    return None


def gotos(x) -> set[str]:
    return set(re.findall(r"\bgoto (\w+);", x if isinstance(x, str) else "\n".join(text([x]).split("\n"))))


def entered(items: list) -> list:
    """The statements after a block that jump back into it, past a declaration, moved to its end: the object is alive
    in them. The block is a scope of its own, or an arm of an `if` whose other arms leave."""
    out = list(items)
    i = 0
    while i < len(out):
        x = out[i]
        if isinstance(x, Node) and re.match(r"(\{|if\b)", x.arms[0][0]):
            for n, (h, k) in enumerate(x.arms):
                last = max((j for j in range(i + 1, len(out)) for g in gotos(out[j]) if scoped(k, g)), default=None)
                if last is None:
                    continue
                others = [y for m, (_, y) in enumerate(x.arms) if m != n]
                if h != "{" and not (x.arms[-1][0].endswith("else {") and all(ends(y) for y in others)):
                    # without an `else` the other way comes here as well: only when nothing is left of it
                    continue
                k = [*k, *out[i + 1 : last + 1]]
                x = out[i] = Node([(g, k if m == n else y) for m, (g, y) in enumerate(x.arms)], x.end)
                del out[i + 1 : last + 1]
                break
        if isinstance(x, Node):
            out[i] = Node([(h, entered(k)) for h, k in x.arms], x.end)
        i += 1
    return out


def ends(items: list) -> bool:
    """Whether the end of the statements is out of reach."""
    if not items:
        return False
    x = items[-1]
    if isinstance(x, Node) and x.arms[0][0].startswith("if") and x.arms[-1][0].endswith("else {"):
        return all(ends(k) for _, k in x.arms)
    return leaves(x)


def without_dead(func: str) -> str:
    """The function without them, and with the scopes that are jumped back into extended (`entered`)."""
    if "goto " not in func:
        return func
    lines = func.split("\n")
    start = next((i + 1 for i, x in enumerate(lines) if x.endswith("{") and not x.startswith(" ")), None)
    if start is None:
        return func
    try:
        items, end = parse(lines, start)
    except ValueError:
        return func
    if lines_of(items) != lines[start:end]:
        return func
    return "\n".join([*lines[:start], *lines_of(entered(reached(items))), *lines[end:]])
