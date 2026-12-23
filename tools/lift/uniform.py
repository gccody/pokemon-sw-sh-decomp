"""Numbers drawn from a xoroshiro128+ generator through libc++'s `std::uniform_int_distribution`, inlined, as the calls
they were.

    do { u64 v4 = v2 ^ v3; ...; v7 = static_cast<u32>(v2) + static_cast<u32>(v3) & 0x7f; ... } while (v7 > 0x63);

is `u32 v7 = Unk_RandomUpTo(*p0, 0x63);` with the generator `p0` points at, and with a range that isn't constant the mask is
computed from its size (`__builtin_clz`), a size of 0 takes a number as it is and one of 1 none. A step of the generator alone
is `u64 v0 = (*p0)();` (`{"uniform": False}` leaves all of them)."""
from __future__ import annotations

import copy
import re

NAME = "Unk_Random128"
CLASS = """class Unk_Random128 {
public:
    using result_type = u64;
    static constexpr u64 min() { return 0; }
    static constexpr u64 max() { return ~0ull; }

    u64 operator()() {
        u64 s0 = field_0;
        u64 s1 = field_8;
        u64 result = s0 + s1;
        s1 ^= s0;
        field_0 = ((s0 << 24) | (s0 >> 40)) ^ s1 ^ (s1 << 16);
        field_8 = (s1 << 37) | (s1 >> 27);
        return result;
    }

    u64 field_0;
    u64 field_8;
};"""
UP_TO = """template <typename T = u32>
inline T Unk_RandomUpTo(Unk_Random128& random, T max) {
    return std::uniform_int_distribution<T>(0, max)(random);
}"""
FIRST = re.compile(r"^( *)([^ =][^=]*?)field_([0-9a-f]+) = (?!.*\+)(.* >> 40 \| .*);$")
DECLARED = re.compile(r"v\d+$")
DEF = re.compile(r"^ *(?:(\w+) )?(v\d+) = (.*);$")
LOAD = r" *[\w:]+\* p\d+ = [^()]*;"


def indent(x):
    return len(x) - len(x.lstrip(" "))


def uses(name, lines):
    return sum(len(re.findall(rf"\b{name}\b", x)) for x in lines)


def summed(a, b, x, made):
    """`x` with the sums of `a` and `b` as `made`."""
    for p, q in ((a, b), (b, a)):
        x = x.replace(f"static_cast<u32>({p}) + static_cast<u32>({q})", f"static_cast<u32>({made})")
        x = re.sub(rf"\b{p} \+ {q}\b", made, x)
    return x


def region(ls, i):
    """(first line, line after the last, the two stores' target) of the drawing whose first store is line `i`."""
    m = FIRST.match(ls[i])
    if m is None:
        return None
    ind, base, off = m[1], m[2], int(m[3], 16)
    second = f"{base}field_{off + 8:x}"
    j = next((k for k in range(i + 1, min(i + 3, len(ls))) if ls[k].startswith(f"{ind}{second} = ")), None)
    if j is None:
        return None
    return ind, base, off, second, j


def drawn(ls):
    """The lines with the first drawing as a call, and the place in the struct of (the generator, whether it has a range)."""
    for i in range(len(ls)):
        m = re.match(r"^( *)([^ =][^=]*?(?:->|\.)|)field_([0-9a-f]+) = [^=]*;$", ls[i])
        if m is None or i + 1 >= len(ls):
            continue
        ind, base, off = m[1], m[2], int(m[3], 16)
        one, two = f"{base}field_{off:x}", f"{base}field_{off + 8:x}"
        if not ls[i + 1].startswith(f"{ind}{two} = "):
            continue
        got = looped(ls, i, ind, one, two) or stepped(ls, i, ind, one, two)
        if got is not None:
            return got[0], (base, off), got[1]
    return None


def reference(base, off):
    if off == 0 and base.endswith("->"):
        return f"*{base[:-2]}"
    return f"{base}field_{off:x}"


def stepped(ls, i, ind, one, two):
    """One step without a loop: the lines up to the stores that read the state."""
    k, names, kept = i - 1, {}, []
    while k >= 0 and len(names) < 3 and i - k < 9:
        d = DEF.match(ls[k])
        if d is None or indent(ls[k]) != len(ind):
            break
        if d[1] == "u64" and d[3] in (one, two):
            names[d[3]] = d[2]
        elif d[1] == "u64" and re.fullmatch(r"v\d+ \^ v\d+", d[3]):
            names["x"] = d[2], d[3]
        else:
            kept.insert(0, ls[k])
        k -= 1
    if len(names) != 3:
        return None
    a, b, (x, e) = names[one], names[two], names["x"]
    if e not in (f"{a} ^ {b}", f"{b} ^ {a}"):
        return None
    if ls[i] != f"{ind}{one} = {x} ^ ({a} >> 40 | {a} << 24) ^ {x} << 0x10;" or ls[i + 1] != f"{ind}{two} = {x} >> 27 | {x} << 37;":
        return None
    after = [summed(a, b, y, "\1") for y in kept + ls[i + 2:]]
    if any(uses(v, after) for v in (a, b, x)):
        return None
    after = [y.replace("\1", a) for y in after]
    return ls[:k + 1] + [f"{ind}u64 {a} = \2();"] + after, False


