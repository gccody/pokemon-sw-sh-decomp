"""The step that a Pia job takes next: `SetStep(&Job::Next, "Job::Next")`, inline in the job's function.

Pia's StepSequenceJob keeps a member function's pointer (its address and an adjustment of 0) and its name one after
the other. Set inline, the three stores stand together, after what the function computes before, and where a job has two
ways to go on each arm has its own; clang then schedules them apart, merges what the arms share and selects between the
constants. The lifter sees what's left. `stepped` writes the call again: the stores gathered where the last one is, a
value that arms leave to a store after them stored in each, a choice of both constants by one condition an `if`.
"""
from __future__ import annotations

import copy
import re

from .edits import CMP, negated

HELPER = """template <typename T>
inline void Unk_SetStep{s}(T* job, u64 function, const char* name) {{
    job->field_{a} = function;
    job->field_{b} = 0;
    job->field_{c} = name;
}}"""
MEMBER = """template <typename T, typename F>
inline void Unk_SetStep{s}(T* job, F function, const char* name) {{
    *reinterpret_cast<F*>(reinterpret_cast<u8*>(job) + 0x{a}) = function;
    job->field_{c} = name;
}}"""
METHOD = r"&[\w:]+::\w+"
FUNC = r"(?:reinterpret_cast<u64>\(reinterpret_cast<void\*>\(&[\w:]+\)\)|Unk_MethodAddress\(&[\w:]+::\w+\))"
NAME = r'"[^"]*::[^"]*"'
STORE = re.compile(r"( *)(\S.*)->field_([0-9a-f]+) = (.+);")
CALL = re.compile(r"\b(?!(?:static|reinterpret)_cast\b|if\b|return\b|sizeof\b)\w+(<[^<>]*>)?\((?!\*)")


def pad(x: str) -> int:
    return len(x) - len(x.lstrip(" "))


def chosen(e: str):
    """A value, or (condition, value, value) of a choice, each value again."""
    depth = 0
    for i, c in enumerate(e):
        depth += (c in "([{") - (c in ")]}")
        if not depth and e.startswith(" ? ", i):
            k, n = i + 3, 1
            while k < len(e):
                depth += (e[k] in "([{") - (e[k] in ")]}")
                if not depth and e.startswith(" ? ", k):
                    n += 1
                elif not depth and e.startswith(" : ", k):
                    n -= 1
                    if not n:
                        return e[:i], chosen(e[i + 3:k]), chosen(e[k + 3:])
                k += 1
            return e
    return e


def fits(e, what: str) -> bool:
    e = chosen(e) if isinstance(e, str) else e
    return bool(re.fullmatch(what, e)) if isinstance(e, str) else fits(e[1], what) and fits(e[2], what)


def called(call: str, x: str, f, nm, s: str) -> list[str] | None:
    """The call with these values, in an `if` for a choice that both make alike."""
    if isinstance(f, str) and isinstance(nm, str):
        return [f"{s}{call}({x}, {f}, {nm});"]
    if isinstance(f, str) or isinstance(nm, str):
        return None
    if f[0] != nm[0]:
        if not re.search(CMP, f[0]) or negated(f[0]) != nm[0]:
            return None
        nm = f[0], nm[2], nm[1]
    a, b = (called(call, x, f[i], nm[i], s + "    ") for i in (1, 2))
    if a is None or b is None:
        return None
    if len(b) > 1:
        return [f"{s}if ({f[0]}) {{", *a, f"{s}}} else {b[0].strip()}", *(v[4:] for v in b[1:])]
    return [f"{s}if ({f[0]}) {{", *a, f"{s}}} else {{", *b, f"{s}}}"]


def stores(lines: list[str], off: int):
    """{line: (object, value)} of the stores at the offset."""
    return {i: (m[2], m[4]) for i, x in enumerate(lines) if (m := STORE.fullmatch(x)) and int(m[3], 16) == off}


