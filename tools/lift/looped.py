"""`for` loops of a lifted function's loops, whose test clang moved to their end:

    if (n != 0) {                                       for (u64 i = 0; i < n; ++i) {
        T* p = array;                                       f(array[i]);
        u64 i = 0;                              ->      }
        do {
            f(*p);
            p = p + 1;
            i = i + 1;
        } while (i < n);
    }

The two aren't the same to clang: the test before the loop is of its own in the first, and the bound that the loop
reads each time is read before it, too. `LOOPS` has the passes, which spelled.py tries."""
from __future__ import annotations

import re

from .reshaped import Block, negated, parse, show, split

DO = re.compile(r"\} while \((.*)\);")
DECLARED = re.compile(r"((?:const )?[\w:]+(?:<[^=;]*>)?(?: ?\*)*) (\w+) = (.*);")
WIDENED = re.compile(r"static_cast<u64>\(((?:[^()]|\([^()]*\))*)\)")
SIDES = re.compile(r"(.+?) (!=|<|<=|>|>=) (.+)")


def used(name: str, items) -> int:
    return len(re.findall(rf"\b{name}\b", show(items) if not isinstance(items, str) else items))


def step(body, v):
    """(the body without what steps v, the name of the stepped value, by how much), or None."""
    for k, x in enumerate(body):
        if not isinstance(x, str):
            continue
        if m := re.fullmatch(rf"{v} = {v} ([+-]) (\w+);", x):
            if used(v, body[k + 1:]):
                return None
            return body[:k] + body[k + 1:], None, m[1] + m[2]
        if m := re.fullmatch(rf"{v} = (\w+);", x):
            for j, y in enumerate(body[:k]):
                if isinstance(y, str) and (d := DECLARED.fullmatch(y)) and d[2] == m[1] and (s := re.fullmatch(rf"{v} ([+-]) (\w+)", d[3])):
                    rest = body[:j] + body[j + 1:k] + body[k + 1:]
                    if used(m[1], rest) or used(v, body[k + 1:]):
                        return None
                    return rest, m[1], s[1] + s[2]
            return None
    return None


def go_on(items) -> bool:
    """Is there a `continue` for the loop that has these statements?"""
    for x in items:
        if isinstance(x, str):
            if x == "continue;":
                return True
        elif not x.head.startswith(("for ", "while ", "do")) and (go_on(x.body) or any(go_on(m.body) for m in x.more)):
            return True
    return False


def pure(x) -> bool:
    return isinstance(x, str) and ((m := DECLARED.fullmatch(x)) is not None and "(" not in re.sub(r"\b\w+_cast<[^()]*>\(", "", m[3]).replace("(*", "") or re.fullmatch(r"[\w:]+(?:<[^=;]*>)?(?: ?\*)* \w+;", x) is not None)


def declared(items, v):
    for k in range(len(items) - 1, -1, -1):
        if isinstance(items[k], str) and (m := DECLARED.fullmatch(items[k])) and m[2] == v and m[1] not in ("return", "goto"):
            return k, m[1], m[3]
    return None


def loop(items, at, index: bool, after=()):
    """The `do` at items[at] as a `for`: the list with it, or None."""
    x = items[at]
    if not isinstance(x, Block) or x.head != "do" or (c := DO.fullmatch(x.end)) is None or go_on(x.body) or len(split(c[1], "&&")) > 1 or len(split(c[1], "||")) > 1:
        return None
    if (s := SIDES.fullmatch(c[1])) is None:
        return None
    for v in dict.fromkeys(re.findall(r"\b[vp]\d+\b", s[1] + " " + s[3])):
        w = v
        if (t := step(x.body, v)) is None:                 # the test may have the stepped value's own name
            for y in x.body:
                if isinstance(y, str) and (m := re.fullmatch(rf"(\w+) = {v};", y)) and (t := step(x.body, m[1])) is not None and t[1] == v:
                    w = m[1]
                    break
            else:
                continue
        body, name, by = t
        cond = re.sub(rf"\b{v}\b", w, c[1])
        if name:
            cond = re.sub(rf"\b{name}\b", w, cond)
        if (d := declared(items[:at], w)) is None or used(w, items[d[0] + 1:at]):
            continue
        k, ty, first = d
        before = items[:k] + items[k + 1:at]
        if used(w, items[at + 1:]) or any(used(w, y) for y in after):
            continue
        # a bound that the loop reads each time is in a variable of its own
        body, cond = whole_bound(body, cond, before)
        if index and by == "+1" and first in ("0",):
            body, before = indexed(body, before, w, items[at + 1:])
        by = {"+1": f"++{w}", "-1": f"--{w}"}.get(by, f"{w} {by[0]}= {by[1:]}")
        return [*before, Block(f"for ({ty} {w} = {first}; {cond}; {by})", body), *items[at + 1:]], len(before)
    return None


def whole_bound(body, cond, before):
    """`n = p->count;` at the body's end, a variable that only the loop's test has, read in the test itself."""
    for n in re.findall(r"\bv\d+\b|\bp\d+\b", cond):
        for k in range(len(body) - 1, -1, -1):
            y = body[k]
            if isinstance(y, str) and (m := re.fullmatch(rf"(?:[\w:]+(?: ?\*)* )?{n} = (.*);", y)):
                rest = body[:k] + body[k + 1:]
                if used(n, rest) == 0 and ("->" in m[1] or "." in m[1]):
                    return rest, re.sub(rf"\b{n}\b", m[1], cond)
                break
    return body, cond


