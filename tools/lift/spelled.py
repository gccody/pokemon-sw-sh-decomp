"""Another spelling of some of a lifted function's lines, for the functions that have such lines.

Whether a block is one of a pool's chunk is tested with numbers in the original:

    p2 <= p1_ && static_cast<void*>(reinterpret_cast<T*>(&p2->field_2800)) > p1_
    p2 <= p1_ && reinterpret_cast<u64>(p2) + 0x2800 > reinterpret_cast<u64>(p1_)

With the member's address, clang adds once, before both tests, and loads the member from the sum. And one store through a
pointer that an `if` chose,

    if (prev != nullptr) { p1 = &prev->next; } else { p1 = &list->first; }
    *p1 = p0;

may have been one in each arm: clang makes one of them. Two values picked by a number (`x > 6 ? a : x != 3 ? b : a`) come from a `switch`.

`SPELLINGS` has a pass over the text for each; `spellings` names those that change a text, which liftgen.py then tries (`{"spelled": name}`)."""
from __future__ import annotations

import re

from .ended import ended
from .inside import inside
from .looped import LOOPS
from .optionals import optional
from .reshaped import RESHAPES
from .walkfinds import plainfinds, rooms, walkfinds

END = re.compile(r"static_cast<void\*>\(reinterpret_cast<\w+\*>\(&(\w+)->field_([0-9a-f]+)\)\) (>|<|<=|>=) (\w+)")


def numbers(text: str) -> str:
    return END.sub(lambda m: f"reinterpret_cast<u64>({m[1]}) + 0x{m[2]} {m[3]} reinterpret_cast<u64>({m[4]})", text)


CHOSEN = re.compile(r"""^( *)\S.*[*&] (\w+);
\1if \((.*)\) \{
\1    \2 = &(.*);
\1\} else \{
\1    \2 = &(.*);
\1\}
((?:\1\S.*;\n)*?)\1\*\2 = (.*);$""", re.M)


def stores(text: str) -> str:
    def split(m):
        ind, p, c, x, y, between, v = m.groups()
        if len(re.findall(rf"\b{p}\b", text)) != 4:
            return m[0]
        return f"{between}{ind}if ({c}) {{\n{ind}    {x} = {v};\n{ind}}} else {{\n{ind}    {y} = {v};\n{ind}}}"
    return CHOSEN.sub(split, text)


STRIDE = r"static_cast<(Unk_Stride<0x[0-9a-f]+>)\*>\(nullptr\) \+ (\w+)"
BYTES = r"(static|reinterpret)_cast<u8\*>\(([^()]*)\) \+ reinterpret_cast<u64>\(%s\)"


def strides(text: str) -> str:
    """`array + i` for each array, where the place in both was one variable."""
    for m in re.finditer(rf"^ *Unk_Stride<0x[0-9a-f]+>\* (\w+) = {STRIDE};\n", text, re.M):
        bare = text.replace(m[0], "")
        out = re.sub(BYTES % m[1], lambda b, m=m: f"{b[1]}_cast<{m[2]}*>({b[2]}) + {m[3]}", bare)
        if not re.search(rf"\b{m[1]}\b", out):
            text = out
    return re.sub(BYTES % STRIDE, r"\1_cast<\3*>(\2) + \4", text)


ALLOCATED = re.compile(r"^( *)(.*\bUnk_[0-9a-f]+\(Unk_[0-9a-f]+, )((?:static_cast<u64>\(\w+\)|\w+) (?:\*|<<) \w+)((?:, \w+)?\);)$", re.M)


def sizes(text: str) -> str:
    """The size of what's allocated computed first: an inline `Alloc(size)` reads the pool's number itself."""
    n = max((int(x) for x in re.findall(r"\bv(\d+)\b", text)), default=-1)

    def named(m):
        nonlocal n
        n += 1
        return f"{m[1]}u64 v{n} = {m[3]};\n{m[1]}{m[2]}v{n}{m[4]}"
    return ALLOCATED.sub(named, text)


PICKED = re.compile(r"^( *)(\w+) (\w+) = (\w+) > (\d) \? (\w+) : \4 (!=|==) (\d) \? (\w+) : (\w+);$", re.M)


