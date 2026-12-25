"""Values that are worked out after the first half of a condition.

    ldrb w8, [x19, #0x183] ; tbnz w8, #3, out ; ldrb w8, [x19, #0x5c0] ; ... ; cmp w8, #2 ; b.lo out ; mul w8, w8, w2

tests a flag, works a value out and tests that. The lifter writes the value in front of `if (flag && value >= 2)`, where clang
works it out before both tests. `inside` nests the second test, with the value between the two:

    if (flag) {
        u32 value = ...;
        if (value >= 2) {

What's behind `else` is then written once in front, where it sets a variable to another one, or in both places."""
from __future__ import annotations

import re

DECLARED = re.compile(r"( *)(?:const )?[\w:]+(?:<[^;=()]*>)?[*& ]+(\w+) = .*;")
MOVED = re.compile(r" *\w+ = \w+;")


def halves(cond: str) -> list[str]:
    """The operands of the `&&`s of a condition, or the condition alone where it has a `||` beside them."""
    out, depth, start = [], 0, 0
    for i, c in enumerate(cond):
        depth += (c in "([{") - (c in ")]}")
        if depth == 0 and cond.startswith("||", i):
            return [cond]
        if depth == 0 and cond.startswith("&&", i):
            out.append(cond[start:i].strip())
            start = i + 2
    return [*out, cond[start:].strip()]


def block(lines: list[str], at: int, ind: str) -> int:
    """The line that ends the block whose first line is `at`."""
    while at < len(lines) and not lines[at].startswith(ind + "}"):
        at += 1
    return at


def inside(text: str) -> str:
    """`text` with the values that only the later half of a condition needs behind the first half of it."""
    start = text.rfind("\n// 0x71") + 1
    lines = text[start:].split("\n")
    for i in range(len(lines) - 1, 0, -1):
        m = re.fullmatch(r"( +)if \((.*)\) \{", lines[i])
        if m is None or len(parts := halves(m[2])) < 2:
            continue
        ind = m[1]
        top = i
        while (d := DECLARED.fullmatch(lines[top - 1])) is not None and d[1] == ind:
            top -= 1
        end = block(lines, i + 1, ind)
        other = []
        last = end
        if lines[end] == ind + "} else {":
            last = block(lines, end + 1, ind)
            other = lines[end + 1:last]
        if lines[last] != ind + "}" or len(other) > 3 or any(re.match(r" *(label\w*|case .*|default):", x) for x in lines[i:last]):
            continue
        for n in range(len(parts) - 1, 0, -1):
            moved: list[int] = []
            for k in range(i - 1, top - 1, -1):
                name = rf"\b{DECLARED.fullmatch(lines[k])[2]}\b"
                stay = [*(lines[j] for j in range(k + 1, i) if j not in moved), *parts[:n], *other, *lines[last:]]
                if any(re.search(name, x) for x in stay) or not re.search(name, "\n".join([*parts[n:], *lines[i:end]])):
                    continue
                moved.insert(0, k)
            if moved:
                break
        else:
            continue
        body = [f"{ind}    if ({' && '.join(parts[n:])}) {{", *("    " + x if x else x for x in lines[i + 1:end])]
        front = other if len(other) == 1 and MOVED.fullmatch(other[0]) else []
        if other and not front:
            body += [ind + "    } else {", *("    " + x if x else x for x in other)]
        tail = [ind + "} else {", *other] if other and not front else []
        lines[top:last] = [*(lines[k] for k in range(top, i) if k not in moved), *(x[4:] for x in front),
                           f"{ind}if ({' && '.join(parts[:n])}) {{", *("    " + lines[k] for k in moved), *body, ind + "    }", *tail]
    return text[:start] + "\n".join(lines)
