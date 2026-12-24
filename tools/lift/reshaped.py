"""Another shape of a lifted function's statements: where it returns, and where the arms of a choice meet.

The lifter gives a path that ends early its own `return`:

    if (p == nullptr) {
        return false;
    }
    ...
    return f(static_cast<const T*>(nullptr));       // in one arm
    return f(q);                                    // in another

A person nests what's done under what it needs, or gives the arms' value a name and calls once. Clang keeps apart what
the source has apart in some of them (`return`s that stay one block each, a frame made before the first test), so
`RESHAPES` has a pass over the text for each, which spelled.py tries with its own."""
from __future__ import annotations

import re
from dataclasses import dataclass, field

HEAD = re.compile(r"( *)(.*) \{$")


@dataclass
class Block:
    """`head {` ... `}`; `more`: the `else` blocks of an `if`."""
    head: str
    body: list = field(default_factory=list)
    more: list = field(default_factory=list)
    end: str = "}"

    def copy(self):
        return Block(self.head, copied(self.body), [x.copy() for x in self.more], self.end)


def copied(items):
    return [x if isinstance(x, str) else x.copy() for x in items]


def parse(text: str):
    """(the function's lines before its body, its statements), or None if it isn't laid out as the lifter does."""
    lines = text.rstrip("\n").split("\n")
    start = next((i for i, x in enumerate(lines) if x.endswith(") {") and x[:1] not in (" ", "}")), None)
    if start is None or lines[-1] != "}":
        return None
    at = start + 1

    def items(depth):
        nonlocal at
        out = []
        while at < len(lines):
            x = lines[at]
            bare = x.strip()
            if bare.startswith("}"):
                return out
            at += 1
            if not bare.endswith("{"):
                out.append(bare)
                continue
            b = Block(bare[:-1].rstrip())
            b.body = items(depth + 1)
            out.append(b)
            while at < len(lines) and lines[at].strip().startswith("} else"):
                more = Block(lines[at].strip()[2:-1].rstrip())
                at += 1
                more.body = items(depth + 1)
                b.more.append(more)
            if at >= len(lines):
                raise ValueError
            b.end = lines[at].strip()
            at += 1
        return out
    try:
        body = items(1)
    except ValueError:
        return None
    head = "\n".join(lines[:start + 1]) + "\n"
    return (head, body) if at == len(lines) - 1 and head + show(body) + "}\n" == text.rstrip("\n") + "\n" else None


def show(items, depth=1) -> str:
    pad, out = "    " * depth, []
    for x in items:
        if isinstance(x, str):
            out.append(f"{pad if not re.match(r'(case .*|default):$|[a-z]+[0-9]+:', x) else pad}{x}\n")
            continue
        out.append(f"{pad}{x.head} {{\n" if x.head else f"{pad}{{\n")
        out.append(show(x.body, depth + (0 if x.head.startswith("switch ") else 1)))
        for m in x.more:
            out.append(f"{pad}}} {m.head} {{\n{show(m.body, depth + 1)}")
        out.append(f"{pad}{x.end}\n")
    return "".join(out)


def split(cond: str, op: str) -> list[str]:
    """The operands of && or || at the top of a condition."""
    out, depth, start, i = [], 0, 0, 0
    while i < len(cond):
        c = cond[i]
        depth += (c in "([{") - (c in ")]}")
        if depth == 0 and cond.startswith(f" {op} ", i):
            out.append(cond[start:i])
            start = i = i + len(op) + 2
            continue
        i += 1
    return [*out, cond[start:]]


COMPARE = re.compile(r"(.*) (==|!=) ([^<>=()&|]+|\(?-?\w+\)?)$")
OPPOSITE = {"==": "!=", "!=": "=="}


def negated(cond: str) -> str:
    if len(x := split(cond, "||")) > 1:
        return " && ".join(f"({n})" if len(split(n := negated(y), "||")) > 1 else n for y in x)
    if len(x := split(cond, "&&")) > 1:
        return " || ".join(f"({n})" if len(split(n := negated(y[1:-1] if y[0] == "(" and whole(y) else y), "&&")) > 1 else n for y in x)
    if cond[0] == "(" and whole(cond):
        return negated(cond[1:-1])
    if cond[0] == "!" and (whole(cond[1:]) or re.fullmatch(r"![\w.>&-]+(\(.*\))?", cond)) and " " not in re.sub(r"\(.*\)", "", cond):
        return cond[1:].removeprefix("(").removesuffix(")") if whole(cond[1:]) else cond[1:]
    for op in ("==", "!="):
        if len(x := split(cond, op)) == 2 and not any(re.search(r" (?:[<>]=?|\?|&&|\|\|) ", re.sub(r"\(.*\)", "", y)) for y in x):
            return f"{x[0]} {OPPOSITE[op]} {x[1]}"
    return f"!({cond})" if " " in cond else f"!{cond}"


