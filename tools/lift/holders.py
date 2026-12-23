"""What a holder does with its object, written as calls of its inline members.

A holder (src/unsorted/Unk_236d3d8.h) is a vtable, a counted object and two callables, a member of hundreds of
classes. It tells the object that it's going and drops it, and its destructor does both again before the callables
and the reference go. clang tests the pointer once for the two, so in place it is a branch with a copy of the rest on
each side:

    X* p0 = self->field_68;                                 reinterpret_cast<Unk_AnyHolder*>(&self->field_60)->Drop();
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), &self->field_60);
        X* p1 = self->field_68;
        self->field_68 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<X_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_68 = nullptr;
    }

A pass over a lifted function's text (`{"holders": True}`), like unvector.py's. `Pattern` matches statements that
are written out with names in them: `$p` is any expression, the same one each time, and `$_` any."""
from __future__ import annotations

import re

from .refs import COUNT
from .unvector import at, bare

CALLABLE = """struct Unk_Callable {
    ~Unk_Callable() {
        if (void (*dispose)(void*) = field_8) {
            Clear();
            dispose(field_20);
        }
    }
    void Clear() {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = 0;
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};"""
HOLDER = """struct Unk_239a418;
void Unk_5e2bc0(Unk_239a418*, void*);
struct Unk_Kept {
    ~Unk_Kept() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    Unk_239a418* m_ptr;
};
template <class T>
inline void Unk_Drop(T* holder) {
    if (holder->field_8.m_ptr != nullptr)
        Unk_5e2bc0(holder->field_8.m_ptr, holder);
    Unk_239a418* object = holder->field_8.m_ptr;
    holder->field_8.m_ptr = nullptr;
    if (object != nullptr)
        Unk_CountOf(object)->vf3();
}
struct Unk_AnyHolder {
    void* field_0;
    Unk_Kept field_8;
};"""
LOAD = """void Unk_5e2930(Unk_239a418*, void*, bool);
void Unk_5e26a0(Unk_239a418*);
struct Unk_Loaded;
struct Unk_LoadedHolder {
    void* field_0;
    Unk_Loaded* field_8;
    u64 field_10;
    u64 _18[0xf];
    u64 field_90;
};
template <class T>
struct Unk_As {
    typedef T Type;
};
template <bool Wait, class R, class... P>
inline bool Unk_Load(void* holder, R (*load)(void*, P...), void*& loader, typename Unk_As<P>::Type... args) {
    Unk_LoadedHolder* self = static_cast<Unk_LoadedHolder*>(holder);
    R object = load(loader, static_cast<typename Unk_As<P>::Type>(args)...);
    if (self->field_8 != nullptr) {
        Unk_CountOf(self->field_8)->vf3();
        self->field_8 = nullptr;
    }
    self->field_8 = reinterpret_cast<Unk_Loaded*>(object.field_0);
    if (Unk_Loaded* ptr = self->field_8) {
        Unk_CountOf(ptr)->vf2();
        if (self->field_10 != 0 || self->field_90 != 0)
            Unk_5e2930(reinterpret_cast<Unk_239a418*>(ptr), self, true);
        if (Wait)
            Unk_5e26a0(reinterpret_cast<Unk_239a418*>(ptr));
        Unk_CountOf(ptr)->vf3();
        return true;
    }
    return false;
}"""
ADDRESS = """template <class T>
inline void* Unk_AddressOf(const T& object) {
    return const_cast<T*>(&object);
}"""
CLASS = """struct {n} {{
    virtual void vf0();
    virtual void vf1();
    ~{n}() {{ Unk_Drop(this); }}
    Unk_Kept field_8;
    Unk_Callable field_10;
    Unk_Callable field_90;
}};"""


