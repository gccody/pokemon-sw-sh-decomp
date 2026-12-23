"""Pia's results that a function tests before it returns them, each in a scope of its own.

    nn::pia::Unk_165e060 result;                                   if (state == 6) {
    if (state == 6) {                                                  nn::pia::Unk_165e060 r_0(f());
        new (&result) nn::pia::Unk_165e060(f());                       if (r_0.m_Value != 0) {
        if (result.m_Value != 0) {                                         return r_0;
            return result;                                             }
        }                                                          }
    }                                                              return nn::pia::Unk_165e060Value<0>();
    new (&result) nn::pia::Unk_165e060(nn::pia::Unk_165e060Value<0>());
    return result;

clang builds a variable in the caller's result when every `return` in its scope returns it, so a result that's
only returned when it's an error shares that place with whatever the function returns afterwards. The class has no
constructor without a value: the first form doesn't compile. A pass over a lifted function's text (`Statement`s:
a line, or the parts of an `if`, a loop or a block), from its last result to the first. A local variable that is
declared before the paths that make it is treated alike.
"""
from __future__ import annotations

import re

RESULT = "nn::pia::Unk_165e060"
DECL = re.compile(rf"^{RESULT} (\w+);$")
LOCAL = re.compile(r"^((?:const )?[\w:]+(?:<[^=;()]*>)?[*&]*(?: const\*)?) (\w+) = (.+);$")
PLAIN = re.compile(r"^(?!return\b|goto\b)[\w:<>, ]+[*&]* (\w+)(?:\(.*\))?;$")
LEAVES = re.compile(r"^(return\b|goto\b|break;|continue;)")


class Gone(Exception):
    """A result that can't have a scope of its own."""


class Compound:
    """`head {`, statements, `}`: the parts of one statement, and what follows its last brace."""

    def __init__(self):
        self.parts: list = []       # (head, statements)
        self.end = "}"

    def loop(self) -> bool:
        return self.parts[0][0].startswith(("for ", "while ", "do "))

    def branch(self) -> bool:
        return self.parts[0][0] in ("{",) or self.parts[0][0].startswith("if ")

    def whole(self) -> bool:
        """Whether one of the parts always runs."""
        return self.parts[0][0] == "{" or self.parts[-1][0] == "} else {"


def parse(lines: list[str], i: int = 0) -> tuple[list, int]:
    """The statements from the line i on, and where the block that holds them ends."""
    out: list = []
    while i < len(lines):
        x = lines[i].strip()
        if x.startswith("}"):
            return out, i
        i += 1
        if not x.endswith("{"):
            out.append(x)
            continue
        c = Compound()
        while True:
            body, i = parse(lines, i)
            c.parts.append((x, body))
            if i >= len(lines):
                raise Gone
            x = lines[i].strip()
            i += 1
            if not x.endswith("{"):
                c.end = x
                break
        out.append(c)
    return out, i


def printed(stmts: list, pad: str) -> list[str]:
    out = []
    for s in stmts:
        if isinstance(s, str):
            out.append(pad + s)
            continue
        for head, body in s.parts:
            out.append(pad + head)
            out += printed(body, pad + "    ")
        out.append(pad + s.end)
    return out


def mentions(s, name: str) -> bool:
    if isinstance(s, str):
        return re.search(rf"\b{name}\b", s) is not None
    return mentions(s.end, name) or any(mentions(h, name) or any(mentions(x, name) for x in b) for h, b in s.parts)


def renamed(s, name: str, new: str):
    if isinstance(s, str):
        return re.sub(rf"\b{name}\b", new, s)
    s.parts = [(renamed(h, name, new), [renamed(x, name, new) for x in b]) for h, b in s.parts]
    s.end = renamed(s.end, name, new)
    return s


def returns(stmts: list) -> bool:
    """Whether the statements never go on to what follows them."""
    if not stmts:
        return False
    s = stmts[-1]
    if isinstance(s, str):
        return s.startswith(("return", "goto "))
    return s.branch() and s.whole() and all(returns(b) for _, b in s.parts)


