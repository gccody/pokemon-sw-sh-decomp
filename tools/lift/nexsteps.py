"""The steps of NEX's jobs: `SetStep(Step(&Job::Next, ""))` and, for a call to wait for, `new Step(&Job::Next, "")`.

A nn::nex::StepSequenceJob::Step is an object with a vtable, a member function's pointer and its name. A job's function makes a temporary
one for 0x71015cc060, or a new one for 0x71015cc0b0, field by field in the lifted text:

    new (&l0) Unk_244dbc8;                                  job->Unk_15cc060(nn::nex::StepSequenceJob::Step(&Unk_163c620, ""));
    l0.field_8 = reinterpret_cast<u64>(... &Unk_163c620);
    l0.field_10 = 0;
    l0.field_18 = "";
    job->Unk_15cc060(... &l0);

As a temporary it has its own slot, which other objects can share. Where the function comes from arms before it, each arm has a call of
its own: clang merges what's the same behind them, but not the vtable's address with the function's."""
from __future__ import annotations

import re

STEP = "nn::nex::StepSequenceJob::Step"
VTABLE = "Unk_244dbc8"
CLASS = """struct Step : nn::nex::RootObject {
        Step(void (*function)(void*), const char* name) : m_function(reinterpret_cast<u64>(function)), field_10(0), m_name(name) {}
        template <class T>
        Step(void (T::*function)(), const char* name) : m_name(name) {
            *reinterpret_cast<void (T::**)()>(&m_function) = function;
        }
        ~Step() override {}
        u64 m_function;
        u64 field_10;
        const char* m_name;
    };"""
FUNCTION = r"reinterpret_cast<u64>\(reinterpret_cast<void\*>\((&[\w:<>]+)\)\)"
SET = re.compile(rf"( *)new \(&(l\d+)\) {VTABLE}(?:\(\))?;")
MADE = re.compile(rf"( *)new \((r\d+)\) {VTABLE}(?:\(\))?;")
METHOD = r"\*reinterpret_cast<Unk_Member<[^;]*>\*>\(reinterpret_cast<u8\*>\(&?{0}\) \+ 0x8\) = (&[\w:<>]+);"


def fields(lines: list[str], i: int, end: int, name: str, sep: str):
    """(the function, what else is there) of the lines that set a step's fields, None where they don't."""
    function, zero, named, others = None, False, False, []
    x = re.escape(name)
    way = {k: rf"(?:{x}{re.escape(sep)}field_{k:x}|\*reinterpret_cast<u64\*>\(reinterpret_cast<u8\*>\(&?{x}\) \+ 0x{k:x}\))" for k in (8, 0x10, 0x18)}
    for y in lines[i:end]:
        y = y.strip()
        if m := re.fullmatch(METHOD.format(x), y):
            function, zero = m[1], True
        elif m := re.fullmatch(rf"{way[8]} = (?:{FUNCTION}|([vp]\d+));", y):
            function = m[1] or m[2]
        elif re.fullmatch(rf"{way[16]} = 0;", y):
            zero = True
        elif re.fullmatch(rf'{way[24]} = "";', y):
            named = True
        elif re.search(rf"\b{x}\b", y) or y.endswith(("{", "}", ":", ":;")) or y.startswith("return"):
            return None
        else:
            others.append(lines[i])
            others[-1] = " " * (len(lines[i]) - len(lines[i].lstrip())) + y
    return (function, others) if function and zero and named else None


def spread(lines: list[str], at: int, var: str, call: str, what: str = FUNCTION) -> list[str] | None:
    """The lines with the call at `at` in the arms that set what it's told instead."""
    given = re.compile(rf" *(?:u\d+ )?{var} = {what};")
    here = next((k for k in range(at - 1, -1, -1) if re.search(rf"\b{var}\b", lines[k])), None)
    pad = len(lines[at]) - len(lines[at].lstrip())
    if here is not None and given.fullmatch(lines[here]) and all(len(y) - len(y.lstrip()) >= pad and y.strip() != "}" for y in lines[here:at]):
        value = re.fullmatch(what, lines[here].split(" = ", 1)[1][:-1])[1]
        return [*lines[:here], *lines[here + 1:at], " " * pad + call.replace(f"({var}", f"({value}"), *lines[at + 1:]]
    sets = [k for k, y in enumerate(lines) if given.fullmatch(y)]
    uses = [k for k, y in enumerate(lines) if re.search(rf"\b{var}\b", y) and k not in (*sets, at) and not re.fullmatch(rf" *u\d+ {var};", y)]
    if uses or not sets or max(sets) > at or any(re.search(rf"\b{var} = ", lines[k]) is None for k in sets):
        return None
    for k in sets:              # nothing between the end of its arm and the call
        depth = len(lines[k]) - len(lines[k].lstrip())
        for y in lines[k + 1:at]:
            n = len(y) - len(y.lstrip())
            if n <= depth and y.strip().startswith("}"):
                depth = n
            elif n <= depth and not re.fullmatch(r" *Unk_\w+ l\d+;", y) and y.strip() != "{":
                return None
        if depth != pad:
            return None
    out = []
    for k, y in enumerate(lines):
        if k in sets:
            value = re.fullmatch(what, y.split(" = ", 1)[1][:-1])[1]
            out.append(" " * (len(y) - len(y.lstrip())) + call.replace(f"({var}", f"({value}"))
        elif k != at and not re.fullmatch(rf" *u\d+ {var};", y):
            out.append(y)
    return out


