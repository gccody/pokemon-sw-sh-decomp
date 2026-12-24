"""Loops of a few rounds, which clang writes out in full.

    f(p, 0); f(p, 1); f(p, 2);                          for (u32 i = 0; i < 3; ++i) f(p, i);

A short loop with a constant count is gone from the code, but not without a trace: its rounds are laid out after the passes that
sort operands and share values between statements have run, so what each round computes stays as the source has it, and
`r |= f(i)` in a loop is `orr w24, w24, w8` every time. `rolled` finds the statements of a lifted function that repeat, with numbers
that grow by the same step in each round, and writes the loop: a number becomes `i`, and members at equal distances the elements
of the array that they are.

A sum of what the rounds give (`v3 = v1 | v2; v5 = v3 | v4; ...`) is taken out first, as a variable that each round adds to."""
from __future__ import annotations

import copy
import functools
import re

from .conditions import opposite

TOKEN = re.compile(r'"(?:\\.|[^"\\])*"|\bfield_[0-9a-f]+\b|[A-Za-z_]\w*|\d+\.\d+f?|0x[0-9a-f]+|\d+|\s+|.')
DECLARES = re.compile(r"^ +(?:const )?[\w:]+(?:<[^;=]*>)?[*&]* ([a-z]\d+)(?: = .*|\(.*\))?;$")
MOST = 40       # statements of a round
SIZES = {"u8": 1, "s8": 1, "bool": 1, "u16": 2, "s16": 2, "u32": 4, "s32": 4, "f32": 4, "u64": 8, "s64": 8, "f64": 8}


def units(lines: list[str], i: int, end: int) -> list[tuple[int, int, int]]:
    """(first line, the line behind it, blocks around it) of each statement of lines[i:end]. A block of its own is none: its
    braces, (line, line, 0) with an empty statement, stand among them."""
    out, depth = [], 0
    while i < end:
        s = lines[i].strip()
        if s in ("{", "}"):
            depth += 1 if s == "{" else -1
            out.append((i, i + 1, 0))
            i += 1
            continue
        j = i + 1
        if s.endswith("{"):
            pad = re.match(" *", lines[i])[0]
            while j < end and not (lines[j].startswith(pad + "}") and not lines[j].endswith("{")):
                j += 1
            j += 1
        out.append((i, j, 1))
        i = j
    return out


def regions(lines: list[str]) -> list[tuple[int, int]]:
    """The insides of the function and of its blocks, as line ranges."""
    out, open_ = [], []
    for i, ln in enumerate(lines):
        s = ln.strip()
        if s.startswith("}") and open_:
            k, plain = open_.pop()
            if not plain and i > k:
                out.append((k, i))
        if s.endswith("{"):
            open_.append((i + 1, s == "{"))
    return out


def same(a: list[str], b: list[str], names: dict[str, str]) -> bool:
    """Whether the tokens b are a's with other temporaries (`names`, a's -> b's, which it adds to), numbers and members."""
    if len(a) != len(b):
        return False
    for x, y in zip(a, b):
        if x == y and x not in names:
            continue
        if re.fullmatch(r"[a-z]\d+", x) and re.fullmatch(r"[a-z]\d+", y):
            if names.setdefault(x, y) != y:
                return False
        elif not (re.match(r"\d|0x", x) and re.match(r"\d|0x", y) and "." not in x + y or x.startswith("field_") and y.startswith("field_")
                  or x.startswith("Unk_") and y.startswith("Unk_") and kind(x) == kind(y) is not None):
            return False
    return True


def kind(x: str) -> str | None:
    """What a class of one of the function's own objects is called without the offsets that tell it from the others."""
    m = re.fullmatch(r"(Unk_[0-9a-f]+_(?:Self|Arg\d|S\d+|Local\w+?))((?:_[0-9a-f]+)*)", x)
    return f"{m[1]}/{m[2].count('_')}" if m else None


def shape(x: list[str]) -> tuple[str, ...]:
    """A statement's tokens without what may differ between rounds."""
    return tuple("N" if re.match(r"\d|0x|field_", t) else "V" if re.fullmatch(r"[a-z]\d+", t) else kind(t) or t for t in x)


def number(x: str) -> int:
    x = re.sub(r"^(field_[0-9a-f]+)_\w+$", r"\1", x)         # (a member of a class of its own there)
    return int(x[6:], 16) if x.startswith("field_") else int(x, 16 if x[:2] == "0x" else 10)


