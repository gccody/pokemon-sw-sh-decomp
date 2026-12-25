"""Small changes of a lifted function's text, for what the lifter's own options don't reach.

A near miss is usually one spelling away: a variable of another width, a comparison's operands the other way round, an
arm of an `if` first, a statement one line up. `every` lists such changes of a text, and `climb` keeps those that bring
the code closer to the original. A change is what it does to the function's lines, to a member's type or to a declared
function's parameters, so the result can be made again from the lifted function (the option `edits`, `apply`): what
compiles to the original's instructions is right, whichever way it was found.
"""
from __future__ import annotations

import copy
import re
from itertools import permutations

from .conditions import parts

from . import inlineds, sums, trailing, unrolls

INTS = ("u32", "s32", "u64", "s64", "bool", "u8", "u16", "s8", "s16")
SAME = {"u8": ("bool", "s8"), "bool": ("u8",), "s8": ("u8", "bool"), "u16": ("s16",), "s16": ("u16",), "u32": ("s32", "f32"),
        "s32": ("u32", "f32"), "f32": ("u32",), "u64": ("s64", "void*"), "s64": ("u64", "void*"), "void*": ("u64",)}
SWAPPED = {"==": "==", "!=": "!=", "<": ">", ">": "<", "<=": ">=", ">=": "<="}
NEGATED = {"==": "!=", "!=": "==", "<": ">=", ">=": "<", ">": "<=", "<=": ">"}
LOCAL = re.compile(r"^( +)(bool|[us](?:8|16|32|64)) ((?:[vr]|v\d+_)\d+)( = .*;|;)$")
CMP = re.compile(r" (==|!=|<=|>=|<|>) ")
SIMPLE = re.compile(r"^ +(?!return\b|break;|continue;|goto\b|case\b|default:|label\d|if\b|else\b|do\b|for\b|while\b|switch\b|\})\S.*;$")
LEAVES = re.compile(r"^ +(return\b.*|break;|continue;|goto \w+;)$")
OPEN, CLOSE = "([{", ")]}"
MEMORY = re.compile(r"\*\w+$|\w+(?:(?:->|\.)\w+)+$")
# a key's `operator==`, which takes references: what they refer to is read after both are made
SAME_TEXT = """template <typename T>
inline bool Unk_Same(const T& a, const T& b) {
    return a == b;
}"""


def pad(x: str) -> int:
    return len(x) - len(x.lstrip(" "))


# ---- the changes: ("lines", first, old lines, new lines), ("member", struct, offset, old, new), ("ext", key, old, new),
#      ("virt", struct, slot, old, new), ("body", inline function, its text)
class Gone(Exception):
    """A change no longer fits the function."""


def apply(decls, func: str, edits):
    """(declarations, function) with the changes made."""
    lines, d = func.split("\n"), copy.copy(decls)
    d.structs, d.ext = dict(decls.structs), dict(decls.ext)
    for e in edits:
        if e[0] == "lines":
            _, i, old, new = e
            if tuple(lines[i:i + len(old)]) != tuple(old):          # a line more or fewer above
                at = [k for k in range(len(lines)) if tuple(lines[k:k + len(old)]) == tuple(old)]
                if len(at) != 1:
                    raise Gone
                i = at[0]
            lines[i:i + len(old)] = new
            if any("new (&" in x for x in new):
                d.includes = {*d.includes, "<new>"}
            if any("Unk_Same(" in x for x in new):
                d.raw = {**decls.raw, "Unk_Same": SAME_TEXT}
        elif e[0] == "order":           # the statements of a constructor (arranged.py)
            d.orders = {**d.orders, e[1]: e[2]}
        elif e[0] == "body":
            d.bodies = {**d.bodies, e[1]: e[2]}
        elif e[0] == "ext":
            if d.ext.get(e[1]) != e[2]:
                raise Gone
            d.ext[e[1]] = e[3]
        else:
            x = d.structs.get(e[1])
            table = x and dict(x.items if e[0] == "member" else x.virt)
            if not table or table.get(e[2]) != e[3]:
                raise Gone
            table[e[2]] = e[4]
            x = d.structs[e[1]] = copy.copy(x)
            if e[0] == "member":
                x.items = table
            else:
                x.virt = table
    return d, "\n".join(lines)


# ---- expressions
def side(s: str, at: int, step: int) -> int:
    """Where the operand that ends (step -1) or starts (1) at `at` in s has its other end."""
    depth, i = 0, at
    while 0 <= i < len(s):
        c = s[i]
        if c in (OPEN if step > 0 else CLOSE):
            depth += 1
        elif c in (CLOSE if step > 0 else OPEN):
            depth -= 1
            if depth < 0:
                break
        elif not depth and (c in ",;" or s.startswith((" && ", " || ", " ? ", " : ", " = "), i)):
            break
        i += step
    if step > 0:
        return i
    m = re.match(r" ?(?:&&|\|\||\?|:|=|,|return) ?", s[i:at + 1]) if i >= 0 else None
    if m is None and i >= 0:
        return i + 1
    return i + m.end() if m else at - len(s[:at + 1].lstrip(" ")) + 1


