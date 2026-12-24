"""One full expression: `f(Unk_LockRef<T>(g(self, ref)).m_ptr, x);`.

A reference passed by value, the handle that the call gives and the object that the handle locks are all temporaries
of it, released from the last to the first once f is back. The lifter finds them one after the other, as variables of
a block; no statement of its own can make a reference to pass and release it later. Works on the text."""
from __future__ import annotations

import re

REF = "Unk_239a418_Ref<Unk_239a418>"
PASSED = "Unk_Passed"       # what emit.py writes for a variable that a by-value parameter is

HELPERS = {"Unk_LockRef": """// The object of a handle, if there's a handle and an object of the type.
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockRef(const Unk_239a418_Ref<void>& handle) {
    if (handle.m_ptr == nullptr)
        return Unk_239a418_Ref<T>();
    return Unk_LockAs<T>(handle.m_ptr);
}""", "Unk_LockWithRef": """// The same, with a type getter that's a function.
template <typename T, auto GetType>
inline Unk_239a418_Ref<T> Unk_LockWithRef(const Unk_239a418_Ref<void>& handle) {
    if (handle.m_ptr == nullptr)
        return Unk_239a418_Ref<T>();
    u8* at = static_cast<u8*>(handle.m_ptr);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED, __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}""", "Unk_KindOf": """// The object that's referred to if it's a T, through its +0x50 interface.
template <class T0> bool Unk_61a530(Unk_239a498*);
template <typename T, typename U>
inline U* Unk_KindOf(const Unk_239a418_Ref<U>& ref) {
    return Unk_61a530<T>(reinterpret_cast<Unk_239a498*>(reinterpret_cast<u8*>(ref.m_ptr) + 0x50)) ? ref.m_ptr : nullptr;
}""", "Unk_ObjectAs": """// The object of a handle if it's a T, without a reference of its own.
struct Unk_Typed {
    virtual Unk_239a418_Type* vf0();
};
template <typename T, auto GetType>
inline T* Unk_ObjectAs(const Unk_239a418_Ref<void>& handle) {
    if (handle.m_ptr == nullptr)
        return nullptr;
    Unk_Typed* object = *reinterpret_cast<Unk_Typed**>(static_cast<u8*>(handle.m_ptr) + 0x60);
    if (object == nullptr || !Unk_IsKind(object->vf0(), GetType()))
        return nullptr;
    return reinterpret_cast<T*>(reinterpret_cast<u8*>(object) - 0x50);
}"""}

LOCK = re.compile(r"""(?P<i> +)void\* (?P<h>p\d+) = (?P<l>l\d+)\.m_ptr;
(?P=i)(?P<t>\w+)\* (?P<p>p\d+);
(?P=i)if \((?P=h) != nullptr\) \{
(?P=i)    (?P=t)\* (?P<r>r\d+) = Unk_LockAs<(?P=t)>\((?P=h)\)\.Release\(\);
(?P=i)    (?P=p) = (?P=r);
(?P=i)\} else \{
(?P=i)    (?P=p) = nullptr;
(?P=i)\}
(?:(?P=i)(?P=t)\* (?P<q>p\d+);
(?P=i)if \((?P=p) == nullptr\) \{
(?P=i)    (?P=q) = nullptr;
(?P=i)\} else \{
(?P=i)    (?P=q) = (?P=p);
(?P=i)\}
)?""")


# the handle in a scope of its own: a later variable has its place on the stack
APART = re.compile(r"""(?P<i> +)void\* (?P<h>p\d+);
(?P=i)\{
(?P=i)    (?P<d>Unk_239a418_Ref<void> (?P<l>l\d+) = [^\n]*;)
(?P=i)    (?P=h) = (?P=l)\.m_ptr;
(?P=i)\}
""")


