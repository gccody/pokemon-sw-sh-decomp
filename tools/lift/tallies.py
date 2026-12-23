"""A loop that counts an array's elements, which clang unrolled whole.

    u32 v1 = self->field_9c == 0 ? v0 != 0 : v0 != 0 ? 2 : 1;
    u32 v2 = self->field_a0 != 0 ? v1 + 1 : v1;
    f(self->field_a4 != 0 ? v2 + 1 : v2);

is `f(Unk_CountIf<4, 0x4>(&self->field_98, [](u32 x) { return x != 0; }))`. Written out, clang folds the first two steps
into `mov w10, #1 ; cinc w10, w10, ne`; in a loop of an inline function they stay `mov w10, #2 ; csinc w10, w10, wzr, ne`.
The count is a 64-bit number, like `std::count_if`'s. In a loop of the
function's own the first test is the one of the second element:

    s32 n0 = 0;
    for (u32 i = 0; i < 4; ++i) {
        if (Unk_Item<0x4>(&self->field_98, i) != 0) { ++n0; }
    }"""
from __future__ import annotations

import re

HELPER = """template <u64 Count, u64 Stride, typename T, typename Test>
inline s64 Unk_CountIf(const T* first, Test test) {
    s64 count = 0;
    for (u64 i = 0; i < Count; ++i) {
        if (test(*reinterpret_cast<const T*>(reinterpret_cast<const u8*>(first) + i * Stride))) {
            ++count;
        }
    }
    return count;
}"""
ITEM = """template <u64 Stride, typename T>
inline const T& Unk_Item(const T* first, u64 i) {
    return *reinterpret_cast<const T*>(reinterpret_cast<const u8*>(first) + i * Stride);
}"""
SET = re.compile(r"^( *)(?:(\w+) )?(v\d+) = (.+);$")
TEST = re.compile(r"((?:Unk_Get\()?(\w+(?:->\w+)*)->field_([0-9a-f]+)\)?|v\d+) (==|!=) (0|nullptr|static_cast<u32>\(-1\)|-1|\d+|0x[0-9a-f]+)(?![\w.])")
STEP = re.compile(rf"{TEST.pattern} \? (v\d+)( \+ 1)? : (v\d+)( \+ 1)?")


def ternary(s: str) -> str:
    """The C++ expression s, of comparisons that are names already and numbers, as Python's."""
    s = re.sub(r"static_cast<\w+>\(", "(", s)
    while (m := re.search(r"\(([^()]*)\)", s)) is not None:
        s = f"{s[:m.start()]}[{ternary(m[1])}]{s[m.end():]}"
    if " ? " in s:
        c, rest = s.split(" ? ", 1)
        depth, at = 0, None
        for m in re.finditer(r" [?:] ", rest):
            depth += 1 if m[0] == " ? " else -1
            if depth < 0:
                at = m
                break
        if at is None:
            raise ValueError(s)
        return f"[{ternary(rest[:at.start()])} if {c} else {ternary(rest[at.end():])}]"
    return s


def pair(s: str):
    """(the two comparisons, what's added to their number) of an expression that counts how many of two are true, each
    as (element, whether it's `==`, number)."""
    found = []

    def name(m):
        x = m[1], m[4] == "==", m[5]
        y = m[1], m[4] != "==", m[5]
        if x not in found and y not in found:
            found.append(x)
        return f"t{found.index(x)}" if x in found else f"(1 - t{found.index(y)})"
    t = TEST.sub(name, s)
    if len(found) != 2 or found[0][1:] != found[1][1:] and found[0][2] != found[1][2]:
        return None
    if not re.fullmatch(r"(?:t[01]|[-+()\d ?:]|static_cast<\w+>)+", t):
        return None
    try:
        code = ternary(t).replace("[", "(").replace("]", ")")
        value = [[int(eval(code, {"__builtins__": {}}, {"t0": a, "t1": b})) for b in (0, 1)] for a in (0, 1)]
    except (SyntaxError, ValueError, TypeError):
        return None
    for flip in range(4):           # which of the two tests are the other way round
        n = [[value[a ^ (flip & 1)][b ^ (flip >> 1)] for b in (0, 1)] for a in (0, 1)]
        k = n[0][0]
        if n == [[k, k + 1], [k + 1, k + 2]]:
            tests = [(e, eq ^ bool(flip >> i & 1), c) for i, (e, eq, c) in enumerate(found)]
            return (tests, k) if tests[0][1:] == tests[1][1:] else None
    return None


