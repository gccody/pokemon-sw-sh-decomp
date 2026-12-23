"""Tests that lead to one end, written as one condition.

    if (self->field_48 != 5) {                  if (self->field_48 == 5 && self->field_b8 == 0) {
        return false;                               return true;
    }                                           }
    if (self->field_b8 != 0) {                  return false;
        return false;
    }
    return true;

After clang's own work the two have the same graph, but not the same blocks: the source's order of the two ends, and
whether the common one was written once, decide which comes first and which is copied. A pass over a lifted function's
text, like assigned.py's. `{"ors": n}`:

1   tests in a row with the same end joined by `||`
2   and the last of them the other way round, its end behind the function's
3   and what follows them, to the end of the function, in the `if`
4   and the result of the comparison returned, or picked by `?:`
5   not joined: an `||` as one test for each of its operands, and an `&&` as one in the other
6 to 10     not joined: the last two operands of one `&&` or `||` the other way round: the last one in the function, the
    one before it, ...
11  a test that reads nothing joined with the one behind it, which reads memory, and that one first
12  the same for two tests that both read
"""
from __future__ import annotations

import re

WAYS = (1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12)
IF = re.compile(r"^( *)if \((.*)\) \{$")
OPPOSITE = {" == ": " != ", " != ": " == "}


def parts(text: str, op: str) -> list[str]:
    """text cut at each `op` that isn't in parentheses."""
    out, depth, at, i = [], 0, 0, 0
    while i < len(text):
        c = text[i]
        depth += c in "([{"
        depth -= c in ")]}"
        if not depth and text.startswith(op, i):
            out.append(text[at:i])
            i += len(op)
            at = i
            continue
        i += 1
    return [*out, text[at:]]


def bare(text: str) -> str:
    """text without the parentheses around all of it."""
    while text.startswith("(") and text.endswith(")") and len(parts(text[1:-1], ")")) == 1:
        text = text[1:-1]
    return text


def opposite(text: str) -> str:
    """The condition that holds when text doesn't."""
    text = bare(text)
    for op, other in ((" || ", " && "), (" && ", " || ")):
        ps = parts(text, op)
        if len(ps) > 1:
            return other.join(f"({x})" if len(parts(x, op)) > 1 else x for x in map(opposite, ps))
    if len(parts(text, " ? ")) > 1:
        return f"!({text})"
    for op, other in OPPOSITE.items():
        ps = parts(text, op)
        if len(ps) == 2:
            return other.join(ps)
    if any(len(parts(text, f" {op} ")) > 1 for op in ("<", ">", "<=", ">=", "&", "|", "^", "+", "-", "*", "/", "%", "<<", ">>")):
        return f"!({text})"
    if text.startswith("!"):
        return bare(text[1:])
    return "!" + text


def either(text: str) -> str:
    """The text with `a != 0 || !b` for `(a != 0 | ~b) & 1`: with a bool b, clang makes `orn` of it, and tests bit 0."""
    at = 0
    while (m := re.compile(r"\) & 1\b").search(text, at)) is not None:
        at, depth, i = m.end(), 0, m.start()
        while i >= 0:
            depth += (text[i] == ")") - (text[i] == "(")
            if not depth:
                break
            i -= 1
        ps = parts(text[i + 1:m.start()], " | ") if i >= 0 else []
        if len(ps) == 2 and any(re.fullmatch(r"~[\w.>:\-]+(\(.*\))?", x) for x in ps):
            new = " || ".join("!" + x[1:] if x[0] == "~" else x for x in ps)
            j = m.end()
            if text[i - 1:i] == "(" and text[j:j + 1] == ")" or text[j:j + 3] == " ? " and text[:i].endswith(("return ", " = ")):
                text = text[:i] + new + text[j:]
            else:
                text = f"{text[:i]}({new}){text[j:]}"
            at = i
    return text


def any_of(conditions: list[str]) -> str:
    return " || ".join(f"({c})" if len(parts(c, " && ")) > 1 else c for c in conditions)