def whole(x: str) -> bool:
    """Is it one pair of brackets with all inside?"""
    if x[:1] != "(" or x[-1:] != ")":
        return False
    depth = 0
    for i, c in enumerate(x):
        depth += (c == "(") - (c == ")")
        if depth == 0:
            return i == len(x) - 1
    return False


def leaves(items) -> bool:
    """Does nothing after these statements run?"""
    if not items:
        return False
    x = items[-1]
    if isinstance(x, str):
        return x.startswith(("return", "goto ", "break;", "continue;"))
    if x.head.startswith("if ") and x.more and x.more[-1].head == "else":
        return leaves(x.body) and all(leaves(m.body) for m in x.more)
    return x.head == "" and leaves(x.body)


def early(x, same):
    return isinstance(x, Block) and x.head.startswith("if (") and not x.more and x.body == [same]


def last(items, void):
    """What the function returns at its end, None if that's not simple."""
    if items and isinstance(items[-1], str) and items[-1].startswith("return"):
        return items[-1]
    return "return;" if void else None


SIMPLE = re.compile(r"return(?: (?:\w+|-?0x[0-9a-f]+|nullptr|static_cast<\w+>\(-?\w+\)))?;")


def nested(text: str) -> str:
    """Early `return`s of what the function ends with as the arms of what they'd have gone on to."""
    if (p := parse(text)) is None:
        return text
    head, body = p
    void = head.rstrip("\n").split("\n")[-1].startswith("void ")
    ends = [y for y in RETURNS(body) if SIMPLE.fullmatch(y)]
    final = last(body, void)
    if final is None or not SIMPLE.fullmatch(final):
        final = max(ends, key=ends.count, default=None)
    if final is None:
        return text

    def go(items):
        for i, x in enumerate(items):
            if early(x, final) and i + 1 < len(items):
                rest = go(items[i + 1:])
                if rest and rest[-1] == final:
                    rest = rest[:-1]
                if not rest:
                    return items
                c = negated(x.head[4:-1])
                return [*items[:i], Block(f"if ({c})", rest)]
        return items
    new = go(body)
    if new == body or show(new) == show(body):
        return text
    if final != "return;":
        new = [*new, final]
    return head + show(new) + "}\n"


def RETURNS(items):
    for x in items:
        if isinstance(x, str):
            if x.startswith("return"):
                yield x
        else:
            yield from RETURNS(x.body)
            for m in x.more:
                yield from RETURNS(m.body)


def merged(text: str) -> str:
    """`nested`, whose tests in a row are one condition."""
    new = nested(text)
    if new == text or (p := parse(new)) is None:
        return text
    head, body = p

    def go(items):
        out = []
        for x in items:
            if isinstance(x, Block):
                x = x.copy()
                x.body = go(x.body)
                while x.head.startswith("if (") and not x.more and len(x.body) == 1 and isinstance(x.body[0], Block) and x.body[0].head.startswith("if (") and not x.body[0].more:
                    a, b = (f"({c})" if len(split(c, "||")) > 1 else c for c in (x.head[4:-1], x.body[0].head[4:-1]))
                    x = Block(f"if ({a} && {b})", x.body[0].body)
            out.append(x)
        return out
    return head + show(go(body)) + "}\n"


CALL = re.compile(r"(return )?((?:[\w:]+|(?:\w+(?:->|\.))+\w+))\((.*)\);")
CAST = re.compile(r"(?:static|reinterpret)_cast<([^()]+)>\(")


def operands(text: str) -> list[str]:
    out, depth, start = [], 0, 0
    for i, c in enumerate(text):
        depth += (c in "([{") - (c in ")]}")
        if c == "," and depth == 0 and text[start:i].count("<") == text[start:i].count(">") - text[start:i].count("->"):
            out.append(text[start:i].strip())
            start = i + 1
    return [*out, text[start:].strip()]