def looped(ls, i, ind, one, two):
    """A loop that steps until the number is in the range."""
    if (end := re.fullmatch(rf"{ind}\}} while \((.*)\);", ls[i - 1])) is None:
        return None
    top = next((k for k in range(i - 2, -1, -1) if ls[k] == f"{ind}do {{"), None)
    if top is None:
        return None
    inner = ls[top + 1:i - 1]
    if any(indent(x) != len(ind) + 4 or DEF.match(x) is None for x in inner):
        return None
    of = {(d := DEF.match(x))[2]: d[3] for x in inner}
    body = " ".join(inner + ls[i:i + 2])
    if len(inner) > 8 or not all(x in body for x in (" >> 40 | ", " << 24", " >> 27 | ", " << 37", " << 0x10")):
        return None
    cond = end[1]
    number = None
    for v, e in of.items():
        s = re.fullmatch(r"(?:static_cast<u64>\()?(static_cast<u32>\((v\d+)\) \+ static_cast<u32>\((v\d+)\)|(v\d+) \+ (v\d+))\)?(?: & (.*))?", e)
        if s is not None:
            number = v, s[6]
    if number is None:
        return None
    v, mask = number
    size, masked, varies = None, None, False
    for f, clz in ((rf"(?:static_cast<u32>\({v}\)|{v}) > (0x[0-9a-f]+|\d+)", False), (rf"\({v} & (0x[0-9a-f]+|\d+)\) > (0x[0-9a-f]+|\d+)", False),
                  (rf"static_cast<u32>\({v}\) >= (.*)", True), (rf"(.*) <= static_cast<u32>\({v}\)", True)):
        if (c := re.fullmatch(f, cond)) is not None:
            if c.lastindex == 2:
                masked, size = c[1], c[2]
            else:
                size = c[1]
            varies = clz
            break
    if size is None or (mask is None) != (masked is not None):
        return None
    first = top
    while first > 0 and indent(ls[first - 1]) == len(ind) and (
            (d := DEF.match(ls[first - 1])) is not None and (d[1] in ("u32", "u64") or d[3] in (one, two) or DECLARED.match(d[3])) or re.fullmatch(rf" *u(?:32|64) v\d+;|{LOAD}", ls[first - 1])):
        first -= 1
    loads = [x for x in ls[first:top] if re.fullmatch(LOAD, x)]
    head = [x for x in ls[first:top] if x not in loads]
    if varies:
        n = next((k for k, x in enumerate(head) if f"__builtin_clz({size})" in x), None)
        if n is None or not (mask or "").startswith("("):
            return None
        size = f"{size} - 1"
    else:
        if int(masked or mask, 0) != (1 << int(size, 0).bit_length()) - 1:
            return None
        n = next((k for k, x in enumerate(head) if x.endswith(f" = {one};")), None)
        n = min(n, *(k for k, x in enumerate(head) if x.endswith(";") and " = " not in x), top) if n is not None else 0
    keep, gone = head[:n], head[n:]
    names = {d[2] for x in gone + inner if (d := DEF.match(x)) is not None}
    names |= {x.split()[-1][:-1] for x in gone if " = " not in x}
    out = [x for x in gone if " = " not in x and x.split()[-1][:-1] not in of]      # declared here for what follows
    after = ls[i + 2:]
    lost = [DEF.match(x)[2] for x in gone if " = " in x]
    if masked:
        after = [re.sub(rf"\b{v} & {masked}\b", v, x) for x in after]
    if any(uses(w, after) for w in {*lost, *of} - {v}):
        return None
    ty = next((x.split()[0] for x in gone if x.strip() in (f"u32 {v};", f"u64 {v};")), None)
    top = ty is None and any(x.strip() in (f"u32 {v};", f"u64 {v};") for x in ls[:first])       # declared before a label
    of64 = "<u64>" if ty == "u64" and re.match(rf"{v} > ", cond) else ""
    return ls[:first] + keep + loads + out + [f"{ind}{'' if top else (ty or 'u64') + ' '}{v} = Unk_RandomUpTo{of64}(\2, {size});"] + after, True


def inlined(ls):
    """The arm with a value that's defined for its last statement alone in it."""
    if len(ls) == 3 and (d := DEF.match(ls[1])) is not None and d[1] and uses(d[2], ls[2:]) == 1:
        return [ls[0], re.sub(rf"\b{d[2]}\b", lambda m: d[3], ls[2])]
    return ls


