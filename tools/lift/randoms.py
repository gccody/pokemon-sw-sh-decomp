"""A generator of random numbers that was inlined, `seed = seed * a + 1; return seed >> 33;`, as the function it was.

    f32 v1 = p1->field_4 - p1->field_0;
    f32 v3;
    if (v1 != 0.0f) { u64 v2 = 1 + Unk_seed * a; Unk_seed = v2; v3 = v1 * 4.65e-10 * (v2 >> 33); } else { v3 = 0.0f; }
    return v3 + p1->field_0 + v0;

is `return v0 + Unk_RandomIn(p1->field_0, p1->field_4);`, whose bounds are references: the lower one is read again where
it's added (`{"random": False}` leaves them). `{"random": "all"}` has a call where there's only a number, too."""
from __future__ import annotations

import copy
import re

RANDOM = """extern u64 {g};

inline s32 Unk_Random() {{
    {g} = {g} * {k} + 1;
    return static_cast<s32>({g} >> {n});
}}"""
RANDOM_IN = """template <typename T>
inline T Unk_RandomIn(const T& low, const T& high) {
    T size = high - low;
    T random = 0;
    if (size != 0)
        random = static_cast<T>(static_cast<f64>(Unk_Random()) / 0x7fffffff * size + 0.5);
    return low + random;
}

inline f32 Unk_RandomIn(const f32& low, const f32& high) {
    f32 size = high - low;
    f32 random = 0.0f;
    if (size != 0.0f)
        random = static_cast<f32>(static_cast<f64>(Unk_Random()) / 0x7fffffff * size);
    return low + random;
}"""
STEP = re.compile(r"^( *)(?:u64 )?(v\d+) = 1 \+ (Unk_\w+) \* (0x[0-9a-f]+);\n(?:\1[^\n{}]*;\n)??\1\3 = \2;\n", re.M)
OF = r"static_cast<f64>\(static_cast<s32>\(static_cast<u32>\({v} >> (0x[0-9a-f]+)\)\)\)"
SCALE = r"4\.656612875245797e-10"
FIELD = r"(?:self|p\d+_?|l\d+)(?:->|\.)field_\w+|field_\w+"


def terms(e):
    """The terms of a sum without parentheses around it, or None."""
    out, depth, cur = [], 0, ""
    for x in e.split(" "):
        if x == "+" and not depth:
            out.append(cur)
            cur = ""
            continue
        depth += x.count("(") - x.count(")")
        cur += (" " if cur else "") + x
    out.append(cur)
    return None if depth or any(re.search(r" [-*/%&|^?:<>=!]+ ", x) and not (x.startswith("static_cast") or x[0] == "(") for x in out) else out