def comparisons(s: str):
    """(start, end, left, operator, right) of the comparisons in the line s."""
    for m in CMP.finditer(s):
        a, b = side(s, m.start() - 1, -1), side(s, m.end(), 1)
        left, right = s[a:m.start()], s[m.end():b]
        if left.startswith("return "):
            a, left = a + 7, left[7:]
        if left.strip() == left and left and right and not re.match(r"(if|while) \(", left):
            yield a, b, left, m[1], right


def negated(c: str) -> str:
    found = [x for x in comparisons(c)]
    if len(found) == 1 and found[0][:2] == (0, len(c)):
        return f"{found[0][2]} {NEGATED[found[0][3]]} {found[0][4]}"
    if re.fullmatch(r"!(\w+|\w[\w:<>*]*\(.*\))", c) and side(c, 1, 1) == len(c) and "&&" not in c and "||" not in c:
        return c[1:]
    return f"!{c}" if re.fullmatch(r"[\w:<>*.\->]+(\([^()]*\))?", c) else f"!({c})"


def chosen(s: str):
    """(start of C, end, C, A, B) of the first `C ? A : B` in s that no other one is in."""
    for m in re.finditer(r" \? ", s):
        a, e = side(s, m.start() - 1, -1), side(s, m.end(), 1)
        if not s.startswith(" : ", e):
            continue
        c = s[a:m.start()]
        if c.startswith("return "):
            a, c = a + 7, c[7:]
        b = side(s, e + 3, 1)
        yield a, b, c, s[m.end():e], s[e + 3:b]


# ---- blocks
def units(lines: list[str], i: int, n: int) -> list[tuple[int, int]]:
    """(first line, line after the last) of the statements from the line i to where the block with the indentation n ends."""
    out = []
    while i < len(lines) and pad(lines[i]) >= n and lines[i].strip():
        k = i + 1
        if lines[i].endswith("{"):
            while k < len(lines) and not (pad(lines[k]) == n and lines[k].lstrip().startswith("}") and not lines[k].endswith("{")):
                k += 1
            k += 1
        elif pad(lines[i]) != n:
            return out
        out.append((i, k))
        i = k
    return out


def blocks(lines: list[str]):
    """The statements of every block."""
    for i, x in enumerate(lines[:-1]):
        if x.endswith("{") and pad(lines[i + 1]) == pad(x) + 4:
            yield units(lines, i + 1, pad(x) + 4)


def branch(lines, i, k):
    """(condition, the first arm's lines, the second's or None) of the `if` at the lines i to k."""
    m = re.fullmatch(r" *if \((.*)\) \{", lines[i])
    if not m:
        return None
    n = pad(lines[i])
    e = next((j for j in range(i + 1, k - 1) if pad(lines[j]) == n and lines[j].strip() == "} else {"), None)
    if any(pad(x) == n and x.strip().startswith("}") for x in lines[i + 1:k - 1] if x.strip() != "} else {"):
        return None
    return m[1], lines[i + 1:e or k - 1], lines[e + 1:k - 1] if e else None


def word(nm: str):
    return re.compile(rf"\b{nm}\b")


