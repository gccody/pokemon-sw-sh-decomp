"""Loops of a few rounds, which clang writes out in full.

    f(p, 0); f(p, 1); f(p, 2);                          for (u32 i = 0; i < 3; ++i) f(p, i);

A short loop with a constant count is gone from the code, but not without a trace: its rounds are laid out after the passes that
sort operands and share values between statements have run, so what each round computes stays as the source has it, and
`r |= f(i)` in a loop is `orr w24, w24, w8` every time. `rolled` finds the statements of a lifted function that repeat, with numbers
that grow by the same step in each round, and writes the loop: a number becomes `i`, and members at equal distances the elements
of the array that they are.

A sum of what the rounds give (`v3 = v1 | v2; v5 = v3 | v4; ...`) is taken out first, as a variable that each round adds to."""
from __future__ import annotations

import functools
import re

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
    return int(x[6:], 16) if x.startswith("field_") else int(x, 16 if x[:2] == "0x" else 10)


def sizes(decls: str) -> dict[str, set[int]]:
    """{member's name: the sizes of the members with it}."""
    out: dict[str, set[int]] = {}
    for m in re.finditer(r"^ +([\w:]+(?:<.*>)?)( ?\**) ?(field_[0-9a-f]+);$", decls, re.M):
        out.setdefault(m[3], set()).add(8 if "*" in m[2] else SIZES.get(m[1], 0))
    return out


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
    if any(re.search(r"\breturn [^;]* ", ln) or re.search(r"\breturn !?\w+\(", ln) for ln in tail) or {*out} & {"true", "false"}:
        out |= {"false": None, "true": None}
    return [k for k in out if re.fullmatch(r"true|false|nullptr|-?\d+|0x[0-9a-f]+", k)]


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
    first = {number(body[p]) for p, d in steps.items() if not body[p].startswith("field_")}
    start = first.pop() if len(first) == 1 and all(d == 1 for p, d in steps.items() if not body[p].startswith("field_")) and not any(
        body[p].startswith("field_") for p in steps) else 0
    out = list(body)
    for p, d in steps.items():
        x = body[p]
        if x.startswith("field_"):
            size = have.get(x, {0})
            if len(size) != 1 or not (k := next(iter(size))) or d % k:
                return None
            q = p - 1       # the object: names, members and arrows before it
            while q > 0 and (re.fullmatch(r"[A-Za-z_]\w*|\.|->|-|>", body[q - 1])):
                q -= 1
            if body[p - 1] not in (".", ">"):
                return None
            q = p - 1 - (body[p - 1] == ">")
            while q > 0 and re.fullmatch(r"[A-Za-z_]\w*|\.|>|-", body[q - 1]) and body[q - 1] != "return":
                q -= 1
            e = d // k
            out[q] = "(&" + out[q]
            out[p] = f"{x})[{'i' if e == 1 else f'i * {e}' if e > 0 else f'-static_cast<s32>(i) * {-e}'}]"
        else:
            c = number(x) - start * d
            e = "i" if d == 1 else f"i * {d}" if d > 0 else f"static_cast<s32>(i) * {d}"
            e = e if not c else f"{x if start == 0 else c} {'+' if d > 0 else '-'} {e if d > 0 else 'i' + (f' * {-d}' if d < -1 else '')}"
            alone = p and body[p - 1] in ("(", " ") and p + 1 < len(body) and body[p + 1] in (")", ",", ";") and not (
                body[p - 1] == " " and p > 1 and body[p - 2] in "+-*/%|&^<>")
            out[p] = e if alone or e == "i" else f"({e})"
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
    return func