def tails(items, void):
    """The last statement of each way through these, None for one that's something else than a line."""
    if not items:
        yield None
        return
    x = items[-1]
    if isinstance(x, str):
        yield (items[-2] if len(items) > 1 and isinstance(items[-2], str) else None) if x == "return;" else x
    elif x.head.startswith("if (") and x.more and x.more[-1].head == "else":
        for y in (x, *x.more):
            yield from tails(y.body, void)
    elif not x.head:
        yield from tails(x.body, void)
    else:
        yield None
    for y in items[:-1]:
        if isinstance(y, Block):
            if y.head.startswith("if (") and leaves(y.body) and not y.more:
                yield from tails(y.body, void)
            elif any(RETURNS([y])):
                yield None


def kind(x: str, text: str):
    """The type of an expression, if it shows."""
    if m := CAST.match(x):
        return m[1] if whole(x[m.end() - 1:]) else None
    if re.fullmatch(r"\w+", x) and (m := re.search(rf"^ *((?:const )?[\w:]+(?:<[^=;]*>)?\**) {x}(?: = |;|\()", text, re.M) or re.search(rf"[(,] ?((?:const )?[\w:]+\**) {x}[,)]", text)):
        return m[1] if m[1] != "return" else None
    return "bool" if x in ("true", "false") else None


def joined(text: str) -> str:
    """One call at the end with a value that the paths to it chose, where each makes the call with its own."""
    if (p := parse(text)) is None:
        return text
    head, body = p
    void = head.rstrip("\n").split("\n")[-1].startswith("void ")
    for i, x in enumerate(body):
        if not isinstance(x, Block) or not x.head.startswith("if ("):
            continue
        ends = [CALL.fullmatch(y) if y else None for y in tails(body[i:], void)]
        if len(ends) < 2 or None in ends or len({(e[1], e[2]) for e in ends}) != 1 or ends[0][2].startswith("Unk_New"):
            continue
        args = [operands(e[3]) for e in ends]
        if len({len(a) for a in args}) != 1:
            continue
        differ = [k for k in range(len(args[0])) if len({a[k] for a in args}) > 1]
        if len(differ) != 1:
            continue
        k = differ[0]
        types = {t for a in args if a[k] != "nullptr" and (t := kind(a[k], text))}
        if len(types) != 1:
            continue
        name = next(f"q{n}" for n in range(99) if f"q{n}" not in text)

        def choose(items, name=name, k=k, call=ends[0]):
            out = []
            for j, y in enumerate(items):
                if isinstance(y, str):
                    if (m := CALL.fullmatch(y)) and m[2] == call[2] and m[1] == call[1] and (j == len(items) - 1 or items[j + 1] == "return;"):
                        return [*out, f"{name} = {operands(m[3])[k]};"]
                    out.append(y)
                elif y.head.startswith("if (") and not y.more and leaves(y.body):
                    return [*out, Block(y.head, choose(y.body), [Block("else", choose(items[j + 1:]))])]
                else:
                    y = y.copy()
                    if j == len(items) - 1:
                        y.body = choose(y.body)
                        for m in y.more:
                            m.body = choose(m.body)
                    out.append(y)
            return out
        a = [*args[0]]
        a[k] = name
        new = [*body[:i], f"{types.pop()} {name};", *choose(body[i:]), f"{ends[0][1] or ''}{ends[0][2]}({', '.join(a)});"]
        return head + show(new) + "}\n"
    return text