def alike(a, b, v, w):
    """The statement that `a` (which uses the drawn number `v`) and `b` (`w`, a step's) are, with `\1` for the number, or None."""
    x, y = (re.sub(rf"static_cast<u32>\({n}\)|\b{n}\b(?: & 0xffffffff)?", "\1", s) for s, n in ((a, v), (b, w)))
    return x if x == y and x.count("\1") == 1 else None


def joined(ls):
    """A size of 0 (every number is in the range), and a range of one number, where the distribution tests for them."""
    for i, x in enumerate(ls):
        m = re.fullmatch(r"( *)if \((.*) (!=|==) 0\) \{", x)
        if m is None:
            continue
        ind, n, i2 = m[1], m[2], m[1] + "    "
        close = next((k for k in range(i + 1, len(ls)) if ls[k].startswith(f"{ind}}}")), None)
        if close is None:
            continue
        one = ls[i + 1:close]
        if ls[close] == f"{ind}}} else {{":
            stop = next(k for k in range(close + 1, len(ls)) if ls[k] == f"{ind}}}")
            two, rest = ls[close + 1:stop], stop + 1
        elif one and one[-1].strip().startswith("return") and ls[close] == f"{ind}}}":
            stop = next((k for k in range(close + 1, len(ls)) if ls[k].startswith(f"{ind}return")), None)
            if stop is None:
                continue
            two, rest = ["    " + y for y in ls[close + 1:stop + 1]], stop + 1
        else:
            continue
        if m[3] == "==":
            one, two = two, one
        one, two = inlined(one), inlined(two)
        # a number of the whole range or one below the size
        if len(one) == len(two) == 2 and (c := re.fullmatch(rf"{i2}u(?:32|64) (v\d+) = Unk_RandomUpTo\((.*), {re.escape(n)} - 1\);", one[0])) \
                and (s := re.fullmatch(rf"{i2}u64 (v\d+) = (.*)\(\);", two[0])) and s[2] == f"({c[2]})":
            line = alike(one[1], two[1], c[1], s[1])
            if line is not None:
                size, before = f"{n} - 1", ls[:i]
                d = next((k for k in range(i - 1, max(i - 4, -1), -1) if re.fullmatch(rf" *\w+ {n} = (.*) \+ 1;", before[k])), None)
                if d is not None:
                    size = re.fullmatch(r".*? = (.*) \+ 1;", before[d])[1]
                    if not uses(n, before[d + 1:] + ls[rest:]):
                        del before[d]
                return [*before, line[4:].replace("\1", f"Unk_RandomUpTo({c[2]}, {size})"), *ls[rest:]]
    return None


def alone(ls):
    """The test for a range of one number, whose 0 needs no draw."""
    for i, x in enumerate(ls):
        c = re.fullmatch(r"( +)(.*)Unk_RandomUpTo\((.*), ([^,]*?)\)(\)*);", x)
        if c is None:
            continue
        i2, size = c[1], c[4]
        ind = i2[4:]
        zero = f"{c[2]}0{c[5]};"
        less = size[:-4] if size.endswith(" - 1") else None
        tests = {(size, "0")} if less is None else {(less, "1")}
        d = next((re.fullmatch(rf" *\w+ {size} = (\w+) - (\w+);", y) for y in ls[:i] if re.fullmatch(rf" *\w+ {re.escape(size)} = \w+ - \w+;", y)), None)
        if d is not None:
            tests |= {(d[1], d[2]), (d[2], d[1])}
        k = i - 1
        while k >= 0 and re.fullmatch(rf"{i2}\S+\* p\d+ = .*;", ls[k]):
            k -= 1
        loads = [y[4:] for y in ls[k + 1:i]]
        call = x[4:]
        for a, b in tests:
            if k >= 0 and ls[k] == f"{ind}if ({a} != {b}) {{" and ls[i + 1:i + 4] == [f"{ind}}} else {{", f"{i2}{zero}", f"{ind}}}"]:
                return ls[:k] + loads + [call] + ls[i + 4:]
            if k >= 2 and ls[k] == f"{ind}}} else {{" and ls[k - 1] == f"{i2}{zero}" and ls[k - 2] == f"{ind}if ({a} == {b}) {{" and ls[i + 1:i + 2] == [f"{ind}}}"]:
                return ls[:k - 2] + loads + [call] + ls[i + 2:]
            if c[2].startswith("return"):
                j = i - 1
                while j >= 0 and re.fullmatch(rf"{i2}\S+\* p\d+ = .*;", ls[j]):
                    j -= 1
                if j >= 2 and ls[j] == f"{i2}}}" and ls[j - 1] == f"{i2}    {zero}" and ls[j - 2] == f"{i2}if ({a} == {b}) {{":
                    return ls[:j - 2] + ls[j + 1:]
    return None