def lines_changed(lines, start: int):
    """(old lines, new lines, the first line) of the changes of the function's text."""
    def put(i, k, new):
        out.append((i, tuple(lines[i:k]), tuple(new)))
    out: list = []
    for i, x in enumerate(lines):
        if i < start:
            continue
        s = " " * pad(x)
        if m := LOCAL.match(x):
            for t in INTS:
                if t != m[2]:
                    v = m[4]
                    if m[2] == "bool" and v in (" = true;", " = false;"):
                        v = f" = {int(v == ' = true;')};"
                    put(i, i + 1, [f"{m[1]}{t} {m[3]}{v}"])
        for a, b, left, op, right in comparisons(x):
            put(i, i + 1, [f"{x[:a]}{right} {SWAPPED[op]} {left}{x[b:]}"])
            if op in "<=>=" and (n := re.fullmatch(r"(0x[0-9a-f]+|\d+)", right)):
                k = int(n[1], 0) + (1 if op in ("<=", ">") else -1)
                if op != "==" and k >= 0:
                    put(i, i + 1, [f"{x[:a]}{left} {dict([('<=', '<'), ('>', '>='), ('<', '<='), ('>=', '>')])[op]} {k:#x}{x[b:]}"])
        for a, b, c, y, z in chosen(x):
            put(i, i + 1, [f"{x[:a]}{negated(c)} ? {z} : {y}{x[b:]}"])
            if m := re.fullmatch(r"( *)(\S.*?[ *])?([\w>.\-]+) = ", x[:a]):
                if x[b:] == ";":
                    for c1, y1, z1 in ((c, y, z), (negated(c), z, y)):
                        put(i, i + 1, [*([f"{s}{m[2].rstrip()} {m[3]};"] if m[2] else []), f"{s}if ({c1}) {{", f"{s}    {m[3]} = {y1};",
                                       f"{s}}} else {{", f"{s}    {m[3]} = {z1};", f"{s}}}"])
            elif x[:a] == s + "return ":
                for c1, y1, z1 in ((c, y, z), (negated(c), z, y)):
                    put(i, i + 1, [f"{s}if ({c1}) {{", f"{s}    return {y1};", f"{s}}}", f"{s}return {z1};"])
        if m := re.fullmatch(r"( *)(\S.*) = (\S.*) ([-+|&^*]) (\S.*);", x):
            if m[2] == m[3]:
                put(i, i + 1, [f"{s}{m[2]} {m[4]}= {m[5]};"])
        if m := re.fullmatch(r"( *)(\S.*) ([-+|&^])= (\S.*);", x):
            put(i, i + 1, [f"{s}{m[2]} = {m[2]} {m[3]} {m[4]};"])
        if m := re.fullmatch(r" *return (?!0;|true;|false;|nullptr;|result;)(.+);", x):
            for v in ("0", "nullptr") if "nullptr" in lines[start - 1] or "*" in lines[start - 1].split("(")[0] else ("0", "true", "false"):
                put(i, i + 1, [f"{s}return {v};"])
        # a value used once, where it's used
        if m := re.fullmatch(r"( *)(\S.*?)([ *])([vpr]\d+) = (.+);", x):
            w = word(m[4])
            uses = [k for k, y in enumerate(lines) if k != i and w.search(y)]
            if len(uses) == 1 and uses[0] > i and len(w.findall(lines[uses[0]])) == 1 and " = " + m[4] not in lines[uses[0]][:0]:
                k, e = uses[0], m[5]
                e = f"({e})" if re.search(r" [-+*/%&|^<>=!?]", e) and not re.search(rf"= {m[4]};|\({m[4]}[,)]|, {m[4]}[,)]|return {m[4]};", lines[k]) else e
                out.append((i, tuple(lines[i:k + 1]), (*lines[i + 1:k], w.sub(lambda _, e=e: e, lines[k]))))
        for m in re.finditer(r"static_cast<[us]\d+>\(", x):
            e = side(x, m.end(), 1)
            put(i, i + 1, [x[:m.start()] + x[m.end():e] + x[e + 1:]])
        for m in sums.ARGUMENT.finditer(x):         # a member's address, computed anew
            put(i, i + 1, [x[:m.start()] + sums.written(m) + x[m.end():]])
    for us in blocks(lines):
        if not us or us[-1][1] <= start:
            continue
        for n, (i, k) in enumerate(us):
            s = " " * pad(lines[i])
            if k == i + 1 and SIMPLE.match(lines[i]):
                for j in (*range(n + 1, n + 9), *range(n - 1, n - 9, -1)):        # the statement elsewhere in its block
                    if not 0 <= j < len(us) or j == n - 1 and us[j][1] - us[j][0] == 1:
                        continue
                    p, q = us[j]
                    if abs(j - n) > 3 and not all(SIMPLE.match(lines[a]) for a, _ in us[min(j, n):max(j, n) + 1]):
                        continue
                    if lines[p].lstrip().startswith(("return", "break", "continue", "goto")) and j > n:
                        continue
                    if j > n:
                        put(i, q, [*lines[i + 1:q], lines[i]])
                    else:
                        put(p, k, [lines[i], *lines[p:i]])
            b = branch(lines, i, k)
            if b is None:
                continue
            c, y, z = b
            rest = lines[us[n + 1][0]:us[-1][1]] if n + 1 < len(us) else []
            if z is not None:
                put(i, k, [f"{s}if ({negated(c)}) {{", *z, f"{s}}} else {{", *y, f"{s}}}"])
                if LEAVES.match(y[-1] if y else ""):
                    put(i, k, [f"{s}if ({c}) {{", *y, f"{s}}}", *(v[4:] for v in z)])
                if LEAVES.match(z[-1] if z else ""):
                    put(i, k, [f"{s}if ({negated(c)}) {{", *z, f"{s}}}", *(v[4:] for v in y)])
                # what follows, in each arm
                if rest and k == us[n + 1][0] and us[n + 1][1] == k + 1 and (SIMPLE.match(lines[k]) or re.match(r" *return\b", lines[k])):
                    for nm in {m[1] for v in (*y, *z) if (m := re.fullmatch(r" +([vpr]\d+) = .+;", v))}:
                        if len(word(nm).findall(lines[k])) == 1:
                            def each(v, nm=nm, k=k):
                                m = re.fullmatch(rf"( +){nm} = (.+);", v)
                                return m[1] + word(nm).sub(lambda _: m[2], lines[k].strip()) if m else v
                            put(i, k + 1, [f"{s}if ({c}) {{", *map(each, y), f"{s}}} else {{", *map(each, z), f"{s}}}"])
            else:
                parts = [v for v in re.split(r" \|\| ", c)] if " || " in c and all(v.count("(") == v.count(")") for v in c.split(" || ")) else []
                if len(parts) > 1 and LEAVES.match(y[-1] if y else ""):
                    for j in range(1, len(parts)):
                        put(i, k, [f"{s}if ({' || '.join(parts[:j])}) {{", *y, f"{s}}}", f"{s}if ({' || '.join(parts[j:])}) {{", *y, f"{s}}}"])
                if n + 1 < len(us) and (b2 := branch(lines, *us[n + 1])) and b2[2] is None and b2[1] == y and LEAVES.match(y[-1] if y else ""):
                    put(i, us[n + 1][1], [f"{s}if ({c} || {b2[0]}) {{", *y, f"{s}}}"])
                if rest and LEAVES.match(rest[-1]) and LEAVES.match(y[-1] if y else ""):
                    put(i, us[-1][1], [f"{s}if ({negated(c)}) {{", *("    " + v for v in rest), f"{s}}}", *(v[4:] for v in y)])
                    put(i, us[-1][1], [f"{s}if ({c}) {{", *y, f"{s}}} else {{", *("    " + v for v in rest), f"{s}}}"])
                elif rest and LEAVES.match(rest[-1]) and len(rest) == 1:
                    put(i, us[-1][1], [f"{s}if ({negated(c)}) {{", *("    " + v for v in rest), f"{s}}}", *(v[4:] for v in y), *rest])
                if len(y) > 2 and (inner := branch([*y], 0, len(y))) and inner[2] is None:
                    both = " && ".join(f"({v})" if " || " in v else v for v in (c, inner[0]))
                    put(i, k, [f"{s}if ({both}) {{", *(v[4:] for v in inner[1]), f"{s}}}"])
    # a flag's variable, an integer
    for i, x in enumerate(lines):
        if m := re.fullmatch(r"( +)bool (v\d+);", x):
            at = [k for k, y in enumerate(lines) if re.fullmatch(rf" +{m[2]} = (true|false);", y)]
            if at and i < min(at):
                new = [re.sub(r"= (true|false);", lambda v: f"= {int(v[1] == 'true')};", y) if k in at else y for k, y in enumerate(lines[i:max(at) + 1], i)]
                new[0] = f"{m[1]}s32 {m[2]};"
                put(i, max(at) + 1, new)
    for put_ in (results, groups, summed, grouped, entries, tails, starts, pushed, exits, valued, operands, shortened, cases):
        out += put_(lines, start)
    return arranged(lines, start) + [("lines", *x) for x in out if x[1] != x[2]]


