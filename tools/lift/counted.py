"""Loops that count, written as `for (T i = 0; i < n; ++i)`.

    u32 v0 = 0;                                         for (u8 v0 = 0; v0 < n; ++v0) {
    for (;;) {                                              ...
        ...                                             }
        u32 v1 = v0 + 1;
        if (static_cast<u8>(v1) >= n) {
            break;
        }
        v0 = v1;
    }

clang tests a loop at its end, counts in 32 bits what is narrower, and turns `<` into `!=`, so the lifted code says a
step, a cast and a test that the source didn't have, in places where they get registers of their own. This gives the
variable the type its test is made in, puts the step last and the test in front. The `if` around such a loop that
tests what the loop's own test says of the first value is that test, copied. Where the way out at the end returns, and one
`break` goes on with the rest of the function, the rest belongs where the `break` is. A pass over a lifted function's text
(`{"counted": True}`, or the type to give every such variable), like fors.py's.
"""
from __future__ import annotations

import re

from .conditions import opposite, parts

HEAD = re.compile(r"^( *)(do|for \(;;\)|while \((.*)\)) \{$")
STEP = re.compile(r"^( *)(?:(\S.*?)([ *]))?([pv]\d+) = ([pv]\d+) ([+-]) (0x[0-9a-f]+|\d+);$")
INIT = re.compile(r"^( *)(\S.*?)([ *])([pv]\d+) = (.+);$")
CAST = r"static_cast<(u8|u16|u32|s32|u64)>\(({})\)"
WIDTH = {"u8": 1, "u16": 2, "u32": 4, "s32": 4, "u64": 8, "s64": 8}


def pad(x: str) -> int:
    return len(x) - len(x.lstrip(" "))


def close(lines: list[str], i: int) -> int:
    """The line that closes the block that the line i opens."""
    n = pad(lines[i])
    return next(k for k in range(i + 1, len(lines)) if pad(lines[k]) == n and lines[k].lstrip().startswith("}"))


def word(nm: str):
    return re.compile(rf"\b{nm}\b")


def rename(line: str, old: str, new: str) -> str:
    return word(old).sub(new, line)


def tail(body: list[str], n: int):
    """(statements before, the step's line, new name or None, the test that leaves or None, what it leaves with) at the end of
    a loop's body."""
    body = body[:-1] if body and body[-1] == " " * n + "continue;" else body
    s = " " * n
    if not body:
        return None
    out, copy = None, None
    if m := re.fullmatch(rf"{s}([pv]\d+) = ([pv]\d+);", body[-1]):      # v0 = v1;
        copy, body = (m[1], m[2]), body[:-1]
    elif (m := STEP.match(body[-1])) and pad(body[-1]) == n and not m[2] and m[4] == m[5]:
        copy, body = (m[4], None), [*body[:-1], body[-1]]
    if copy is None:
        return None
    if copy[1] is None:
        step, body = body[-1], body[:-1]
    if len(body) > 2 and body[-1] == s + "}" and (m := re.fullmatch(rf"{s}if \((.*)\) \{{", body[-3])) and re.match(r" *(break|return\b.*);$", body[-2]):
        out, body = (m[1], body[-2].strip()), body[:-3]
    if copy[1] is not None:
        k = next((k for k in range(len(body) - 1, -1, -1) if (m := STEP.match(body[k])) and pad(body[k]) == n and m[4] == copy[1] and m[5] == copy[0]), None)
        if k is None or any(word(copy[1]).search(x) for x in body[k + 1:]):
            return None
        step, body = body[k], [*body[:k], *body[k + 1:]]
    m = STEP.match(step)
    return body, (copy[0], copy[1], m[6], m[7]), out