def ends(lines: list[str], i: int) -> int:
    n = pad(lines[i])
    return next((k for k in range(i + 1, len(lines)) if lines[k].strip() and pad(lines[k]) < n), len(lines))


def spread(lines: list[str], off: int, func: str = FUNC) -> list[str]:
    """What arms leave in a variable for the store after them, stored in each arm."""
    for o, what in ((off, func), (off + 0x10, NAME)):
        while True:
            at = next(((i, x, v) for i, (x, v) in stores(lines, o).items() if re.fullmatch(r"[vp]\d+", v) and (
                sets := [k for k, y in enumerate(lines) if (m := re.fullmatch(rf" *{v} = (.+);", y)) and fits(m[1], what)])
                and sum(len(re.findall(rf"\b{v}\b", y)) for y in lines) == len(sets) + 2
                and not any(CALL.search(y) or y.strip().startswith("return") for y in lines[ends(lines, sets[-1]):i])), None)
            if at is None:
                break
            i, x, v = at
            new = []
            for k, y in enumerate(lines):
                if m := re.fullmatch(rf"( *){v} = (.+);", y):
                    new.append(f"{m[1]}{x}->field_{o:x} = {m[2]};")
                elif k != i and not re.fullmatch(rf" *\S.*[ *]{v};", y):
                    new.append(y)
            lines = new
    # what's stored after the arms alike, in each
    ns = stores(lines, off + 0x10)
    for o, what in ((off, func), (off + 8, "0")):
        for z, (x, v) in stores(lines, o).items():
            if not re.fullmatch(what, v):
                continue
            n = pad(lines[z])
            arms = [i for i, (y, w) in ns.items() if y == x and i < z and pad(lines[i]) > n and fits(w, NAME) and not any(
                CALL.search(w) or w.strip().startswith("return") for w in lines[ends(lines, i):z] if pad(w) <= n)
                and not own(lines, i, x, o)]
            if arms and not any(y == x and pad(lines[i]) == n and arms[-1] < i for i, (y, _) in ns.items()):
                new = []
                for k, y in enumerate(lines):
                    if k in arms:
                        new.append(f"{' ' * pad(y)}{x}->field_{o:x} = {v};")
                    if k != z:
                        new.append(y)
                return spread(new, off, func)
    return lines


def own(lines: list[str], i: int, x: str, off: int) -> bool:
    """Whether the block of the line i stores at the offset itself."""
    n, k = pad(lines[i]), i
    while k > 0 and pad(lines[k - 1]) >= n:
        k -= 1
    return any(pad(y) == n and (m := STORE.fullmatch(y)) and m[2] == x and int(m[3], 16) == off for y in lines[k:ends(lines, i)])


def gathered(lines: list[str], off: int, call: str, func: str = FUNC) -> list[str]:
    """The three stores of a block as one call, where the last is (two for a member function's pointer: it's one value)."""
    fields = (off, off + 0x10) if func is METHOD else (off, off + 8, off + 0x10)
    k = 0
    while k < len(lines):
        m = STORE.fullmatch(lines[k])
        if not m or int(m[3], 16) not in fields:
            k += 1
            continue
        got, q = {}, k
        while q < len(lines) and pad(lines[q]) == pad(lines[k]):
            w = STORE.fullmatch(lines[q])
            if w and w[2] == m[2] and int(w[3], 16) in fields:
                if int(w[3], 16) in got:
                    break
                got[int(w[3], 16)] = q, w[4]
                if len(got) == len(fields):
                    break
            elif CALL.search(lines[q]) or lines[q].rstrip().endswith(("{", "}")) or lines[q].strip().startswith(("return", "break")):
                break
            q += 1
        k += 1
        if len(got) < len(fields) or len(fields) > 2 and got[off + 8][1] != "0" or not fits(got[off][1], func) or not fits(got[off + 0x10][1], NAME):
            continue
        at = {i for i, _ in got.values()}
        new = called(call, m[2], chosen(got[off][1]), chosen(got[off + 0x10][1]), m[1])
        if new is None:
            continue
        last = max(at)
        while last + 1 < len(lines) and STORE.fullmatch(lines[last + 1]) and pad(lines[last + 1]) == pad(lines[k - 1]) and not CALL.search(lines[last + 1]):
            last += 1
        lines = [*(x for i, x in enumerate(lines[:last + 1]) if i not in at), *new, *lines[last + 1:]]
        k = last - 2 + len(new)
    return lines