def breaks(stmts: list) -> list:
    """(statements, index) of each `break;` that leaves the loop whose body the statements are."""
    out = []
    for i, s in enumerate(stmts):
        if s == "break;":
            out.append((stmts, i))
        elif isinstance(s, Compound) and not s.loop() and not s.parts[0][0].startswith("switch "):
            for _, b in s.parts:
                out += breaks(b)
    return out


def left(stmts: list):
    """What follows an endless loop that is left at one place, at that place."""
    for i, s in enumerate(stmts):
        if isinstance(s, Compound):
            if s.parts[0][0] == "for (;;) {" and returns(stmts[i + 1:]):
                found = breaks(s.parts[0][1])
                if len(found) == 1:
                    body, k = found[0]
                    body[k:k + 1] = stmts[i + 1:]
                    del stmts[i + 1:]
            for _, b in s.parts:
                left(b)


def sunk(stmts: list, name: str):
    """`return name;` after an `if` or a block that makes the result, at the end of each path through it."""
    i = 0
    while i < len(stmts):
        s = stmts[i]
        if isinstance(s, Compound):
            if s.branch() and stmts[i + 1:i + 2] == [f"return {name};"] and any(builds(b, name) for _, b in s.parts):
                for _, b in s.parts:
                    if not returns(b) and not (b and isinstance(b[-1], str) and LEAVES.match(b[-1])):
                        b.append(f"return {name};")
                if s.whole():
                    del stmts[i + 1]
            for _, b in s.parts:
                sunk(b, name)
        i += 1


def built(s, name: str):
    """What the statement makes the result of, None for another statement."""
    m = re.match(rf"^new \(&{name}\) {RESULT}\((.+)\);$", s) if isinstance(s, str) else None
    return m[1] if m else None


def builds(stmts: list, name: str) -> bool:
    return any(built(s, name) is not None if isinstance(s, str) else any(builds(b, name) for _, b in s.parts) for s in stmts)


class Scopes:
    """The scopes of the variable `name`'s values."""

    def __init__(self, name: str, prefix: str):
        self.name, self.prefix, self.n = name, prefix, 0

    def walk(self, stmts: list, after: bool):
        """`after`: whether what follows these statements reads the variable."""
        i = len(stmts) - 1
        while i >= 0:
            s = stmts[i]
            if isinstance(s, Compound):
                rest = after or any(mentions(x, self.name) for x in stmts[i + 1:])
                for _, b in reversed(s.parts):
                    self.walk(b, rest)
            elif (made := built(s, self.name)) is not None:
                self.scope(stmts, i, made, after)
            i -= 1

    def scope(self, stmts: list, i: int, made: str, after: bool):
        if mentions(made, self.name):
            raise Gone
        if stmts[i + 1:i + 2] == [f"return {self.name};"]:
            stmts[i:i + 2] = [f"return {made};"]
            return
        uses = [k for k in range(i + 1, len(stmts)) if mentions(stmts[k], self.name)]
        if after or not uses:
            raise Gone
        nm = f"{self.prefix}_{self.n}"
        self.n += 1
        inside = [renamed(x, self.name, nm) for x in stmts[i + 1:uses[-1] + 1]]
        rest, before = stmts[uses[-1] + 1:], []
        first = f"{RESULT} {nm}({'(' + made + ')' if re.fullmatch(r'[^(]*[(][)]', made) else made});"
        if not rest:
            stmts[i:] = [first, *inside]
            return
        for k, x in enumerate(inside):      # what's used after the scope is declared before it
            if not isinstance(x, str):
                continue
            d = LOCAL.match(x)
            if d and any(mentions(y, d[2]) for y in rest):
                before.append(f"{d[1]} {d[2]};")
                inside[k] = f"{d[2]} = {d[3]};"
            elif not d and (d := PLAIN.match(x)) and any(mentions(y, d[1]) for y in rest):
                raise Gone          # an object
        c = Compound()
        c.parts = [("{", [first, *inside])]
        stmts[i:] = [*before, c, *rest]