def limits(cond: str, var: str, new: str | None, step) -> tuple[str, str | None] | None:
    """The condition to go on with the variable `var` for its stepped value, and the type it's tested in."""
    ty = None
    for nm in filter(None, (new, var)):
        m = re.search(CAST.format(nm), cond)
        if m:
            ty = m[1] if ty is None or WIDTH[m[1]] < WIDTH[ty] else ty
            cond = re.sub(CAST.format(nm), var, cond)
    if new:
        cond = rename(cond, new, var)
    cond = cond.replace(f"{var} {step[2]} {step[3]}", var)
    if not word(var).search(cond):
        return None
    m = re.fullmatch(r"(.+?) (==|!=|<|>=|>|<=) (.+)", cond)
    if m and "&&" not in cond and "||" not in cond:
        a, op, b = m.groups()
        if word(var).search(b) and not word(var).search(a):
            a, op, b = b, {"<": ">", ">": "<", "<=": ">=", ">=": "<="}.get(op, op), a
        if op == "!=" and step[2] == "+" and a == var and var[0] == "v":
            op = "<"
        cond = f"{a} {op} {b}"
    return cond, ty


def negative(cond: str) -> str:
    m = re.fullmatch(r"([^&|?]+?) (==|!=|<|>=|>|<=) ([^&|?]+)", cond)
    if m:
        return f"{m[1]} {({'==': '!=', '!=': '==', '<': '>=', '>=': '<', '>': '<=', '<=': '>'})[m[2]]} {m[3]}"
    return opposite(cond)


def number(x: str) -> int | None:
    m = re.fullmatch(r"(0x[0-9a-f]+|\d+)", x)
    return int(m[1], 0) if m else None


def holds(cond: str) -> bool:
    """Whether a comparison of two numbers is true."""
    m = re.fullmatch(r"(\S+) (<|<=|!=|>|>=) (\S+)", cond)
    a, b = (number(m[1]), number(m[3])) if m else (None, None)
    return a is not None and b is not None and {"<": a < b, "<=": a <= b, "!=": a != b, ">": a > b, ">=": a >= b}[m[2]]


def alike(a: str, b: str) -> bool:
    """Whether two conditions say the same: `n != 0` and `0 < n` too."""
    def form(c):
        c = re.sub(r"static_cast<[us]\d+>\((\w+)\)", r"\1", c)
        m = re.fullmatch(r"(.+?) (==|!=|<|>=|>|<=) (.+)", c)
        if not m:
            return c
        x, op, y = m.groups()
        if op in (">", ">="):
            x, op, y = y, {">": "<", ">=": "<="}[op], x
        if op == "<" and x == "0":
            return f"{y} != 0"
        if op == "<=" and x == "1":
            return f"{y} != 0"
        if op == "!=" and x == "0":
            return f"{y} != 0"
        return f"{x} {op} {y}"
    return form(a) == form(b)


def same_steps(body: list[str], n: int, last: list[str]) -> list[str]:
    """The body with the loop's own end, copied to where a path goes on, dropped there: `continue;` alone, or
    nothing in the last arms."""
    out = list(body)
    ends = [x[n:] for x in last]
    i = 0
    while i < len(out):
        if out[i].strip() == "continue;" and i >= len(ends):
            q = " " * pad(out[i])
            if out[i - len(ends):i] == [q + x for x in ends]:
                out[i - len(ends):i] = []
                i -= len(ends)
        i += 1
    return out