def cases(text: str) -> str:
    """A `switch` whose cases give one of two values: `x > 6 ? a : x != 3 ? b : a`, with a test each for the largest case
    and for the one that's like the default."""
    def switch(m):
        ind, ty, v, x, last, a, op, k, b, c = m.groups()
        one, rest = (c, b) if op == "!=" else (b, c)
        if int(k) >= int(last):
            return m[0]
        labels = "".join(f"{ind}case {i}:\n" for i in range(int(last) + 1) if i != int(k))
        return (f"{ind}{ty} {v};\n{ind}switch ({x}) {{\n{labels}{ind}    {v} = {rest};\n{ind}    break;\n{ind}case {k}:\n{ind}    {v} = {one};\n"
                f"{ind}    break;\n{ind}default:\n{ind}    {v} = {a};\n{ind}    break;\n{ind}}}")
    return PICKED.sub(switch, text)


FLAG = re.compile(r"^ +(?:\w+ )?(v\d+) = (!\w+|\w+ [!=]= \w+);\n", re.M)


def flags(text: str) -> str:
    """The comparison or `!` that a number used more than once holds, at each use: clang makes one of it again, but where
    the first use is."""
    for v, what in FLAG.findall(text):
        rest = re.sub(rf"^ +\w+ {v};\n", "", text, count=1, flags=re.M)
        rest = re.sub(rf"^ +(?:\w+ )?{v} = {re.escape(what)};\n", "", rest, count=1, flags=re.M)
        if len(re.findall(rf"\b{v}\b", rest)) > 1 and not re.search(rf"\b{v} = |&{v}\b", rest):
            rest = re.sub(rf"\b{v} != 0", what if what[0] == "!" else f"({what})", rest)
            text = re.sub(rf"\b{v}\b", f"({what})", rest)
    return text


SWITCH = re.compile(r"^    switch \(.*\) \{\n((?:     .*\n|    (?:case .*|default):(?: \{)?\n|    \}\n(?=     |    case |    default|    \}))*)    \}\n((?:     *.*\n)*?)\}\n?\Z", re.M)
ARM = re.compile(r"((?:    (?:case .*|default):\n)*    (?:case .*|default):(?: \{)?\n)((?:     .*\n)*)(    \}\n)?")
RETURN = re.compile(r"^( +)return (.*);\n", re.M)


def after(text: str) -> str:
    """One `return x;` after the function's last switch for the cases that end in it, which `break`. What followed the switch is the end
    of the case that went there; one that did more first falls into it."""
    m = SWITCH.search(text)
    if m is None or ":;" in m[0] or "goto" in m[0]:
        return text
    arms, rest = [(a[1], a[2], a[3] or "") for a in ARM.finditer(m[1])], m[2]
    ends = [RETURN.search(body.splitlines(True)[-1]) if body else None for _, body, _ in arms]
    ends = [e[2] for e in ends if e]
    same = max(ends, key=ends.count, default=None)
    if same is None or ends.count(same) < 2 or "".join(map("".join, arms)) != m[1] or same.startswith("Unk_") or "(" in same:
        return text

    def leave(body):
        """The body with `break` where it returned that, None where a loop or switch is between."""
        if re.search(r"^ +(for|while|do|switch)\b", body, re.M):
            return None
        return RETURN.sub(lambda r: f"{r[1]}break;\n" if r[2] == same else r[0], body)

    go = [i for i, (_, body, _) in enumerate(arms) if body.endswith("        break;\n")]
    if rest.strip() and rest.strip() != f"return {same};":
        full = [i for i in go if arms[i][1] != "        break;\n"]
        if len(full) > 1 or not go or not rest.splitlines()[-1].startswith("    return "):
            return text
        last = "".join("    " + x for x in rest.splitlines(True))
        tail = [i for i in go if i not in full]
        if not tail:
            arms[full[0]] = (arms[full[0]][0], arms[full[0]][1][:-len("        break;\n")] + last, arms[full[0]][2])
        else:
            labels = "".join(arms[i][0] for i in tail)
            if full and arms[full[0]][2] or "{" in labels:
                return text
            keep = [(labels, last, "")]
            if full:
                keep.insert(0, (arms[full[0]][0], arms[full[0]][1][:-len("        break;\n")], ""))
            at = go[0]
            arms = [x for i, x in enumerate(arms) if i < at and i not in go] + keep + [x for i, x in enumerate(arms) if i > at and i not in go]
    out = []
    for label, body, close in arms:
        new = leave(body)
        if new is None and same in [r[2] for r in RETURN.finditer(body)]:
            return text
        if label == "    default:\n" and new == "        break;\n":
            continue
        out.append(label + (body if new is None else new) + close)
    head = m[0][:m[0].index("\n") + 1]
    return text[:m.start()] + head + "".join(out) + f"    }}\n    return {same};\n}}\n"


