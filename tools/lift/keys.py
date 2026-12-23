"""Keys of the game's data documents made of a literal for one call.

    node.Unk_11063e0("message").Unk_1106cd0(0)

builds the key (the literal's hash, the literal and its length: `Unk_112dd40`,
src/unsorted/Unk_112dd40.h) on the stack, passes its address, and gets a node that only the next call
takes. As separate statements, clang gives the objects other places on the stack than in the one
expression. `keyed` rewrites the function's text: the three stores become the key where it's passed,
and a node with one use goes where it's used."""
import re

from .labels import fnv

KEY, HEADER = "Unk_112dd40", '"unsorted/Unk_112dd40.h"'
PASSED = re.compile(rf"\*reinterpret_cast<{KEY}\*>\(&(l\d+)\)")
NODE = re.compile(r" *(?:Unk_1106320_Node|Unk_\w+_Local\w+) (l\d+) = (.+\));")
LITERAL = re.compile(r'\(?("[ !#-\[\]-~]*")\)?')      # nothing escaped


def stores(lines, i, name):
    """The lines before i that set the key called name, by the member, and the literal, or None."""
    got = {}
    for j in range(i - 1, max(i - 10, -1), -1):
        m = re.fullmatch(rf" *{name}\.field_(0|8|10) = (.*);", lines[j])
        if m and m[1] not in got:
            got[m[1]] = j, m[2]
        elif re.search(rf"\b{name}\b", lines[j]) or lines[j].endswith("}") or lines[j].endswith("{") and lines[j].strip() != "{":
            break
    text = LITERAL.fullmatch(got["8"][1]) if len(got) == 3 else None
    if text is None or not all(re.fullmatch(r"0x[0-9a-f]+|[0-9]+", got[k][1]) for k in ("0", "10")) or int(got["0"][1], 0) != fnv(text[1][1:-1].encode()) \
            or int(got["10"][1], 0) != len(text[1]) - 2:
        return None
    return {j for j, _ in got.values()}, text[1]


def placed(line, name, value) -> str | None:
    """The statement `line`, which only runs once, with the value of `name` where that is used, or None."""
    if re.match(r" *(while|for|do|case|\})", line):
        return None
    if m := re.search(rf"\(&{name}\)->", line):
        return line[:m.start()] + value + "." + line[m.end():]
    m = re.search(rf"(?<![&\w]){name}\b", line)
    return line[:m.start()] + value + line[m.end():] if m else None


def keyed(func: str, chain=False) -> tuple[str, bool]:
    """(the function's text with its keys made where they're passed, whether there were any). With `chain`, a node
    that only the next statement takes is part of that one, too, when it wasn't got by a key."""
    lines, names = func.split("\n"), set()
    i = 0
    while i < len(lines):
        m = PASSED.search(lines[i])
        found = stores(lines, i, m[1]) if m else None
        if found is None:
            i += 1
            continue
        lines[i] = lines[i][:m.start()] + f"{KEY}({found[1]})" + lines[i][m.end():]
        names.add(m[1])
        lines = [x for j, x in enumerate(lines) if j not in found[0]]
        i -= len(found[0]) - 1
    if not names:
        return func, False
    for name in names:          # an object that nothing uses any more
        rest = [j for j, x in enumerate(lines) if re.search(rf"\b{name}\b", x)]
        if len(rest) == 1 and re.fullmatch(rf" *\w+ {name};", lines[rest[0]]):
            del lines[rest[0]]
    i = 0
    while i < len(lines) - 1:
        m = NODE.fullmatch(lines[i])
        m = m if m and (chain or f'{KEY}("' in m[2]) else None
        text = placed(lines[i + 1], m[1], m[2]) if m and sum(len(re.findall(rf"\b{m[1]}\b", x)) for x in lines) == 2 else None
        if text is None:
            i += 1
            continue
        lines[i + 1] = text
        del lines[i]
        i = max(i - 1, 0)
    return "\n".join(lines), True
