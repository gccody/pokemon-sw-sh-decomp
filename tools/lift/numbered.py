"""A switch's cases in the order of their numbers, `default` last.

The lifter writes them as the blocks lie. clang lays blocks out by how control reaches them, while the places of temporaries on
the stack, and of the blocks that nothing prefers, follow the source, whose cases mostly stand in the order of their numbers."""
from __future__ import annotations

import re

from .outcomes import LABEL, closing, leaves


def numbered(func: str) -> str:
    """The function with each switch in that order, where no case goes on into the next."""
    lines = func.split("\n")
    for i in reversed([i for i, x in enumerate(lines) if re.fullmatch(r" *switch \(.*\) \{", x)]):
        n = len(lines[i]) - len(lines[i].lstrip())
        end = closing(lines, i)
        groups, k = [], i + 1
        while k < end and (m := LABEL.fullmatch(lines[k])) and len(m[1]) == n:
            a, values = k, []
            while k < end and (m := LABEL.fullmatch(lines[k])) and len(m[1]) == n:
                values.append(float("inf") if m[2] is None else int(m[2], 0))
                k += 1
                if m[3]:
                    break
            b = k
            while k < end and not ((m := LABEL.fullmatch(lines[k])) and len(m[1]) == n):
                k += 1
            groups.append((min(values) if float("inf") not in values else float("inf"), lines[a:k], lines[b:k]))
        if k != end or any(not leaves(body) for _, _, body in groups[:-1]):
            continue
        new = sorted(groups, key=lambda g: g[0])
        if new[-1] is not groups[-1] and not leaves(groups[-1][2]):
            at, text, body = groups[-1]
            new[new.index(groups[-1])] = (at, [*text, " " * (n + 4) + "break;"], body)
        lines[i + 1:end] = [x for _, text, _ in new for x in text]
    return "\n".join(lines)