CONVERTED = re.compile(r"((?:\w+->|\w+\.)*\w+ (?:!=|==) (?:0|nullptr)) \? 1\.0(f?) : 0\.0\2(?![\w.])")


def converted(text: str) -> str:
    """A bool converted to a number, which stays `fcsel s0, one, zero, ne`: clang turns a choice's `!=` into `==`."""
    return CONVERTED.sub(lambda m: f"static_cast<{'f32' if m[2] else 'f64'}>({m[1]})", text)


def arguments(text: str, at: int):
    """(the arguments of the call whose `(` is at `at`, the end of the call)."""
    out, depth, start = [], 0, at + 1
    for i in range(at, len(text)):
        c = text[i]
        if c in "([{":
            depth += 1
        elif c in ")]}":
            depth -= 1
        if depth == 0 or depth == 1 and c == ",":
            out.append(text[start:i].strip())
            start = i + 1
            if depth == 0:
                return out, i + 1
    return None, at


LANE = "vsetq_lane_f32("


def bracketed(text: str) -> str:
    """The arguments of a lane's intrinsic that have braces, in brackets: it's a macro, and their commas would end them."""
    at = 0
    while m := re.compile(r"\bv[gs]etq?_lane_\w+\(").search(text, at):
        at = m.end()
        args, end = arguments(text, at - 1)
        if args and any("{" in re.sub(r"\([^()]*\)", "", x) for x in args):
            some = [f"({x})" if "{" in x and not (x[0] == "(" and x[-1] == ")") else x for x in args]
            text = text[:at] + ", ".join(some) + text[end - 1:]
    return text


def lanes(text: str) -> str:
    """A vector's elements computed one after the other, then put in it: `float32x4_t{a * b, c * d, e * f, 0.0f}`. Written as one
    `vsetq_lane_f32` in the other, each is computed just before it's put there."""
    at = 0
    while (at := text.find(LANE, at)) >= 0:
        some, (args, end) = {}, arguments(text, at + len(LANE) - 1)
        while args is not None and len(args) == 3 and args[2] in ("0", "1", "2", "3") and args[2] not in some:
            some[args[2]] = args[0]
            base = args[1]
            if not base.startswith(LANE):
                break
            args, _ = arguments(base, len(LANE) - 1)
        rest = re.fullmatch(r"vdupq_n_f32\((-?[\d.]+f|\w+)\)", base) if some else None
        if (rest or len(some) == 4) and sum(" " in re.sub(r"\([^()]*\)|\([^()]*\([^()]*\)[^()]*\)", "", x) for x in some.values()) > 1:
            new = "float32x4_t{" + ", ".join(some.get(k) or rest[1] for k in "0123") + "}"
            text = text[:at] + new + text[end:]
        at += 1
    return text


STATE = re.compile(r"""^( *)(?:\w+ )?(\w+) = (\w+->field_[0-9a-f]+);
\1(?:\w+ )?(\w+) = \2;
(\1(?:do|for \(;;\)) \{\n(?:.*\n)*?\1\}.*\n)""", re.M)


