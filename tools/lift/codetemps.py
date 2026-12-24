"""Constants that a function is told by reference, and NEX's result codes made from them, as temporaries of their statements.

    l0.field_0 = 0x80010001;                                     *p0 = Unk_15bbc10(0x80010001);
    new (&l1) Unk_15bbc10(*reinterpret_cast<u32*>(&l0));
    Unk_15bbc10* p0 = self->field_280;
    *p0 = l1;

A temporary's slot is free again behind its statement, so that the frame has one place for those of several statements and for
other objects whose scope has ended. A local that the text shares between them holds it for the function."""
from __future__ import annotations

import re

from .edits import negated
from .nexsteps import spread

CODE = "Unk_15bbc10"
SET = re.compile(r"( *)(?:\*reinterpret_cast<(?:u32|bool)\*>\(&(?=l\d+\) = ))?(l\d+)(?:\.field_0|\))? = (\d+|0x[0-9a-f]+|true|false|v\d+);")
DECLARED = re.compile(r" *(?:[\w:]+(?:<[^;=()]*>)?(?: |\*+ ))[lpvr]\d+(?: = [^;]*;|;)")
CALLED = re.compile(r"(?<!_cast)(?<!>)\b(?!static_cast\b|reinterpret_cast\b)\w+(?:<[^()]*>)?\(")
CONSTANT = r"(\d+|0x[0-9a-f]+)"
NEAR = 6


def mentions(line: str, name: str) -> int:
    return len(re.findall(rf"\b{name}\b", line))


def following(lines: list[str], i: int, name: str) -> int | None:
    """The next line of the block of line i that mentions the local, with no more than plain statements before it."""
    pad = lines[i][:len(lines[i]) - len(lines[i].lstrip())]
    for k in range(i + 1, min(i + 1 + NEAR, len(lines))):
        y = lines[k]
        if not y.startswith(pad) or y[len(pad):len(pad) + 1] in ("", " ", "}"):
            return None
        if mentions(y, name):
            return k
        if y.endswith((":", ":;")) or y.lstrip().startswith(("return", "break", "goto", "continue")):
            return None
        if y.endswith("{"):
            return None
    return None


def dead_after(lines: list[str], k: int, name: str) -> bool:
    """Whether what the local holds at line k isn't read behind it: the text's next mention sets it, or there's none."""
    for y in lines[k + 1:]:
        if mentions(y, name):
            return bool(re.match(rf" *(?:{name}(?:\.field_0)? = |\*reinterpret_cast<(?:u32|bool|u64)\*>\(&{name}\) = |new \(&{name}\) )", y)) and mentions(y, name) == 1
    return True


def told(line: str, name: str, value: str) -> str | None:
    """The line with the constant itself where it reads the local through a reference."""
    if mentions(line, name) != 1:
        return None
    truth = {"0": "false", "1": "true"}.get(value, value)
    if value.startswith("v") and "Unk_15bbc10" not in line:
        return None
    made = re.compile(rf"\b{CODE}((?: l\d+)?)\((?:\*reinterpret_cast<u32\*>\(&{name}\)|{name})\)")
    if made.search(line):
        return made.sub(lambda m: f"{CODE}{m[1]}({value})", line)
    if (x := f"*reinterpret_cast<bool*>(&{name})") in line and truth in ("true", "false"):
        return line.replace(x, truth)
    if re.search(rf"\bUnk_15bbcf0\(.*, {name}\);", line):
        return re.sub(rf"\b{name}\b", value, line)
    if m := re.search(rf"reinterpret_cast<const (\w+)\*>\(&{name}\)", line):
        if m[1] == "u32" and value not in ("true", "false"):
            return line.replace(m[0], f"Unk_Temporary<const u32>({value})")
        if m[1] == "Unk_15bbc90_arg1" and truth in ("true", "false"):        # 0x71015bbc90 reads a bool there
            return line.replace(m[0], f"reinterpret_cast<const {m[1]}*>(Unk_Temporary({truth}))")
    return None


