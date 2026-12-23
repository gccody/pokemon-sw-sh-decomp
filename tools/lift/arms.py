"""The cases of a `switch` in another order.

    mov w0, #2 ; b.hi out ; ... ; br x8       one case's constant is set before the jump: there's no block of its own for it

LLVM gives the phi where the cases meet its values in the order of the source's cases, and the constant that needs no block is the
first one's. The blocks' order in the original doesn't show where that case stood, nor where the `default` did, so `liftgen.ordered`
tries the best spelling with one case after the other moved (`moves`; the option `arms`)."""
from __future__ import annotations

import re

SWITCH = re.compile(r"( *)switch \(.*\) \{")

def arms(lines: list[str], i: int) -> tuple[int, list[tuple[int, int]]]:
    """(the line that ends the `switch` in line i, the lines [from, to) of each of its cases with their labels)."""
    ind = SWITCH.fullmatch(lines[i])[1]
    label = re.compile(rf"{ind}(?:case .*|default):( \{{)?")
    k, inner, out, start, bare = i + 1, False, [], None, False
    while inner or lines[k] != ind + "}":
        if label.fullmatch(lines[k]):
            if not bare:                # the labels of one case stand together
                if start is not None:
                    out.append((start, k))
                start = k
            bare = True
            inner = lines[k].endswith("{")
        elif re.match(rf"{ind}\S", lines[k]):
            inner = False
        else:
            bare = False
        k += 1
    if start is not None:
        out.append((start, k))
    return k, out


LEAVES = re.compile(r" *(?:break;|return\b.*;|goto \w+;|continue;|abort\(\);)")


def leaves(body: list[str]) -> bool:
    """Whether what these lines do never goes on behind them: the last statement leaves, or both arms of an `if` do."""
    if not body or not body[-1].strip().startswith("}"):
        return bool(body and LEAVES.fullmatch(body[-1]))
    ind, ends = re.match(" *", body[-1])[0], len(body) - 1
    other = False
    for k in range(len(body) - 2, -1, -1):
        if re.match(rf"{ind}\S", body[k]):
            if not leaves(body[k + 1:ends]):
                return False
            if re.fullmatch(rf"{ind}(?:case .*|default): \{{|{ind}\{{", body[k]):
                return True
            if body[k] != ind + "} else {" and not re.match(rf"{ind}(?:\}} else )?if \(.*\) \{{", body[k]):
                return False
            other |= body[k] == ind + "} else {"
            ends = k
            if body[k].startswith(ind + "if"):
                return other
    return False


def closed(arm: list[str]) -> list[str]:
    """The case with the `break` that the last one goes without."""
    ind = re.match(" *", arm[0])[0]
    return [*arm[:-1], ind + "    break;", arm[-1]] if arm[-1] == ind + "}" else [*arm, ind + "    break;"]


def switches(lines: list[str]):
    """(its place, its end, the lines of each of its cases) of each `switch` whose cases can stand in any order."""
    for i, x in enumerate(lines):
        if SWITCH.fullmatch(x):
            end, parts = arms(lines, i)
            texts = []
            for k, (a, b) in enumerate(parts):
                if k and not leaves(texts[-1]):         # it falls into this one: they stay together
                    texts[-1] += lines[a:b]
                else:
                    texts.append(lines[a:b])
            if 2 <= len(texts) <= MANY:
                yield parts[0][0], end, texts if leaves(texts[-1]) else [*texts[:-1], closed(texts[-1])]


MANY = 48


def moves(func: str) -> list[tuple[int, int, int]]:
    """(the switch, the case, its new place) of each other order: a case first, last, or one place later."""
    out = []
    for n, (_, _, texts) in enumerate(switches(func.split("\n"))):
        last = len(texts) - 1
        out += [(n, k, to) for k in range(last + 1) for to in dict.fromkeys((0, last, k + 1)) if to != k and to <= last and (to or k > 1)]
    return out


def moved(func: str, how) -> str:
    """The function with the moves `how` made, one after the other."""
    for n, k, to in how:
        lines = func.split("\n")
        at, end, texts = next((x for i, x in enumerate(switches(lines)) if i == n), (0, 0, []))
        if max(k, to) >= len(texts):
            return func
        texts.insert(to, texts.pop(k))
        func = "\n".join([*lines[:at], *(y for t in texts for y in t), *lines[end:]])
    return func