def states(text: str) -> str:
    """A loop over the steps of a state machine, whose `switch` and condition read the member that has the step:
    `do { switch (p->step) { ... } } while (p->step == 6)`. Clang makes one variable of the reads, with a copy where the lifted text has one."""
    for m in STATE.finditer(text):
        _, first, member, step, loop = m.groups()
        if not re.search(rf"^ *switch \({step}\) \{{$", loop, re.M):
            continue
        out, gone = loop, [first, step]
        for r in re.finditer(rf"^ *(?:\w+ )?(\w+) = {re.escape(member)};\n *(\w+) = \1;\n", loop, re.M):
            if len(re.findall(rf"\b{r[1]}\b", loop)) in (2, 3):
                out = out.replace(r[0], "")
                after = r[2]
                gone += [r[1], after]
                out = re.sub(rf"^ *(?:{after} = {step}|{step} = {after});\n| *\w+ {after};\n", "", out, flags=re.M)
                out = re.sub(rf"\b{after}\b", member, out)
        out = re.sub(rf"\b{step}\b", member, out)
        if re.search(rf"{re.escape(member)} = {re.escape(member)};|= {re.escape(member)};\n *\w+ = \w+;\n", out) or not re.search(rf"\((?:{re.escape(member)}) [!=]= ", out):
            continue
        bare = text.replace(m[0], out)
        names = "|".join(gone)
        if not re.search(rf"^(?! *\w+ \w+;$).*\b(?:{names})\b", bare, re.M):
            text = re.sub(rf"^ *\w+ (?:{names});\n", "", bare, flags=re.M)
    return text


RESULT = re.compile(r"^( *)(?:new \(&(\w+)\) [\w:]+\((.*)\)|[\w:]+ (\w+) = (.*));\n( *(?:[\w:]+\* )?\w+ = )(\w+)\.field_0;\n *(\w+)\.field_0 = nullptr;\n", re.M)
MADE = re.compile(r"\bUnk_239a418_Ref2?<[^()]*>\(|\bUnk_Lock\w*<")
TAKEN = """template <class T>
inline auto Unk_Take(T&& from) {
    auto taken = from.field_0;
    from.field_0 = nullptr;
    return taken;
}"""


def taken(text: str) -> str:
    """A returned reference that's moved from in the statement that calls (`p = Unk_Take(f(Ref<X>(q)))`), so before the references
    made for the arguments are dropped."""
    def take(m):
        ind, slot, made, own, value, to, a, b = m.groups()
        return f"{ind}{to.strip()} Unk_Take({made or value});\n" if a == b == (slot or own) and MADE.search(made or value) else m[0]
    return RESULT.sub(take, text)


MEMBER = r"(?:\w+(?:->|\.))+field_[0-9a-f]+"
BOUND = re.compile(rf"^ +(?:[\w:]+\*+ )?(p\d+) = ({MEMBER});\n", re.M)
ENDS = re.compile(rf"({MEMBER}|p\d+) (==|!=) ({MEMBER}|p\d+)")


BOTH = re.compile(r"\((\w+) ([|&]) ((?:\w|->|\.)+\([^\n]*\))\) != 0;$", re.M)


def shorts(text: str) -> str:
    """`return f(...) || v`: with a local on the right, clang tests nothing, and both bits are joined before the others are cleared."""
    return BOTH.sub(r"\3 \2\2 \1;", text)


def firsts(text: str) -> str:
    """The first element of a vector, or null for an empty one: `size() == 0 ? nullptr : front()`. With the number of elements, clang loads
    the ends as numbers, and puts the way for none first (`cmp x9, x8 ; b.ne`). Of two pointers that are compared, it takes them to be
    different, and the way for none comes last (`b.eq`)."""
    read = {}
    for m in BOUND.finditer(text):
        read.setdefault(m[1], []).append(m)

    def member(x):
        """(what it's a member of, its offset, the variable that holds it) of a side."""
        m = read[x][0] if len(read.get(x, ())) == 1 and len(re.findall(rf"\b{x} = ", text)) == 1 else None
        x, var = (m[2], x) if m else (x, None)
        of, _, off = x.rpartition("field_")
        return (of, int(off, 16), var) if of else None

    out = text
    for m in ENDS.finditer(text):
        a, b = member(m[1]), member(m[3])
        if a is None or b is None or a[0] != b[0] or abs(a[1] - b[1]) != 8:
            continue
        (of, lo, first), (_, hi, last) = sorted((a, b), key=lambda k: k[1])
        first_member, new = f"{of}field_{lo:x}", out.replace(m[0], f"{of}field_{hi:x} - {of}field_{lo:x} {m[2]} 0", 1)
        for var in filter(None, (first, last)):
            new = re.sub(rf"^ +[\w:]+\*+ {var};\n", "", new.replace(read[var][0][0], "", 1), flags=re.M)
        if first:
            new = re.sub(rf"(?<![\w*])\*{first}\b(?!\+)", f"*{first_member}", new)
        if f"*{first_member}" in new and not any(re.search(rf"\b{var}\b", new) for var in (first, last) if var):
            out = new
    return out