def loop(lines: list[str], i: int, ty=None) -> list[str] | None:
    """The lines with the loop at i counted by a `for`."""
    m = HEAD.match(lines[i])
    n, s = len(m[1]), m[1]
    e = close(lines, i)
    body = lines[i + 1:e]
    t = tail(body, n + 4)
    if t is None:
        return None
    kept, step, out = t
    var, new = step[:2]
    if (r := called(lines, i, e, kept, step, out, m)) is not None:
        return r
    whole = body[len(kept):] if new is None else None
    if whole:
        kept = same_steps(kept, n + 4, [x for x in whole if x.strip() != "continue;"])
    top = None
    if m[2] == "do":
        w = re.fullmatch(r" *\} while \((.*)\);", lines[e])
        if out is not None or w is None:
            return None
        go, leave = w[1], "break;"
    elif out is not None:
        go, leave = negative(out[0]), out[1]
    elif m[3]:
        go, leave, top = m[3], "break;", True
    elif len(kept) > 2 and (w := re.fullmatch(rf"{s}    if \((.*)\) \{{", kept[0])) and kept[2] == s + "    }" and re.match(r" *(break|return\b.*);$", kept[1]):
        go, leave, top, kept = negative(w[1]), kept[1].strip(), True, kept[3:]
    else:
        return None
    lim = limits(go, var, new, step)
    if lim is None or any(word(new).search(x) for x in kept if new):
        return None
    cond, narrow = lim
    if declares(kept, cond) or any(re.search(rf"\b{var} = ", x) for x in kept):
        return None
    # its first value, right before the loop
    k = i - 1
    while k >= 0 and pad(lines[k]) == n and (q := INIT.match(lines[k])) and q[4] != var:
        k -= 1
    q = INIT.match(lines[k]) if k >= 0 and pad(lines[k]) == n else None
    if q is None or q[4] != var or "(" in q[5] and "cast" not in q[5]:
        return None
    first = q[5]
    if any(word(var).search(x) for x in lines[k + 1:i]):
        return None
    outside = any(word(var).search(x) for x in lines[e + 1:])
    inner = lines[k + 1:i]
    begin = rename(cond, var, first)
    kind = q[2] + ("*" if q[3] == "*" else "")
    if ty and kind in WIDTH:
        kind = ty
    elif narrow and kind in WIDTH and WIDTH[narrow] < WIDTH[kind]:
        kind = narrow
    if kind != q[2] or ty:
        kept = [re.sub(CAST.format(var), lambda c, kind=kind: var if c[1] == kind else c[0], x) for x in kept]
        cond = re.sub(CAST.format(var), var, cond)
    by = f"{'++' if step[2] == '+' else '--'}{var}" if step[3] == "1" else f"{var} {step[2]}= {step[3]}"
    decl = f"{kind if kind in WIDTH else q[2]}{q[3]}{var} = {first}"
    made = [f"{s}for ({'' if outside else decl}; {cond}; {by}) {{", *kept, s + "}"]
    head, rest = [*lines[:k], *([f"{s}{decl};"] if outside else []), *inner], lines[e + 1:]
    tested = top or holds(begin)
    if leave != "break;":
        # the end of the loop leaves the function, a `break` goes on behind it
        end = next((x for x in range(len(rest)) if rest[x].strip() and pad(rest[x]) < n), len(rest))
        after = rest[:end]
        at = [x for x, y in enumerate(kept) if y.strip() == "break;"]
        if len(at) != 1 or not after or not (re.match(r" *return\b", after[-1]) or rest[end:] in (["}"], ["}", ""]) and n == 4):
            return None
        if any(pad(kept[x]) < pad(kept[at[0]]) and HEAD.match(kept[x]) for x in range(at[0])):
            return None
        q2 = " " * (pad(kept[at[0]]) - n)
        void = not re.match(r" *return\b", after[-1])
        kept = [*kept[:at[0]], *(q2 + x if x else x for x in after), *([" " * pad(kept[at[0]]) + "return;"] if void else []), *kept[at[0] + 1:]]
        made = [made[0], *kept, s + "}", *([s + leave] if leave != "return;" or n > 4 else [])]
        rest = rest[end:]
        if outside:
            return None
    if not tested:
        # the `if` around it, or the way out before it
        b = next((x for x in range(len(head) - 1, -1, -1) if pad(head[x]) < n and head[x].strip()), None)
        w = b is not None and re.fullmatch(rf"{s[4:]}if \((.*)\) \{{", head[b])
        if w and n >= 8 and rest and rest[0] == s[4:] + "}" and any(alike(x, begin) for x in parts(w[1], " && ")) and leave == "break;":
            others = [x for x in parts(w[1], " && ") if not alike(x, begin)]
            if others:
                return [*head[:b], f"{s[4:]}if ({' && '.join(others)}) {{", *head[b + 1:], *made, *rest]
            return [*head[:b], *(x[4:] for x in [*head[b + 1:], *made]), *rest[1:]]
    return [*head, *made, *rest]


def declares(body: list[str], cond: str) -> bool:
    """Whether a condition reads a name that the loop's body declares: it can't be the loop's own then."""
    names = {m[1] for x in body if (m := re.match(r" *(?!return\b|goto\b)[\w:<>, ]+[ *&]([pvrl]\d+)(?: = .*|\(.*\)|\{.*\})?;$", x))}
    return any(word(n).search(cond) for n in names)