def constants(lines: list[str]) -> list[str] | None:
    for i, x in enumerate(lines):
        m = SET.fullmatch(x)
        k = following(lines, i, m[2]) if m else None
        if k is None or not dead_after(lines, k, m[2]) or (new := told(lines[k], m[2], m[3])) is None:
            continue
        return [*lines[:i], *lines[i + 1:k], new, *lines[k + 1:]]
    return None


def passed(line: str, name: str, code: str, how: str) -> str | None:
    """The line with the code itself where it copies the local or passes it on, by value too where only its address shows."""
    if mentions(line, name) != 1:
        return None
    if re.search(rf"(?:(?<!=) = |, |\((?!&)){name}(?=[;,)])", line):
        return re.sub(rf"\b{name}\b", code, line)
    if re.search(rf"(?:, |\()&{name}(?=[,)])", line):
        return line.replace(f"&{name}", f"{how}({code})")
    return None


def copies(lines: list[str], how: str) -> list[str] | None:
    """A copy of a code that's only passed on."""
    block = r"\*reinterpret_cast<Unk_Block<0x18>\*>"
    for i, x in enumerate(lines):
        if (m := re.fullmatch(rf"( *){block}\(&(l\d+)\) = {block}\((.+)\);", x)) is None or (k := following(lines, i, m[2])) is None:
            continue
        copy = f"*reinterpret_cast<const {CODE}*>({m[3]})"
        if k == i + 1 and dead_after(lines, k, m[2]) and lines[k].endswith(at := f" = *reinterpret_cast<{CODE}*>(&{m[2]});") and mentions(lines[k], m[2]) == 1:
            return [*lines[:i], lines[k].replace(at, f" = {CODE}({copy});"), *lines[k + 1:]]
        if k != i + 1 or f"&{m[2]}" not in lines[k] or not dead_after(lines, k, m[2]) or "Unk_15bb" in lines[k]:
            continue
        if (new := passed(lines[k], m[2], copy if how == "Unk_ByValue" else f"{CODE}({copy})", how)) is not None:
            return [*lines[:i], new, *lines[k + 1:]]
    return None


def codes(lines: list[str], how: str) -> list[str] | None:
    """The same of a code that's made only to be copied or passed on."""
    made = re.compile(rf"( *)(?:new \(&(l\d+)\) {CODE}|{CODE} (l\d+))(\((?:\d+|0x[0-9a-f]+|v\d+)\));")
    for i, x in enumerate(lines):
        if (m := made.fullmatch(x)) is None:
            continue
        name = m[2] or m[3]
        k = following(lines, i, name)
        if k is None and i + 1 < len(lines) and re.fullmatch(rf"{m[1]}if \([^()]*(?:\([^()]*\)[^()]*)*\b{name}\.field_0\) \{{", lines[i + 1]):
            k = i + 1
        if k is None or mentions(lines[k], name) != 1 or not dead_after(lines, k, name):
            continue
        if f"{name}.field_0" in lines[k]:
            new = lines[k].replace(name, CODE + m[4])
        elif (new := passed(lines[k], name, CODE + m[4], how)) is None:
            continue
        if any(not DECLARED.fullmatch(y) or CALLED.search(y) for y in lines[i + 1:k]):
            continue
        rest = [y for y in lines[k + 1:] if mentions(y, name)]
        if m[3] and rest:
            continue
        out = [*lines[:i], *lines[i + 1:k], new, *lines[k + 1:]]
        if (value := m[4][1:-1]).startswith("v"):
            out = spread(out, k - 1, value, new.strip(), CONSTANT)
        if out is not None:
            return out
    return None


def results(lines: list[str]) -> list[str] | None:
    """What a call returns by value for the next statement alone, in a function that has NEX's codes: others name theirs."""
    if not any(CODE in x for x in lines):
        return None
    made = re.compile(r"( *)(?:new \(&(l\d+)\) (Unk_\w+)\((.+\))\)|(Unk_\w+) (l\d+) = (.+\)));")
    for i, x in enumerate(lines):
        if (m := made.fullmatch(x)) is None:
            continue
        name, ty, call = m[2] or m[6], m[3] or m[5], m[4] or m[7]
        k = following(lines, i, name)
        if CODE == ty or not re.match(r"(?:.*->)?\w+\(", call) or k != i + 1 or mentions(lines[k], name) != 1 or not dead_after(lines, k, name):
            continue
        if m[6] and any(mentions(y, name) for y in lines[k + 1:]):
            continue
        if (at := f"(&{name})") in lines[k]:
            new = lines[k].replace(at, f"(Unk_Temporary({call}))")
        elif re.search(rf"\b{name}\.field_\w+\b(?! =)", lines[k]):
            new = re.sub(rf"\b{name}\.", lambda _, call=call: f"{call}.", lines[k])
        else:
            continue
        return [*lines[:i], new, *lines[k + 1:]]
    return None