SCOPED = re.compile(r"^( *)([\w:<>, ]+[\w>][*&]*) (\w+);\n\1\{\n\1    ([\w:]+ l\d+[({= ][^\n]*;)\n\1    \3 = ([^\n]*;)\n\1\}\n", re.M)


def unscoped(text: str) -> str:
    """An object that lives on after the one call that reads it: `Name l0("..."); s32 r0 = f(l0); if (r0 != -1) ...`, whose destructor
    comes after everything. What follows is in its scope, or in that of an inlined function with the object for a parameter."""
    return SCOPED.sub(r"\1\4\n\1\2 \3 = \5\n", text)


# an array in the middle of what a pointer is to, whose element a member function finds: its place is worked out before the
# member's own offset is added (`add x8, x0, x1, lsl #3; ldr x0, [x8, #0x18]`), also where the two are one instruction away
ITEMS = """template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) { return items[at]; }
    u8 _0[Offset];
    T items[1];
};"""
PLACED = re.compile(r"(&?)reinterpret_cast<([\w<>, ]+\**)\*>\(reinterpret_cast<u8\*>\(((?:[\w>&-]|(?:const|static|reinterpret)_cast<\w+\*>\(\w+\))+)\) \+ (0x[0-9a-f]+)\)\[")


def closed(text: str, at: int) -> int:
    """Where the bracket that opens at `at` ends."""
    depth = 0
    for k in range(at, len(text)):
        depth += (text[k] in "([{") - (text[k] in ")]}")
        if depth == 0:
            return k
    return len(text)


def elements(text: str) -> str:
    out, at = [], 0
    for m in PLACED.finditer(text):
        if m.start() < at:
            continue
        end = closed(text, m.end() - 1)
        if re.match(r"\d", index := text[m.end():end]):
            continue
        out.append(f"{text[at:m.start()]}{m[1]}reinterpret_cast<Unk_ItemsAt<{m[2]}, {m[4]}>*>({m[3]})->Unk_At({index})")
        at = end + 1
    return "".join(out) + text[at:]


LITERAL = re.compile(r"^ *Unk_5cfad0_Literal (l\d+);\n", re.M)


def literal(text: str) -> str:
    """A string literal's hash worked out in the call that takes it, not of a variable."""
    for m in [*LITERAL.finditer(text)]:
        name = m[1]
        sets = [re.search(rf"^ *{name}\.field_{k} = (.*);\n", text, re.M) for k in ("0", "8", "10")]
        use = re.search(rf"\(&{name}\)->Unk_5cfad0\(\)|\b{name}\.Unk_5cfad0\(\)", text)
        if not all(sets) or use is None or len(re.findall(rf"\b{name}\b", text)) != 5:
            continue
        new = text.replace(use[0], f"Unk_5cfad0_Literal{{{', '.join(x[1] for x in sets)}}}.Unk_5cfad0()")
        for x in (m[0], *(y[0] for y in sets)):
            new = new.replace(x, "", 1)
        text = new
    return text


OBJECTS = re.compile(r"^( +)(?:Unk_5cfaf0_Name|Unk_239a418_Ref<[^\n;=()]*>) (l\d+)(?: = ([^\n]*)|\(([^\n]*)\));\n", re.M)