def stepped(func: str) -> tuple[str, list]:
    """(the function with these calls, (the offset of the jobs' steps, the kind of function) of each used)."""
    used = []
    # the member at the offset, where the job's class isn't known to have one
    lines = [re.sub(r"\*reinterpret_cast<Unk_Member<.*>\*>\(reinterpret_cast<u8\*>\((\w+)\) \+ 0x([0-9a-f]+)\) = (?=&)", r"\1->field_\2 = ", x)
             for x in func.split("\n")]
    names = {int(m[1], 16) for m in re.finditer(r"->field_([0-9a-f]+) = [^;\n]*(?:" + NAME + r"|\b[vp]\d+);", func)}
    for off in sorted({o - 0x10 for o in names if o >= 0x18}):
        for kind in (METHOD, FUNC):
            if not any(f"->field_{off:x} = " in x for x in lines):
                continue
            call = "Unk_SetStep" + (f"_{off:x}" if off != 0x30 else "")
            new = gathered(spread(lines, off, kind), off, call, kind)
            if sum(f"{call}(" in x for x in new) > sum(f"{call}(" in x for x in lines):
                lines = new
                used.append((off, kind))
    text = "\n".join(lines)
    for off in {o for o, _ in used}:            # the pointer itself where only its address was seen
        new = re.sub(rf"(\bUnk_SetStep{f'_{off:x}' if off != 0x30 else ''}\([^\n]*?, )Unk_MethodAddress\((&[\w:]+::\w+)\)", r"\1\2", text)
        if new != text:
            text, used = new, list(dict.fromkeys([*used, (off, METHOD)]))
    if re.search(r"->field_[0-9a-f]+ = &[\w:]+::\w+;", text) and "Unk_Member<" in func:
        return func, []             # one is left
    return text, used


CLOCK, NOW = "Unk_27fa890", "field_30"
PASSED = f"""template <typename T>
inline bool Unk_IsBefore(const T* clock, const u64& time) {{
    return time > clock->{NOW};
}}"""
PAST = PASSED.replace("Unk_IsBefore", "Unk_IsPast").replace(" > ", " < ")


def timed(func: str) -> str:
    """A time compared with the tick of what runs Pia's jobs, by the clock's inline function: the clock is read before
    the time is, its tick after."""
    def put(m):
        t, op = m[2], m[3]
        return f"{m[1]}{'!' if op[1:] else ''}Unk_Is{'Before' if op in ('>', '<=') else 'Past'}({CLOCK}, {t})"
    return re.sub(rf"((?:if \(|&& |\|\| |= |return |\())((?:[\w:]+|(?:static|reinterpret)_cast<[\w:]+\*>\(\w+\))->field_[0-9a-f]+) (>=?|<=?) {CLOCK}->{NOW}\b", put, func)


def with_steps(decls, func: str):
    """(declarations, function) with the jobs' next steps set by the inline function."""
    new, offs = stepped(func)
    new, was = timed(new), new
    if new == func:
        return decls, func
    d = copy.copy(decls)
    d.raw = {**d.raw}
    if new != was:
        d.raw |= {k: v for k, v in (("Unk_IsBefore", PASSED), ("Unk_IsPast", PAST)) if f"{k}(" in new}
    for o, kind in offs:
        d.raw[f"Unk_SetStep_{o:x}{'m' if kind is METHOD else ''}"] = (MEMBER if kind is METHOD else HELPER).format(
            s=f"_{o:x}" if o != 0x30 else "", a=f"{o:x}", b=f"{o + 8:x}", c=f"{o + 0x10:x}")
    return d, new
