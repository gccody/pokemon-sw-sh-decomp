"""Counts of what holds: one variable that each test adds to.

    u32 v0 = self->field_0;                                             u32 n = 0;
    u32 v1 = self->field_4 == 0 ? v0 != 0 : v0 != 0 ? 2 : 1;            if (self->field_0 != 0) {
    u32 v2 = self->field_8 != 0 ? v1 + 1 : v1;                              ++n;
    u32 v3 = self->field_c != 0 ? v2 + 1 : v2;                          }
                                                                        if (self->field_4 != 0) {
                                                                            ++n;
                                                                        }
                                                                        ...

The same for `if (c) { v2 = v1; } else { f(); v2 = v1 + 1; }`. Most of them are the rounds of a loop, which `unrolled` finds then: clang
turns the additions into selects only once the loop is gone. `tallied` is a pass over a lifted function's text (`{"tallied": True}` or `"sums"`)."""
from __future__ import annotations

import re

from .conditions import bare, opposite, parts

MAKES = re.compile(r"( *)([us]32|[us]64|bool|[us]8|[us]16) ([vr]\d+) = (.*);")
NAME = r"\b%s\b"


def arms(text: str) -> tuple[str, str, str] | None:
    """(condition, value, other value) of `c ? a : b`."""
    ps = parts(bare(text), " ? ")
    if len(ps) < 2:
        return None
    rest = bare(text)[len(ps[0]) + 3:]
    qs = parts(rest, " : ")
    if len(qs) < 2:
        return None
    if len(parts(qs[0], " ? ")) > 1:
        return None
    return ps[0], qs[0], rest[len(qs[0]) + 3:]


def step(text: str) -> tuple[str, str] | None:
    """(what's counted, the variable) of `c ? v1 + 1 : v1`."""
    if (r := arms(text)) is None:
        return None
    c, a, b = r
    if a == f"{b} + 1" and re.fullmatch(r"v\d+", b):
        return c, b
    if b == f"{a} + 1" and re.fullmatch(r"v\d+", a):
        return opposite(c), a
    return None


def inlined(lines: list[str], k: int, texts: list[str]) -> list[str]:
    """`texts` with the variable that the line in front of k makes for them alone written out, and that line gone. A call goes first."""
    m = MAKES.fullmatch(lines[k - 1]) if k else None
    if m and sum(len(re.findall(NAME % m[3], ln)) for ln in lines) == 1 + sum(len(re.findall(NAME % m[3], x)) for x in lines[k:k + 1]):
        out = [re.sub(NAME % m[3], lambda _: m[4], x) for x in texts]
        if "(" in m[4] and len(texts) > 1:
            out = sorted(out, key=lambda x: x in texts)
            if sum(x in texts for x in out) != len(out) - 1:
                return texts
        if out != texts:
            lines[k - 1] = None
            return out
    return texts


def ends(lines: list[str], k: int, pad: str) -> tuple[int, int] | None:
    """(the `} else {`, the `}`) of the `if` at k."""
    found = [j for j in range(k + 1, len(lines)) if lines[j].startswith(pad + "}")][:2]
    return tuple(found) if len(found) == 2 and lines[found[0]] == pad + "} else {" and lines[found[1]] == pad + "}" else None


def tallied(func: str, sums=True) -> str:
    """The function with a count for each chain of such variables, two steps or more. "sums": `n += self->field_0 != 0;`, which starts
    the other way round."""
    out = chains(func.split("\n"))
    if out is None:
        return func
    text = "\n".join(out)
    return text if sums != "sums" else re.sub(r"( *)if \((.*)\) \{\n\1    \+\+(v\d+);\n\1\}", lambda m: f"{m[1]}{m[3]} += {m[2]};", text)


def chains(lines: list[str]) -> list[str] | None:
    steps: dict[str, int] = {}          # the count -> its steps
    k = 0
    while k < len(lines):
        ln = lines[k]
        if (m := MAKES.fullmatch(ln)) and (s := step(m[4])) and last(lines, k, s[1]):
            pad, ty, new, _ = m.groups()
            start(lines, k, s[1], ty)
            k = lines.index(ln)
            lines[k:k + 1] = [f"{pad}if ({s[0]}) {{", f"{pad}    ++{s[1]};", f"{pad}}}"]
            rename(lines, k, new, s[1])
            steps[s[1]] = steps.get(s[1], 0) + 1
            k += 3
            continue
        if (m := re.fullmatch(r"( *)([us]32|[us]64) (v\d+);", ln)) and (r := conditional(lines, k, *m.groups())):
            old, a, b, new = r
            if last(lines, b - 1, old):
                n = len(lines)
                start(lines, k, old, m[2])
                a, b, k = a + len(lines) - n, b + len(lines) - n, k + len(lines) - n
                lines[a:b] = new
                del lines[k]
                rename(lines, k, m[3], old)
                steps[old] = steps.get(old, 0) + 1
                k = a - 1 + len(new)
                continue
        # the last one, in an expression
        for v in steps:
            if (x := next((x for x in expressions(ln) if (s := step(x)) and s[1] == v), None)) and last(lines, k, v) and len(re.findall(NAME % v, ln)) == 2:
                pad = re.match(" *", ln)[0]
                lines[k:k + 1] = [f"{pad}if ({step(x)[0]}) {{", f"{pad}    ++{v};", f"{pad}}}", ln.replace(f"({x})", v, 1) if f"({x})" in ln else ln.replace(x, v, 1)]
                steps[v] += 1
                k += 3
                break
        k += 1
    return [ln for ln in lines if ln is not None] if any(n > 1 for n in steps.values()) else None