# an object that's returned
RETURNED = re.compile(r"""(?P<i> +)void\* (?P<h>p\d+) = (?P<l>l\d+)\.m_ptr;
(?P=i)if \((?P=h) != nullptr\) \{
(?P=i)    \w+\* (?P<r>\w+) = (?:Unk_LockAs<(?P<t>\w+)>\((?P=h)\)\.Release\(\)|Unk_LockWith<(?P<g>[^<>]*)>\((?P=h)\));
(?P=i)    if \((?P=r) (?:== nullptr\) \{
(?P=i)        (?P<o>[^\n]*) = nullptr;
(?P=i)    \} else \{
(?P=i)        (?P=o) = (?P=r);
|!= nullptr\) \{
(?P=i)        (?P<o2>[^\n]*) = (?P=r);
(?P=i)    \} else \{
(?P=i)        (?P=o2) = nullptr;
)(?P=i)    \}
(?P=i)\} else \{
(?P=i)    (?:(?P=o)|(?P=o2)) = nullptr;
(?P=i)\}
""")

# one that's released where it isn't null: the handle is, too, on each way
THREADED = re.compile(r"""(?P<i> +)(?P<c>\w+) (?P<l>l\d+) = (?P<call>[^\n]*);
(?P=i)void\* (?P<h>p\d+) = (?P=l)\.field_0;
(?P=i)if \((?P=h) != nullptr\) \{
(?P=i)    (?P<t>\w+)\* (?P<r>r\d+) = Unk_LockAs<(?P=t)>\((?P=h)\)\.Release\(\);
(?P=i)    (?P=t)\* (?P<p>p\d+);
(?P=i)    if \((?P=r) == nullptr\) \{
(?P=i)        (?P=p) = nullptr;
(?P=i)    \} else \{
(?P=i)        (?P=p) = (?P=r);
(?P=i)    \}
(?P=i)    Unk_Release\((?P=l)\.field_0\);
(?P=i)    (?P<o>p\d+) = (?P=p);
(?P=i)\} else \{
(?P=i)    (?P=o) = nullptr;
(?P=i)\}
""")


def owned(func):
    """The objects that somebody takes from the lock: (the text, the class that what gives the handle was declared with
    -> what it gives)."""
    def returned(m):
        value = f"Unk_LockRef<{m['t']}>({m['l']}).Release()" if m["t"] else f"Unk_LockWithRef<{m['g']}>({m['l']}).Release()"
        return f"{m['i']}{m['o'] or m['o2']} = {value};\n"

    def threaded(m):
        f = re.match(r"(\w+)\(", m["call"])
        if f is None:
            return m[0]
        classes[m["c"], f[1]] = "Unk_239a418_Ref<void>"
        return f"{m['i']}Unk_239a418_Ref<void> {m['l']} = {m['call']};\n{m['i']}{m['o']} = Unk_LockRef<{m['t']}>({m['l']}).Release();\n"
    classes = {}
    return THREADED.sub(threaded, RETURNED.sub(returned, func)), classes


def released(i, p):
    """The object p released where there is one."""
    vf3 = rf"reinterpret_cast<\w+\*>\(&{p}->field_48\)->vf3\(\);\n"
    return (rf"(?:{i}if \({p} != nullptr\) \{{\n{i}    {vf3}{i}\}}\n"
            rf"|{i}\w+\* (?P<o>p\d+) = reinterpret_cast<\w+\*>\(&{p}->field_48\);\n{i}if \({p} != nullptr\) \{{\n{i}    (?P=o)->vf3\(\);\n{i}\}}\n)")


