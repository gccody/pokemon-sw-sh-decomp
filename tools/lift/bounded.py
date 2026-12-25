"""Values kept between two bounds by reference: `Unk_Bounded(value, low, high)`, which gives one of its three parameters.

    value = Unk_Bounded(value, 0.0f, 1.0f);     the three stored on the stack, two `csel`s of their addresses, `ldr w8, [x8]`

The lifter's text has the choice as `*(v < 0.0f ? &l2 : v > 1.0f ? &l1 : &l0)`. Written where it's used, clang sees that
each address is a local's and picks among the values (`fcsel`); as a function of references it's inlined too late for that.
`bounded` finds such texts and writes the call. What's stored back where the value was stays with that variable, and what's
read more than once is a reference: clang loads a float that's only stored as an integer, and keeps the addresses of one
that several reads share."""
from __future__ import annotations

import re

# the bounds in the order that they're compared in
BOUNDED = """template <typename T>
inline const T& Unk_Bounded(const T& value, const T& low, const T& high) {
    return value < low ? low : high < value ? high : value;
}"""
BOUNDED_ABOVE = """template <typename T>
inline const T& Unk_BoundedAbove(const T& value, const T& low, const T& high) {
    return high < value ? high : value < low ? low : value;
}"""

X = r"([^;\n?:()]+?)"
AT = r"&((?:reinterpret_cast<\w+\*>\(\w+\)->)?[\w.>-]+)"
CHOICE = re.compile(rf"\*\({X} ([<>]) {X} \? {AT} : {X} ([<>]) {X} \? {AT} : {AT}\)")


def same(text: str, x: str, y: str) -> bool:
    """Whether the text says of a local (or a member) x that it holds y: by its last assignment, or y's declaration."""
    def plain(e):
        return "0" if e in ("0", "0.0f", "0.0") else e
    if m := re.findall(rf"(?<![\w.>]){re.escape(x)} = ([^;=]+);", text):
        return plain(m[-1]) == plain(y)
    return re.search(rf" {re.escape(y)} = {re.escape(x)};", text) is not None


def choice(m, before: str) -> str | None:
    """The call for the match m of CHOICE."""
    a, op, b, first, c, op2, d, second, value = m.groups()
    (x, y), (z, w) = (((p, r) if o == "<" else (r, p)) for p, o, r in ((a, op, b), (c, op2, d)))       # x < y, and z < w
    # `value < low` first, then `high < value`, or the other way round
    for v, v2, low, high, at, name in ((x, w, y, z, (first, second), "Unk_Bounded"), (y, z, w, x, (second, first), "Unk_BoundedAbove")):
        if v == v2 and all(same(before, *p) for p in ((value, v), (at[0], low), (at[1], high))):
            return f"{name}({value}, {at[0]}, {at[1]})"
    return None


def passed(func: str, x: str, at: int) -> tuple[str, int, str]:
    """(the text, where `at` is in it, the bound), with what the local x is given for the choice at `at` in the local's place, where
    x only holds bounds: the function's parameter is a temporary then, made where it's called."""
    d = re.search(rf"^ *f32 {re.escape(x)};\n", func, re.M)
    stores = list(re.finditer(rf"^ *{re.escape(x)} = ([^;=]*);\n", func, re.M))
    s = next((s for s in reversed(stores) if s.end() <= at), None)
    reads = [m.start() for m in re.finditer(rf"&{re.escape(x)}\b", func)]
    if d is None or s is None or d.end() > s.start() or len(stores) != len(reads) or len(re.findall(rf"\b{re.escape(x)}\b", func)) != 1 + 2 * len(reads) \
            or any(not t.end() <= r for t, r in zip(stores, reads)) or any(not r < t.start() for t, r in zip(stores[1:], reads)):
        return func, at, x
    func, at = func[:s.start()] + func[s.end():], at - len(s[0])
    if len(stores) == 1:
        func, at = func[:d.start()] + func[d.end():], at - len(d[0])
    return func, at, "0.0f" if s[1] == "0" else s[1]


def spilled(func: str, x: str) -> str:
    """The text with the parameter itself in place of the local x that it's copied to and that alone is used."""
    m = re.search(rf"^ *f32 {re.escape(x)};\n( *){re.escape(x)} = (a\d+);\n", func, re.M) if x.isidentifier() else None
    if m is None or len(re.findall(rf"\b{m[2]}\b", func)) != 2:       # the parameter's own and this
        return func
    return func[:m.start()] + re.sub(rf"\b{x}\b", m[2], func[m.end():])


def bounded(func: str) -> tuple[str, dict[str, str]]:
    """(the text with such choices as calls, the declarations it needs)."""
    decls, at = {}, 0
    while (m := CHOICE.search(func, at)) is not None:
        call = choice(m, func[:m.start()])
        if call is None:
            at = m.end()
            continue
        name = call.split("(")[0]
        decls[name] = BOUNDED if name == "Unk_Bounded" else BOUNDED_ABOVE
        value, *bounds = call[len(name) + 1:-1].split(", ")
        begin, size = m.start(), m.end() - m.start()
        for i, x in enumerate(bounds):
            func, begin, bounds[i] = passed(func, x, begin)
        call = f"{name}({value}, {', '.join(bounds)})"
        func = func[:begin] + call + func[begin + size:]
        at = begin + len(call)
        line = func.rfind("\n", 0, begin) + 1
        d = re.compile(rf"( *)f32 (\w+) = {re.escape(call)};\n").match(func, line)
        if d is None:
            continue
        rest = func[d.end():]
        if back := re.match(rf" *{re.escape(value)} = {d[2]};\n", rest):
            rest = rest[back.end():]
            again = re.search(rf"^ *{re.escape(value)} = [^;]*;", rest, re.M)      # up to there it's the same
            k = again.end() if again else len(rest)
            if again and re.search(rf"\b{d[2]}\b", rest[k:]):
                continue
            head = re.sub(rf"\b{d[2]}\b", value, rest[:k])
            func = func[:line] + f"{d[1]}{value} = {call};\n" + head + rest[k:]
        elif len(re.findall(rf"\b{d[2]}\b", rest)) > 1:
            func = func[:line] + f"{d[1]}const f32& {d[2]} = {call};\n" + rest
    if decls:
        for x in dict.fromkeys(re.findall(r"\bUnk_Bounded(?:Above)?\((l\d+),", func)):
            func = spilled(func, x)
    return func, decls