def temporary(lines: list[str], i: int) -> list[str] | None:
    m = SET.fullmatch(lines[i])
    pad, name = m[1], m[2]
    given = re.compile(rf"{pad}(\S.*->)Unk_15cc060\(\*reinterpret_cast<(?:const )?{STEP}\*>\(&{name}\)\);")
    end = next((k for k in range(i + 1, min(i + 14, len(lines))) if given.fullmatch(lines[k])), None)
    if end is not None and i and (made := re.fullmatch(rf" *(?:\w+ {name} = (.+\))|new \(&{name}\) \w+\((.+\))\));", lines[i - 1])):
        read = [k for k in range(i + 1, end) if re.search(rf"(?<!\w)(?: |\()= .*\b{name}\.field_0\b|= {name}\.field_0;", lines[k])]
        if len(read) == 1 and sum(len(re.findall(rf"\b{name}\.field_0\b", y)) for y in lines[i:end]) == 1:         # what a call returned there before
            moved = lines[read[0]].replace(f"{name}.field_0", f"{made[1] or made[2]}.field_0")
            lines = [*lines[:i - 1], moved, *(y for k, y in enumerate(lines[i:], i) if k != read[0])]
            end -= 1
    if end is None or (got := fields(lines, i + 1, end, name, ".")) is None:
        return None
    function, others = got
    call = f'{given.fullmatch(lines[end])[1]}Unk_15cc060({STEP}({function}, ""));'
    new = [*lines[:i], *others, pad + call, *lines[end + 1:]]
    at = i + len(others)
    if not function.startswith("&"):
        new = spread(new, at, function, call)
        if new is None:
            return None
    # the slot itself, where nothing else is in it
    if sum(bool(re.search(rf"\b{name}\b", y)) for y in new) == 1:
        new = [y for y in new if not re.fullmatch(rf" *[\w:]+ {name};", y)]
    return new


def allocated(lines: list[str], i: int) -> list[str] | None:
    m = MADE.fullmatch(lines[i])
    name = m[2]
    end = next((k for k in range(i + 1, min(i + 8, len(lines))) if lines[k].strip() == "}"), None)
    if end is None or i < 2 or lines[i - 1].strip() != f"if ({name} != nullptr) {{" or (got := fields(lines, i + 1, end, name, "->")) is None:
        return None
    made = re.fullmatch(rf"( *)(?:\w+\* )?{name} = (?:static_cast<\w+\*>\()?Unk_15b6dc0\((?:0x20|32)\)\)?;", lines[i - 2])
    use = f"reinterpret_cast<u64>({name})"
    if made is None or got[1] or not got[0].startswith("&") or end + 1 == len(lines) or use not in lines[end + 1]:
        return None
    if re.search(rf"\b{name}\b", lines[end + 1].replace(use, "")):
        return None
    new = [*lines[:i - 2], lines[end + 1].replace(use, f'reinterpret_cast<u64>(new {STEP}({got[0]}, ""))'), *lines[end + 2:]]
    if sum(bool(re.search(rf"\b{name}\b", y)) for y in new) == 1:
        new = [y for y in new if not re.fullmatch(rf" *\w+\* {name};", y)]
    return new


def with_job_steps(func: str) -> str | None:
    """The function with its steps made as objects, None when it has none."""
    lines, i, found = func.split("\n"), 0, False
    while i < len(lines):
        new = temporary(lines, i) if SET.fullmatch(lines[i]) else allocated(lines, i) if MADE.fullmatch(lines[i]) else None
        if new is None:
            i += 1
        else:
            lines, i, found = new, max(0, i - 3), True
    return "\n".join(lines) if found else None