def at_once(text: str) -> str:
    """Objects that one statement needs, in it: `{ Name l0 = f(); Ref<T> l1 = g(l0); a = l1->b; }` is `a = g(f())->b;`. Both end
    after it, in the frame's order of what's made in one expression."""
    done = 0
    while (m := OBJECTS.search(text, done)) is not None:
        ind, var, made = m[1], m[2], m[3] or m[4]
        line = text[m.end():text.index("\n", m.end()) + 1]
        uses = re.findall(rf"\b{var}\b", text)
        if len(uses) != 2 or not line.startswith(ind) or line[len(ind)] in " }" or not line.endswith(";\n") or f"&{var}" in line \
                or m[3] is None and not re.search(rf"\b{var}\.", line) or re.search(rf"\b{var}\b", line) is None:
            done = m.end()
            continue
        value = made if m[3] is not None else f"{text[m.start() + len(ind):m.start(2) - 1]}({made})"
        text = text[:m.start()] + re.sub(rf"\b{var}\b", lambda _, x=value: x, line) + text[m.end() + len(line):]
        done = 0
        if len(ind) > 4:            # braces around that statement alone
            text = re.sub(rf"^{ind[4:]}\{{\n({ind}[^ }}][^\n]*;\n){ind[4:]}\}}\n", lambda k: k[1][4:], text, flags=re.M)
    return text


SPAN = re.compile(r"(?<![\w.>)\]])(?<![-+*/%^] )(?:(?P<c>static_cast<u(?:8|16|32|64)>)\((?P<a>X) - (?P<k>\d+|0x[0-9a-f]+)\)|(?P<b>static_cast<u\d+>\(\w+\)|X) - (?P<n>\d+|0x[0-9a-f]+)) (?P<op><=|<|>=|>) (?P<z>\d+)\b(?![.\w])"
                  .replace("X", r"(?:\w+(?:->|\.))*\w+(?: % \d+)?"))


def joined(m, tests: str) -> str:
    return tests if m.string[:m.start()].endswith("(") and m.string[m.end():].startswith(")") else f"({tests})"


def oneof(text: str) -> str:
    """`x - 1 <= 1`, a range tested with one comparison, as the numbers it's for: `(x == 1 || x == 2)`."""
    def listed(m):
        first, n = int(m["k"] or m["n"], 0), int(m["z"]) + (m["op"] in ("<=", ">"))
        if not 1 < n <= 8:
            return m[0]
        op, to = ("==", " || ") if m["op"] in ("<=", "<") else ("!=", " && ")
        return joined(m, to.join(f"{m['a'] or m['b']} {op} {first + i}" for i in range(n)))
    return SPAN.sub(listed, text)


def limits(text: str) -> str:
    """The same as two comparisons: `(x >= 1 && x <= 2)`."""
    def both(m):
        x, first, n = m["a"] or m["b"], int(m["k"] or m["n"], 0), int(m["z"]) + (m["op"] in ("<=", ">"))
        return joined(m, f"{x} >= {first} && {x} < {first + n}" if m["op"] in ("<=", "<") else f"{x} < {first} || {x} >= {first + n}")
    return SPAN.sub(both, text)


SPELLINGS = {"numbers": numbers, "stores": stores, "strides": strides, "sizes": sizes, "cases": cases, "flags": flags, "after": after, "converted": converted, "lanes": lanes, "states": states, "taken": taken, "optional": optional, "firsts": firsts, "shorts": shorts, "unscoped": unscoped,
             "elements": elements, "literal": literal, **RESHAPES, **LOOPS, "at_once": at_once, "oneof": oneof, "limits": limits, "ended": ended, "inside": inside, "walkfinds": walkfinds,
             "plainfinds": plainfinds, "rooms": rooms}
APART = {"ended", "inside", "walkfinds", "plainfinds", "rooms"}       # not in the first try of all of them: guesses, wrong more often than not


def spelled(text: str, names: str) -> str:
    for name in names.split("+"):
        text = SPELLINGS[name](text)
    return text


def spellings(text: str) -> list[str]:
    """The passes that change the text, all of them together first."""
    made = {k: t for k, f in SPELLINGS.items() if (t := f(text)) != text}
    found = [k for k, t in made.items() if t not in [made[x] for x in [*made][:[*made].index(k)]]]
    joined = [k for k in found if k not in APART]
    return ["+".join(joined), *found] if len(joined) > 1 else found