def tallied(func: str, how=True, least: int = 3):
    """(function, the helpers it needs) with such chains of `least` elements or more as calls and loops. The count is
    converted to 32 bits where it's made, unless `how` is "wide"; "turned" has loops for calls and calls for loops."""
    lines, found = func.split("\n"), {}
    i = 0
    while i < len(lines):
        m = SET.match(lines[i])
        first = m and ("?" in m[4] or " - (" in m[4]) and pair(m[4])
        i += 1
        if not first:
            continue
        (tests, extra), v, at = first, m[3], [i - 1]
        elements, k = [t[0] for t in tests], i
        eq, number = tests[0][1:]
        end = None
        while k < len(lines):
            s = next((s for s in STEP.finditer(lines[k]) if s[6] == s[8] == v and bool(s[7]) != bool(s[9])
                      and (s[4] == "==") ^ bool(s[9]) == eq and s[5] == number), None)
            if s is None:
                x = SET.match(lines[k])
                if x and not re.search(rf"\b{v}\b", lines[k]) and not re.search(r"(?<!Unk_Get)\((?!\))", x[4]):
                    k += 1          # another local between two steps
                    continue
                break
            elements.append(s[1])
            x = SET.match(lines[k])
            if x and x[4] == s[0]:
                at.append(k)
                v, k = x[3], k + 1
                end = None
                continue
            end = k, s[0]
            break
        if len(elements) < least or (array := places(lines, i - 1, elements)) is None:
            continue
        base, step, turned = array
        test = f"{'==' if eq else '!='} {number}"
        loop = []
        if turned != (how == "turned"):
            found["Unk_Item"] = ITEM
            n = max((int(x) for x in re.findall(r"\bn(\d+)\b", "\n".join(lines))), default=-1) + 1
            s, call = " " * (len(lines[at[-1]]) - len(lines[at[-1]].lstrip())), f"n{n}"
            loop = [f"{s}s32 {call} = 0;", f"{s}for (u32 i = 0; i < {len(elements)}; ++i) {{",
                    f"{s}    if (Unk_Item<{step:#x}>(&{base}, i) {test}) {{", f"{s}        ++{call};", f"{s}    }}", f"{s}}}"]
        else:
            found["Unk_CountIf"] = HELPER
            call = f"Unk_CountIf<{len(elements)}, {step:#x}>(&{base}, [](const auto& x) {{ return x {test}; }})"
            call = call if how == "wide" else f"static_cast<s32>({call})"
        if extra:
            call = f"{call} {'-' if extra < 0 else '+'} {abs(extra)}"
        if end is None:             # the last count has a name
            x = SET.match(lines[at[-1]])
            kind = f"{x[2]} " if x[2] else ""
            lines[at[-1]] = f"{x[1]}{kind}{x[3]} = {call};"
            put, gone = at[-1], at[:-1]
        else:
            k, s = end
            lines[k] = f"({call})".join(re.split(re.escape(f"({s})") + r"(?! *\?)", lines[k])) if f"({s})" in lines[k] else lines[k].replace(s, call)
            put, gone = k, at
        names = {SET.match(lines[g])[3] for g in gone} | {e for e in elements if re.fullmatch(r"v\d+", e)}
        lines = [y for k, x in enumerate(lines) for y in ([*loop, x] if k == put else [] if k in gone else [x])]
        lines = unused(lines, names)
        if loop and any("goto " in x for x in lines):       # no jump goes past an initialization
            lines = [x.replace(loop[0].strip(), loop[0].strip()[4:]) for x in lines]
            k = next(k for k, x in enumerate(lines) if x.endswith("{")) + 1
            lines.insert(k, f"    s32 {loop[0].split()[1]};")
            i += 1
    return "\n".join(lines), found


def places(lines, i, elements):
    """(the first element, the distance between two, whether the second one comes first) of an array's elements that the
    lines up to i give names to, or None."""
    out = []
    for e in elements:
        if re.fullmatch(r"v\d+", e):
            e = next((x[4] for y in reversed(lines[:i]) if (x := SET.match(y)) and x[3] == e), "")
        m = re.fullmatch(r"(?:Unk_Get\()?(\w+(?:->\w+)*)->field_([0-9a-f]+)\)?", e)
        if m is None:
            return None
        out.append((m[1], int(m[2], 16)))
    offs = sorted(o for _, o in out)
    step = offs[1] - offs[0]
    if len({p for p, _ in out}) > 1 or step <= 0 or any(b - a != step for a, b in zip(offs, offs[1:])):
        return None
    return f"{out[0][0]}->field_{offs[0]:x}", step, out[0][1] < out[1][1] and " ? " in lines[i]


def unused(lines: list[str], names: set[str]) -> list[str]:
    """Without the locals that only a member's value was kept in and nothing reads now."""
    for nm in names:
        at = [k for k, x in enumerate(lines) if re.search(rf"\b{nm}\b", x)]
        if at and all(re.fullmatch(rf" *(?:\w+ )?{nm}(?: = [\w>()\-]+)?;", lines[k]) for k in at):
            lines = [x for k, x in enumerate(lines) if k not in at]
    return lines