class Pattern:
    """Statements with `$name`s for expressions (`$NAME`s for names), `$_` for any text, and `$t ` for a type that
    may not be there; a line that starts with `?` (in place of the last space of its indentation) may not be there."""

    def __init__(self, text: str):
        seen, out = set(), []
        for line in text.strip("\n").split("\n"):
            r, maybe = "", line.lstrip().startswith("?")
            line = line.replace("?", " " if line[:1] == " " else "", 1) if maybe else line
            for x in re.split(r"(\$t |\$\w+)", line.strip()):
                if x == "$_":
                    r += r"[^\n]*?"
                elif x == "$t ":
                    r += r"(?:\w[^\n=();]* )?"
                elif x[:1] == "$" and x[1:] in seen:
                    r += f"(?P={x[1:]})"
                elif x[:1] == "$":
                    seen.add(x[1:])
                    r += rf"(?P<{x[1:]}>{'[^' + chr(92) + 'n]+?' if x[1:].islower() else chr(92) + 'w+'})"
                else:
                    r += re.escape(x)
            depth = len(line) - len(line.lstrip())
            r = (r"^(?P<pad> *)" if not out else "\n(?P=pad)" + " " * depth) + r
            out.append(f"(?:{r})?" if maybe else r)
        self.re = re.compile("".join(out) + "$", re.M)

    def matches(self, text: str):
        """The matches whose expressions are whole ones."""
        for m in self.re.finditer(text):
            if all(x is None or x.count("(") == x.count(")") and x.count("{") == x.count("}") for x in m.groupdict().values()):
                yield m


def nested(text: str) -> str:
    return text.strip("\n").replace("\n", "\n    ")


COUNTED = "reinterpret_cast<$_>(&%s->field_48)->vf3();"
DROPPED = f"""
Unk_5e2bc0(reinterpret_cast<Unk_239a418*>($p), $h);
$t $q = $s;
$s = nullptr;
if ($q != nullptr) {{
    {COUNTED % "$q"}
}}
"""
AGAIN = DROPPED.replace("$p", "$u").replace("$q", "$v")
DROPS = [Pattern(x) for x in (f"""
$t $p = $s;
if ($p != nullptr) {{
    {nested(DROPPED)}
}} else {{
    $s = nullptr;
}}
""", f"""
if ($p != nullptr) {{
    {nested(DROPPED)}
}} else {{
    $s = nullptr;
}}
""")]
# dropped right before the destructor does: what the first drop finds decides for both
TWICE = Pattern(f"""
if ($p != nullptr) {{
    Unk_5e2bc0(reinterpret_cast<Unk_239a418*>($p), $h);
    $t $q = $s;
    $s = nullptr;
    $r = $q;
}} else {{
    $s = nullptr;
    $r = nullptr;
}}
if ($r != nullptr) {{
    {COUNTED % "$r"}
    new ($n) $X;
    $t $u = $s;
    if ($u != nullptr) {{
        {nested(nested(AGAIN))}
    }} else {{
        $s = nullptr;
    }}
}} else {{
    new ($n) $X;
    $s = nullptr;
}}
""")
# what a call returns, taken over and waited for: the reference that the call made is a local of an inline function
LOADING = f"""
$t $l = $F($a);
?$_ $w = $x;
$t $o = $s;
if ($o != nullptr) {{
    {COUNTED % "$o"}
    $s = nullptr;
}}
$t $p = $l.field_0;
$s = $p;
"""
KEPT = f"""if ($p != nullptr) {{
    {COUNTED.replace("vf3", "vf2") % "$p"}
   ?u64 $v = $c;
    if ($d != 0 || $e != 0) {{
        Unk_5e2930(reinterpret_cast<Unk_239a418*>($p), $h, true);
    }}
   ?Unk_5e26a0(reinterpret_cast<Unk_239a418*>($P));
    {COUNTED % "$p"}
"""
# the second: what the holder has then is read
LOADED = [Pattern(f"{LOADING}{KEPT}}}"), Pattern(f"""{LOADING}?$z $Y;
{KEPT}    $t $q = $s;
    $r = $q;
}} else {{
    $r = nullptr;
}}""")]
# the same where the caller hears of what's missing. Of two ways to load, clang keeps one drop, of `$K`
FAILED = [Pattern(f"""{LOADING}if ($p == nullptr) {{
   ?$y;
   ?$z;
    return$_;
}}
{COUNTED.replace("vf3", "vf2") % "$p"}
if ($d != 0 || $e != 0) {{
    Unk_5e2930(reinterpret_cast<Unk_239a418*>($p), $h, true);
}}
?Unk_5e26a0(reinterpret_cast<Unk_239a418*>($P));
{x}
""") for x in (COUNTED % "$p", "$K = reinterpret_cast<$_>(&$p->field_48);")]
# what was read of the local before it went, and what both arms end with
READ = Pattern("""
{
    $t $l = $F($a);
    $t $o = $s;
    if ($o != nullptr) {
        $_->vf3();
        $s = nullptr;
    }
    $p = $l.field_0;
}
$s = $p;
""")
BOTH = Pattern("""
if ($d != 0 || $e != 0) {
    Unk_5e2930($b);
    $K = $x;
} else {
    $K = $x;
}
""")
WAYS = re.compile(r"\n(?P<pad> *)    (?P<K>\w+) = kept;\n(?P=pad)\} else \{(?=\n)")
CLEARED = [Pattern(f"""
u64 $v = $f;
?$y = $z;
if ($v != 0) {{
    {x}
    reinterpret_cast<void (*)(void*)>($v)({"$d" if x[0] == "m" else "$p"});
}}
""") for clear in ("memset($c, 0, 0x20);", "memset($g, 0, 0x18);\n    $c = 0;", "memset($g, 0, 0x18);\n    $c = nullptr;")
    for x in (f"$t $p = $d;\n    {clear}", clear)]