def arranged(lines, start: int):
    """The changes that move a whole object or a read: too far from what's lifted for a score to lead there."""
    return [("lines", *x) for x in declared(lines, start) + compared(lines, start)]


OBJECT = re.compile(r"^( +)([A-Z]\w*(?:::\w+)*(?:<.*?>)?) (l\d+)(?: = (.*)|\((.*)\));$")


def declared(lines, start: int):
    """An object that a later statement makes, declared before the others: its place on the stack is the first."""
    out: list = []
    for i in (i for i, x in enumerate(lines) if i > start and OBJECT.match(x)):
        s, cls, nm, a, b = OBJECT.match(lines[i]).groups()
        out.append((start, tuple(lines[start:i + 1]), (f"    {cls} {nm};", *lines[start:i], f"{s}new (&{nm}) {cls}({a or b});")))
    return out


def compared(lines, start: int):
    """`*p == *f(x)` as a call that takes references: both are read after f. All of a line's together."""
    out = []
    for i, x in enumerate(lines):
        at = [c for c in comparisons(x) if c[3] in ("==", "!=") and MEMORY.match(c[2]) and c[4].startswith("*") and c[4].endswith(")")]
        y = x
        for a, b, left, op, right in at[::-1]:
            y = f"{y[:a]}{'!' * (op == '!=')}Unk_Same({left}, {right}){y[b:]}"
        if i >= start and at:
            out.append((i, (x,), (y,)))
    return out


def results(lines, start: int):
    """The function's own result of another type: no part of its name."""
    m = re.match(r"(bool|[us](?:8|16|32|64)|void\*) (?=Unk_\w+\()", lines[start - 1])
    return [(start - 1, (lines[start - 1],), (f"{t} {lines[start - 1][m.end():]}",))
            for t in (("u32", "bool", "u64", "s32", "u8", "s64") if m and m[1] != "void*" else ()) if t != m[1]]


def groups(lines, start: int):
    """The variables that are copies of each other, all of another type."""
    types = {m[3]: m[2] for x in lines if (m := LOCAL.match(x))}
    of = {v: v for v in types}

    def top(v):
        while of[v] != v:
            v = of[v]
        return v
    for x in lines:
        if (m := re.fullmatch(r" +(?:\w+ )?(\w+) = (\w+)(?: [-+] \w+)?;", x)) and m[1] in of and m[2] in of:
            of[top(m[1])] = top(m[2])
    sets: dict = {}
    for v in of:
        sets.setdefault(top(v), set()).add(v)
    out = []
    for vs in sets.values():
        at = [i for i, x in enumerate(lines) if (m := LOCAL.match(x)) and m[3] in vs]
        for t in ("u32", "s32", "u64", "s64", "bool", "u8", "u16") if len(vs) > 1 else ():
            new = [LOCAL.sub(lambda m, t=t: f"{m[1]}{t} {m[3]}{m[4]}", x) if i in at else x for i, x in enumerate(lines[at[0]:at[-1] + 1], at[0])]
            out.append((at[0], tuple(lines[at[0]:at[-1] + 1]), tuple(new)))
    return out


INTEGER = "reinterpret_cast<u64>("