def sizes(decls: str) -> dict[str, dict[str, tuple[int, bool]]]:
    """{class: {member: (the size of it or of its elements, whether it's an array)}}."""
    out: dict[str, dict[str, tuple[int, bool]]] = {}
    for c in re.finditer(r"^struct (\w+)[^;{]*\{\n((?: [^\n]*\n)*)\};", decls, re.M):
        own = out.setdefault(c[1], {})
        for m in re.finditer(r"^ +([\w:]+(?:<.*>)?)( ?\**) ?(field_[0-9a-f]+)(\[\w+\])?;$", c[2], re.M):
            own[m[3]] = 8 if "*" in m[2] else SIZES.get(m[1], 0), bool(m[4])
    return out


def size_of(have, text: str, obj: list[str], x: str) -> tuple[int, bool] | None:
    """What `sizes` says of the member x of the object that these tokens name."""
    if len(obj) == 1 and (m := re.search(rf"\b(\w+)\*? {obj[0]}(?: = |[;,)])", text)) and x in have.get(m[1], ()):
        return have[m[1]][x]
    some = {f[x] for f in have.values() if x in f}
    return some.pop() if len(some) == 1 else None


def summed(text: str) -> str:
    """The text with each sum of three terms or more, made step by step (`s32 v3 = v1 | v2;`, `v5 = v3 | v4`), as one variable
    that every term is added to where it's read."""
    step = re.compile(r"^( +)(?:([us]\d+) )?(v\d+) = (v\d+) ([|+&^]) (.*);\n", re.M)
    for m in step.finditer(text):
        if not (m0 := re.search(rf"^( +)(\w+ )?{m[4]} = (.*);\n", text, re.M)) or not re.fullmatch(r"v\d+|[lp]\d+(?:\.|->)field_[0-9a-f]+", m[6]) \
                or len(re.findall(rf"\b{m[4]}\b", text)) != 2:
            continue
        op, chain, last = m[5], [m], m[3]
        while (n := next((x for x in step.finditer(text) if x[4] == last and x[5] == op), None)) and len(re.findall(rf"\b{last}\b", text)) - (
                len(re.findall(rf"^ +[us]\d+ {last};$", text, re.M))) == 2:
            chain.append(n)
            last = n[3]
        if len(chain) < 2:
            continue
        new, t = m[4], text
        end = re.search(rf"^( +)(\w+) = {last} \{op} (.*);\n", t, re.M)
        if end and len(re.findall(rf"\b{last}\b", t)) == 2 + bool(re.search(rf"^ +[us]\d+ {last};$", t, re.M)):
            t = t.replace(end[0], f"{end[1]}{new} {op}= {end[3]};\n{end[1]}{end[2]} = {last};\n", 1)
        for n in chain:
            if (k := re.fullmatch(r"v\d+", n[6])) and (d := re.search(rf"^( +)\w+ {k[0]} = (.*);\n", t, re.M)) and len(re.findall(rf"\b{k[0]}\b", t)) == 2:
                t = t.replace(n[0], "", 1).replace(d[0], f"{d[1]}{new} {op}= {d[2]};\n", 1)
            else:
                t = t.replace(n[0], f"{n[1]}{new} {op}= {n[6]};\n", 1)
        t = re.sub(rf"^ +[us]\d+ {last};\n", "", t, flags=re.M)
        t = re.sub(rf"\b{last}\b", new, t)
        if op == "&":
            continue
        head = re.match(r"(?:.*\n)*?.*\{\n", t)[0]
        t = t.replace(m0[0], f"{m0[1]}{new} {op}= {m0[3]};\n", 1)
        return summed(head + f"    u32 {new} = 0;\n" + early(t[len(head):], f"{new} {op}= "))
    return text


def early(text: str, start: str) -> str:
    """The text with each statement `start`... right behind the call whose result it reads: it reads memory that the stores
    in front of it don't touch."""
    lines = text.split("\n")
    for i, ln in enumerate(lines):
        if ln.strip().startswith(start) and (m := re.search(r"= ([lpr]\d+)", ln)):
            k = i
            while k and re.match(r" *[^ {}(]*(?:\(|<).*;$|.* = .*;$", lines[k - 1]) and not re.search(rf"\w\(|\b{m[1]}\b", lines[k - 1]):
                k -= 1
            lines.insert(k, lines.pop(i))
    return "\n".join(lines)