def end_of(lines: list[str], i: int, pad: str) -> int | None:
    """The line that closes the `if` at i, None where it has an `else`."""
    for k in range(i + 1, len(lines)):
        if lines[k].startswith(pad + "}"):
            return k if lines[k] == pad + "}" else None
    return None


def joined(lines: list[str], i: int) -> tuple[str, list[str], int, int] | None:
    """(condition, body, the line after it, how many) of the `if`s from i on that end the function alike."""
    found, body = [], None
    while i < len(lines) and (m := IF.match(lines[i])):
        k = end_of(lines, i, m[1])
        if k is None or (own := lines[i + 1:k]) != (body or own) or not own or not re.match(r"^ *return\b", own[-1]):
            break
        body = own
        found.append(m[2])
        i = k + 1
    return (any_of(found), body, i, len(found)) if found else None


def apart(lines: list[str]) -> list[str]:
    """The lines with a test for each operand of an `||` or `&&`."""
    out, i = [], 0
    while i < len(lines):
        m = IF.match(lines[i])
        k = end_of(lines, i, m[1]) if m else None
        if k is None:
            out.append(lines[i])
            i += 1
            continue
        pad, c, body = m[1], bare(m[2]), apart(lines[i + 1:k])
        if len(ps := parts(c, " || ")) > 1 and re.match(r"^ *return\b", body[-1]):
            for x in ps:
                out += apart([f"{pad}if ({bare(x)}) {{", *body, f"{pad}}}"])
        elif len(ps := parts(c, " && ")) > 1 and len(parts(c, " || ")) == 1:
            for n in range(len(ps)):
                out.append(f"{pad}{'    ' * n}if ({bare(ps[n])}) {{")
            out += ["    " * (len(ps) - 1) + x if x else x for x in body]
            out += [f"{pad}{'    ' * n}}}" for n in reversed(range(len(ps)))]
        else:
            out += [lines[i], *body, lines[k]]
        i = k + 1
    return out


def turned(line: str) -> str:
    """The line of an `if` with the last two operands of its condition the other way round. clang asks for both when
    reading the second costs nothing, but in the source's order: `cbnz w24, <end> ; ldrb w8, [x19] ; cbz w8, <end>`
    is `*x19 != 0 && w24 == 0` when the code before it has a way of its own to the end."""
    m = IF.match(line)
    if m is None:
        return line
    for op in (" && ", " || "):
        ps = parts(m[2], op)
        if len(ps) < 2:
            continue
        one = re.fullmatch(r"([\w.>-]+)(?: [!=]= nullptr)?", ps[-2].lstrip("!"))
        if one and re.search(rf"\b{re.escape(one[1])}(?:->|\[)|\*{re.escape(one[1])}\b", ps[-1]):
            return line             # what the first one allows
        return f"{m[1]}if ({op.join([*ps[:-2], ps[-1], ps[-2]])}) {{"
    return line


READS = re.compile(r"->|\[|\(|(?<![\w)] )\*")
CALL = re.compile(r"\w\(")
VALUE = re.compile(r"^ *[\w:]+(?: [\w:]+)*[*&]* [a-z]\w* = [^;]*;$")