def summed(lines, start: int):
    """A sum's operands the other way round, or a pointer's sum with a number as the pointer's own."""
    out, every_ = [], list(lines)
    for i, x in enumerate(lines):
        if i < start:
            continue
        for m in re.finditer(r" ([+*&|]) ", x):
            a, b = term(x, m.start() - 1, -1), term(x, m.end(), 1)
            left, right = x[a:m.start()], x[m.end():b]
            if left and right and "=" not in left:
                out.append((i, (x,), (f"{x[:a]}{right} {m[1]} {left}{x[b:]}",)))
        y = x
        for m in reversed(list(re.finditer(r"(?<=\*>\()reinterpret_cast<u64>\(", x))):
            e = side(x, m.end(), 1)
            if x[e:].startswith(") + "):
                z = f"{x[:m.start()]}reinterpret_cast<u8*>({x[m.end():]}"
                out.append((i, (x,), (z,)))
                y = f"{y[:m.start()]}reinterpret_cast<u8*>({y[m.end():]}"
        every_[i] = y
    at = [i for i, (x, y) in enumerate(zip(lines, every_)) if x != y]
    if len(at) > 1:
        out.append((at[0], tuple(lines[at[0]:at[-1] + 1]), tuple(every_[at[0]:at[-1] + 1])))
    return out


def grouped(lines, start: int):
    """`a - b - c` as `a - (b + c)` and `a + b + c` as `a + (b + c)`: clang subtracts one by one again, but reads c before."""
    out = []
    for i, x in enumerate(lines):
        for m in re.finditer(r" ([-+]) ", x) if i >= start else ():
            a, b = term(x, m.start() - 1, -1), term(x, m.end(), 1)
            left, right, before = x[a:m.start()], x[m.end():b], x[:a]
            if left and right and before.endswith(f" {m[1]} ") and not left.startswith("("):
                out.append((i, (x,), (f"{before}({left} + {right}){x[b:]}",)))
    return out


def term(s: str, at: int, step: int) -> int:
    """`side`, up to the next operator of any kind."""
    depth, i = 0, at
    while 0 <= i < len(s):
        c = s[i]
        if c in (OPEN if step > 0 else CLOSE):
            depth += 1
        elif c in (CLOSE if step > 0 else OPEN):
            depth -= 1
            if depth < 0:
                break
        elif not depth and (c in " ,;"):
            break
        i += step
    return i if step > 0 else i + 1


def entries(lines, start: int):
    """The code that two arms share with a label, in the arm that has the `goto`."""
    out = []
    for i, x in enumerate(lines):
        if not (m := re.fullmatch(r"( +)(label\d+):;", x)):
            continue
        e = i + 1
        while e < len(lines) and pad(lines[e]) >= len(m[1]):
            e += 1
        at = [k for k, y in enumerate(lines) if y == f"{m[1]}goto {m[2]};"]
        if len(at) != 1 or not LEAVES.match(lines[e - 1]):
            continue
        k, body = at[0], lines[i:e]
        if k > e:
            out.append((i, tuple(lines[i:k + 1]), (lines[k], *lines[e:k], *body)))
        elif k < i:
            out.append((k, tuple(lines[k:e]), (*body, *lines[k + 1:i], lines[k])))
    return out


def same(a: list[str], b: list[str], names: dict) -> bool:
    """Whether the lines a and b are the same but for the names of locals; `names` gets b's for a's."""
    for x, y in zip(a, b):
        p, q = (re.split(r"\b([vpr]\d+)\b", z) for z in (x, y))
        if p[::2] != q[::2] or any(names.setdefault(u, v) != v for u, v in zip(p[1::2], q[1::2])):
            return False
    return len(a) == len(b)


def tails(lines, start: int):
    """What an arm that leaves does like what follows the `if`, once after it: a test made again (threaded jumps)."""
    out = []
    for us in blocks(lines):
        for n, (i, k) in enumerate(us[:-1]):
            b = branch(lines, i, k)
            if b is None or b[2] is not None or not b[1] or not LEAVES.match(b[1][-1]):
                continue
            s, y = " " * pad(lines[i]), [v[4:] for v in b[1]]
            inner, after = units(y, 0, len(s)), us[n + 1:]
            for p in range(len(inner)):
                best = 0
                names: dict = {}
                for q in range(1, min(len(inner) - p, len(after)) + 1):
                    a, z = inner[p + q - 1], after[q - 1]
                    if not same(y[a[0]:a[1]], lines[z[0]:z[1]], names):
                        break
                    best = q
                if not best:
                    continue
                for q in {best, 1}:
                    mid = lines[after[0][0]:after[q - 1][1]]
                    back = {u: v for u, v in names.items() if u != v}
                    rest = [re.sub(r"\b[vpr]\d+\b", lambda m, back=back: back.get(m[0], m[0]), v) for v in y[inner[p + q - 1][1]:]]
                    first = y[:inner[p][0]]
                    new = [*([lines[i], *("    " + v for v in first), s + "}"] if first else []), *mid]
                    if rest and rest != lines[after[q - 1][1]:us[-1][1]]:
                        new += [lines[i], *("    " + v for v in rest), s + "}"]
                    out.append((i, tuple(lines[i:after[q - 1][1]]), tuple(new)))
                break
    return out