def ranged(text):
    """The text with the first number between two bounds as a call, and (seed, factor, shift), or None."""
    for m in STEP.finditer(text):
        ind, seed = m[1], m[2]
        end = re.compile(rf"{ind}(v\d+) = (.*);\n{ind[4:]}\}} else \{{\n{ind}\1 = 0(?:\.0f)?;\n{ind[4:]}\}}\n").match(text, m.end())
        if end is None:
            continue
        made, e = end[1], end[2]
        of = OF.format(v=seed)
        got = re.fullmatch(rf"static_cast<s32>\(static_cast<f64>\(static_cast<(s32|s16)>\((v\d+)\)\) \* {SCALE} \* {of} \+ 0\.5\)", e)
        real = re.fullmatch(rf"static_cast<f32>\(static_cast<f64>\((v\d+)\) \* {SCALE} \* {of}\)", e)
        if got is None and real is None:
            continue
        ty, size, shift = ("f32", real[1], real[2]) if real else (got[1], got[2], got[3])
        before = re.compile(rf"^{ind[4:]}(?:\w+ )?{size} = (.*) - (.*);\n((?:{ind[4:]}[^\n{{}}]*;\n)*?)(?:{ind[4:]}\w+ {made};\n)?"
                            rf"{ind[4:]}if \((?:static_cast<u16>\({size}\)|{size}) != 0(?:\.0f)?\) \{{\n$", re.M)
        b = next((x for x in before.finditer(text, 0, m.start()) if x.end() == m.start()), None)
        if b is None or len(re.findall(rf"\b{size}\b", text)) != 3 or len(re.findall(rf"\b{seed}\b", text)) != 3:
            continue
        head, tail = text[:b.start()] + b[3], text[end.end():]
        use = next((x for x in re.finditer(r"^.*\n", tail, re.M) if re.search(rf"\b{made}\b", x[0])), None)
        if use is None or len(re.findall(rf"\b{made}\b", tail)) != 1:
            continue
        s = re.fullmatch(r"( *)(.*? = |return )(static_cast<s16>\()?(.*?)(\))?;\n", use[0])
        parts = terms(s[4]) if s and bool(s[3]) == bool(s[5]) else None
        high, low = b[1], b[2]
        if parts is None or made not in parts or low not in parts:
            continue
        parts.remove(made)
        parts.remove(low)
        ends = []
        for v in (low, high):
            if re.fullmatch(r"v\d+", v):        # a bound that was read before
                d = re.search(rf"^ *\w+ {v} = ({FIELD});\n", head, re.M)
                if d is None:
                    break
                if len(re.findall(rf"\b{v}\b", head + tail)) == 1 + (v == low):
                    head = head.replace(d[0], "", 1)
                v = d[1]
            elif not re.fullmatch(FIELD, v):
                break
            ends.append(v if ty == "f32" else f"reinterpret_cast<const {ty}&>({v})")
        if len(ends) != 2:
            continue
        call = f"Unk_RandomIn({', '.join(ends)})"
        if len(parts) == 1 and s[2] == f"{parts[0]} = " and not s[3]:
            line = f"{s[1]}{parts[0]} += {call};\n"        # which reads it after the call
        else:
            line = f"{s[1]}{s[2]}{s[3] or ''}{' + '.join([*parts, call])}{s[5] or ''};\n"
        return head + tail[:use.start()] + line + tail[use.end():], (m[3], m[4], int(shift, 16))
    return None


def plain(text):
    """The same for a number that's used as it is."""
    for m in STEP.finditer(text):
        ind, seed = m[1], m[2]
        rest = text[m.end():]
        uses = re.findall(rf"static_cast<u32>\({seed} >> (0x[0-9a-f]+)\)", rest)
        if not uses or len(set(uses)) != 1 or len(re.findall(rf"\b{seed}\b", rest)) != len(uses):
            continue
        first = rest.index("\n")
        skipped = m[0].split("\n")[1:-2]
        once = len(uses) == 1 and not skipped and seed in rest[:first]
        now = "Unk_Random()" if once else seed
        of = rf"static_cast<u32>\({seed} >> {uses[0]}\)"
        rest = re.sub(rf"static_cast<s32>\({of}\)", now, rest)
        rest = re.sub(of, f"static_cast<u32>({now})", rest)
        head = "" if once else f"{ind}s32 {seed} = Unk_Random();\n"
        return text[:m.start()] + head + "".join(x + "\n" for x in skipped) + rest, (m[3], m[4], int(uses[0], 16))
    return None


def with_random(decls, text, how=None):
    """(the declarations, the text) with calls of the generator, or None where there are none."""
    was, by, ranges = text, None, False
    while (got := ranged(text)) is not None:
        if by not in (None, got[1]):
            return None
        text, by = got
        ranges = True
    while how == "all" and (got := plain(text)) is not None:
        if by not in (None, got[1]):
            return None
        text, by = got
    if text == was:
        return None
    decls = copy.copy(decls)
    decls.raw = dict(decls.raw)
    decls.raw["Unk_Random"] = RANDOM.format(g=by[0], k=by[1], n=by[2])
    if ranges:
        decls.raw["Unk_RandomIn"] = RANDOM_IN
    return decls, text