def used(rest, i, t, p, value):
    """(the one statement that takes the object p, with `value` for it, what's left of the text) or None."""
    if m := re.match(rf"{i}(?P<d>[^\n]* = )Unk_61a530<(?P<k>\w+)>\(reinterpret_cast<Unk_239a498\*>\({p}->field_50\)\) \? {p} : nullptr;\n" + released(i, p), rest):
        return f"{i}{m['d']}Unk_KindOf<{m['k']}>({value});\n", rest[m.end():]
    if m := re.match(rf"(?P<s>{i}[^\n{{}}]*\b{p}\b[^\n{{}}]*;\n)" + released(i, p), rest):
        s = m["s"]
    elif m := re.match(rf"{i}if \({p} == nullptr\) \{{\n    (?P<n>{i}[^\n]*;\n){i}\}} else \{{\n    (?P<s>{i}[^\n]*;\n)"
                       rf"{i}    reinterpret_cast<\w+\*>\(&{p}->field_48\)->vf3\(\);\n{i}\}}\n", rest):
        s = m["s"]
        if re.sub(rf"(?:\w+_cast<[^<>]*>\({p}\)|\b{p}\b)", "nullptr", s) != m["n"]:
            return None
    else:
        return None
    if len(re.findall(rf"\b{p}\b", s)) != 1 or f"{p}->" in s:
        return None
    return re.sub(rf"\b{p}\b", lambda _: f"{value}.m_ptr", s), rest[m.end():]


def locked(func: str) -> tuple[str, set]:
    """The handles that are locked for one statement: (the text, the helpers it uses)."""
    helpers, at = set(), 0
    for m in reversed(list(APART.finditer(func))):
        text = f"{m['i']}{m['d']}\n{m['i']}void* {m['h']} = {m['l']}.m_ptr;\n"
        if LOCK.match(text + func[m.end():], len(m["i"] + m["d"]) + 1):
            func = func[:m.start()] + text + func[m.end():]
    while m := LOCK.search(func, at):
        at = m.end()
        p, value = m["q"] or m["p"], f"Unk_LockRef<{m['t']}>({m['l']})"
        r = used(func[m.end():], m["i"], m["t"], p, value)
        if r is None or any(re.search(rf"\b{x}\b", r[1]) for x in (p, m["p"])):
            continue
        helpers |= {k for k in HELPERS if k in r[0]}
        func = func[:m.start()] + r[0] + r[1]
        at = m.start()
    return func, helpers


SCOPE = re.compile(r"""(?P<i> +)\{
(?P=i)    Unk_239a418_Ref<void> (?P<a>l\d+)\(\((?P<x>[^\n]*)\)\);
(?P=i)    Unk_239a418_Ref<void> (?P<l>l\d+) = (?P<call>[^\n]*)\bUnk_Passed\(&(?P=a)\)(?P<e>[^\n]*);
(?P=i)    (?P<s>[^\n]*;)
(?P=i)\}
""")


def passed(func: str) -> str:
    """The references passed by value made where they're passed, in the statement that takes what the call gives."""
    at = 0
    while m := SCOPE.search(func, at):
        at = m.start() + 1
        if "&&>(" in m["x"] or len(re.findall(rf"\b{m['l']}\b", m["s"])) != 1 or re.search(rf"\b{m['a']}\b", m["s"]):
            continue
        call = f"{m['call']}Unk_239a418_Ref<Unk_239a418>(static_cast<Unk_239a418*>({m['x']})){m['e']}"
        func = func[:m.start()] + m["i"] + re.sub(rf"\b{m['l']}\b", lambda _, call=call: call, m["s"]) + "\n" + func[m.end():]
    return func