def starts(lines, start: int):
    """`if (c) { v = a; } else { v = b; }`: v is b first."""
    out = []
    for us in blocks(lines):
        for i, k in us:
            b = branch(lines, i, k)
            if b is None or b[2] is None:
                continue
            s = " " * pad(lines[i])
            for c, y, z in ((b[0], b[1], b[2]), (negated(b[0]), b[2], b[1])):
                if len(z) == 1 and (m := re.fullmatch(r" +([vp]\d+) = (.+);", z[0])) and not word(m[1]).search(c) \
                        and any(re.fullmatch(rf" +{m[1]} = .+;", v) for v in y):
                    out.append((i, tuple(lines[i:k]), (f"{s}{m[1]} = {m[2]};", f"{s}if ({c}) {{", *y, f"{s}}}")))
    return out


def pushed(lines, start: int):
    """`if (c) { ...; v = 1; } else { ...; v = 2; } f(v);`: a call in each arm, with its own argument."""
    out = []
    for us in blocks(lines):
        for (i, k), (a, b) in zip(us, us[1:]):
            t = branch(lines, i, k)
            if t is None or t[2] is None or b != a + 1 or not SIMPLE.match(lines[a]) and not LEAVES.match(lines[a]):
                continue
            ends = [re.fullmatch(r" +(v\d+) = (.+);", x[-1]) if x else None for x in t[1:]]
            if None in ends or ends[0][1] != ends[1][1]:
                continue
            v, s = word(ends[0][1]), " " * pad(lines[i])
            uses = [j for j, x in enumerate(lines) if v.search(x) and not i <= j < k]
            if a not in uses or len(uses) != 2 or len(v.findall(lines[a])) != 1 or not re.fullmatch(rf" +\w+ {ends[0][1]};", lines[uses[0]]):
                continue
            arms = [[*x[:-1], "    " + v.sub(lambda _, e=e: e[2], lines[a])] for x, e in zip(t[1:], ends)]
            new = [f"{s}if ({t[0]}) {{", *arms[0], f"{s}}} else {{", *arms[1], f"{s}}}"]
            between = lines[uses[0] + 1:i]
            out.append((uses[0], tuple(lines[uses[0]:b]), (*between, *new)))
    return out


def exits(lines, start: int):
    """Where what a loop leaves to stands: after the loop or at the test in it. Each also with the tests around the
    loop made guards: what the arms share is laid out by both."""
    out = []
    for us in blocks(lines):
        for n, (i, k) in enumerate(us):
            if lines[i].strip() != "for (;;) {" or k != i + 1 and lines[k - 1].strip() != "}":
                continue
            s, body = " " * pad(lines[i]), lines[i + 1:k - 1]
            rest = lines[us[n + 1][0]:us[-1][1]] if n + 1 < len(us) else []
            inner = [u for u in units(body, 0, pad(lines[i]) + 4)]
            loops = [u for u in inner if re.match(r" *(for|while|do|switch)\b", body[u[0]])]
            breaks = [j for j, x in enumerate(body) if x.strip() == "break;" and not any(a <= j < b for a, b in loops)]
            found = []
            if len(breaks) == 1 and rest and LEAVES.match(rest[-1]):
                j = breaks[0]
                more = " " * (pad(body[j]) - len(s))
                body = [*body[:j], *(more + x for x in rest), *body[j + 1:]]
                found.append([lines[i], *body, s + "}"])
            elif breaks or rest:
                continue
            for a, b in units(body, 0, len(s) + 4):
                t = branch(body, a, b)
                if t and t[2] is None and t[1] and re.match(r" *return\b", t[1][-1]) and not any(x.strip() in ("break;", "continue;") for x in t[1]):
                    new = [lines[i], *body[:a + 1], " " * (len(s) + 8) + "break;", *body[b - 1:], s + "}", *(x[8:] for x in t[1])]
                    if new != lines[i:us[-1][1]]:
                        found.append(new)
            for new in found:
                out.append((i, tuple(lines[i:us[-1][1]]), tuple(new)))
                g = guarded([*lines[:i], *new, *lines[us[-1][1]:]], start)
                a, b = common(lines, g)
                if g != [*lines[:i], *new, *lines[us[-1][1]:]]:
                    out.append((a, tuple(lines[a:len(lines) - b]), tuple(g[a:len(g) - b])))
    return out


def common(x: list[str], y: list[str]) -> tuple[int, int]:
    """How many lines at the start and at the end are the same."""
    a = next((i for i, (u, v) in enumerate(zip(x, y)) if u != v), min(len(x), len(y)))
    n = min(len(x), len(y)) - a
    return a, next((i for i in range(n) if x[-1 - i] != y[-1 - i]), n)


def guarded(lines: list[str], start: int) -> list[str]:
    """Every `if (c) { much; return a; } return b;` of the function's own block as `if (!c) { return b; } much`."""
    while True:
        i = next((i for i in range(start, len(lines) - 1) if pad(lines[i]) == 4 and lines[i + 1:] and lines[i].endswith("{")
                  and (b := own(lines, i)) and b[2] is None and len(b[1]) > 1 and leaves(b[1])
                  and re.match(r"    return\b", lines[i + len(b[1]) + 2]) and lines[i + len(b[1]) + 3] == "}"), None)
        if i is None:
            return lines
        c, y, _ = own(lines, i)
        k = i + len(y) + 2
        lines = [*lines[:i], f"    if ({negated(c)}) {{", "    " + lines[k], "    }", *(v[4:] for v in y), *lines[k + 1:]]