def whole(lines: list[str]) -> list[str] | None:
    """A code that's copied word by word, as one."""
    for i, x in enumerate(lines):
        if (m := re.fullmatch(r"( *)(l\d+|\*reinterpret_cast<u64\*>\(&l\d+\))(?:\.field_0)? = (v\d+);", x)) is None or i + 2 >= len(lines):
            continue
        name = re.search(r"l\d+", m[2])[0]
        rest = [re.fullmatch(rf"{m[1]}{name}\.field_{o} = (v\d+);", lines[i + n]) for n, o in ((1, "8"), (2, "10"))]
        if None in rest or not any(re.fullmatch(rf" *{CODE} {name};", y) for y in lines):
            continue
        names = [m[3], *(y[1] for y in rest)]
        at = [next((k for k in range(i) if re.fullmatch(rf"{m[1]}u64 {v} = .+->field_\w+;", lines[k])), None) for v in names]
        if None in at or any(sum(mentions(y, v) for y in lines) != 2 for v in names):
            continue
        got = [re.fullmatch(r" *u64 v\d+ = (.+->)field_(\w+);", lines[k]) for k in at]
        first = int(got[0][2], 16)
        if any(y[1] != got[0][1] or int(y[2], 16) != first + 8 * n for n, y in enumerate(got)):
            continue
        new = f"{m[1]}{name} = *reinterpret_cast<const {CODE}*>(&{got[0][1]}field_{first:x});"
        return [y for k, y in enumerate([*lines[:i], new, *lines[i + 3:]]) if k not in at]
    return None


def direct(lines: list[str]) -> list[str] | None:
    """A pointer that's read only to store a code there, read where it's stored: the code is made before."""
    for i, x in enumerate(lines[:-1]):
        m = re.fullmatch(r" *(?:[\w:]+\* )?(p\d+) = (.+);", x)
        if m and re.match(rf" *\*{m[1]} = {CODE}\(", lines[i + 1]) and sum(mentions(y, m[1]) for y in lines) == 2 and not CALLED.search(m[2]):
            return [*lines[:i], lines[i + 1].replace(f"*{m[1]} = ", f"*{m[2]} = ", 1), *lines[i + 2:]]
    return None


def made_there(lines: list[str]) -> list[str] | None:
    """A code declared before, whose first value is another's copy, declared with it."""
    for i, x in enumerate(lines):
        if m := re.fullmatch(rf" *{CODE} (l\d+);", x):
            k = next((k for k in range(i + 1, len(lines)) if mentions(lines[k], m[1])), None)
            if k is not None and (y := re.fullmatch(rf"( *){m[1]} = (\*reinterpret_cast<const {CODE}\*>\(.*\));", lines[k])):
                n = len(y[1])
                end = next((j for j in range(k + 1, len(lines)) if lines[j] and len(lines[j]) - len(lines[j].lstrip()) < n), len(lines))
                if not any(mentions(z, m[1]) for z in lines[end:]):
                    return [*lines[:i], *lines[i + 1:k], f"{y[1]}{CODE} {m[1]}({y[2]});", *lines[k + 1:]]
    return None


def same_end(lines: list[str]) -> list[str] | None:
    """The call that passes a code on, once behind an `if` whose arm ends with the same one."""
    for i, x in enumerate(lines[:-3]):
        m = re.fullmatch(rf"( +)    (\w+\(.*, (?:l\d+|Unk_ByValue\(.*\)|{CODE}\(.*\))\);)", x)
        if m and lines[i + 1] == f"{m[1]}    return;" and lines[i + 2] == f"{m[1]}}}" and lines[i + 3] == m[1] + m[2] and (
                lines[i + 4] == f"{m[1]}return;" or lines[i + 4:] in (["}"], ["}", ""])):
            return [*lines[:i], *lines[i + 2:]]
    return None