def read_first(lines: list[str], both=False) -> list[str]:
    """The lines with each test that reads nothing behind the one after it, which reads memory, in one condition.

        cmp w1, #0x1e ; b.hi <end> ; ldrb w9, [x8, #8] ; cbz w9, <end>          if (self->field_8 != 0 && a1 <= 0x1e)

    A source that reads the byte only after the first test gives each of the two its own way to the end (a `mov w0, wzr ;
    ret` each). Here clang made one condition of them, which it can when the second test reads nothing: it's the first one
    of the code. It takes them apart again later, puts that one first, and the read moves down to its only use."""
    def pair(a, b):
        return (both or not READS.search(a)) and READS.search(b) and not CALL.search(b)

    def behind(j):
        """The next `if` from j on, with only variables that are read from memory before it."""
        while j < len(lines) and VALUE.match(lines[j]) and not CALL.search(lines[j]):
            j += 1
        return j

    i = 0
    while i < len(lines):
        m = IF.match(lines[i])
        k = end_of(lines, i, m[1]) if m else None
        i += 1
        if k is None:
            continue
        j = behind(k + 1)
        n = IF.match(lines[j]) if j < len(lines) else None
        if n and n[1] == m[1] and (e := end_of(lines, j, n[1])) and lines[i:k] == lines[j + 1:e] and re.match(r"^ *return\b", lines[k - 1]) \
                and pair(m[2], n[2]):
            lines = [*lines[:i - 1], *lines[k + 1:j], f"{m[1]}if ({any_of([n[2], m[2]])}) {{", *lines[j + 1:]]
            continue
        j = behind(i)
        n = IF.match(lines[j])
        e = end_of(lines, j, n[1]) if n and n[1] == m[1] + "    " else None
        if e is None or e >= k or not pair(m[2], n[2]):
            continue
        rest = [x[4:] for x in lines[e + 1:k]]
        if lines[k + 1:k + 1 + len(rest)] == rest if rest else lines[k + 1:] == ["}"]:
            joint = " && ".join(f"({c})" if len(parts(c, " || ")) > 1 else c for c in (n[2], m[2]))
            lines = [*lines[:i - 1], *(x[4:] for x in lines[i:j]), f"{m[1]}if ({joint}) {{", *(x[4:] for x in lines[j + 1:e]), *lines[k:]]
    return lines


def with_joined(text: str, way: int) -> str:
    """The function's text with the tests that lead to one end joined, and spelled as `way` says."""
    lines = text.rstrip("\n").split("\n")
    if way == 5:
        return "\n".join(apart(lines)) + "\n"
    if way in (11, 12):
        return "\n".join(read_first(lines, way == 12)) + "\n"
    if way > 5:
        at = [i for i, line in enumerate(lines) if turned(line) != line]
        if len(at) >= way - 5:
            lines[at[5 - way]] = turned(lines[at[5 - way]])
        return "\n".join(lines) + "\n"
    i = 0
    while i < len(lines):
        got = joined(lines, i)
        if got is None:
            i += 1
            continue
        c, body, k, n = got
        pad = IF.match(lines[i])[1]
        last = next((q for q in range(k, len(lines)) if len(lines[q]) - len(lines[q].lstrip()) < len(pad)), len(lines))
        rest = lines[k:last]        # to the end of the block
        ends = rest and re.match(rf"^{pad}return\b", rest[-1])
        whole = lines[last:] == ["}"]
        if way in (2, 4) and len(rest) == 1 and ends and len(body) == 1:
            this, other = body[0].strip(), rest[0].strip()
            if way == 2:
                new = [f"{pad}if ({opposite(c)}) {{", f"{pad}    {other}", f"{pad}}}", f"{pad}{this}"]
            elif {this, other} == {"return true;", "return false;"}:
                new = [f"{pad}return {c if this == 'return true;' else opposite(c)};"]
            else:
                new = [f"{pad}return {opposite(c)} ? {other[7:-1]} : {this[7:-1]};"]
            return "\n".join([*lines[:i], *new, *lines[last:]]) + "\n"
        if way == 3 and whole and rest and (ends or body[-1].strip() == "return;"):
            tail = body if body != [f"{pad}    return;"] else []
            return "\n".join([*lines[:i], f"{pad}if ({opposite(c)}) {{", *(f"    {x}" if x else x for x in rest), f"{pad}}}",
                              *(x[4:] for x in tail), *lines[last:]]) + "\n"
        if n > 1:
            lines[i:k] = [f"{pad}if ({c}) {{", *body, f"{pad}}}"]
        i += 1
    return "\n".join(lines) + "\n"
