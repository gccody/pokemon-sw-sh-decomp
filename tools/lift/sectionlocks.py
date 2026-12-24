"""Pia's critical section (`nn::pia::Unk_1655c60`), held for a scope.

    section->Unk_1655c80();                                        Unk_SectionLock<nn::pia::Unk_1655c60> lock(section);
    if (n == 0) {                                                  if (n == 0) {
        nn::pia::Unk_165e060 result = Unk_165e060Value<3>();           return Unk_165e060Value<3>();
        section->Unk_1655c90();                                    }
        return result;
    }

The lock's own function and the unlock's are called at the ends of every way through the scope, which is what a
destructor does: clang shares the ends of such ways as it shares cleanups, and doesn't where the calls are written out.
A pass over a lifted function's text, with the statements of outcomes.py."""
from __future__ import annotations

import re

from .outcomes import LOCAL, RESULT, Compound, Gone, mentions, parse, printed, returns

NAME = "Unk_SectionLock"
LOCK, UNLOCK = "Unk_1655c80", "Unk_1655c90"
CLASS = "nn::pia::Unk_1655c60"
TEXT = f"""template <typename T>
struct {NAME} {{
    explicit {NAME}(T* section) : m_section(section) {{ m_section->{LOCK}(); }}
    ~{NAME}() {{ m_section->{UNLOCK}(); }}
    T* m_section;
}};"""
TAKES = re.compile(rf"^(.+)->{LOCK}\(\);$")
LABEL = re.compile(r"^(label\w+):;$")
VALUE = re.compile(rf"{RESULT}Value<\w+>\(\)$")
SIMPLE = re.compile(r"-?\w+(?:\.\d+)?f?|static_cast<\w+>\(-?\w+\)")     # what's the same before the unlock


def every(stmts: list):
    for s in stmts:
        if isinstance(s, str):
            yield s
        else:
            for h, b in s.parts:
                yield h
                yield from every(b)
            yield s.end


def closed(stmts: list, end: str, named: bool):
    """Every unlock but the scope's last goes: it stands before a return, whose value was there already. `named`: a
    call's result stays a variable, which is copied into the function's where the scope has other returns."""
    i = 0
    while i < len(stmts):
        s = stmts[i]
        if isinstance(s, Compound):
            for _, b in s.parts:
                closed(b, end, named)
        elif s == end:
            m = re.fullmatch(r"return(?: (.+))?;", stmts[i + 1]) if stmts[i + 1:] and isinstance(stmts[i + 1], str) else None
            if m is None or m[1] and not SIMPLE.fullmatch(m[1]):
                raise Gone
            del stmts[i]
            made = value(stmts[i - 1], m[1]) if i and m[1] else None
            if made is not None and (not named or VALUE.match(made)):
                stmts[i - 1:i + 1] = [f"return {made};"]
                i -= 1
        i += 1


def value(s, name: str):
    """What the statement declares the variable `name` with, None for another statement."""
    if not isinstance(s, str):
        return None
    if (m := LOCAL.match(s)) and m[2] == name:
        return m[3]
    m = re.match(rf"^{RESULT} {name}\((.+)\);$", s)
    return m and (m[1][1:-1] if m[1].startswith("((") or m[1].startswith("(nn::") and m[1].endswith("())") else m[1])