def flat(lines: list[str]) -> list[str]:
    """The lines without the blocks that declare nothing."""
    i = 0
    while i < len(lines):
        if (m := re.fullmatch(r"( *)\{", lines[i])) is not None:
            end = next(k for k in range(i + 1, len(lines)) if lines[k] == f"{m[1]}}}")
            if not any(re.match(rf"{m[1]}    \S", y) and (DECLARED.fullmatch(y) or re.fullmatch(r" *[\w:<>]+[ *]+[a-z_]+\d*(?:[ (].*)?;", y)) for y in lines[i + 1:end]):
                lines = [*lines[:i], *(y[4:] for y in lines[i + 1:end]), *lines[end + 1:]]
                continue
        i += 1
    return lines


def nothing_after(lines: list[str], i: int) -> bool:
    """Whether the function ends where a block does whose last line is before i."""
    while i < len(lines):
        y = lines[i]
        if y.strip() == "} else {":
            pad = y[:len(y) - len(y.lstrip())]
            i = next(k for k in range(i + 1, len(lines)) if lines[k] == pad + "}")
        elif y.strip() not in ("", "}"):
            return False
        i += 1
    return True


def code_first(func: str) -> str | None:
    """The function with the arm that passes a code by value before the one that doesn't: each object passed by value has a place of
    its own, above those of the temporaries behind it. None when they're in order."""
    lines, found = flat(func.split("\n")), False
    codes_ = {m[1] for m in re.finditer(rf"^ *{CODE} (l\d+)[;(]", func, re.M)}

    def passes(block):
        return any("Unk_ByValue(" in y or f", {CODE}(" in y or any(re.search(rf"^ *\w+\(.*, {x}[,)]", y) for x in codes_) for y in block)

    def later(a, b):
        """Whether the arm b belongs behind a: only the other one passes a code, or it's no mere guard."""
        return not passes(b) or passes(a) and not (len([y for y in b if y.strip() != "return;"]) == 1 < len([y for y in a if y.strip() != "return;"]))

    def pad(y):
        return len(y) - len(y.lstrip())

    for s in range(len(lines) - 1, -1, -1):
        if (m := re.fullmatch(r"( *)if \((.*)\) \{", lines[s])) is None:
            continue
        n = len(m[1])
        e = next((k for k in range(s + 1, len(lines)) if lines[k] and pad(lines[k]) <= n), None)
        if e is None:
            continue
        a = lines[s + 1:e]
        if lines[e].strip() == "} else {":
            end = next(k for k in range(e + 1, len(lines)) if lines[k] and pad(lines[k]) <= n)
            b = lines[e + 1:end]
            if lines[end].strip() != "}" or later(a, b):
                continue
            new = [f"{m[1]}if ({negated(m[2])}) {{", *b, f"{m[1]}}} else {{", *a, f"{m[1]}}}"]
            lines[s:end + 1] = new
        elif lines[e].strip() == "}":
            end = next(k for k in range(e + 1, len(lines)) if not lines[k] or pad(lines[k]) < n)
            b = lines[e + 1:end]
            if not b or later(a, b) or not a[-1].strip().startswith("return") or any(re.search(r"^ *(?:case |default:|label)", y) for y in b):
                continue
            if not b[-1].startswith(f"{m[1]}return"):
                if not nothing_after(lines, end):
                    continue
                b = [*b, f"{m[1]}return;"]
            a = a[:-1] if a[-1].strip() == "return;" and nothing_after(lines, end) else a
            lines[s:end] = [f"{m[1]}if ({negated(m[2])}) {{", *("    " + y for y in b), f"{m[1]}}}", *(y[4:] for y in a)]
        else:
            continue
        found = True
    return "\n".join(lines) if found else None