THREADLOCK = """namespace nn { namespace os { struct LightEventType; u64 GetCurrentThread(); } }
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
struct Unk_ThreadMutex {
    void Lock() {
        u64 self = nn::os::GetCurrentThread();
        u64 expected = 0;
        while (!__atomic_compare_exchange_n(&m_owner, &expected, self, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE)) {
            expected = 0;
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(m_event));
        }
    }
    void Unlock() {
        __atomic_exchange_n(&m_owner, 0, __ATOMIC_RELEASE);
        Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(m_event));
    }
    u32 field_0;
    u8 m_event[0xc];
    u64 m_owner;
};
struct Unk_ThreadLock {
    explicit Unk_ThreadLock(void* mutex) : m_mutex(static_cast<Unk_ThreadMutex*>(mutex)) { m_mutex->Lock(); }
    ~Unk_ThreadLock() { m_mutex->Unlock(); }
    Unk_ThreadMutex* m_mutex;
};"""
THREAD = re.compile(r"(?:u64 )?(\w+) = nn::os::GetCurrentThread\(\);")
OWN = re.compile(r"(?:bool )?(\w+) = __atomic_compare_exchange_n\(&(?:\*&)?(.+), &(\w+), (\w+), false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE\);")
GIVE = re.compile(r"__atomic_exchange_n\(&(?:\*&)?(.+), 0, __ATOMIC_RELEASE\);")
EVENT = re.compile(r"Unk_5cf8([ef])0\(reinterpret_cast<nn::os::LightEventType\*>\((.+)\)\);")


def taking(items, i):
    """(the lock's event, its owner, the statements that take it), at the call that reads the current thread."""
    if (t := THREAD.fullmatch(items[i])) is None:
        return None
    for j in range(i + 1, min(i + 9, len(items) - 1)):
        if isinstance(items[j], str) and (o := OWN.fullmatch(items[j])) and o[4] == t[1] and isinstance(b := items[j + 1], Block) and b.head == f"if (!{o[1]})":
            waits = [m[2] for x in b.body if isinstance(x, Block) for y in x.body if isinstance(y, str) and (m := EVENT.fullmatch(y)) and m[1] == "f"]
            if len(waits) == 1 and f"u64 {o[3]} = 0;" in items[i:j]:
                kept = [x for x in items[i + 1:j] if x != f"u64 {o[3]} = 0;"]
                return waits[0], o[2], j + 2 - i, kept
    return None


def threadlocks(text: str) -> str:
    """A lock with an owner (a thread that has it, an event for the ones that wait), taken and given back by an object."""
    if "nn::os::GetCurrentThread()" not in text or (p := parse(text)) is None:
        return text
    head, body = p
    count = 0

    def without(items, owner):
        """The statements without what gives the lock back."""
        out = []
        for x in items:
            if isinstance(x, str):
                if (m := GIVE.fullmatch(x)) and m[1] == owner:
                    out.append(None)
                    continue
                if out and out[-1] is None and EVENT.fullmatch(x):
                    out.pop()
                    continue
            else:
                x = x.copy()
                x.body = without(x.body, owner)
                for m in x.more:
                    m.body = without(m.body, owner)
            out.append(x)
        return [x for x in out if x is not None]

    def go(items, top):
        nonlocal count
        i = 0
        while i < len(items):
            x = items[i]
            if isinstance(x, Block):
                x.body = go(x.body, False)
                for m in x.more:
                    m.body = go(m.body, False)
            elif (t := taking(items, i)) is not None:
                event, owner, n, kept = t
                rest = items[i + n:]
                end = next((j for j, y in enumerate(rest) if isinstance(y, str) and (m := GIVE.fullmatch(y)) and m[1] == owner), None)
                guard = f"Unk_ThreadLock s{90 + count}({event} - 4);"
                count += 1
                after = [] if end is None else rest[end + 2:]
                if end is None or not after or len(after) == 1 and isinstance(after[0], str) and SIMPLE.fullmatch(after[0]):
                    inner = go(without(rest, owner), top)
                    return [*items[:i], *kept, *([guard, *inner] if top or not after and end is None else [Block("", [guard, *inner])])]
                inside = without(rest[:end], owner)
                # what's used after it is declared before it
                later, before = show(after), []
                for j, y in enumerate(inside):
                    if isinstance(y, str) and (m := re.fullmatch(r"((?:const )?[\w:]+(?:<[^=;]*>)?\**) (\w+)( = .*)?;", y)) and m[1] not in ("return", "goto") and re.search(rf"\b{m[2]}\b", later):
                        before.append(f"{m[1]} {m[2]};")
                        inside[j] = f"{m[2]}{m[3]};" if m[3] else None
                inside = go([y for y in inside if y is not None], False)
                items = [*items[:i], *kept, *before, Block("", [guard, *inside]), *after]
                i += len(kept) + len(before)
            i += 1
        return items
    new = go(copied(body), True)
    return head + show(new) + "}\n" if count else text


RESHAPES = {"nested": nested, "merged": merged, "joined": joined, "threadlocks": threadlocks}