def expressions(line: str) -> list[str]:
    """The conditional expressions in a statement: in brackets, an argument, or what's returned."""
    out = []
    if m := re.fullmatch(r" *(?:return|[\w>.\-]+ =) (.*);", line):
        out.append(m[1])
    stack, at = [], []
    for i, c in enumerate(line):
        if c == "(":
            stack.append(i)
            at.append(i + 1)
        elif c in "," and at:
            out.append(line[at[-1]:i].strip())
            at[-1] = i + 1
        elif c == ")" and stack:
            stack.pop()
            out.append(line[at.pop():i].strip())
    return [x for x in out if " ? " in x]


def last(lines: list[str], k: int, name: str) -> bool:
    """Whether nothing behind line k reads the variable."""
    return not any(re.search(NAME % name, ln) for ln in lines[k + 1:] if ln)


def rename(lines: list[str], k: int, old: str, new: str) -> None:
    for j in range(k, len(lines)):
        if lines[j]:
            lines[j] = re.sub(NAME % old, new, lines[j])


def start(lines: list[str], k: int, name: str, ty: str) -> None:
    """Makes the variable, which something above line k gives its first value, a count that starts at 0 (or as it was)."""
    for j in range(k - 1, -1, -1):
        if lines[j] is None:
            continue
        if (m := MAKES.fullmatch(lines[j])) and m[3] == name:
            pad, value = m[1], m[4]
            tests = None
            if (r := arms(value)) and r[2] in (f"{r[1]} ? 2 : 1", f"{r[1]} ? 1 + 1 : 1"):
                tests = [r[1], opposite(r[0])]
                at = [re.findall(r"field_([0-9a-f]+)", x) if "(" not in x else [] for x in inlined(lines[:], j, tests)]
                tests = tests[::-1] if all(at) and int(at[0][-1], 16) > int(at[1][-1], 16) else tests
            elif re.search(r" (?:[=!<>]=|[<>]) [\w.\-]+$", value) and len(parts(value, " ? ")) < 2 and "(" not in value:
                tests = [value]
            if tests is None:
                lines[j] = f"{pad}{ty} {name} = {value};"
                return
            tests = inlined(lines, j, tests)
            lines[j:j + 1] = [f"{pad}{ty} {name} = 0;", *(x for t in tests for x in (f"{pad}if ({t}) {{", f"{pad}    ++{name};", f"{pad}}}"))]
            for i, x in enumerate(lines[:]):
                if x is None:
                    del lines[i]
                    break
            return
        if (m := re.fullmatch(rf"( *)\w+ {name};", lines[j])):
            i = next((i for i in range(j + 1, k) if lines[i].startswith(m[1] + "if (")), None)
            e = ends(lines, i, m[1]) if i is not None else None
            if e and e[1] < k:
                a, b = lines[i + 1:e[0]], lines[e[0] + 1:e[1]]
                for x, y, c in ((a, b, "not"), (b, a, "")):
                    if x == [f"{m[1]}    {name} = false;"] and y[-1] == f"{m[1]}    {name} = true;" and not any(re.search(NAME % name, t) for t in y[:-1]):
                        test = lines[i][len(m[1]) + 4:-3]
                        lines[i:e[1] + 1] = [f"{m[1]}if ({opposite(test) if c else test}) {{", *y[:-1], f"{m[1]}    ++{name};", f"{m[1]}}}"]
                        lines[j] = f"{m[1]}{ty} {name} = 0;"
                        closer(lines, i)
                        return
            lines[j] = f"{m[1]}{ty} {name};"
            return


def closer(lines: list[str], i: int) -> None:
    """Moves what the `if` at i tests to the line in front of it, past declarations."""
    j = i - 1
    while j > 0 and (lines[j] is None or re.fullmatch(r" *(?:[\w:<>*& ]+ [pvl]\d+(?:\[\w+\])?|\w+ v\d+ = 0);", lines[j])):
        j -= 1
    if j < i - 1 and (m := MAKES.fullmatch(lines[j])) and re.search(NAME % m[3], lines[i]):
        lines.insert(i - 1, lines.pop(j))


def conditional(lines: list[str], k: int, pad: str, ty: str, name: str):
    """(the old variable, first line, line behind, new lines) of `if (c) { v2 = v1; } else { ...; v2 = v1 + 1; }`."""
    i = k + 1
    while i < len(lines) and lines[i] and re.fullmatch(rf"{pad}[\w:<>*& ]+ [pvl]\d+;", lines[i]):
        i += 1
    if i >= len(lines) or not lines[i] or not re.fullmatch(rf"{pad}if \(.*\) \{{", lines[i]) or (e := ends(lines, i, pad)) is None:
        return None
    a, b = lines[i + 1:e[0]], lines[e[0] + 1:e[1]]
    test = lines[i][len(pad) + 4:-3]
    for x, y, c in ((a, b, opposite(test)), (b, a, test)):
        m = re.fullmatch(rf" *{name} = (v\d+);", x[-1]) if len(x) == 1 else None
        if m and y and y[-1].strip() == f"{name} = {m[1]} + 1;" and not any(re.search(NAME % name, t) for t in y[:-1]):
            return m[1], i, e[1] + 1, [f"{pad}if ({c}) {{", *y[:-1], f"{pad}    ++{m[1]};", f"{pad}}}"]
    return None