def asked_in_arms(func: str) -> str | None:
    """The function with what two calls answer in the arms of an `if` asked there, each with what follows when it's false."""
    m = re.search(r"^( *)bool (v\d+);\n\1if \((.*)\) \{\n\1    \2 = (.*);\n\1\} else \{\n\1    \2 = (.*);\n\1\}\n"
                  r"\1if \(!\2\) \{\n((?:\1    .*\n)*?\1    return\b.*\n)\1\}\n", func, re.M)
    if m is None or mentions(func, m[2]) != 4 or m[6].count("\n") > NEAR:
        return None
    arms = [f"{m[1]}    if ({negated(x)}) {{\n" + re.sub("^", "    ", m[6], flags=re.M).rstrip(" ") + f"{m[1]}    }}\n" for x in (m[4], m[5])]
    return f"{func[:m.start()]}{m[1]}if ({m[3]}) {{\n{arms[0]}{m[1]}}} else {{\n{arms[1]}{m[1]}}}\n{func[m.end():]}"


def handed(func: str) -> str | None:
    """The function with a call's result given to its context by an inline function, which copies it once more."""
    new = re.sub(r"(?<![\w:>&])Unk_15c95d0\((?=[^\n]*, true\);)", "Unk_Pass(Unk_15c95d0, ", func)
    return new if new != func else None


def scoped(lines: list[str]) -> list[str] | None:
    """An object that one block constructs and destroys in a place that it had with others, as the block's own."""
    for i, x in enumerate(lines):
        if (m := re.fullmatch(r" *((?:\w+::)*(\w+)) (l\d+);", x)) is None:
            continue
        at = [k for k, y in enumerate(lines) if mentions(y, m[3]) and k != i]
        if len(at) < 2 or (made := re.fullmatch(rf"( *)new \(&{m[3]}\) {re.escape(m[1])}(\(.*\));", lines[at[0]])) is None:
            continue
        block = lines[at[0]:at[-1]]
        if lines[at[-1]] != f"{made[1]}(&{m[3]})->~{m[2]}();" or any(y and not y.startswith(made[1]) or y.startswith(made[1] + "}") and "else" not in y
                                                                    and "while" not in y and not opens(block, k) for k, y in enumerate(block)):
            continue
        given = "" if made[2] == "()" else made[2]
        new = [f"{made[1]}{{", f"{made[1]}    {m[1]} {m[3]}{given};", *("    " + y if y else y for y in block[1:]), f"{made[1]}}}"]
        out = [*lines[:at[0]], *new, *lines[at[-1] + 1:]]
        return [*out[:i], *out[i + 1:]]
    return None


def opens(block: list[str], k: int) -> bool:
    """Whether the block that ends at line k starts among these lines."""
    pad = len(block[k]) - len(block[k].lstrip())
    return any(y.endswith("{") and len(y) - len(y.lstrip()) == pad for y in block[:k])


def by_name(func: str) -> str:
    """The function with the header's name for a temporary's number."""
    return re.sub(rf"\b({CODE}\(\w+\))\.field_0\b", r"\1.m_code", func)


def as_header(decls, func: str) -> bool:
    """Whether the class can be the header's: none of its fields is named."""
    names = {m[1] for m in re.finditer(rf"\b{CODE}(?:\*| )+(\w+)\b", func)}
    return CODE not in decls.structs or not any(re.search(rf"\b{x}(?:\.|->)field_", func) for x in names) and not re.search(rf"\b{CODE}\*>\((?:[^()]|\([^()]*\))*\)->field_", func)


def with_temporaries(func: str, value: bool = True) -> str | None:
    """The function with these temporaries, None when it has none. value: a code whose address a call gets is passed by value."""
    lines, found, how = flat(func.split("\n")), False, "Unk_ByValue" if value else "Unk_Temporary"
    while (new := constants(lines) or whole(lines) or codes(lines, how) or copies(lines, how) or results(lines) or direct(lines) or made_there(lines) or same_end(lines) or scoped(lines)):
        lines, found = flat(used(new)), True
    return "\n".join(lines) if found else None


def used(lines: list[str]) -> list[str]:
    """The lines without the locals that nothing uses any more."""
    declared = {m[1] for y in lines if (m := re.fullmatch(r" *[\w:]+ (l\d+);", y))}
    gone = {x for x in declared if sum(mentions(z, x) for z in lines) == 1}
    return [y for y in lines if not ((m := re.fullmatch(r" *[\w:]+ (l\d+);", y)) and m[1] in gone)]