# what a call returned, moved into the parameter of the next one
CONVERTED = re.compile(r"""(?P<i> +)Unk_239a418_Ref<void> (?P<a>l\d+) = (?P<x>[^\n]*);
(?P=i)Unk_239a418_Ref<void> (?P<b>l\d+)\(\(static_cast<Unk_239a418_Ref<void>&&>\((?P=a)\)\)\);
(?P<m>(?:(?P=i)\w+\* \w+ = [^\n]*;
)*)(?P<s>(?P=i)[^\n]*\bUnk_Passed\(&(?P=b)\)[^\n]*;
)""")
# what the handle that it gives is used for: its object with a type tested, or locked
TYPED = re.compile(r"""(?P<i> +)\w+\* (?P<h>p\d+) = (?P<l>l\d+)\.(?:field_0|m_ptr);
(?P=i)if \((?P=h) != nullptr\) \{
(?P=i)    \w+\* (?P<o>p\d+) = (?P=h)->field_60;
(?P=i)    void\* (?P<q>p\d+);
(?P=i)    if \((?P=o) != nullptr\) \{
(?P=i)        void\* (?P<r>r\d+) = (?P=o)->vf0\(\);
(?P=i)        Unk_239a418_Type\* (?P<k>p\d+) = (?P<g>[\w:]+)\(\);
(?P=i)        if \((?P=r) != nullptr\) \{
(?P=i)            if \(!Unk_IsKind\(static_cast<Unk_239a418_Type\*>\((?P=r)\), (?P=k)\)\) \{
(?P=i)                (?P=q) = nullptr;
(?P=i)            \} else \{
(?P=i)                (?P=q) = reinterpret_cast<void\*>\(reinterpret_cast<u64>\((?P=o)\) - 0x50\);
(?P=i)            \}
(?P=i)        \} else \{
(?P=i)            (?P=q) = nullptr;
(?P=i)        \}
(?P=i)    \} else \{
(?P=i)        (?P=q) = nullptr;
(?P=i)    \}
(?P=i)    Unk_Release\((?P=l)\.field_0\);
(?P=i)    (?P<x>p\d+) = (?P=q);
(?P=i)\} else \{
(?P=i)    (?P=x) = nullptr;
(?P=i)\}
""")
LOCKING = re.compile(r"""(?P<i> +)void\* (?P<h>p\d+) = (?P<l>l\d+)\.(?:field_0|m_ptr);
(?P=i)if \((?P=h) != nullptr\) \{
(?P=i)    Unk_239a418_Ref<(?P<t>\w+)> (?P<r>r\d+) = Unk_LockAs<(?P=t)>\((?P=h)\);
(?P=i)    bool (?P<f>v\d+);
(?P=i)    (?P=t)\* (?P<q>p\d+);
(?P=i)    if \((?P=r)\.m_ptr == nullptr\) \{
(?P=i)        (?P=f) = true;
(?P=i)        (?P=q) = nullptr;
(?P=i)    \} else \{
(?P=i)        (?P=f) = false;
(?P=i)        (?P=q) = (?P=r)\.m_ptr;
(?P=i)    \}
(?P=i)    Unk_Release\((?P=l)\.field_0\);
(?P=i)    (?P<n>v\d+) = (?P=f);
(?P=i)    (?P<x>p\d+) = (?P=q);
(?P=i)\} else \{
(?P=i)    (?P=n) = true;
(?P=i)    (?P=x) = nullptr;
(?P=i)\}
""")
MADE = re.compile(r"(?P<c>\w+|Unk_239a418_Ref<void>) (?P<l>l\d+) = (?P<e>(?P<f>\w+)\(.*\));")


def folded(lines: list[str], text: str) -> str | None:
    """`text` with the variables that the lines declare, each used once, written out: the last that's declared first."""
    for x in reversed(lines):
        m = re.fullmatch(r" +(?:[\w:]+\*+|Unk_239a418_Ref<void>) (\w+) = (.*);", x)
        if m is None or len(re.findall(rf"\b{m[1]}\b", text)) != 1:
            return None
        text = re.sub(rf"\b{m[1]}\b", lambda _, m=m: m[2], text)
    return text