STARTED = Pattern("""
new ($n) $X;
""")
RELEASED = [Pattern(x) for x in (f"""
$t $p = $s;
if ($p != nullptr) {{
    {COUNTED % "$p"}
    $s = nullptr;
}}
""", f"""
$t $p = $s;
if ($p == nullptr) {{
    return;
}}
{COUNTED % "$p"}
$s = nullptr;
""")]
MOVE = re.compile(r"^(?:reinterpret_cast|static_cast)<u8\*>\((\w+)\) ([+-]) (0x[0-9a-f]+|\d+)$")


def place(e: str, before: str = "") -> tuple[str, int] | None:
    """(the local that a member is of, its offset), of an address or a member. Locals made from others, in the text
    before, are those others' members."""
    e = bare(e)
    if m := MOVE.match(e):
        p = m[1], int(m[2] + m[3], 0)
    elif re.fullmatch(r"\w+", e) and not e.startswith("field_"):
        p = e, 0
    elif p := at(e[1:] if e[:1] == "&" else e):
        p = re.sub(r"(?:->)?field_$", "", p[0]) or "this", p[1]
    else:
        return None
    d = [*re.finditer(rf"^ *(?:\S.*\*|u64) {re.escape(p[0])} = (.+);$", before, re.M)][-1:]
    if d and (q := address(d[0][1])) is not None and (q := place(q, before[:d[0].start()])) is not None:
        return q[0], q[1] + p[1]
    return p


def address(e: str) -> str | None:
    """The expression when it's an address, not a member's value."""
    x = bare(e)
    return x if x[:1] == "&" or MOVE.match(x) else None


def holder(e: str, slot: str, before: str) -> tuple[str, tuple[str, int]] | None:
    """(the holder's address, what it's a member of), from the address `e` that's passed on and the reference in it.
    A local can be another holder's pointer or a member's address, which `slot` tells."""
    to = place(slot, before)
    for x in (e, made_from(bare(e), before)):
        p = place(x, before)
        if None not in (p, to) and (p[0], p[1] + 8) == to:
            return x, p
    p = place(e, before)        # an element's: the two are written in ways that nothing here compares
    return (e, p or (e, 0)) if p is None or to is None or p[0] != to[0] else None


def used(name: str, text: str) -> bool:
    """Whether the text reads the local before it's written again."""
    m = re.search(rf"^.*\b{name}\b.*$", text, re.M)
    return re.fullmatch(r"[a-z]\d+", name) is not None and m is not None and not re.match(rf"^ *(?:\S.* )?{name}(?: = (?!.*\b{name}\b).*)?;$", m[0])


def drops(text: str) -> str:
    """The text with the holders' drops."""
    def one(m, twice=False):
        g, rest = m.groupdict(), m.string[m.end():]
        if any(used(g[x], rest) for x in "qruv" if x in g):
            return None
        h = holder(g["h"], g["s"], m.string[:m.start()] + (m[0].split("\n")[0] if " = " in m[0].split("\n")[0] else ""))
        if h is None:
            return None
        call = f"{g['pad']}Unk_Drop(reinterpret_cast<Unk_AnyHolder*>({h[0]}));"
        out = [call] if not twice else [call, f"{g['pad']}new ({g['n']}) {g['X']};", call]
        first = m[0].split("\n")[0]
        if " = " in first and used(g["p"], rest):
            out.insert(0, first)
        return "\n".join(out)
    for p in (TWICE, *DROPS):
        text = replaced(text, p, lambda m, p=p: one(m, p is TWICE))
    return text