def own(lines: list[str], i: int):
    """`branch` of the `if` at line i."""
    k = next((k for k in range(i + 1, len(lines)) if lines[k] == " " * pad(lines[i]) + "}"), None)
    return branch(lines, i, k + 1) if k is not None else None


def leaves(y: list[str]) -> bool:
    """Whether nothing follows these statements: a `return` or a loop without `break` at the end."""
    if re.match(r" *return\b", y[-1]):
        return True
    k = max((i for i, x in enumerate(y) if pad(x) == pad(y[0]) and x.strip() == "for (;;) {"), default=None)
    return k is not None and y[-1].strip() == "}" and not any(x.strip() == "break;" for x in y[k:]) and units(y, k, pad(y[0]))[0][1] == len(y)


def valued(lines, start: int):
    """The constants that a function returns kept in a variable first: the last `if`'s arms set it, and it's returned after."""
    m = re.match(r"((?:[us](?:8|16|32|64)|bool)) (?=\w+\()", lines[start - 1])
    if not m or any(re.search(r"\bresult\b", x) for x in lines):
        return []
    out = []

    def last(i, k):
        """The returns that an `if`'s arms end in."""
        b = branch(lines, i, k)
        if b is None:
            return []
        found = []
        for a, y in ((i + 1, b[1]), (i + len(b[1]) + 2, b[2] or [])):
            us = units(lines, a, pad(lines[i]) + 4)[-1:] if y else []
            for p, q in us:
                found += [p] if re.fullmatch(r" *return [\w-]+;", lines[p]) else last(p, q)
        return found
    for us in blocks(lines):
        if len(us) < 2 or not re.fullmatch(r" *return [\w-]+;", lines[us[-1][0]]):
            continue
        i, k = us[-2]
        s, at = " " * pad(lines[i]), last(i, k)
        if at:
            to = [re.sub(r"\breturn (.+);", r"result = \1;", x) if j in at else x for j, x in enumerate(lines[i:k], i)]
            out.append((i, tuple(lines[i:us[-1][1]]), (f"{s}{m[1]} result = {lines[us[-1][0]].split()[1]}", *to, f"{s}return result;")))
    return out


def conditional(s: str, bools: set[str]) -> bool:
    """Whether s is a condition: a comparison, a negated one, a bool, or some of them joined."""
    if s.startswith("(") and side(s, 1, 1) == len(s) - 1:
        return conditional(s[1:-1], bools)
    for op in (" || ", " && ", " | ", " & "):
        ps = parts(s, op)
        if len(ps) > 1:
            return all(conditional(x, bools) for x in ps)
    if s.startswith("!") or s.startswith("static_cast<bool>(") and side(s, 18, 1) == len(s) - 1:
        return True
    return s in bools or any(len(parts(s, f" {op} ")) == 2 for op in SWAPPED)


def shortened(lines, start: int):
    """`a == 1 && b` for `a == 1 & b`, and `||` for `|`: clang computes both operands where the second one is cheap."""
    out, bools = [], {m[1] for x in lines for m in re.finditer(r"\bbool (\w+)", x)}
    for i, x in enumerate(lines):
        if i < start:
            continue
        found = []
        for m in re.finditer(r" ([&|]) ", x):
            a, depth = m.start(), 0
            while a > 0:
                c = x[a - 1]
                depth += (c in CLOSE) - (c in OPEN)
                if depth < 0 or not depth and (c in ",;" or x[:a].endswith((" && ", " || ", " ? ", " : ", " = ", " & ", " | ", " ^ ", "return "))):
                    break
                a -= 1
            b, depth = m.end(), 0
            while b < len(x):
                c = x[b]
                depth += (c in OPEN) - (c in CLOSE)
                if depth < 0 or not depth and (c in ",;" or x.startswith((" && ", " || ", " ? ", " : ", " & ", " | ", " ^ "), b)):
                    break
                b += 1
            if conditional(x[a:m.start()].strip(), bools) and conditional(x[m.end():b].strip(), bools):
                found.append(m.start(1))
        for at in [found] * (len(found) > 1) + [[k] for k in found]:
            out.append((i, (x,), ("".join(c * 2 if k in at else c for k, c in enumerate(x)),)))
    return out


MASK = re.compile(r"( *)if \((?:[^&|]* <=? \w+ && )?\((?:1|static_cast<u64>\(1\)) << (.+) & (0x[0-9a-f]+)\) (==|!=) 0\) \{")


def cases(lines, start: int):
    """`switch (a) { case 1: case 4: .. }` for a test of a bit of a constant, which is what clang makes of one."""
    out = []
    for i, x in enumerate(lines):
        m = MASK.fullmatch(x) if i >= start else None
        k = m and next((k for k in range(i + 1, len(lines)) if lines[k].startswith(m[1] + "}")), None)
        if not k or lines[k] != m[1] + "}" or k == i + 1:
            continue
        s, v, y = m[1], m[2], lines[i + 1:k]
        while (n := re.match(r"static_cast<[us](?:32|64)>\(", v)) and side(v, n.end(), 1) == len(v) - 1:
            v = v[n.end():-1]
        less = re.fullmatch(r"(.+) - (0x[0-9a-f]+|\d+)", v)
        low, v = (int(less[2], 0), less[1]) if less else (0, v)
        labels = [f"{s}    case {b + low}:" for b in range(64) if int(m[3], 16) >> b & 1]
        y = ["    " + z for z in y] + ([] if LEAVES.match(y[-1]) else [f"{s}        break;"])
        arms = [*labels, *y] if m[4] == "!=" else [*labels, f"{s}        break;", f"{s}    default:", *y]
        out.append((i, tuple(lines[i:k + 1]), (f"{s}switch ({v}) {{", *arms, f"{s}}}")))
    return out