def held(stmts: list, i: int, section: str, name: str, named: bool):
    """The scope that begins with the lock stmts[i]."""
    end = f"{section}->{UNLOCK}();"
    last = next((k for k in range(i + 1, len(stmts)) if stmts[k] == end), None)
    if last is None and not returns(stmts[i + 1:]):
        raise Gone
    # to the last return after the unlock, or else a block of its own
    rest = [] if last is None else stmts[last + 1:]
    whole = last is None or not rest or len(rest) == 1 and isinstance(rest[0], str) and re.match(r"return\b", rest[0])
    inside = stmts[i + 1:] if whole else stmts[i + 1:last]
    if whole and last is not None and not rest:
        inside = inside[:-1]
    if any(s == f"{section}->{LOCK}();" for s in every(inside)) or unheld(inside, end):
        raise Gone
    closed(inside, end, named)
    if any(s == end for s in every(inside)):
        raise Gone
    if re.fullmatch(r"\w+", section) and any(s.startswith(f"{section} = ") for s in every(inside)):
        raise Gone
    first = f"{NAME}<{CLASS}> {name}({section});"
    if whole:
        stmts[i:] = [first, *inside]
        return
    before = []
    for k, x in enumerate(inside):      # what's used after the scope is declared before it
        d = LOCAL.match(x) if isinstance(x, str) else None
        if d and any(mentions(y, d[2]) for y in rest):
            if not re.fullmatch(r"(?:const )?[\w:]+(?: const)?[*]*", d[1]) or "Unk_165e060" in d[1] and "*" not in d[1]:
                raise Gone
            before.append(f"{d[1]} {d[2]};")
            inside[k] = f"{d[2]} = {d[3]};"
        elif not d and isinstance(x, str) and (p := re.match(r"^(?!return\b|goto\b)[\w:<>, ]+[*&]* (\w+)(?:\(.*\)|\[.*\])?;$", x)) \
                and any(mentions(y, p[1]) for y in rest):
            raise Gone
    c = Compound()
    c.parts = [("{", [first, *inside])]
    stmts[i:] = [*before, c, *rest]


def unheld(stmts: list, end: str) -> bool:
    """Whether a way out of the scope doesn't unlock, or one jumps out of it."""
    names = {m[1] for s in every(stmts) if (m := LABEL.match(s))}

    def bad(b):
        for i, s in enumerate(b):
            if isinstance(s, Compound):
                if any(bad(x) for _, x in s.parts):
                    return True
            elif s.startswith("return") and not (i and b[i - 1] == end):
                return True
            elif (m := re.match(r"goto (\w+);", s)) and m[1] not in names:
                return True
        return False
    return bad(stmts)


def loose(stmts: list) -> bool:
    """Whether a `break` or `continue` leaves the scope for a loop around it."""
    for s in stmts:
        if s in ("break;", "continue;"):
            return True
        if isinstance(s, Compound) and not s.loop() and any(
                loose([x for x in b if x != "break;"] if s.parts[0][0].startswith("switch ") else b) for _, b in s.parts):
            return True
    return False


def locks(stmts: list):
    """(statements, index, section) of each lock."""
    for i, s in enumerate(stmts):
        if isinstance(s, Compound):
            for _, b in s.parts:
                yield from locks(b)
        elif m := TAKES.match(s):
            yield stmts, i, m[1]


def with_section_locks(d, func: str, named: bool = False):
    """(declarations, function) with the locks as objects, None where there's none or one can't be."""
    if f"->{LOCK}();" not in func or f"->{UNLOCK}();" not in func:
        return None
    made, k = 0, func.count(f"->{LOCK}();")
    while k > 0:        # from the last to the first: a scope may have another in it
        k -= 1
        try:
            tree, _ = parse(func.split("\n"))
            stmts, i, section = list(locks(tree))[k]
            if loose(stmts[i + 1:]):
                raise Gone
            held(stmts, i, section, f"lock{made or ''}", named)
        except (Gone, IndexError):
            continue
        made += 1
        func = "\n".join(printed(tree, "")) + "\n" * func.endswith("\n")
    if not made:
        return None
    d.raw = {**d.raw, NAME: TEXT}
    lines = func.split("\n")
    for nm in dict.fromkeys(re.findall(rf"^ +new \(&(\w+)\) {RESULT}\(", func, re.M)):      # it was declared by a return's
        if not re.search(rf"^ +{RESULT} {nm}\b", func, re.M):
            lines.insert(next(i for i, x in enumerate(lines) if x.endswith("{")) + 1, f"    {RESULT} {nm};")
    func = "\n".join(lines)
    return d, func