def flat(text: str) -> str:
    """The text without the blocks of their own that only keep plain objects."""
    lines, open_, drop = text.split("\n"), [], {}
    for i, ln in enumerate(lines):
        s = ln.strip()
        if s.startswith("}") and open_:
            k, keep = open_.pop()
            if s == "}" and lines[k].strip() == "{" and not keep:
                drop[k] = i
        if s.endswith("{"):
            open_.append((i, False))
        elif open_ and re.match(r"(?:const )?(?:Unk_\w+<|\w*(?:Ref|Lock|String|Vector)\w* )", s) and not s.startswith("return"):
            open_[-1] = open_[-1][0], True
    gone = {*drop, *drop.values()}
    deep = [sum(k < i < e for k, e in drop.items()) for i in range(len(lines))]
    return "\n".join(ln[4 * d:] for i, (ln, d) in enumerate(zip(lines, deep)) if i not in gone)


@functools.lru_cache(maxsize=4)
def loops(text: str) -> list[tuple[int, int, int, list]]:
    """(statements that repeat, ends of the first round, ...) candidates: (lines saved, rounds, units of a round, the units)."""
    lines = text.split("\n")
    toks = [TOKEN.findall(ln.strip()) for ln in lines]
    found = []
    for lo, hi in regions(lines):
        us = units(lines, lo, hi)
        real = [k for k, u in enumerate(us) if u[2]]
        tk = [[t for ln in toks[us[k][0]:us[k][1]] for t in [*ln, "\n"]] for k in real]
        rough = [shape(x) for x in tk]
        n = len(real)
        taken: list[tuple[int, int, int]] = []
        code = {r: k for k, r in enumerate(dict.fromkeys(rough))}
        row = [code[r] for r in rough]
        for size in range(1, min(MOST, n // 2) + 1):
            bags = [tuple(sorted(row[i:i + size])) for i in range(n - size + 1)]     # clang moves statements that don't touch each other
            for i in range(n - 2 * size + 1):
                rounds = 1
                while i + (rounds + 1) * size <= n and bags[i + rounds * size] == bags[i]:
                    rounds += 1
                if rounds < 2 or rounds == 2 and size == 1 or any(size % z == 0 and x <= i and i + rounds * size <= y for x, y, z in taken):
                    continue
                if not any(z == size and x <= i < x + size and y >= i + rounds * size for x, y, z in taken) or row[i:i + size] == row[i + size:i + 2 * size]:
                    taken.append((i, i + rounds * size, size))
                    found.append((us, real, tk, row, i, size, rounds))
    out = []
    for us, real, tk, row, i, size, rounds in found:
        if (r := loop(lines, us, real, tk, row, i, size, rounds)) is not None:
            out.append((-sum(us[k][1] - us[k][0] for k in real[i:i + size * rounds]), r))
    out.sort(key=lambda x: x[0])
    return [r for _, r in out]


def loop(lines, us, real, tk, row, i, size, rounds):
    """(first line, line behind, the loop's body as tokens with the steps of its numbers, rounds) of one candidate."""
    a, b = us[real[i]][0], us[real[i + size * rounds - 1]][1]
    # blocks that open inside close inside
    inner = [lines[u[0]].strip() for u in us[real[i]:real[i + size * rounds - 1] + 1] if not u[2]]
    k = 0
    for s in inner:
        k += 1 if s == "{" else -1
        if k < 0:
            return None
    if k:
        return None
    body = [t for x in tk[i:i + size] for t in x]
    if any(t in ("break", "continue", "goto", "case", "default") or t.startswith("label") for t in body) or "(" not in body and size < 2:
        return None
    given = {m[1] for x in tk[i:i + size] for ln in "".join(x).split("\n") if (m := DECLARES.match(" " + ln))}
    steps: dict[int, int] = {}
    copies = [[t for x in tk[i:i + size] for t in x]]
    for r in range(1, rounds):
        rest = tk[i + r * size:i + (r + 1) * size]
        code = row[i + r * size:i + (r + 1) * size]
        found = []
        for k, x in enumerate(tk[i:i + size]):
            alike = [y for y, c in zip(rest, code) if c == row[i + k]]
            found.append(min(alike, key=lambda y: sum(a != b and a[:6] == "field_" for a, b in zip(x, y)) if x not in alike else y != x, default=None))
            if found[-1] is None:
                return None
            k = next(k for k, y in enumerate(rest) if y is found[-1])
            del rest[k], code[k]
        copies.append([t for x in found for t in x])
    after = " ".join(lines[b:])
    for r in range(1, rounds):
        names: dict[str, str] = {}
        if not same(body, copies[r], names):
            return None
        if any(x != y and x not in given for x, y in names.items()):
            return None
        if r == rounds - 1 and any(re.search(rf"\b{y}\b", after) for x, y in names.items() if x in given):
            return None
        for p, (x, y) in enumerate(zip(body, copies[r])):
            if len(x) > 12 and x != y and x[0] in "0123456789":        # the hashes of names that end in a number
                return None
            if (re.match(r"\d|0x", x) or x.startswith("field_")) and x != y:
                d = number(y) - number(x)
                if d % r or steps.setdefault(p, d // r) != d // r:
                    return None
            elif p in steps:
                return None
    if r == 1 and not steps:
        return None
    return a, b, body, steps, rounds


def stepping(have, text: str, body: list[str], steps: dict[int, int]) -> tuple[int, list[str]] | None:
    """(what `i` starts at, a round's tokens with it) of the first round `body` and the `steps` of its numbers."""
    first = {number(body[p]) for p, d in steps.items() if not body[p].startswith("field_")}
    start = first.pop() if len(first) == 1 and all(d == 1 for p, d in steps.items() if not body[p].startswith("field_")) and not any(
        body[p].startswith("field_") for p in steps) else 0
    out = list(body)
    for p, d in steps.items():
        x = body[p]
        if x.startswith("field_"):
            if body[p - 1] not in (".", ">"):
                return None
            q = p - 1 - (body[p - 1] == ">")
            while q > 0 and re.fullmatch(r"[A-Za-z_]\w*|\.|>|-", body[q - 1]) and body[q - 1] != "return":
                q -= 1
            k, array = size_of(have, text, body[q:p - 1 - (body[p - 1] == ">")], x) or (0, False)
            if x == "field_0" and not k and body[p - 1] == ">":         # the object itself, an array of structs
                e = f"i * {d:#x}"
                out[q] = "reinterpret_cast<u8*>(" + out[q]
                out[p - 2] = out[p - 1] = ""
                out[p] = f") + {e}"
                continue
            if not k or d % k:
                return None
            e = d // k
            e = "i" if e == 1 else f"i * {e}" if e > 0 else f"-static_cast<s32>(i) * {-e}"
            if array:
                out[q] = "&" + out[q]
                out[p] = f"{x}[{e}]"
            else:
                out[q] = "(&" + out[q]
                out[p] = f"{x})[{e}]"
        else:
            c = number(x) - start * d
            e = "i" if d == 1 else f"i * {d}" if d > 0 else f"static_cast<s32>(i) * {d}"
            e = e if not c else f"{x if start == 0 else c} {'+' if d > 0 else '-'} {e if d > 0 else 'i' + (f' * {-d}' if d < -1 else '')}"
            alone = p and body[p - 1] in ("(", " ") and p + 1 < len(body) and body[p + 1] in (")", ",", ";") and not (
                body[p - 1] == " " and p > 1 and body[p - 2] in "+-*/%|&^<>")
            out[p] = e if alone or e == "i" else f"({e})"
    return start, out


def lasts(lines: list[str], b: int, body: list[str], steps: dict[int, int], rounds: int) -> list[str]:
    """What the function may return behind a loop whose last round clang merged with the end of the function: `if (!f(4)) return
    false; return true;` behind rounds that leave with false. That round's numbers and members have to be there, in the lines from b."""
    tail = [ln for ln in lines[b:] if ln]
    if "return" not in body or tail[-1:] != ["}"] or not 1 < len(tail) < 40 or any(ln.startswith("    }") and ln != "    }" for ln in tail):
        return []
    there = {t for ln in tail for t in TOKEN.findall(ln)}
    for p, d in steps.items():
        n = number(body[p]) + d * rounds
        if (f"field_{n:x}" if body[p].startswith("field_") else hex(n) if n > 9 else str(n)) not in there:
            return []
    out = dict.fromkeys(m[1] for ln in tail if (m := re.search(r"\breturn ([\w-]+);", ln)))
    for p, d in steps.items():
        if p > 1 and body[p - 2:p] == ["return", " "] and body[p + 1:p + 2] == [";"]:       # `return i;`, and the count behind it
            n = number(body[p]) + d * (rounds + 1)
            out[hex(n) if n > 9 else str(n)] = None
    if any(re.search(r"\breturn [^;]* ", ln) or re.search(r"\breturn !?\w+\(", ln) for ln in tail) or {*out} & {"true", "false"}:
        out |= {"false": None, "true": None}
    return [k for k in out if re.fullmatch(r"true|false|nullptr|-?\d+|0x[0-9a-f]+", k)]


def nested(lines: list[str], leaves: str) -> list[str]:
    """The statements with `if (!c) { rest }` for `if (c) { return; } rest`, where the return is what they end with."""
    for k in range(len(lines) - 2):
        if (m := re.fullmatch(r"( *)if \((.*)\) \{", lines[k])) and lines[k + 1] == f"{m[1]}    {leaves}" and lines[k + 2] == m[1] + "}":
            n = next((j for j in range(k + 3, len(lines)) if not lines[j].startswith(m[1])), len(lines))
            if n == k + 3 or n < len(lines) and lines[n].strip() != "}":
                return lines
            rest = nested(["    " + ln for ln in lines[k + 3:n]], leaves)
            return [*lines[:k], f"{m[1]}if ({opposite(m[2])}) {{", *rest, m[1] + "}", *lines[n:]]
    return lines


def behind(lines: list[str], b: int, body: list[str], steps: dict[int, int], rounds: int) -> list[str] | None:
    """The function's end without another round, if that's what the lines from b are: its tests leave the function."""
    end = [ln for ln in lines[b:] if ln]
    if len(end) < 4 or end[-1] != "}" or "return" in body:
        return None
    leaves = end[-2].strip() if re.fullmatch(r"    return\b.*;", end[-2]) else "return;"
    keep = end[-2:] if leaves != "return;" or end[-2] == "    return;" else end[-1:]
    have = [t for ln in nested(end[:-len(keep)], leaves) for t in [*TOKEN.findall(ln.strip()), "\n"]]
    want = list(body)
    for p, d in steps.items():
        n = number(body[p]) + d * rounds
        want[p] = f"field_{n:x}" if body[p].startswith("field_") else hex(n) if n > 9 or body[p][:2] == "0x" else str(n)
    names: dict[str, str] = {}
    given = {m[1] for ln in "".join(body).split("\n") if (m := DECLARES.match(" " + ln))}
    if not same(want, have, names) or any(x != y and x not in given for x, y in names.items()) or any(
            x != y and x not in names for x, y in zip(want, have)):
        return None
    return [*keep, ""]


def before(lines: list[str], a: int, b: int, body: list[str], steps: dict[int, int], rounds: int) -> tuple[int, list[str]] | None:
    """(its first line, its body) where the statements in front of a loop are another round, whose member at 0 is the object."""
    n = (b - a) // rounds
    if n * rounds != b - a or a - n < 1:
        return None
    first = [t for ln in lines[a - n:a] for t in [*TOKEN.findall(ln.strip()), "\n"]]
    new = list(body)
    for p, d in steps.items():
        x = number(body[p]) - d
        if x < 0:
            return None
        new[p] = f"field_{x:x}" if body[p].startswith("field_") else hex(x) if body[p][:2] == "0x" else str(x)
    want = list(new)
    for p in sorted(steps, reverse=True):
        if want[p] == "field_0":
            pointer = want[p - 1] == ">"
            del want[p - 1 - pointer:p + 1]
            if pointer and p > 3 and want[p - 4] == "&":        # `&self->field_0` is `self`
                del want[p - 4]
    names: dict[str, str] = {}
    given = {m[1] for ln in "".join(body).split("\n") if (m := DECLARES.match(" " + ln))}
    if len(want) == len(new) or not same(want, first, names) or any(x != y and x not in given for x, y in names.items()) or any(
            x != y and x not in names for x, y in zip(want, first)):
        return None
    return a - n, new


def rolled(decls: str, func: str, which: int = 0, sums: bool = True, last: str | None = None) -> str | None:
    """The function with one of its repetitions as a loop, the longest being the first; None without one. `last`: one of `lasts`, with
    the last round in the loop too."""
    text = flat(summed(func) if sums else func)
    found = loops(text)
    if which >= len(found):
        return None
    a, b, body, steps, rounds = found[which]
    have, lines = sizes(decls), text.split("\n")
    if last is not None:
        if last not in lasts(lines, b, body, steps, rounds):
            return None
        rounds += 1
        lines[b:] = [f"    return {last};", "}", ""]
    elif (r := behind(lines, b, body, steps, rounds)) is not None:
        rounds += 1
        lines[b:] = r
    if (r := before(lines, a, b, body, steps, found[which][4])) is not None:
        a, body, rounds = *r, rounds + 1
    if (r := stepping(have, text, body, steps)) is None:
        return None
    start, out = r
    pad = re.match(" *", lines[a])[0]
    form = "{}" if start + rounds < 10 or not any(body[p][:2] == "0x" for p in steps) else "{:#x}"
    new = [pad + f"for (u32 i = {form.format(start)}; i < {form.format(start + rounds)}; ++i) {{"]
    deep = 1
    for ln in "".join(out).rstrip("\n").split("\n"):
        if ln.startswith("}"):
            deep -= 1
        new.append(pad + "    " * deep + ln)
        deep += ln.endswith("{")
    return "\n".join([*lines[:a], *new, pad + "}", *lines[b:]])


def ways(decls: str, func: str) -> list:
    """The options `rolled` for this function: "all" of its repetitions, or one of the first few."""
    n = next((k for k in range(5) if rolled(decls, func, k) is None), 5)
    if not n:
        return []
    text = flat(summed(func))
    a, b, body, steps, rounds = loops(text)[0]
    return ["all", *(("last", k) for k in lasts(text.split("\n"), b, body, steps, rounds)), *range(1, n)]


def applied(decls: str, func: str, which) -> str:
    """The function with the loops that the option `rolled` says."""
    if isinstance(which, tuple):
        func = rolled(decls, func, last=which[1]) or func
    elif which != "all":
        return rolled(decls, func, which) or func
    for _ in range(8):
        if (r := rolled(decls, func)) is None:
            break
        func = r
    gives = re.findall(r"\breturn (.*);", func)
    if re.match(r"\n*u64 ", func) and "i" in gives and all(x == "i" or re.fullmatch(r"\d+|0x[0-9a-f]{1,8}", x) for x in gives):
        func = func.replace("u64", "u32", 1)
    return func


def local_array(func: str, obj: str, kind: str, s) -> str | None:
    """The function with the local struct `obj` of equal members as an array, which clang doesn't align to 8."""
    if not re.search(rf"^ +{kind} {obj};$", func, re.M) or 0 not in s.items:
        return None
    size, first = s.items[0]
    ty = first.removesuffix(" field_0")
    if not size or not re.fullmatch(r"\w+", ty) or any(v != (size, f"{ty} field_{o:x}") or o % size for o, v in s.items.items()):
        return None
    func = re.sub(rf"^( +){kind} {obj};$", rf"\1{ty} {obj}[{len(s.items)}];", func, flags=re.M)
    func = re.sub(rf"\(&{obj}\.field_0\)(?=\[)", obj, func)
    func = re.sub(rf"\b{obj}\.field_([0-9a-f]+)\b", lambda m: f"{obj}[{int(m[1], 16) // size}]", func)
    return re.sub(rf"&{obj}\b(?!\[)", f"reinterpret_cast<{kind}*>({obj})", func)


def arrayed(decls, func: str):
    """(declarations, function) with the members that a loop goes through as arrays: `self->field_f0[i]` for
    `(&self->field_f0)[i]`, of which clang adds the two offsets to one address only after the loop is gone."""
    d, texts = None, func.split("\n")
    for k, ln in enumerate(texts):
        m = re.fullmatch(r"( *)for \(u32 i = 0; i < (\w+); \+\+i\) \{", ln)
        if not m:
            continue
        end = next(j for j in range(k + 1, len(texts)) if texts[j] == m[1] + "}")
        n = int(m[2], 0)
        for obj, x in dict.fromkeys(re.findall(r"\(&(\w+)(?:->|\.)(field_[0-9a-f]+)\)\[i\]", "\n".join(texts[k:end]))):
            c = re.search(rf"\b(\w+)\*? {obj}(?: = |[;,)])", func)
            s = c and (d or decls).structs.get(c[1])
            if x == "field_0" and s and (t := local_array("\n".join(texts), obj, c[1], s)):
                texts = t.split("\n")
                continue
            at = int(x[6:], 16)
            if not s or at not in s.items or not (size := s.items[at][0]) or not s.items[at][1].endswith(f" {x}"):
                continue
            kind = s.items[at][1][:-len(x)]
            gone = {o: v for o, v in s.items.items() if at <= o < at + n * size}
            if any(v != (size, f"{kind}field_{o:x}") or (o - at) % size for o, v in gone.items()) or any(
                    f"field_{o:x}" in v[1].split(" ") for t in (d or decls).structs.values() if t is not s for o, v in t.items.items() if o in gone):
                continue
            if d is None:
                d = copy.copy(decls)
                d.structs = dict(decls.structs)
            s = d.structs[c[1]] = copy.copy(s)
            s.items = {**{o: v for o, v in s.items.items() if o not in gone}, at: (n * size, f"{kind}{x}[{n}]")}
            for j, t in enumerate(texts):
                t = re.sub(rf"\(&(\w+(?:->|\.)){x}\)(?=\[)", rf"\1{x}", t)
                for o in gone:
                    t = re.sub(rf"\bfield_{o:x}\b(?!\[)", f"{x}[{(o - at) // size}]", t)
                texts[j] = t
    return d or decls, "\n".join(texts)


def split(cond: str, op: str) -> list[str]:
    """The operands of the operator `op` that aren't in brackets."""
    out, depth, at = [], 0, 0
    for i, c in enumerate(cond):
        depth += (c in "([") - (c in ")]")
        if not depth and cond.startswith(f" {op} ", i):
            out.append(cond[at:i])
            at = i + len(op) + 2
    return [*out, cond[at:]]


def chained(decls: str, func: str) -> str:
    """The function with conditions of three equal tests or more (`l0.field_0 == 0 && l0.field_10 == 0 && ...`) as loops that stop
    at the first one that tells."""
    have, lines, n = sizes(decls), func.split("\n"), 0
    for k in range(len(lines) - 1, -1, -1):
        if not (m := re.fullmatch(r"( *)if \((.*)\) \{", lines[k])):
            continue
        for op in ("||", "&&"):
            terms = split(m[2], op)
            if len(terms) < 3:
                continue
            used = k
            if (v := re.fullmatch(r"!?(v\d+)(?: [!=]= 0)?", terms[0])) and k and (d := re.fullmatch(rf" *\w+ {v[1]} = (.*);", lines[k - 1])) and len(
                    re.findall(rf"\b{v[1]}\b", func)) == 2:
                terms[0], used = terms[0].replace(v[1], d[1]), k - 1
            toks = [TOKEN.findall(t) for t in terms]
            size = next((c for c in range(len(terms), 2, -1) if len({shape(t) for t in toks[:c]}) == 1), 0)
            if not size:
                continue
            steps: dict[int, int] = {}
            for p, x in enumerate(toks[0]):
                if any(t[p] != x for t in toks[:size]):
                    if not re.match(r"\d|0x|field_", x) or len({number(b[p]) - number(a[p]) for a, b in zip(toks[:size], toks[1:size])}) != 1:
                        break
                    steps[p] = number(toks[1][p]) - number(x)
            else:
                if not steps or (r := stepping(have, func, toks[0], steps)) is None:
                    continue
                start, test, pad = r[0], "".join(r[1]), m[1]
                name = f"found{n}" if n else "found"
                n += 1
                test = test if op == "||" else opposite(test)
                loop = [f"{pad}bool {name} = false;", f"{pad}for (u32 i = {start}; i < {start + size}; ++i) {{", f"{pad}    if ({test}) {{",
                        f"{pad}        {name} = true;", f"{pad}        break;", f"{pad}    }}", f"{pad}}}"]
                rest = [name if op == "||" else f"!{name}", *terms[size:]]
                leaves = lines[k + 1:k + 3]
                if op == "||" and len(terms) == size and len(leaves) == 2 and re.fullmatch(r" *return.*;", leaves[0]) and leaves[1] == pad + "}":
                    lines[used:k + 3] = [loop[1], loop[2], "    " + leaves[0], loop[5], loop[6]]
                else:
                    lines[used:k + 1] = [*loop, f"{pad}if ({f' {op} '.join(rest)}) {{"]
                break
    return "\n".join(lines)