def declared(stmts: list):
    """(statements, index, name) of the results that are declared without a value."""
    for i, s in enumerate(stmts):
        if isinstance(s, Compound):
            for _, b in s.parts:
                yield from declared(b)
        elif m := DECL.match(s):
            yield stmts, i, m[1]


def scoped(text: str) -> str:
    """The function with each of its results in the smallest scope, or as it was."""
    if not re.search(rf"^ +{RESULT} \w+;$", text, re.M):
        return text
    for name in dict.fromkeys(re.findall(rf"^ +{RESULT} (\w+);$", text, re.M)):
        lines = text.split("\n")
        try:
            tree, _ = parse(lines)
            stmts, i, _ = next(d for d in declared(tree) if d[2] == name)
            del stmts[i]
            left(stmts)
            sunk(stmts, name)
            Scopes(name, "r" if name == "result" else name).walk(stmts, False)
            if any(mentions(s, name) for s in stmts):
                continue
            text = "\n".join(printed(tree, "")) + "\n" * text.endswith("\n")
        except (Gone, StopIteration):
            continue
    return text


def begun(text: str) -> str:
    """The function with the results that stay without a value declared by the statement that makes them, where
    that comes before every other use: `r l2; ...; new (&l2) r(f()); ... l2 = g();`."""
    for name in dict.fromkeys(re.findall(rf"^ +{RESULT} (\w+);$", text, re.M)):
        tree, _ = parse(text.split("\n"))
        stmts, i, _ = next(d for d in declared(tree) if d[2] == name)
        del stmts[i]
        while True:         # the smallest block with all that mentions it
            uses = [k for k, s in enumerate(stmts) if mentions(s, name)]
            if len(uses) != 1 or isinstance(s := stmts[uses[0]], str):
                break
            inner = [b for h, b in s.parts if mentions(h, name) or any(mentions(x, name) for x in b)]
            if len(inner) != 1 or mentions(s.end, name) or any(mentions(h, name) for h, _ in s.parts) or s.loop():
                break
            stmts = inner[0]
        made = built(stmts[uses[0]], name) if uses else None
        if made is None or mentions(made, name) or any(builds([stmts[k]], name) for k in uses[1:]):
            continue
        stmts[uses[0]] = f"{RESULT} {name}({'(' + made + ')' if re.fullmatch(r'[^(]*[(][)]', made) else made});"
        text = "\n".join(printed(tree, "")) + "\n" * text.endswith("\n")
    return text


LABEL = re.compile(r"( *)(?:case (-?(?:0x[0-9a-f]+|\d+))|default):( \{)?")
FEWEST = 4      # clang makes a table of this many runs of values


def with_cases(func: str, tables: int) -> str:
    """The cases that a jump table sends to one place each with its own statements, where so few runs of values go
    to different ones that clang wouldn't have made a table: it merged the copies after."""
    lines = func.split("\n")
    at = [i for i, x in enumerate(lines) if re.fullmatch(r" *switch \(.*\) \{", x)]
    if len(at) != tables:
        return func
    for i in reversed(at):
        n = len(lines[i]) - len(lines[i].lstrip())
        end = closing(lines, i)
        groups, k = [], i + 1
        while k < end:
            labels = []
            while k < end and (m := LABEL.fullmatch(lines[k])) and len(m[1]) == n:
                labels.append(m)
                k += 1
                if m[3]:
                    break
            if not labels:
                return func
            b = k
            while k < end and not ((m := LABEL.fullmatch(lines[k])) and len(m[1]) == n):
                k += 1
            groups.append((labels, lines[b:k]))
        values = sorted((int(m[2], 0), g) for g, (labels, _) in enumerate(groups) for m in labels if m[2] and not any(not x[2] for x in labels))
        runs = sum(j == 0 or values[j - 1][0] + 1 != v or values[j - 1][1] != g for j, (v, g) in enumerate(values))
        if not (runs < FEWEST <= len(values)) or any(not leaves(b) or any(re.search(r"\blabel\d", x) for x in b) for _, b in groups[:-1]):
            continue
        new = []
        for labels, body in groups:
            if len(labels) > 1 and all(m[2] for m in labels):
                for m in labels:
                    new += [m[0].removesuffix(" {") + (labels[-1][3] or ""), *body]
            else:
                new += [m[0] for m in labels] + body
        lines[i + 1:end] = new
    return "\n".join(lines)