def converted(func: str, classes: dict) -> tuple[str, set]:
    """(the text with references that a call returns passed by value to another in one expression with all that's done
    with the handle this one gives, the helpers it uses)."""
    helpers, at = set(), 0
    while m := CONVERTED.search(func, at):
        at, i = m.start() + 1, m["i"]
        s = m["s"].replace(f"{PASSED}(&{m['b']})", f"{REF}({m['x']})")
        rest = func[m.end():]
        if any(re.search(rf"\b{x}\b", s + m["m"]) for x in (m["a"], m["b"])) or (s := folded(m["m"].splitlines(), s)) is None:
            continue
        if re.match(rf"{i[4:]}\}}", rest):              # all that's in the scope
            func = func[:m.start()] + s + rest
            continue
        c, use = MADE.fullmatch(s.strip()), TYPED.match(rest) or LOCKING.match(rest)
        if c is None or use is None or use["l"] != c["l"] or use["i"] != i or not (end := re.match(rf"{i[4:]}\}}\n", rest[use.end():])):
            continue
        # what the scope starts with, and the variables in front of it
        top = func[:m.start()].rfind(f"\n{i[4:]}{{\n")
        if top < 0:
            continue
        scope = func[top + 1:m.start()].splitlines()[1:]
        call = folded(scope, c["e"]) if all(x.startswith(i) and x[len(i)] != " " for x in scope) else None
        locks = "n" in use.groupdict()
        ty = use["t"] if locks else "void"
        ahead = re.search(rf"((?:{i[4:]}[\w* ]+;\n)+)$", func[:top + 1])
        want = {f"{i[4:]}{ty}* {use['x']};", *([f"{i[4:]}bool {use['n']};"] if locks else [])}
        if call is None or ahead is None or not want <= set(ahead[1].splitlines()):
            continue
        left = "".join(x + "\n" for x in ahead[1].splitlines() if x not in want)
        value = f"Unk_LockRef<{ty}>({call}).m_ptr" if locks else f"Unk_ObjectAs<void, {use['g']}>({call})"
        helpers.add(value.split("<", 1)[0])
        after = rest[use.end() + end.end():]
        if locks:
            if re.search(rf"\b{use['n']}\b(?! *\))", after):
                continue
            after = re.sub(rf"\b{use['n']}\b", f"{use['x']} == nullptr", re.sub(rf"!{use['n']}\b", f"{use['x']} != nullptr", after))
        if c["c"] != "Unk_239a418_Ref<void>":
            classes[c["c"], c["f"]] = "Unk_239a418_Ref<void>"
        at = ahead.start()
        func = func[:at] + left + f"{i[4:]}{ty}* {use['x']} = {value};\n" + after
    return func, helpers


ONLY = re.compile(r"""(?P<i> +)Unk_239a418_Ref<\w+> (?P<a>l\d+)\(\((?P<x>[^\n]*)\)\);
(?P<m>(?:(?P=i)[\w.]+ = [^\n()]*;
)*)(?P<s>(?P=i)[^\n=]*\bUnk_Passed\(&(?P=a)\)[^\n]*;
)(?= *\})""")
KEPT = re.compile(r"""(?P<i> +)Unk_Retain\((?P<a>l\d+), (?P<x>[^\n]*)\);
(?P<m>(?:(?P=i)\w+\* p\d+ = &(?!\w+->)[^\n]*\];
)*)(?P<s>(?P=i)[^\n=]*\bUnk_Passed\(&(?P=a)\)[^\n]*;
(?P<c> *\}
)?)(?P<j> *)[\w* ]*?(?P<p>p\d+) = (?P=a);
(?P=j)if \((?P=p) != nullptr\) \{
(?P=j)    reinterpret_cast<\w+\*>\(&(?P=p)->field_48\)->vf3\(\);
(?:(?P=j)    (?P=a) = nullptr;
)?""")


