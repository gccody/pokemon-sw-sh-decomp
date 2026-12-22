"""The order in which a constructor that was inlined gives its members their values.

clang leaves little of it in the code: it moves the stores, joins them in pairs and writes zeros with whichever
register is free. The members' own order is what a constructor's initialisers follow, but a parent class whose vptrs
were dead, a member that's a class of its own or an assignment in the constructor's body comes earlier or later.
The same goes for locals that get their values in a row, a struct's members among them.
`arrange` looks for that order from the spelling that built.py wrote: it moves one statement at a time, those first
that write what the code has elsewhere, and keeps what brings the code closer to the original."""
from __future__ import annotations

import re

HEAD = re.compile(r"^(?:inline )?(?:\w+::)*(\w+)::\1\([^\n]*\{\n(.*?)^\}\n", re.M | re.S)
LEVEL = "    "
VALUE = r"(?:-?[\dx.a-fA-F]+[uUlLf]*|nullptr|\"[^\"\n]*\"|[a-km-z]\w*)"
PLACE = r"(?:l\d+(?:\.\w+|\[\w+\])*|\*reinterpret_cast<\w+\*+>\(reinterpret_cast<u8\*>\(&l\d+\) \+ \w+\))"
DECLARED = r"(?!return\b)[\w:]+(?:<[^\n;()]*>)?\*? l\d+(?:\[\w+\])*"
# statements in a row that give locals their first values
RUN = re.compile(rf"(?:^ +(?:{PLACE} = {VALUE}|memset\(&?l\d+[\w.]*, 0, \w+(?:\(\w+\))?\)|{DECLARED});\n){{2,}}", re.M)


def statements(body: str) -> list[str]:
    """The statements of a constructor's body, each with its lines."""
    out = []
    for line in body.splitlines(keepends=True):
        if out and (line.startswith((LEVEL + " ", LEVEL + "}")) or not line.strip()):
            out[-1] += line
        else:
            out.append(line)
    return out


def written(s: str) -> list[int]:
    """The offsets of the members that a statement gives a value."""
    m = re.match(r" *(?:new \(|memset\(|\*?reinterpret_cast<\w+\*>\()?(?:reinterpret_cast<[\w:]+\*>\(|&)*field_([0-9a-f]+)\b(?!->)", s)
    if m:
        return [int(m[1], 16)]
    m = re.match(r"[^=\n]*\(this\)\)?\)? \+ (0x[0-9a-f]+)\)", s)
    return [int(m[1], 16)] if m else []


def stored(words) -> list[set[int]]:
    """For each instruction, the offsets that it stores to."""
    out = []
    for w in words:
        at: set[int] = set()
        if w & 0x3B400000 == 0x29000000:        # stp
            n = (8 if w >> 31 else 4) if not w >> 26 & 1 else 4 << (w >> 30)
            k = (w >> 15 & 0x7F) * n
            at = {k, k + n}
        elif w & 0x3FC00000 == 0x39000000:      # str
            at = {(w >> 10 & 0xFFF) << (w >> 30)}
        elif w & 0x3FE00C00 == 0x38000000:      # stur
            at = {w >> 12 & 0x1FF}
        out.append(at)
    return out


def hoisted(text: str) -> str:
    """The text with the locals declared before a run of their values, not among them."""
    def order(m):
        return "".join(sorted(m[0].splitlines(keepends=True), key=lambda s: not re.fullmatch(rf" +{DECLARED};\n", s)))
    return RUN.sub(order, text)


def runs(text: str) -> list[tuple[int, int, list[str]]]:
    """(start, end, statements) of what gives locals their values, a few statements in a row."""
    out = []
    for m in RUN.finditer(text):
        ss = [s for s in m[0].splitlines(keepends=True) if not re.fullmatch(rf" +{DECLARED};\n", s)]
        if 2 <= len(ss) <= 12:
            out.append((m.end() - sum(map(len, ss)), m.end(), ss))
    return out


def moved(ss: list[str], i: int, j: int, n: int = 1) -> list[str]:
    """The statements with the n from i on where the one at j was."""
    out = [*ss[:i], *ss[i + n:]]
    out[j:j] = ss[i:i + n]
    return out


def together(ss: list[str], moves) -> list[str]:
    """The statements after several moves (i, j) of different ones."""
    key = {k: float(k) for k in range(len(ss))}
    for n, (i, j) in enumerate(moves):
        key[i] = j + (0.5 if j > i else -0.5) + n / 100
    return [ss[k] for k in sorted(key, key=key.get)]


def arrange(text: str, code: bytes, target, codes, budget: int):
    """(score, text) of the best order of the statements in the text's constructors and of its locals' values, by
    `budget` spellings.
    `target`: the original (search.Target), `codes`: compiles texts. The text's own code is `code`."""
    text = hoisted(text)
    best, seen, n = (target.score(code), text), {text}, 1
    while budget > 0:
        near = sorted(target.near(code))
        spots = set().union(*(at for k, at in enumerate(stored(target.words)) if k in near), set())
        cands = [(*r, i, j) for r in (runs(best[1]) if spots else ()) for i in range(len(r[2]) - n + 1)
                 for j in range(len(r[2]) - n + 1) if j != i and (n > 1 or j != i - 1)]
        for m in HEAD.finditer(best[1]):
            ss = statements(m[2])
            late = [i for i, s in enumerate(ss) if any(o - 8 < a <= o + 0x40 if "memset" in s else a == o for o in written(s) for a in spots)]
            for i in late:
                cands += [(m.start(2), m.end(2), ss, i, j) for j in range(len(ss) - n + 1) if j != i and (n > 1 or j != i - 1)]
        texts, tried = [], []
        for c in sorted(cands, key=lambda c: abs(c[3] - c[4])):
            t = best[1][:c[0]] + "".join(moved(*c[2:], n)) + best[1][c[1]:]
            if t not in seen and len(texts) < budget:
                seen.add(t)
                texts.append(t)
                tried.append(c)
        budget -= len(texts)
        found = []
        for t, c, cd in zip(texts, tried, codes(texts) if texts else []):
            if cd is not None and (k := target.score(cd)) > best[0]:
                found.append((k, t, c, cd))
        if not found:
            n += 1          # two or three members together
            if n > 3:
                break
            continue
        found.sort(key=lambda x: -x[0])
        took, more = [found[0][2]], []
        for _, _, c, _ in found[1:] if n == 1 else []:
            if c[0] == took[0][0] and c[3] not in [x[3] for x in took] and len(took) < 8:
                took.append(c)
                t = best[1][:c[0]] + "".join(together(c[2], [x[3:] for x in took])) + best[1][c[1]:]
                if t not in seen:
                    seen.add(t)
                    more.append(t)
        found += [(k, t, None, cd) for t, cd in zip(more, codes(more) if more else []) if cd is not None and (k := target.score(cd)) > best[0]]
        k, t, _, code = max(found, key=lambda x: x[0])
        best, n = (k, t), 1
        if k == 1.0:
            break
    return best