def replaced(text: str, pattern: Pattern, by) -> str:
    """The text with the matches that `by` has another text for."""
    for m in reversed([*pattern.matches(text)]):
        if (new := by(m)) is not None:
            text = text[:m.start()] + new + text[m.end():]
    return text


def callables(text: str) -> str:
    """The text with the callables' destructors."""
    def one(m):
        c, f, d = (place(m[x], m.string[:m.start()]) for x in "cfd")
        if None in (c, f, d) or f != (c[0], c[1] + 8) or d != (c[0], c[1] + 0x20) or used(m["v"], m.string[m.end():]):
            return None
        if "g" in m.groupdict() and place(m["g"], m.string[:m.start()]) != f:
            return None
        c = m["c"][1:] if m["c"].startswith("*reinterpret_cast") else m["c"]
        between = f"{m['pad']}{m['y']} = {m['z']};\n" if m["y"] else ""
        return f"{between}{m['pad']}reinterpret_cast<Unk_Callable*>({c})->~Unk_Callable();"
    for p in CLEARED:
        text = replaced(text, p, one)
    return text


def level(text: str) -> str:
    """The text with the two arms of a load written alike."""
    def read(m):
        x = m[0].split("\n")
        body = [y[4:] for y in x[1:-3]]
        t = body[1].strip().split(" = ")[0].rsplit(" ", 1)[0]
        return "\n".join([*body, f"{m['pad']}{t} {m['p']} = {m['l']}.field_0;", x[-1]])

    def both(m):
        x = m[0].split("\n")
        return "\n".join([*x[:2], f"{m['pad']}}}", f"{m['pad']}{m['K']} = {m['x']};"])
    return replaced(replaced(text, READ, read), BOTH, both)


def ways(text: str) -> str:
    """The text without the drop that two loads have in common."""
    for m in reversed([*WAYS.finditer(text)]):
        pad, k = m["pad"], m["K"]
        x = re.compile(rf"\n{pad}    {k} = kept;(\n{pad}\}})\n{pad}{k}->vf3\(\);").search(text, m.end())
        if x is None or f"\n{pad}}}" in text[m.end():x.start()]:
            continue
        end = text[x.end():]
        text = f"{text[:m.start()]}\n{pad}}} else {{{text[m.end():x.start()]}{x[1]}"
        if end.strip() == "}":       # nothing follows: no one hears
            text = re.sub(r"^( *)if \(!(Unk_Load<.*)\) \{\n *return;\n *\}$", r"\1\2;", text, flags=re.M)
        text += end
    return text


def loads(text: str) -> str:
    """The text with what holders load loaded by `Unk_Load`."""
    def one(m, fails=False):
        before, rest = m.string[:m.start()], m.string[m.end():]
        if m["w"]:
            before += m[0].split("\n")[1] + "\n"
        c, d = (place(m[x], before) for x in ("c" if not fails and m["d"] == m["v"] else "d", "e"))
        if (h := holder(m["h"], m["s"], before)) is None or None not in (c, d) and {c[0], d[0]} == {h[1][0]} and c != (h[1][0], h[1][1] + 0x10):
            return None
        args = split(m["a"])
        loader = made_from(args[0], before)
        if any(used(m[x], rest) for x in "lopv" if m.groupdict().get(x)) or not re.fullmatch(r"Unk_[0-9a-f]+", loader):
            return None
        out = [m[0].split("\n")[1]] if m["w"] and used(m["w"], m["h"] + ";\n" + rest) else []
        pad = m["pad"]
        call = f"Unk_Load<{'true' if m['P'] else 'false'}>({', '.join([h[0], m['F'], loader, *args[1:]])})"
        if not fails:
            r = m.groupdict().get("r")
            return "\n".join([*out, *([f"{pad}{m['z']} {m['Y']};"] if r and m["z"] else []), f"{pad}{call};", *([f"{pad}{r} = {m['s']};"] if r else [])])
        out += [f"{pad}if (!{call}) {{", *(f"{pad}    {m[x]};" for x in "yz" if m[x]), f"{pad}    {re.search(r'return.*;', m[0])[0]}", f"{pad}}}"]
        return "\n".join([*out, *([f"{pad}{m['K']} = kept;"] if "K" in m.groupdict() else [])])
    for p in LOADED:
        text = replaced(text, p, one)
    new = old = level(text)
    for p in FAILED:
        new = replaced(new, p, lambda m: one(m, True))
    return text if new == old else ways(new)


NAMED = Pattern("""
{
    $T $l = $f;
    Unk_Load<$W>($a);
}
""")