def alone(func: str) -> str:
    """A reference that one statement passes, at the end of its scope or released behind it."""
    def made(m):
        ahead, s = "", m["s"]
        for x in reversed(m["m"].splitlines() if m.re is KEPT else ()):     # where an element is: worked out after the copy
            p, e = re.fullmatch(r" +\w+\* (\w+) = (.*);", x).groups()
            if re.search(rf"\b{p}\b", func[m.end():]):
                ahead = x + "\n" + ahead
            else:
                s = re.sub(rf"\b{p}\b", lambda _, e=e: e, re.sub(rf"\b{p}->", lambda _, e=e: e[1:] + ".", s))
        return ahead + s.replace(f"{PASSED}(&{m['a']})", f"{REF}(reinterpret_cast<Unk_239a418*>({m['x']}))")

    def only(m):
        return m[0] if "&&>(" in m["x"] or len(re.findall(rf"\b{m['a']}\b", m[0])) != 2 else m["m"] + made(m)

    def kept(m):
        rest = func[m.end():]
        if re.search(rf"\b{m['a']}\b|->|\w\(\w*\(", m["m"]) or len(m["i"]) - len(m["j"]) != 4 * bool(m["c"]):
            return m[0]
        end = re.match(rf"{m['j']}\}}\n", rest)
        more = re.match(rf"((?:{m['j']}    [^\n]*\n)*{m['j']}\}} else \{{\n(?:{m['j']}    [^\n]*\n)*{m['j']}\}}\n)", rest)
        if end:
            cut.append((m.end(), m.end() + end.end(), ""))
            return made(m)
        if more:        # what both ways do after it
            one, two = re.split(rf"(?m)^{m['j']}\}} else \{{\n", more[1])
            if one + m["j"] + "}\n" == two:
                cut.append((m.end(), m.end() + more.end(), re.sub(r"(?m)^    ", "", one)))
                return made(m)
        more = re.match(rf"((?:{m['j']}    [^\n]*\n)*{m['j']}    (?:goto \w+|return[^\n]*|break|continue);\n){m['j']}\}}\n", rest)
        if more and rest[more.end():].startswith(re.sub(r"(?m)^    ", "", more[1])):
            cut.append((m.end(), m.end() + more.end(), ""))     # the same follows where there is none
            return made(m)
        return m[0]
    func = ONLY.sub(only, func)
    at = 0
    while m := KEPT.search(func, at):
        cut = []
        text, at = kept(m), m.start() + 1
        if cut:
            head = func[:m.start()]
            if not re.search(rf"\b{m['a']}\b", func[cut[0][1]:]):      # its declaration, if that's all that's left of it
                gone = re.sub(rf"(?m)^ *[\w:]+\* {m['a']};\n", "", head)
                head = head if re.search(rf"\b{m['a']}\b", gone) else gone
            at -= m.start() - len(head)
            func = head + text + cut[0][2] + func[cut[0][1]:]
    return func


def result(func: str) -> str:
    """The object locked for the caller: what the function returns is made there, by the helper."""
    m = re.search(r"^ +result\.field_0 = (Unk_Lock(?:Ref|WithRef)<(\w+)[^\n]*)\.Release\(\);\n", func, re.M)
    c = re.search(r"^( +)(\w+_Return) result;\n", func, re.M)
    if m is None or c is None or c.end() > m.start() or len(re.findall(r"\bresult\b", func)) != 2 + len(re.findall(r"\breturn result;", func)) \
            or re.search(r"\breturn\b", func[:m.start()]) or not re.match(rf"(?s)[^\n]*\n(?!{c[1]}\}}).*", func[m.start():]) \
            or not m[0].startswith(c[1] + "result"):
        return func
    ref = f"Unk_239a418_Ref<{m[2]}>"
    func = func[:c.start()] + func[c.end():m.start()] + f"{c[1]}{ref} result = {m[1]};\n" + func[m.end():]
    return func.replace(c[2], ref)


def fulls(func: str) -> tuple[str, set, dict]:
    """(the text, the helpers it uses, what `owned` says of classes)."""
    func, classes = owned(func)
    func, more = converted(func, classes)
    func, helpers = locked(func)
    helpers |= more
    helpers |= {k for k in HELPERS if k + "<" in func}
    return result(alone(passed(func))), helpers, classes