def indexed(body, before, i, after):
    """The pointers that step with i as `array[i]`."""
    for y in list(before):
        if not isinstance(y, str) or (m := DECLARED.fullmatch(y)) is None or not m[1].endswith("*"):
            continue
        p = m[2]
        if (t := step(body, p)) is None or t[2] != "+1" or used(p, after) or used(p, [z for z in before if z is not y]):
            continue
        base = m[3] if re.fullmatch(r"[\w.>-]+|\w+_cast<[^()]*>\([^()]*\)", m[3]) else None
        rest = [z for z in before if z is not y]
        if base is None:
            base = f"{p}"
            rest = before
        text = show(t[0])
        text = re.sub(rf"\b{p}->", f"{base}[{i}].", text)
        text = re.sub(rf"\*{p}\b(?!\[)", f"{base}[{i}]", text)
        text = re.sub(rf"(?<![\w.>\]]){p}\b(?!\[|->)", f"&{base}[{i}]", text) if base != p else re.sub(rf"\b{p}\b(?!\[)", f"&{p}[{i}]", text)
        if (q := parse("void f() {\n" + text + "}\n")) is None:
            continue
        body, before = q[1], rest
    return body, before


def looped(text: str, index: bool = False) -> str:
    if "    do {" not in text and "    for (;;) {" not in text or (p := parse(text)) is None:
        return text
    head, body = p
    count = 0

    def go(items, after):
        nonlocal count
        i = 0
        while i < len(items):
            x = items[i]
            if isinstance(x, Block):
                later = [items[i + 1:], *after]
                x.body = go(x.body, later)
                for m in x.more:
                    m.body = go(m.body, later)
                if (t := loop(items, i, index, after)) is not None:
                    items, i = t
                    count += 1
                elif x.head.startswith("if (") and not x.more and x.body and isinstance(f := x.body[-1], Block) and f.head.startswith("for (") and all(pure(y) for y in x.body[:-1]) \
                        and guards(x.head[4:-1], f.head, x.body[:-1], items[:i]):
                    items = [*items[:i], *x.body, *items[i + 1:]]
                    i += len(x.body) - 1
                elif x.head.startswith("for (") and i and (r := tested(items, i)) is not None:
                    items, i = r
            i += 1
        return items
    new = go(body, [])
    return head + show(new) + "}\n" if count else text


def bare(x: str) -> str:
    x = x.strip()
    while m := re.fullmatch(r"(?:static|reinterpret)_cast<[^()]*>\((.*)\)", x):
        x = m[1]
    return x


def plain(x: str, known) -> str:
    """The expression without conversions to 64 bits, the variables in it as what they were made from."""
    for _ in range(4):
        x = WIDENED.sub(lambda m: m[1], x)
        if (new := re.sub(r"\b[vp]\d+\b", lambda m: known[m[0]] if re.fullmatch(r"[\w>.-]+", known.get(m[0], "")) else m[0], x)) == x:
            break
        x = new
    return x


def guards(cond: str, head: str, inner, outer) -> bool:
    """Is the condition the loop's test for its first round?"""
    if (h := re.fullmatch(r"for \((?:.*[ *])?(\w+) = (.*?); (.*); (.*)\)", head)) is None:
        return False
    v, first, test, _ = h.groups()
    c, t = SIDES.fullmatch(cond), SIDES.fullmatch(test)
    if c is None or t is None:
        return False
    known = {}
    for y in [*outer, *inner]:
        if isinstance(y, str) and (m := DECLARED.fullmatch(y)):
            known[m[2]] = m[3]

    def values(z):
        z = bare(z)
        out = {z, plain(z, known)}
        while z in known:
            z = bare(known[z])
            out.add(z)
        return out
    sides = [values(first if bare(z) == v else z) for z in (t[1], t[3])]
    own = [values(c[1]), values(c[3])]
    return bool(sides[0] & own[0] and sides[1] & own[1] or sides[0] & own[1] and sides[1] & own[0])


def tested(items, i):
    """An early `return` before the loop, of what the function returns after it."""
    head = items[i].head
    for k in range(i - 1, -1, -1):
        y = items[k]
        if isinstance(y, Block):
            if y.head.startswith("if (") and not y.more and len(y.body) == 1 and isinstance(y.body[0], str) and y.body[0].startswith("return") and guards(negated(y.head[4:-1]), head, items[k + 1:i], items[:k]):
                out = items[:k] + items[k + 1:]
                if i + 1 >= len(items) or isinstance(items[i + 1], str) and items[i + 1].startswith("return"):
                    return out, i - 1
            return None
        if not pure(y):
            return None
    return None


HEAD = re.compile(r"^( *)for \((?:u64|u32) (\w+) = (\w+); (.*) (<|<=|!=) (.*); \+\+\2\) \{$", re.M)


def narrowed(text: str) -> str:
    """`indexed` with a 32-bit index, which clang had widened together with the bound that it's compared to."""
    def one(m):
        a, b = (WIDENED.sub(lambda x: x[1], y) for y in (m[4], m[6]))
        if m[5] == "!=" and b == m[2]:
            a, b = b, a
        return f"{m[1]}for (u32 {m[2]} = {m[3]}; {a} {'<' if m[5] == '!=' and m[3] == '0' else m[5]} {b}; ++{m[2]}) {{" if a == m[2] else m[0]
    return HEAD.sub(one, looped(text, True))


LOOPS = {"looped": looped, "indexed": lambda text: looped(text, True), "narrowed": narrowed}