def closing(lines: list[str], i: int) -> int:
    """The line of the brace that ends what the line i begins: a switch's cases stand at its own indentation."""
    depth = 0
    for k in range(i, len(lines)):
        x = re.sub(r'"(?:[^"\\]|\\.)*"', "", lines[k])
        depth += x.count("{") - x.count("}")
        if not depth:
            return k
    return len(lines)


def leaves(body: list[str]) -> bool:
    """Whether a case's statements don't go on into the next."""
    last = next((x.strip() for x in reversed(body) if x.strip() != "}"), "")
    return last.startswith(("return", "break;", "continue;", "goto "))


def passed(func: str, offsets: dict[str, int]) -> str:
    """The copies whose place on the stack (`offsets`: each object's) another object has before their block ends, as
    temporaries: `if (r(p->result) == r(5)) { r copy(p->result);` has one place for both copies."""
    lines = func.split("\n")
    at = {i: m for i, x in enumerate(lines) if (m := re.fullmatch(rf"( +)({RESULT}) (l\d+(?:_\d+)?)\((\*.+)\);", x))}

    def place(nm):
        return offsets.get(nm, offsets.get(re.sub(r"_\d+$", "", nm)))
    for i in sorted(at, reverse=True):
        m = at[i]
        end = next((k for k in range(i + 1, len(lines)) if lines[k].strip() and len(lines[k]) - len(lines[k].lstrip()) < len(m[1])), len(lines))
        uses = [k for k in range(i + 1, end) if re.search(rf"\b{m[3]}\b", lines[k])]
        again = any(re.search(rf"\b{re.escape(nm)}\b", x) for nm in offsets if nm != m[3] and place(nm) == place(m[3])
                    for x in lines[i + 1:end])
        again |= any(f"{RESULT}(*" in x for x in lines[i + 2:end])
        if not again or place(m[3]) is None or uses != [i + 1] or len(re.findall(rf"\b{m[3]}\b", lines[i + 1])) != 1:
            continue
        if re.search(rf"(?:&|\.){m[3]}\b|\b{m[3]}\.", lines[i + 1]):
            continue
        lines[i + 1] = re.sub(rf"\b{m[3]}\b", lambda _, m=m: f"{RESULT}({m[4]})", lines[i + 1])
        del lines[i]
    return "\n".join(lines)


def dropped(func: str) -> str:
    """The results that nothing reads again in blocks of their own: an object lives until its block ends, and what
    two arms do after it is only shared where nothing's life ends behind that."""
    lines = func.split("\n")

    def unread(i):
        m = re.fullmatch(r"( +)([\w:]+) (l\d+(?:_\d+)?)(?: = |\().+;", lines[i])
        if not m or re.fullmatch(r"u\d+|s\d+|f\d+|bool|Unk_65da00_Scope", m[2]):      # what a heap's scope is for follows it
            return False
        end = next((k for k in range(i + 1, len(lines)) if lines[k].strip() and len(lines[k]) - len(lines[k].lstrip()) < len(m[1])), len(lines))
        return not any(re.search(rf"\b{m[3]}\b", x) for x in lines[i + 1:end]) and not all(
            x.strip().startswith("return") and "(" not in x for x in lines[i + 1:end])
    i = len(lines) - 1
    while i >= 0:
        k = i
        while i >= 0 and unread(i):         # next to each other: in one, each has its own slot
            i -= 1
        if i < k and not (lines[i].strip() == "{" and lines[k + 1].strip() == "}"):
            s = lines[k][:len(lines[k]) - len(lines[k].lstrip())]
            lines[i + 1:k + 1] = [s + "{", *("    " + x for x in lines[i + 1:k + 1]), s + "}"]
        i -= 1
    return "\n".join(lines)