def named(text: str) -> str:
    """The text with the names that only a load takes made as its arguments: they live as long, and what they're made
    from with them."""
    def one(m):
        args = split(m["a"])
        at = [k for k, x in enumerate(args) if re.search(rf"\b{m['l']}\b", x)]
        if len(at) != 1 or args[at[0]] not in (m["l"], "&" + m["l"]) or not m["f"].startswith("Unk_"):
            return None
        args[at[0]] = m["f"] if args[at[0]] == m["l"] else f"Unk_AddressOf({m['f']})"
        return f"{m['pad']}Unk_Load<{m['W']}>({', '.join(args)});"
    return replaced(text, NAMED, one)


def split(e: str) -> list[str]:
    """The arguments of a call."""
    out, n = [""], 0
    for k, c in enumerate(e):
        n += (c in "(<[{") - (c in ")>]}" and e[k - 1:k + 1] != "->")
        if c == "," and n == 0:
            out.append("")
        else:
            out[-1] += c
    return [x.strip() for x in out]


def made_from(e: str, before: str) -> str:
    """What the local `e` was made from."""
    m = [*re.finditer(rf"^ *(?:\S.*\*|u64) {re.escape(e)} = (.+);$", before, re.M)][-1:] if e.isidentifier() else ()
    return m[0][1] if m else e


def destructors(text: str) -> tuple[str, set[str]]:
    """The text with whole destructors of holders, and those holders' names."""
    found = set()
    for m in reversed([*STARTED.matches(text)]):
        n, pad = place(m["n"], text[:m.start()]), re.escape(m["pad"])
        if n is None:
            continue
        i, before, k = m.end(), [], 0
        # what comes before the drop is the caller's
        while (x := re.compile(r"\n(.*)").match(text, i)) and not x[1].startswith(f"{m['pad']}Unk_Drop("):
            if not re.match(rf"{pad}\S.* = .+;$", x[1]) or "(" in x[1].split(" = ")[1] and "->vf" in x[1]:
                break
            before.append(x[1])
            i = x.end()
        x = re.compile(rf"\n{pad}Unk_Drop\(reinterpret_cast<Unk_AnyHolder\*>\((.+)\)\);").match(text, i)
        if not x or place(x[1], text[:i]) != n:
            continue
        i = x.end()
        for k in (0x90, 0x10):
            x = re.compile(rf"\n{pad}reinterpret_cast<Unk_Callable\*>\((.+)\)->~Unk_Callable\(\);").match(text, i)
            if not x or place(x[1], text[:i]) != (n[0], n[1] + k):
                break
            i = x.end()
        else:
            r = next((r for p in RELEASED for r in [p.re.match(text, i + 1)] if r and r["pad"] == m["pad"]), None)
            if r is None or place(r["s"], text[:i]) != (n[0], n[1] + 8) or used(r["p"], text[r.end():]):
                continue
            found.add(m["X"])
            end = f"{m['pad']}reinterpret_cast<{m['X']}*>({m['n']})->~{m['X']}();"
            text = text[:m.start()] + "\n".join([*before, end]) + text[r.end():]
    return text, found


def unused(text: str) -> str:
    """The text without declarations and loads of locals that nothing uses any more."""
    while True:
        for m in re.finditer(r"^ *(?:\w[^\n=();]* )([a-z]\d+)(?: = [^\n()]*(?:\[\w+\])?)?;\n", text, re.M):
            if len(re.findall(rf"\b{m[1]}\b", text)) == 1:
                text = text[:m.start()] + text[m.end():]
                break
        else:
            return text


def held(text: str, load=True) -> tuple[str, dict[str, str]]:
    """(the text with the holders' members called, the definitions that takes)."""
    new = callables(drops(text))
    if load:
        new = named(loads(new))
    new, names = destructors(new)
    if new == text:
        return text, {}
    raw = {"Unk_Callable": CALLABLE} if names or "~Unk_Callable" in new else {}
    if names or "Unk_Drop(" in new:
        raw |= {"Unk_239a418_Count": COUNT, "Unk_Drop": HOLDER}
    if "Unk_Load<" in new:
        raw |= {"Unk_239a418_Count": COUNT, "Unk_Drop": HOLDER, "Unk_Load": LOAD}
    if "Unk_AddressOf(" in new:
        raw["Unk_AddressOf"] = ADDRESS
    return unused(new), raw | {n: CLASS.format(n=n) for n in names}