def converted(ls):
    """A number that's only used as a float is made one where it's drawn."""
    for i, x in enumerate(ls):
        c = re.fullmatch(r"( *)u32 (v\d+) = (.*Unk_RandomUpTo.*);", x)
        of = c and f"static_cast<f32>(static_cast<s32>({c[2]}))"
        if c and uses(c[2], ls[i + 1:]) == 1 and any(of in y for y in ls[i + 1:]):
            return [*ls[:i], f"{c[1]}f32 {c[2]} = static_cast<f32>(static_cast<s32>({c[3]}));", *(y.replace(of, c[2]) for y in ls[i + 1:])]
    return None


def below(ls):
    """The low bits of a number: of a range of as many, all of which are in it."""
    for i, x in enumerate(ls):
        c = re.fullmatch(r"( *)u64 (v\d+) = \((.*)\)\(\);", x)
        m = c and re.search(rf"\bstatic_cast<u32>\({c[2]}\) & (0x[0-9a-f]+|\d+)", " ".join(ls[i + 1:]))
        if not m or int(m[1], 0) & int(m[1], 0) + 1 or uses(c[2], ls[i + 1:]) != 1:
            continue
        ls = [*ls[:i], f"{c[1]}u32 {c[2]} = Unk_RandomUpTo({c[3]}, {m[1]});", *(y.replace(m[0], c[2]) for y in ls[i + 1:])]
        return ls
    return None


def ranged(ls):
    """A number that the lower bound is added to where it's used: a number between the two bounds."""
    for i, x in enumerate(ls):
        c = re.fullmatch(r" *(?:u32 )?(v\d+) = (Unk_RandomUpTo\(.*, (v\d+)\));", x)
        d = c and next((m for y in ls[:i] if (m := re.fullmatch(rf" *u32 {c[3]} = (\w+) - (\w+);", y))), None)
        if not d:
            continue
        after = [re.sub(rf"\b{c[1]} \+ {d[2]}\b(?! [*/%])", "\1", y) for y in ls[i + 1:]]
        if not uses(c[1], after) and any("\1" in y for y in after):
            return [*ls[:i], x.replace(c[2], f"{d[2]} + {c[2]}"), *(y.replace("\1", c[1]) for y in after)]
    return None


def with_uniform(decls, text, how=None):
    """(the declarations, the text) with the drawings as calls, or None where there are none (`"steps"`: the low bits of
    a step stay that)."""
    ls, up, own = text.split("\n"), False, set()
    was = ls
    while (got := drawn(ls)) is not None:
        ls, (base, off), more = got
        up |= more
        ref = None
        if off == 0 and re.fullmatch(r"p\d+->", base):
            d = next((m for x in ls if (m := re.fullmatch(rf" *(\w+)\* {base[:-2]}(?: = .*)?;", x))), None)
            if d is not None and (s := decls.structs.get(d[1])) is not None and not s.slots and {*s.items} <= {0, 8}:
                own.add(d[1])
                ref = f"*{base[:-2]}"
        if ref is None:
            ref = f"*reinterpret_cast<{NAME}*>(&{base}field_{off:x})"
        ls = [x.replace("\2()", f"({ref})()").replace("\2", ref) for x in ls]
    if ls is was:
        return None
    gone = {x for x in was if re.fullmatch(r" *u(?:32|64) v\d+;", x)} & {*ls}
    ls = [x for x in ls if x not in gone or uses(x.split()[-1][:-1], ls) > 1]
    while (got := joined(ls)) is not None:
        ls = got
    while (got := alone(ls)) is not None:
        ls = got
    while (got := ranged(ls)) is not None:
        ls = got
    while how != "steps" and (got := below(ls)) is not None:
        ls, up = got, True
    while (got := converted(ls)) is not None:
        ls = got
    decls = copy.copy(decls)
    decls.raw = {**decls.raw, NAME: CLASS}
    if up:
        decls.raw["Unk_RandomUpTo"] = UP_TO
        decls.includes = decls.includes | {"<algorithm>"}
    text = "\n".join(ls)
    if own:
        rename = re.compile(rf"\b(?:{'|'.join(sorted(own))})\b")
        decls.structs = {k: renamed(x, rename) for k, x in decls.structs.items() if k not in own}
        decls.ext = {k: rename.sub(NAME, v) if isinstance(v, str) else v for k, v in decls.ext.items()}
        decls.types = {rename.sub(NAME, x) for x in decls.types}
        text = rename.sub(NAME, text)
    return decls, text


def renamed(x, rename):
    x = copy.copy(x)
    x.items = {k: (v[0], rename.sub(NAME, v[1]), *v[2:]) if isinstance(v, tuple) and isinstance(v[1], str) else v for k, v in x.items.items()}
    return x