def called(lines, i, e, kept, step, out, m) -> list[str] | None:
    """A loop whose test is a call that gets the variable's old value: `while (f(v0++))`, with the first test in front of the
    loop, for the value one step before the variable's first."""
    n, s = len(m[1]), m[1]
    var, new, op, by = step
    if by != "1" or op != "+" or m[3] or m[2] != "do" and out is None:
        return None
    test = re.fullmatch(r" *\} while \((.*)\);", lines[e])[1] if m[2] == "do" else negative(out[0])
    if "(" not in test or len(word(var).findall(test)) != 1 or new and word(new).search(test) or declares(kept, test) or any(re.search(rf"\b{var} = ", x) for x in kept):
        return None
    k = i - 1
    while k >= 0 and pad(lines[k]) == n and (q := INIT.match(lines[k])) and q[4] != var:
        k -= 1
    q = INIT.match(lines[k]) if k > 0 and pad(lines[k]) == n else None
    first = number(q[5]) if q and q[4] == var else None
    if not first or any(word(var).search(x) for x in lines[k + 1:i] + lines[e + 1:]):
        return None
    c = re.search(CAST.format(var), test)
    kind = c[1] if c else q[2]
    cond = test.replace(c[0], var) if c else test
    was = [re.sub(CAST.format(var), str(first - 1), test), rename(cond, var, str(first - 1))]
    made = [f"{s}{kind} {var} = {first - 1};", f"{s}while ({rename(cond, var, var + '++')}) {{", *kept, s + "}"]
    leave = "break;" if m[2] == "do" else out[1]
    inits = lines[k + 1:i]
    if k > 2 and lines[k - 1] == s + "}" and (w := re.fullmatch(rf"{s}if \((.*)\) \{{", lines[k - 3])) and negative(w[1]) in was:
        gone = lines[k - 2].strip()
        rest = lines[e + 1:]
        if gone == leave and gone != "break;":
            at = [x for x, y in enumerate(kept) if y.strip() == "break;"]
            if len(at) == 1 and n == 4 and rest:
                end = next((x for x in range(len(rest)) if rest[x] == "}"), len(rest))
                q2 = " " * (pad(kept[at[0]]) - n)
                after = [q2 + x if x else x for x in rest[:end]]
                if not after or not re.match(r" *return\b", after[-1]):
                    after.append(" " * pad(kept[at[0]]) + "return;")
                kept = [*kept[:at[0]], *after, *kept[at[0] + 1:]]
                return [*lines[:k - 3], *inits, *made[:2], *kept, s + "}", *([s + leave] if leave != "return;" else []), *rest[end:]]
            return None
        if leave == "break;" and rest[:1] == [s + gone]:
            return [*lines[:k - 3], *inits, *made, *rest]
        return None
    if n >= 8 and leave == "break;" and lines[e + 1:e + 2] == [s[4:] + "}"] and (w := re.fullmatch(rf"{s[4:]}if \((.*)\) \{{", lines[k - 1])) and w[1] in was:
        return [*lines[:k - 1], *(x[4:] for x in [*inits, *made]), *lines[e + 2:]]
    return None


def arms(lines: list[str]) -> list[str]:
    """What both arms of an `if` end with, once after it."""
    out, i = list(lines), 0
    while i < len(out):
        if out[i].strip() == "} else {" and i:
            n = pad(out[i])
            e = close(out, i)
            if out[i - 1] == out[e - 1] and STEP.match(out[i - 1]) and out[e].strip() == "}" and i - 1 > 0:
                x = out[i - 1][4:]
                empty = e - 1 == i + 1
                out[e - 1:e + 1] = [" " * n + "}", x]
                if empty:
                    out[i - 1:i + 2] = [" " * n + "}"]
                else:
                    del out[i - 1]
        i += 1
    return out


def counted(text: str, ty=None) -> str:
    """The function's text with the loops that count as `for`s; `ty`: the type of their variables."""
    lines = arms(text.split("\n"))
    ty = ty if isinstance(ty, str) else None
    i = len(lines) - 1
    while i >= 0:
        if HEAD.match(lines[i]) and (new := loop(lines, i, ty)) is not None:
            lines = new
            i = min(i, len(lines) - 1)
        i -= 1
    return "\n".join(lines)