def operands(lines, start: int):
    """The tests of a condition in another order: clang sorts what it computes at once by where the values come from, and
    keeps the source's order only among equals."""
    out = []
    for i, x in enumerate(lines):
        if i < start or not (m := re.fullmatch(r"( *(?:if|while) \(|.*? = |  +return )(.*)(\) \{|\);|;)", x)):
            continue
        for op in (" && ", " || "):
            ps = parts(m[2], op)
            if len(ps) < 2 or op == " && " and len(parts(m[2], " || ")) > 1:
                continue
            for q in permutations(ps) if len(ps) < 4 else ([*ps[:k], ps[k + 1], ps[k], *ps[k + 2:]] for k in range(len(ps) - 1)):
                if list(q) != ps:
                    out.append((i, (x,), (f"{m[1]}{op.join(q)}{m[3]}",)))
    return out


def body(lines) -> int:
    """The first line inside the function."""
    return next((i for i, x in enumerate(lines) if x.endswith("{")), 0) + 1


def every(decls, func: str, named=lambda key: False):
    """The changes that a function's text can take, as lists of what `apply` takes."""
    lines = func.split("\n")
    out = trailing.spots(decls, func, body(lines)) + unrolls.spots(decls, func, body(lines)) + inlineds.spots(lines, body(lines)) + [(e,) for e in lines_changed(lines, body(lines))]
    used = {int(x, 16) for x in re.findall(r"\bfield_([0-9a-f]+)\b", func)}
    for nm, x in decls.structs.items():
        for off, item in getattr(x, "items", {}).items():
            m = off in used and isinstance(item, tuple) and re.fullmatch(r"(\S+?)( ?)(field_\w+)", str(item[1]))
            if m:
                out += [(("member", nm, off, item, (item[0], f"{t} {m[3]}")),) for t in SAME.get(m[1], ()) if t not in ("f32", "void*")]
        for k, v in getattr(x, "virt", {}).items():
            out += [(("virt", nm, k, v, new),) for new in retyped(v)]
    for k, v in decls.ext.items():
        out += [(("ext", k, v, new),) for new in retyped(v, not named(v))]
    return out


def retyped(v, result=False):
    """The declaration v with one of its numbers, a parameter or the result (that one only), of another type."""
    if not isinstance(v, str) or "(" not in v or v.startswith(("extern", "template", "inline")):
        return
    if m := re.match(r"((?:namespace \w+ \{ )*)(bool|[us](?:8|16|32|64)|f32|f64) ", v):
        for t in ("f32", "f64") if m[2][0] == "f" else ("u32", "s32", "u64", "bool", "u8", "u16"):
            if t != m[2]:
                yield f"{m[1]}{t}{v[m.end() - 1:]}"
    if result:
        return
    for m in re.finditer(r"\b(bool|[us](?:8|16|32|64))\b(?=[ ,)])", v):
        for t in ("u32", "s32", "u64", "bool", "u8", "u16"):
            if t != m[1]:
                yield v[:m.start()] + t + v[m.end():]


def climb(decls, func: str, text_of, code: bytes, target, codes, budget: int, named=lambda key: False, whole=lambda edits: True):
    """(score, changes) of the closest spelling, by up to `budget` ones. `text_of(decls, func)` gives the whole text,
    `codes(texts)` what they compile to,
    `named(declaration)` whether a function's parameters aren't known to be the ones declared, `whole(changes)` whether
    code with the same instructions is right."""
    best = (min(target.score(code), 0.999), ())
    seen, bases, tried = {text_of(decls, func)}, [()], set()
    while bases and budget > 0:
        base = bases.pop(0)
        tried.add(base)
        d, f = apply(decls, func, base)
        cands, texts = [], []
        for e in every(d, f, named):
            try:
                t = text_of(*apply(d, f, e))
            except Gone:
                continue
            if t not in seen:
                seen.add(t)
                cands.append((*base, *e))
                texts.append(t)
        texts, cands = texts[:budget], cands[:budget]
        budget -= len(texts)
        found, level = [], []
        for k in range(0, len(texts), 48):
            for e, cd in zip(cands[k:k + 48], codes(texts[k:k + 48])):
                if cd is None:
                    continue
                n = target.score(cd)
                if n == 1.0:
                    if whole(e):
                        return 1.0, e
                    if best[0] == 0.999 and len(level) < 6:     # branches to other places
                        level.append(e)
                    continue
                if n > best[0]:
                    found.append((n, e))
                elif n == best[0] and cd != code and len(level) < 6:
                    level.append(e)
        if found:
            found.sort(key=lambda x: -x[0])
            best = found[0]
            bases = [e for _, e in found[:3]]
        else:
            bases += [e for e in level if e not in tried][:4]
    return best
