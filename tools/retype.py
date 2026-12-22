#!/usr/bin/env python3
"""Change a function's parameter types: its name and every declaration of it.

    python tools/retype.py 0x71007cd220 _Z15Unk_7cd220_callPK10Unk_7cd220h          # dry run: the diff
    python tools/retype.py 0x71007cd220 _Z15Unk_7cd220_callPK10Unk_7cd220h --apply  # write, then re-check
    python tools/retype.py 0x71007cd220 _Z15Unk_7cd220_callPK10Unk_7cd220h --update # ... and record statuses
    python tools/retype.py --from-file retypes.csv --apply                         # Address,Name rows
    python tools/retype.py 0x71005cbcf0 _Z10Unk_5cbcf0v --arity                     # another number of parameters

A callee named with the wrong parameter types (a `u32` that is a `u8`:
`j` -> `h`) can't be called the way the original calls it, so its callers
don't match. Fixing it means renaming it and every declaration its callers
compile against, and that's what this does:

1. renames it in data/functions.csv (as `tools/funcs.py name` does);
2. rewrites its declarations, in the generated directories (units.py
   GENERATED_DIRS: leaf, virtual, families, ...) and in hand-written headers
   and sources, that declare it by its old prototype (the parameter types
   its old name spells), and its definition if a generator wrote it (a
   hand-written one only with `--hand-definitions`: the coordinator's
   option, for a callee chain; a worker changes its own by hand). A
   declaration of the same identifier with other types (a hand-written
   wrapper's) is left alone and listed. A struct the new types name gets a
   forward declaration where the file has none;
3. re-checks only what it affected (`tools/check.py <addrs...>`): the
   function, every function defined in a file it rewrote and in every file
   that mentions the function. It prints each one's status before and
   after. If a function that was O isn't any more, or the build fails,
   everything goes back as it was (`--keep` keeps it). `--update` then
   records the statuses through `check.py --update`, never by hand.

In a worker's worktree (one with a unit sidecar, `.swarm/sidecar.json`),
`--apply` also records each retype it keeps in the sidecar's `retypes`
(`{"addr", "name", "old"}`, as `tools/units.py record retype` does), so
`tools/integrate.py` replays it on the stack: the rename is in this
checkout's data/functions.csv only, which workers never commit.
`--no-record` leaves the sidecar alone (integrate.py's own run).

It changes types, not identity: the new name must spell the same function
(scope, name, constness) with as many parameters, unless `--force-name`;
and no other row may have it. Without `--apply`/`--update` (or with
`--dry-run`) it only prints the rename and the diff.

`--arity` (a worker's when it lists nothing to change outside the unit's
files: tools/integrate.py replays it with `--arity`) lets a function take
another number of parameters (a type getter named `Unk_<T>(void*)` that
never reads its argument: `Pv` -> `v`; a member or constructor that reads
one its name doesn't have). Its declarations get the new list
(the parameters past the new count go; new ones come unnamed after the
others), and so do its calls, but only the ones a generator wrote as plain
forwarding calls: in a generated file, a call passing as many arguments as
the old parameters, dropping only plain ones (a name, `this`, a literal:
vtables.py's `Unk_<T>(this);`). Every other call of the wrong count is
listed and stops it: a hand-written one is a human's to change (then run it
again: a call already of the new count is left alone), or
`--hand-callers-fixed` applies anyway and lets the build judge; a generated
one it can't rewrite (an argument with an effect, or one more parameter: a
value it can't make up) needs its generator.

A member function's or constructor's calls are looked for in the files that
name its class (any other call of it can't compile once every declaration
in its class has the new parameters: the build says so, and everything goes
back). One qualified by its class (`Cls::f(x)`, an initializer `: Cls(x)`,
`new Cls(x)`) or made from the class's own code (unqualified or `this->`, in
its body or its members' definitions) is its; one through another object
(`p->f(x)`) or from another class's code may be, and is listed (maybe
another class's: change it by hand if it's this one's, then run again, or
`--hand-callers-fixed`). A constructor's calls nothing spells, a derived
class's constructor that doesn't initialise it and `new Cls`, are listed as
calls it can't rewrite when the new count isn't 0, except a generated
constructor that passes its parameters on (`D::D() {}` when the old count is
0, `D::D(T a) : Cls(a) {}`; vtables.py ctors writes them for constructors
that leave the argument registers alone): that one is retyped with it, to
take the new parameters and pass them on (`D::D(T arg0) : Cls(arg0) {}`,
renamed in functions.csv: its row is the one its address comment names), and
so are the ones that pass theirs on to it, down the chain. A derived class's
declaration of the member with the old parameters (an override, if it's
virtual: another number of parameters would make it another function) stops
it too, unless that one is retyped in the same run (`--from-file`), or
no function in functions.csv has its name (any parameters): then it's a
declaration only (a generator's `void vf17() override;` for a slot written
under another name, a free function over the class) and follows the base,
with the overrides of its own. A destructor takes no parameters.

Mangled names are read with leafgen.py's helpers (decode_params,
encode_params, with `refs=True`): free functions (`_Z<n><name><params>`)
and nested names of plain source names (`_ZN[K]<n><scope>...<n><name>E<params>`,
constructors and destructors too), with parameters of builtins, source-name
types, pointers, references (`R`, `O`: `const Foo&`, `Foo&&`), const (`K`:
`const Foo`, and `Foo* const` for a const pointer) and substitutions. It says
so and stops for anything else (templates, operators, nested parameter
types, function pointers, `std::`).
"""
from __future__ import annotations

import argparse
import csv
import difflib
import re
import subprocess
import sys
from dataclasses import dataclass, field
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from common import BASE, ROOT, read_functions_csv, write_functions_csv  # noqa: E402

FUNCTIONS_CSV = ROOT / "data" / "functions.csv"
SOURCE_SUFFIXES = (".c", ".cc", ".cpp", ".h", ".hpp", ".inl")
_XTOR = re.compile(r"(C[123]|D[012])")


class RetypeError(Exception):
    pass


# --------------------------------------------------------------------------- mangled names (tested)
@dataclass
class Sig:
    """A mangled name, as far as retype reads it."""
    prefix: str             # everything before the parameters: the function's identity
    scope: list[str]        # enclosing namespaces/classes ([] for a free function)
    ident: str              # its identifier (a constructor/destructor: its class's name)
    params: list[str]       # leafgen spellings of the parameter types
    subs: list[str] = field(default_factory=list)   # substitution candidates its name made
    xtor: str = ""          # "C2", "D1", ... for a constructor/destructor

    @property
    def codes(self) -> str:
        import leafgen

        return leafgen.encode_params(self.params, self.subs, refs=True)

    @property
    def qualified(self) -> str:
        return "::".join([*self.scope, ("~" if self.xtor.startswith("D") else "") + self.ident])


def parse_name(name: str) -> Sig:
    """Sig of a mangled name, or RetypeError saying what it can't read."""
    import leafgen

    if not name.startswith("_Z"):
        raise RetypeError(f"{name}: not a mangled C++ name")
    rest = name[2:]
    parts: list[str] = []
    xtor = ""
    if rest.startswith("N"):
        rest = rest[1:]
        if rest.startswith("K"):
            rest = rest[1:]
        while rest and not rest.startswith("E"):
            m = re.match(r"\d+", rest)
            if m:
                n = int(m.group())
                rest = rest[m.end():]
                if len(rest) < n:
                    raise RetypeError(f"{name}: a source name runs past the end")
                parts.append(rest[:n])
                rest = rest[n:]
                continue
            m = _XTOR.match(rest)
            if m and parts:
                xtor = m.group()
                rest = rest[m.end():]
                continue
            raise RetypeError(f"{name}: can't read the nested name at {rest[:12]!r} "
                              "(templates, operators and std:: aren't handled)")
        if not rest.startswith("E") or not parts:
            raise RetypeError(f"{name}: unterminated nested name")
        rest = rest[1:]
        subs = ["::".join(parts[:i + 1]) for i in range(len(parts) - (0 if xtor else 1))]
    else:
        m = re.match(r"\d+", rest)
        if not m:
            raise RetypeError(f"{name}: can't read the name at {rest[:12]!r} (operators aren't handled)")
        n = int(m.group())
        parts = [rest[m.end():m.end() + n]]
        rest = rest[m.end() + n:]
        subs = []
    if any(not re.fullmatch(r"[A-Za-z_]\w*", p) for p in parts):
        raise RetypeError(f"{name}: a name part isn't an identifier")
    if not rest:
        raise RetypeError(f"{name}: no parameter types (a variable?)")
    params = leafgen.decode_params(rest, subs, refs=True)
    if params is None or leafgen.encode_params(params, subs, refs=True) != rest:
        raise RetypeError(f"{name}: can't read the parameter types {rest!r} (nested or template types, "
                          "function pointers and std:: aren't handled)")
    prefix = name[:len(name) - len(rest)]
    ident = parts[-1]
    return Sig(prefix, parts if xtor else parts[:-1], ident, params, subs, xtor)


def check_rename(old: str, new: str, force_name: bool = False, arity: bool = False) -> tuple[Sig, Sig]:
    """(old, new) Sigs, or RetypeError when the new name isn't the same
    function with other parameter types (`arity`: or another number of
    them, for a free function)."""
    o, n = parse_name(old), parse_name(new)
    if not force_name:
        if (o.prefix, o.xtor) != (n.prefix, n.xtor):
            raise RetypeError(f"{new} is another function than {old} ({n.qualified} vs {o.qualified}): "
                              "retype changes parameter types, not identity (--force-name)")
        if len(o.params) != len(n.params) and not arity:
            raise RetypeError(f"{new} takes {len(n.params)} parameters, {old} {len(o.params)}: "
                              "retype changes their types, not their number (--arity)")
    if arity and len(o.params) != len(n.params) and o.xtor.startswith("D"):
        raise RetypeError(f"{old}: a destructor takes no parameters")
    if old == new:
        raise RetypeError(f"{old}: the same name")
    return o, n


def same_identity(old: str, new: str) -> bool:
    """Whether two names are one function with other parameter types (what
    check_rename allows without --force-name/--arity)."""
    try:
        check_rename(old, new)
    except RetypeError:
        return False
    return True


# --------------------------------------------------------------------------- source rewriting (tested)
def split_params(text: str) -> list[str]:
    """`const A* a, u32 b /*x*/` -> its parameters, as written (no splitting
    inside parentheses or angle brackets)."""
    out, depth, cur = [], 0, ""
    for ch in text:
        if ch in "(<":
            depth += 1
        elif ch in ")>":
            depth -= 1
        if ch == "," and depth == 0:
            out.append(cur)
            cur = ""
        else:
            cur += ch
    if cur.strip():
        out.append(cur)
    return out


_STATEMENT = {"return", "else", "case", "goto", "throw", "new", "delete", "co_return", "sizeof"}
_NOT_A_NAME = {"const", "unsigned", "signed", "struct", "class", "volatile", "long", "short", "int", "char"}


def param_type(param: str) -> tuple[str, str]:
    """(type, the rest: name, comment, default) of one written parameter:
    `u32 value` -> ("u32", " value"), `const Unk_1*` -> ("const Unk_1*", "")."""
    p = param.strip()
    tail = ""
    m = re.search(r"\s*(=.*|/\*.*\*/)$", p)
    if m:
        p, tail = p[:m.start()], p[m.start():]
    m = re.fullmatch(r"(.*?[\s*&])\s*([A-Za-z_]\w*)", p)
    if m and m.group(1).strip() and m.group(1).strip() not in _NOT_A_NAME and m.group(2) not in _NOT_A_NAME:
        return m.group(1).strip(), " " + m.group(2) + tail
    return p.strip(), tail


def _norm(t: str) -> str:
    t = re.sub(r"\s+", " ", t.strip())
    t = re.sub(r"\s*\*", "*", t)
    t = re.sub(r"\s*&", "&", t)
    t = re.sub(r"\*const\b", "* const", t)
    t = re.sub(r"^struct |^class ", "", t)
    return t.replace("const struct ", "const ")


def prototype_codes(params_text: str, subs: list[str]) -> str | None:
    """The parameter encoding a written parameter list spells (leafgen's types
    only), None for one it can't spell."""
    import leafgen

    params = split_params(params_text)
    if [p.strip() for p in params] in ([], ["void"]):
        return "v"
    types = [_norm(param_type(p)[0]) for p in params]
    return leafgen.encode_params(types, subs, refs=True)


def rewrite_params(params_text: str, new_types: list[str]) -> str:
    """params_text with each parameter's type replaced by new_types' (names,
    comments and spacing kept). With fewer new types the last parameters go,
    with more the new ones come unnamed after the others (`--arity`)."""
    params = split_params(params_text)
    if [p.strip() for p in params] in ([], ["void"]):
        return ", ".join(new_types) if new_types else params_text
    out = []
    for p, t in zip(params, new_types):
        lead = p[:len(p) - len(p.lstrip())]
        old_t, rest = param_type(p)
        out.append(f"{lead}{t}{rest}")
    out += [f" {t}" for t in new_types[len(params):]]
    return ",".join(out)


@dataclass
class Match:
    start: int          # of the parameter list's text
    end: int
    definition: bool
    line: int


def _spans(text: str, pattern: str) -> list[tuple[int, int]]:
    """The bodies `{...}` of the `struct/class/namespace <name>` the pattern finds."""
    out = []
    for m in re.finditer(pattern, text):
        depth, i = 0, m.end() - 1
        while i < len(text):
            if text[i] == "{":
                depth += 1
            elif text[i] == "}":
                depth -= 1
                if depth == 0:
                    break
            i += 1
        out.append((m.end(), i))
    return out


def find_prototypes(text: str, sig: Sig, anywhere: bool = False) -> list[Match]:
    """Where text declares or defines the function (identifier, and for a
    nested name the enclosing class or namespace, or its qualification): the
    parameter lists, whatever their types. `anywhere`: those of the
    identifier in any class or namespace."""
    ident = ("~" if sig.xtor.startswith("D") else "") + sig.ident
    pat = re.compile(r"^[ \t]*((?:[\w:<>,]+[ \t*&]+)*?)((?:\w+::)*)" + re.escape(ident)
                     + r"\(([^()]*)\)[ \t]*(?:const[ \t]*)?(?:noexcept[ \t]*)?(?:override[ \t]*)?"
                     + r"(?:final[ \t]*)?(?:=[ \t]*(?:0|default|delete)[ \t]*)?(;|\{|:|$)", re.M)
    if sig.scope:
        last = re.escape(sig.scope[-1])
        inside = _spans(text, rf"\b(?:struct|class)\s+{last}\b[^;{{()]*\{{") + \
            _spans(text, rf"\bnamespace\s+{last}\s*\{{")
    out = []
    for m in pat.finditer(text):
        head, qual = m.group(1), m.group(2)
        if set(re.findall(r"\w+", head)) & _STATEMENT or not (head.strip() or sig.xtor):
            continue  # a call: `return f(x);`, `f(x);`
        if anywhere:
            pass
        elif sig.scope:
            if qual:
                if qual.rstrip(":").split("::")[-1] != sig.scope[-1]:
                    continue
            elif not any(a <= m.start() < b for a, b in inside):
                continue
        elif qual:
            continue
        if sig.xtor and not qual and not anywhere and not any(a <= m.start() < b for a, b in inside):
            continue
        tail = m.group(4)
        out.append(Match(m.start(3), m.end(3), tail in ("{", ":") or tail == "" and
                         text[m.end():].lstrip().startswith("{"), text.count("\n", 0, m.start()) + 1))
    return out


_LITERAL = re.compile(r'//[^\n]*|/\*.*?\*/|"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'', re.S)
# an argument a call can drop without losing an effect: a name, `this`, a literal
_PLAIN_ARG = re.compile(r"(?:this|nullptr|true|false|[A-Za-z_]\w*|0[xX][0-9a-fA-F]+[uUlL]*|\d+[uUlL]*)")


def _blank_comments(text: str) -> str:
    """text with its comments and string and character literals blanked
    (spaces, newlines kept): the same length, so positions carry over."""
    return _LITERAL.sub(lambda m: re.sub(r"[^\n]", " ", m.group()), text)


@dataclass
class Call:
    start: int          # of the argument list's text
    end: int
    args: list[str]     # as written
    line: int
    ours: bool = True   # a member's: its class's for certain (else only maybe: another receiver)
    implicit: bool = False  # a constructor's, with no text: a derived class's constructor that doesn't name it
    caller: str = ""        # ... the derived class (implicit), or the constructor whose initializer it's in


def find_calls(text: str, sig: Sig) -> list[Call]:
    """The calls of a free function in text (`f(a, b)`, not `x.f(...)`,
    `x->f(...)` or a declaration), outside comments and strings."""
    plain = _blank_comments(text)
    protos = {m.start for m in find_prototypes(plain, sig)}
    out = []
    for m in re.finditer(r"(?<![\w.~])(?<!->)" + re.escape(sig.ident) + r"\s*\(", plain):
        start = m.end()
        if start in protos:
            continue
        depth, i = 1, start
        while i < len(plain) and depth:
            depth += {"(": 1, ")": -1}.get(plain[i], 0)
            i += 1
        if depth:
            continue
        args = [a.strip() for a in split_params(text[start:i - 1])]
        out.append(Call(start, i - 1, args, text.count("\n", 0, m.start()) + 1))
    return out


def _bodies(plain: str, cls: str) -> list[tuple[int, int]]:
    """Where the code of `cls`'s own members is: its class bodies and the bodies
    of its out-of-line member definitions (`... Cls::f(...) ... { ... }`)."""
    out = _spans(plain, rf"\b(?:struct|class)\s+{re.escape(cls)}\b[^;{{()]*\{{")
    for m in re.finditer(rf"\b{re.escape(cls)}::~?\w+\s*\(", plain):
        depth, i = 1, m.end()
        while i < len(plain) and depth:
            depth += {"(": 1, ")": -1}.get(plain[i], 0)
            i += 1
        j = i
        while j < len(plain) and plain[j] not in ";{}":
            if plain[j] == "(":   # an initializer list's `field_8(x)`
                k, d = j + 1, 1
                while k < len(plain) and d:
                    d += {"(": 1, ")": -1}.get(plain[k], 0)
                    k += 1
                j = k
                continue
            j += 1
        if j < len(plain) and plain[j] == "{":
            out.append((j, _close(plain, j)))
    return out


def _close(plain: str, i: int) -> int:
    """The position of the brace that closes the one at i."""
    depth = 0
    while i < len(plain):
        depth += {"{": 1, "}": -1}.get(plain[i], 0)
        if depth == 0:
            return i
        i += 1
    return len(plain)


def _args_at(text: str, plain: str, start: int) -> tuple[int, list[str]] | None:
    """(the position of its `)`, the arguments) of the argument list at start."""
    depth, i = 1, start
    while i < len(plain) and depth:
        depth += {"(": 1, ")": -1}.get(plain[i], 0)
        i += 1
    if depth:
        return None
    return i - 1, [a.strip() for a in split_params(text[start:i - 1])]


def find_member_calls(text: str, sig: Sig) -> list[Call]:
    """The calls of a member function or constructor in text, outside comments
    and strings. A member's call is certainly its class's (`ours`) when it's
    qualified by the class (`Cls::f(x)`) or made from the class's own code
    (unqualified or `this->f(x)` in its body or its members' definitions);
    through another object (`p->f(x)`, `o.f(x)`) or from another class's code
    it may be (`ours` False); elsewhere, unqualified, it's another function.
    A constructor's are `Cls(x)` (an initializer, a temporary, `new Cls(x)`),
    `new Cls` and, with no text (`implicit`), a derived class's constructor
    definition that doesn't initialise it."""
    plain = _blank_comments(text)
    # (any class's: an override's declaration isn't a call)
    protos = {m.start for m in find_prototypes(plain, sig, anywhere=not sig.xtor)}
    cls = sig.scope[-1]
    own = _bodies(plain, cls)
    out = []

    def line(pos: int) -> int:
        return text.count("\n", 0, pos) + 1

    for m in re.finditer(r"(?<![\w~])" + re.escape(sig.ident) + r"\s*\(", plain):
        start = m.end()
        if start in protos:
            continue
        got = _args_at(text, plain, start)
        if got is None:
            continue
        end, args = got
        before = plain[:m.start()].rstrip()
        if sig.xtor:
            q = re.search(r"(\w+)\s*::\s*$", before)
            if q and q.group(1) != cls:
                continue   # another class's `Other::Cls(...)`?
            head = re.search(r"\b(\w+)\s*::\s*\1\s*\([^;{}]*\)\s*:[^;{}]*$", plain[max(0, m.start() - 2000):m.start()])
            out.append(Call(start, end, args, line(m.start()), caller=head.group(1) if head else ""))
            continue
        q = re.search(r"(\w+)\s*::\s*$", before)
        if q:
            if q.group(1) == cls:
                out.append(Call(start, end, args, line(m.start())))
            elif q.group(1)[:1].isupper() or q.group(1).startswith("Unk_"):
                out.append(Call(start, end, args, line(m.start()), ours=False))   # a derived class's name?
            continue
        inside = any(a <= m.start() < b for a, b in own)
        if before.endswith(("->", ".")):
            ours = inside and re.search(r"\bthis\s*->$", before) is not None
            out.append(Call(start, end, args, line(m.start()), ours=ours))
        elif inside:
            out.append(Call(start, end, args, line(m.start())))
        elif _in_member(plain, m.start()):
            out.append(Call(start, end, args, line(m.start()), ours=False))   # an inherited member's?
    if sig.xtor:
        for m in re.finditer(r"\bnew\s+(?:\w+::)*" + re.escape(cls) + r"\b(?!\s*[(:<])", plain):
            out.append(Call(m.end(), m.end(), [], line(m.start())))
        out += _implicit_base_calls(text, plain, cls)
    return sorted(out, key=lambda c: c.start)


def find_overrides(text: str, sig: Sig) -> list[tuple[int, str]]:
    """(line, class) of the declarations of the member with its parameter
    types in the bodies of classes derived from its class (directly, in text):
    its overrides, if it's virtual, which another number of parameters would
    make other functions."""
    plain = _blank_comments(text)
    cls = sig.scope[-1]
    bodies = []
    for d in re.finditer(r"\b(?:struct|class)\s+(\w+)\b(?:\s+final\b)?\s*:([^;{]*)\{", plain):
        if re.search(rf"\b{re.escape(cls)}\b", d.group(2)):
            bodies.append((d.end(), _close(plain, d.end() - 1), d.group(1)))
    out = []
    for m in find_prototypes(plain, sig, anywhere=True):
        if prototype_codes(text[m.start:m.end], sig.subs) != sig.codes:
            continue
        for a, b, name in bodies:
            if a <= m.start < b:
                out.append((m.line, name))
    return out


def _in_member(plain: str, pos: int) -> bool:
    """Whether pos is in a class's code: a class body or a member's definition."""
    for m in re.finditer(r"^[^\n;{}]*?\b(\w+)::~?\w+\s*\([^;{}]*\{|\b(?:struct|class)\s+\w+\b[^;{()]*\{",
                         plain[:pos], re.M):
        if _close(plain, m.end() - 1) > pos:
            return True
    return False


def _implicit_base_calls(text: str, plain: str, cls: str) -> list[Call]:
    """A constructor's calls nothing spells: those of the constructors that
    classes derived from it define without an initializer of it."""
    out = []
    for d in re.finditer(r"\b(?:struct|class)\s+(\w+)\b(?:\s+final\b)?\s*:([^;{]*)\{", plain):
        if not re.search(rf"\b{re.escape(cls)}\b", d.group(2)):
            continue
        derived = d.group(1)
        body = (d.end() - 1, _close(plain, d.end() - 1))
        heads = [m for m in re.finditer(rf"(?<![\w~:])(?:\b{re.escape(derived)}\s*::\s*)?{re.escape(derived)}"
                                        r"\s*\(", plain)
                 if (plain[:m.start()].rstrip().endswith(f"{derived}::") or plain[m.start():].startswith(derived + "::")
                     or body[0] < m.start() < body[1])]
        for m in heads:
            got = _args_at(text, plain, m.end())
            if got is None:
                continue
            end, _ = got
            j = end + 1
            while j < len(plain) and plain[j] not in ";{":
                j += 1
            if j >= len(plain) or plain[j] != "{" or "=" in plain[end + 1:j]:
                continue   # a declaration (`= default` too: the build judges it)
            inits = plain[end + 1:j]
            if re.search(rf"\b{re.escape(cls)}\s*\(", inits):
                continue   # it calls it: find_member_calls has that call
            out.append(Call(j, j, [], text.count("\n", 0, m.start()) + 1, implicit=True, caller=derived))
    return out


def ctor_arg_names(types: list[str]) -> list[str]:
    """The names a generated constructor gives its parameters (vtables.py's
    constructors, and the ones retype makes pass theirs on): `allocator` for
    the first of gflib3's allocator, `arg<i>` (i its position) otherwise."""
    out = []
    for i, t in enumerate(types):
        out.append("allocator" if _norm(t) == "Unk_239a418_Allocator*" and "allocator" not in out else f"arg{i}")
    return out


def ctor_param_list(types: list[str]) -> str:
    return ", ".join(f"{t} {n}" for t, n in zip(types, ctor_arg_names(types)))


def _ctor_heads(plain: str, cls: str) -> list[tuple[int, int, int, int]]:
    """(the parameter list's start, its end, the `{`, the line) of the
    constructor definitions of cls in plain (`Cls::Cls(...) ... {`, or
    `Cls(...) ... {` in its class body)."""
    body = _spans(plain, rf"\b(?:struct|class)\s+{re.escape(cls)}\b[^;{{()]*\{{")
    out = []
    for m in re.finditer(rf"(?<![\w~:])(?:\b{re.escape(cls)}\s*::\s*)?{re.escape(cls)}\s*\(", plain):
        qualified = plain[m.start():m.end()].count("::") == 1
        if not qualified and not any(a <= m.start() < b for a, b in body):
            continue
        if not qualified and plain[:m.start()].rstrip().endswith("::"):
            continue
        got = _args_at(plain, plain, m.end())
        if got is None:
            continue
        end = got[0]
        j = end + 1
        while j < len(plain) and plain[j] not in ";{":
            if plain[j] == "(":
                got2 = _args_at(plain, plain, j + 1)
                if got2 is None:
                    break
                j = got2[0] + 1
                continue
            j += 1
        if j < len(plain) and plain[j] == "{" and "=" not in plain[end + 1:j]:
            out.append((m.end(), end, j, plain.count("\n", 0, m.start()) + 1))
    return out


def forwarding_ctors(text: str, base: str, params: int) -> list[tuple[str, int]]:
    """(derived class, the Sword offset its address comment names) of the
    constructors in text, of classes derived from `base`, that pass their
    `params` parameters on to base's unchanged: `D::D() {}` (none, base's
    built implicitly) or `D::D(T a, U b) : Base(a, b) {}`. Each needs the
    comment (`// 0x71...`) right above it."""
    plain = _blank_comments(text)
    out = []
    for d in re.finditer(r"\b(?:struct|class)\s+(\w+)\b(?:\s+final\b)?\s*:([^;{]*)\{", plain):
        if not re.search(rf"\b{re.escape(base)}\b", d.group(2)):
            continue
        derived = d.group(1)
        for start, end, brace, line in _ctor_heads(plain, derived):
            own = [param_type(x)[1].strip() for x in split_params(text[start:end])]
            if [x.strip() for x in split_params(text[start:end])] in ([], ["void"]):
                own = []
            if len(own) != params or not all(re.fullmatch(r"[A-Za-z_]\w*", x) for x in own):
                continue
            inits = plain[end + 1:brace].strip()
            calls = [i.strip() for i in split_params(inits[1:])] if inits.startswith(":") else []
            mine = [c for c in calls if re.match(rf"{re.escape(base)}\s*\(", c)]
            if mine:
                args = [a.strip() for a in split_params(mine[0][mine[0].index("(") + 1:mine[0].rindex(")")])]
                if args != own:
                    continue
            elif params:
                continue
            above = text.split("\n")[line - 2] if line >= 2 else ""
            a = re.fullmatch(r"\s*//\s*(0x71[0-9a-fA-F]{8})\b.*", above)
            if a:
                out.append((derived, int(a.group(1), 16) - BASE))
    return out


@dataclass
class FileEdit:
    path: Path
    old: str
    new: str
    rewrote: list[int] = field(default_factory=list)       # lines of the prototypes rewritten
    already: list[int] = field(default_factory=list)       # ... already of the new types
    other: list[int] = field(default_factory=list)         # ... of the identifier with other types
    hand_definition: list[int] = field(default_factory=list)
    calls: list[int] = field(default_factory=list)         # lines of the calls rewritten (--arity)
    hand_calls: list[tuple[int, int]] = field(default_factory=list)  # (line, arguments) for a human to fix
    bad_calls: list[tuple[int, int]] = field(default_factory=list)   # ... generated ones it can't rewrite
    maybe_calls: list[tuple[int, int]] = field(default_factory=list)  # a member's through another receiver
    overrides: list[tuple[int, str]] = field(default_factory=list)   # (line, derived class) of its overrides


def edit_text(text: str, old: Sig, new: Sig, generated: bool, calls: bool = False,
              hand_definitions: bool = False, forward: dict[str, str] | None = None) -> tuple[str, FileEdit]:
    """text with the function's prototypes of the old types rewritten to the
    new ones (a definition only when `generated` or `hand_definitions`), plus forward declarations
    of the structs the new types name that the file doesn't declare.

    `calls` (`--arity`, a function whose parameters change in number): its
    calls too. In a generated file, a call passing as many arguments as the
    old parameters loses the ones past the new count when they're plain (a
    name, `this`, a literal: a forwarder's `Unk_<T>(this)`); any other call
    of the old count is listed (bad_calls, hand_calls), never rewritten. A
    call already of the new count is left as it is. A member's or
    constructor's calls are looked for only in a file that names its class
    (find_member_calls); one through another receiver, that may be another
    class's, is listed apart (maybe_calls).

    `forward` (derived class -> base): the generated constructors retyped in
    the same run because they pass their parameters on to their base's
    (forwarding_ctors). Their calls of the base's aren't listed, and a
    rename of one of them rewrites its definition to take the new
    parameters, named (ctor_arg_names), and pass them on; the prototypes of
    these constructors and of their bases' get named parameters too."""
    forward = forward or {}
    e = FileEdit(Path(), text, text)
    edits: list[tuple[int, int, str]] = []
    old_codes, new_codes = old.codes, new.codes
    for m in find_prototypes(text, old):
        codes = prototype_codes(text[m.start:m.end], old.subs)
        if codes == new_codes and codes != old_codes:
            e.already.append(m.line)
            continue
        if codes != old_codes:
            e.other.append(m.line)
            continue
        if m.definition and not (generated or hand_definitions):
            e.hand_definition.append(m.line)
            continue
        named = generated and old.xtor.startswith("C") and \
            (old.ident in forward or old.ident in forward.values())
        if named and m.definition and old.ident in forward:
            plain = _blank_comments(text)
            brace = plain.find("{", m.end)
            inits = plain[m.end + 1:brace].strip()
            rest = [i.strip() for i in split_params(text[m.end + 1:brace].strip()[1:])] \
                if inits.startswith(":") else []
            base = forward[old.ident]
            rest = [i for i in rest if not re.match(rf"{re.escape(base)}\s*\(", i)]
            init = ", ".join([f"{base}({', '.join(ctor_arg_names(new.params))})", *rest])
            edits.append((m.start, brace, f"{ctor_param_list(new.params)}) : {init} "))
        else:
            edits.append((m.start, m.end, ctor_param_list(new.params) if named
                          else rewrite_params(text[m.start:m.end], new.params)))
        e.rewrote.append(m.line)
    n_old, n_new = len(old.params), len(new.params)
    member = bool(old.scope)
    if calls and n_old != n_new and (not member or re.search(rf"\b{re.escape(old.scope[-1])}\b", text)):
        if member and not old.xtor:
            e.overrides = find_overrides(text, old)
        for c in find_member_calls(text, old) if member else find_calls(text, old):
            if len(c.args) == n_new:
                continue
            if old.xtor and c.caller in forward and forward[c.caller] == old.ident:
                continue   # a forwarding constructor's: its own rename rewrites it
            if not c.ours:
                if len(c.args) == n_old:
                    e.maybe_calls.append((c.line, len(c.args)))
                continue
            if generated and not c.implicit and len(c.args) == n_old and n_new < n_old and \
                    all(_PLAIN_ARG.fullmatch(a) for a in c.args[n_new:]):
                edits.append((c.start, c.end, ",".join(split_params(text[c.start:c.end])[:n_new])))
                e.calls.append(c.line)
            elif generated:
                e.bad_calls.append((c.line, len(c.args)))
            else:
                e.hand_calls.append((c.line, len(c.args)))
    pieces, pos = [], 0
    for a, b, t in sorted(edits):
        pieces += [text[pos:a], t]
        pos = b
    out = "".join(pieces) + text[pos:]
    if e.rewrote:
        import leafgen

        def names(params: list[str]) -> set[str]:
            """The types pointed or referred to (a declaration is enough for those)."""
            out = set()
            for t in params:
                words = re.sub(r"\bconst\b|[*&]", " ", t).split()
                if ("*" in t or "&" in t) and len(words) == 1:
                    out.add(words[0])
            return out

        builtin = set(leafgen._BUILTIN.values()) | {"void"}
        structs = sorted(names(new.params) - names(old.params) - builtin)  # the new ones, not u16 or void
        missing = [s for s in structs if re.match(r"^[A-Za-z_]\w*$", s)
                   and not re.search(rf"\b(?:struct|class|union|using|typedef)\s+{re.escape(s)}\b", out)
                   and not re.search(rf"\b{re.escape(s)}\s*;\s*$", out, re.M)]
        if missing:
            lines = out.split("\n")
            at, in_block = forward_declaration_line(out, e.rewrote[0] - 1)
            gap = [""] if in_block and at > 0 and not lines[at - 1].strip() else []
            lines[at:at] = [f"struct {s};" for s in missing] + gap
            out = "\n".join(lines)
        typedefs = {w for t in new.params for w in re.findall(r"\w+", t)} & \
            (set(leafgen._BUILTIN.values()) - {"bool", "char"})
        if typedefs and generated and not re.search(r"^\s*#\s*include\b", out, re.M) and \
                not re.search(r"\b(?:typedef|using)\b[^;]*\b(?:" + "|".join(sorted(typedefs)) + r")\b", out):
            # (a generated file with no include to bring u64 and its kind in): <types.h> after its opening comment
            lines = out.split("\n")
            at = 0
            while at < len(lines) and lines[at].lstrip().startswith("//"):
                at += 1
            lines[at:at] = ["#include <types.h>"] + ([""] if at < len(lines) and lines[at].strip() else [])
            out = "\n".join(lines)
    e.new = out
    return out, e


_FORWARD = re.compile(r"^(?:struct|class|union)\s+\w+\s*;\s*$")


def forward_declaration_line(text: str, line: int) -> tuple[int, bool]:
    """The line (0-based) to put forward declarations at, for a declaration
    on `line`: before it (and the comment block right above it) when it's at
    file scope; inside a class or namespace, at file scope before the
    outermost block that holds it (a struct declared in a class body would be
    a nested one, another type), right after the file's forward declarations
    above that block if it has some. The types a mangled name spells without
    a scope are global. Also whether it moved out of a block."""
    lines = text.split("\n")
    pos = sum(len(ln) + 1 for ln in lines[:line])
    plain = re.sub(r"(?m)^[ \t]*#.*$", lambda m: " " * len(m.group()), _blank_comments(text))
    plain_lines = plain.split("\n")
    stack: list[int] = []
    top = [True]    # per line: whether it starts at file scope
    for i, ch in enumerate(plain[:pos]):
        if ch == "{":
            stack.append(i)
        elif ch == "}" and stack:
            stack.pop()
        elif ch == "\n":
            top.append(not stack)
    if stack:
        brace = stack[0]
        head = max(plain.rfind(c, 0, brace) for c in ";{}") + 1
        while head < brace and plain[head].isspace():
            head += 1
        at = plain.count("\n", 0, head)
        fwd = [i for i in range(at) if top[i] and _FORWARD.match(plain_lines[i])]
        if fwd:
            return fwd[-1] + 1, True
    else:
        at = line
    while at > 0 and lines[at - 1].lstrip().startswith("//"):
        at -= 1
    return at, bool(stack)


def address_comments(text: str) -> list[int]:
    """The Sword offsets of the `// 0x71...` comments above functions."""
    return [int(m.group(1), 16) - BASE for m in re.finditer(r"^\s*//\s*(0x71[0-9a-fA-F]{8})\b", text, re.M)]


# --------------------------------------------------------------------------- the files
def is_generated(rel: str) -> bool:
    import units

    return units.is_generated(rel)


def source_files(root: Path | None = None) -> list[Path]:
    root = root or ROOT
    out = []
    for top in ("src", "lib", "include"):
        d = root / top
        if d.is_dir():
            out += [p for p in d.rglob("*") if p.suffix in SOURCE_SUFFIXES and p.is_file()]
    return sorted(out)


class Mentions:
    """Which files have which words: a run of many renames reads each file once."""

    def __init__(self, files: list[Path]):
        self.words = {p: set(re.findall(r"\w+", p.read_text(encoding="utf-8", errors="replace"))) for p in files}

    def of(self, ident: str) -> list[Path]:
        return [p for p, words in self.words.items() if ident in words]


def plan(old: Sig, new: Sig, files: list[Path], texts: dict[Path, str] | None = None,
         root: Path | None = None, hand: bool = False, calls: bool = False,
         forward: dict[str, str] | None = None) -> tuple[list[FileEdit], list[Path]]:
    """The edits for one rename, and every file that mentions the identifier
    (whose functions may compile differently). `texts`: the files already
    edited by an earlier rename of the same run, as they are now. `calls`:
    edit_text's (--arity)."""
    edits, mentions = [], []
    word = re.compile(r"\b" + re.escape(old.ident) + r"\b")
    for p in files:
        text = (texts or {}).get(p)
        if text is None:
            text = p.read_text(encoding="utf-8", errors="replace")
        if not word.search(text):
            continue
        mentions.append(p)
        out, e = edit_text(text, old, new, is_generated(p.relative_to(root or ROOT).as_posix()), calls, hand,
                           forward)
        e.path = p
        if out != text or e.other or e.hand_definition or e.already or e.hand_calls or e.bad_calls \
                or e.maybe_calls or e.overrides:
            edits.append(e)
    return edits, mentions


def stops(edits: list[FileEdit], callers_fixed: bool = False) -> bool:
    """Whether something in the edits is a person's to change first."""
    return any(e.hand_definition or e.bad_calls or not callers_fixed and (e.hand_calls or e.maybe_calls) for e in edits)


def diff(edits: list[FileEdit], root: Path | None = None) -> str:
    root = root or ROOT
    out = []
    for e in edits:
        if e.old == e.new:
            continue
        rel = e.path.relative_to(root).as_posix()
        out += difflib.unified_diff(e.old.splitlines(keepends=True), e.new.splitlines(keepends=True),
                                    f"a/{rel}", f"b/{rel}")
    return "".join(out)


# --------------------------------------------------------------------------- check.py
_RESULT = re.compile(r"^(OK |BAD) .*\[([^\]]*)\]\s*$")


def parse_check(log: str) -> dict[int, bool]:
    """Sword offset -> OK, from check.py's result lines."""
    out = {}
    for line in log.splitlines():
        m = _RESULT.match(line)
        if m is None:
            continue
        for tag in m.group(2).split(","):
            v, _, a = tag.strip().partition(":")
            if v == "sword" and a:
                out[int(a, 16) - BASE] = m.group(1) == "OK "
    return out


def run_check(addrs: list[int], update: bool = False, build: bool = True) -> tuple[bool, str, dict[int, bool]]:
    argv = [sys.executable, str(ROOT / "tools" / "check.py"), *[f"0x{a + BASE:x}" for a in sorted(addrs)]]
    if update:
        argv.append("--update")
    if not build:
        argv.append("--no-build")
    r = subprocess.run(argv, cwd=ROOT, capture_output=True, text=True)
    log = r.stdout + r.stderr
    return "matching," in log, log, parse_check(log)


# --------------------------------------------------------------------------- CLI
def read_requests(args) -> list[tuple[str, str]]:
    if args.from_file:
        with open(args.from_file, newline="", encoding="utf-8") as fh:
            rows = list(csv.reader(fh))
        if rows and rows[0] and rows[0][0].strip().lower() in ("address", "addr", "sword"):
            rows = rows[1:]
        return [(r[0].strip(), r[1].strip()) for r in rows if len(r) >= 2 and r[0].strip()]
    if not (args.addr and args.name):
        raise SystemExit("usage: retype.py ADDR NEW_NAME | retype.py --from-file FILE.csv")
    return [(args.addr, args.name)]


def find_row(funcs, addr: str):
    a = int(addr, 16)
    a = a - BASE if a >= BASE else a
    row = next((f for f in funcs if f.sword == a), None) or next((f for f in funcs if f.shield == a), None)
    if row is None:
        raise RetypeError(f"{addr}: no function starts there")
    return row


def sidecar_path() -> Path:
    return ROOT / ".swarm" / "sidecar.json"


def record(done: list, skip: bool = False) -> None:
    """Record the applied retypes ((row, old name) pairs) in this worktree's
    unit sidecar, if it has one: data/functions.csv isn't committed there."""
    path = sidecar_path()
    if skip or not path.exists():
        return
    import units

    data = units.read_sidecar(path)
    for row, old in done:
        if row.sword is None:
            print(f"  {row.shield_str}: no Sword function: not recorded in the sidecar")
            continue
        units.sidecar_retype(data, f"0x{row.sword + BASE:x}", row.name, old)
    units.write_sidecar(data, path)
    print(f"recorded in {path.relative_to(ROOT).as_posix()} (tools/integrate.py replays it on the stack)")


def forwarding_renames(todo: list, funcs, files: list[Path], root: Path | None = None,
                       mentions: Mentions | None = None) -> dict[str, str]:
    """For --arity: add to `todo` ((row, old Sig, new Sig), in place) the
    generated constructors that pass a retyped constructor's parameters on
    (forwarding_ctors), with the new ones, and theirs down the chain. Returns
    derived class -> base for them (edit_text's `forward`)."""
    root = root or ROOT
    rows = {f.sword: f for f in funcs if f.sword is not None}
    texts: dict[Path, str] = {}
    forward: dict[str, str] = {}
    seen = {row.key for row, _, _ in todo}
    i = 0
    while i < len(todo):
        _, o, n = todo[i]
        i += 1
        if not o.xtor.startswith("C") or len(o.params) == len(n.params):
            continue
        word = re.compile(r"\b" + re.escape(o.ident) + r"\b")
        for p in mentions.of(o.ident) if mentions else files:
            if not is_generated(p.relative_to(root).as_posix()):
                continue
            if p not in texts:
                texts[p] = p.read_text(encoding="utf-8", errors="replace")
            if not word.search(texts[p]):
                continue
            for derived, addr in forwarding_ctors(texts[p], o.ident, len(o.params)):
                row = rows.get(addr)
                if row is None or not row.name or row.key in seen:
                    continue
                try:
                    old = parse_name(row.name)
                except RetypeError:
                    continue
                if old.xtor != "C2" or old.scope != [derived] or old.params != o.params:
                    continue
                import leafgen

                new_name = old.prefix + leafgen.encode_params(n.params, old.subs, refs=True)
                old_sig, new_sig = check_rename(row.name, new_name, arity=True)
                todo.append((row, old_sig, new_sig))
                seen.add(row.key)
                forward[derived] = o.ident
    return forward


def has_member_row(names, cls: str, ident: str) -> bool:
    """Whether a function in functions.csv is the member cls::ident (any parameters)."""
    heads = tuple(f"_ZN{k}{len(cls)}{cls}{len(ident)}{ident}E" for k in ("", "K"))
    return any(name.startswith(heads) for name in names)


def override_sig(sig: Sig, cls: str) -> Sig:
    """sig's member as class cls's (an override's): its name, with cls's substitutions."""
    import leafgen

    head = f"_ZN{'K' if sig.prefix.startswith('_ZNK') else ''}{len(cls)}{cls}{len(sig.ident)}{sig.ident}E"
    return parse_name(head + leafgen.encode_params(sig.params, [cls], refs=True))


def _args(k: int) -> str:
    return f"{k} argument" + ("" if k == 1 else "s")


def main(argv: list[str] | None = None) -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("addr", nargs="?", help="the function's address (either game's)")
    ap.add_argument("name", nargs="?", help="its new mangled name")
    ap.add_argument("--from-file", type=Path, help="CSV of Address,Name rows (a header row is skipped)")
    ap.add_argument("--dry-run", action="store_true", help="print the rename and the diff only (the default)")
    ap.add_argument("--apply", action="store_true", help="write the files and functions.csv, then re-check")
    ap.add_argument("--update", action="store_true", help="--apply, then record the statuses (check.py --update)")
    ap.add_argument("--no-check", action="store_true", help="with --apply: don't re-check (tools/integrate.py "
                                                            "checks everything afterwards)")
    ap.add_argument("--no-record", action="store_true", help="don't record the retypes in this worktree's unit "
                                                              "sidecar (tools/integrate.py's run)")
    ap.add_argument("--keep", action="store_true", help="keep the changes even if something that matched doesn't")
    ap.add_argument("--force-name", action="store_true", help="allow a name of another identity or arity")
    ap.add_argument("--arity", action="store_true",
                    help="allow another number of parameters (a free function, member or constructor): rewrites "
                         "the declarations and the generated forwarding calls, lists the other calls (a worker "
                         "applies it only when it lists nothing outside the unit's files)")
    ap.add_argument("--hand-callers-fixed", action="store_true",
                    help="with --arity: apply although calls with another number of arguments (or a member's "
                         "that may be another class's) are left (the build says whether they're right)")
    ap.add_argument("--skip", action="store_true",
                    help="leave out the renames that need something done by hand (or that change other renames), "
                         "and apply the rest")
    ap.add_argument("--hand-definitions", action="store_true",
                    help="rewrite a hand-written definition's parameter types too (not for workers)")
    args = ap.parse_args(argv)
    apply = (args.apply or args.update) and not args.dry_run

    funcs = read_functions_csv(FUNCTIONS_CSV)
    by_name = {f.name: f for f in funcs if f.name}
    files = source_files()
    where = Mentions(files)
    todo = []   # (row, old Sig, new Sig)
    try:
        for addr, new in read_requests(args):
            row = find_row(funcs, addr)
            if not row.name:
                raise RetypeError(f"{addr} has no name yet: name it with tools/funcs.py name")
            if row.name == new:
                print(f"{addr}: already {new}")
                continue
            other = by_name.get(new)
            if other is not None and other is not row:
                raise RetypeError(f"{new} is already the name of {other.sword_str or other.shield_str}")
            old_sig, new_sig = check_rename(row.name, new, args.force_name, args.arity)
            todo.append((row, old_sig, new_sig))
        forward = forwarding_renames(todo, funcs, files, mentions=where) if args.arity else {}
    except RetypeError as e:
        print(f"retype: {e}", file=sys.stderr)
        return 2
    if not todo:
        return 0

    edits: dict[Path, FileEdit] = {}
    mentions: set[Path] = set()
    problems = []
    retyped = {(n.scope[-1], n.ident) for _, _, n in todo if n.scope}  # (an override retyped with it)
    queue: list = list(todo)   # + (None, old, new): overrides only declared, retyped with it
    for row, o, n in queue:
        if row is not None:
            print(f"{row.sword_str or row.shield_str}: {row.name} -> {n.prefix}{n.codes}")
            print(f"  ({', '.join(o.params) or 'void'}) -> ({', '.join(n.params) or 'void'})")
        # each rename's edits apply on top of the previous ones' (two renames in one file)
        if o.ident in forward and o.xtor.startswith("C"):
            print(f"  (passes its parameters on to {forward[o.ident]}'s constructor: retyped with it)")
        es, ms = plan(o, n, where.of(o.ident), {p: e.new for p, e in edits.items()}, hand=args.hand_definitions,
                      calls=args.arity, forward=forward)
        if args.skip and (row is None or stops(es, args.hand_callers_fixed) or any(e.overrides for e in es)
                          or o.xtor and len(o.params) != len(n.params)):
            print("  left out")
            todo.remove((row, o, n)) if row is not None else None
            continue
        mentions |= set(ms)
        for e in es:
            rel = e.path.relative_to(ROOT).as_posix()
            for ln in e.other:
                print(f"  {rel}:{ln}: declares {o.ident} with other parameters: left alone")
            for ln in e.hand_definition:
                problems.append(f"{rel}:{ln}: the definition is hand-written: change its parameters there "
                                "(retype rewrites generated definitions only)")
            for ln in e.already:
                print(f"  {rel}:{ln}: already the new types")
            for ln, k in e.bad_calls:
                what = "a default construction (a derived class's constructor that doesn't initialise it, or " \
                    "`new` without arguments)" if o.xtor and k == 0 else \
                    f"a generated call with {_args(k)} that isn't a plain forwarding one"
                problems.append(f"{rel}:{ln}: {what}: {o.ident} takes {len(n.params)} now (fix the generator, or "
                                "change the call by hand and run again)")
            for ln, k in e.hand_calls:
                msg = f"{rel}:{ln}: a hand-written call with {_args(k)}: {o.ident} takes {len(n.params)} now"
                if args.hand_callers_fixed:
                    print(f"  {msg} (--hand-callers-fixed: left as it is)")
                else:
                    problems.append(msg + " (change it by hand, then run again; --hand-callers-fixed "
                                          "applies anyway)")
            for ln, derived in e.overrides:
                if (derived, o.ident) in retyped:
                    continue
                if args.arity and not has_member_row(by_name, derived, o.ident):
                    # no function has its name: a declaration only (a generator's, of a slot written
                    # under another name), which follows the base
                    retyped.add((derived, o.ident))
                    queue.append((None, override_sig(o, derived), override_sig(n, derived)))
                    print(f"  {rel}:{ln}: {derived}::{o.ident} overrides it, declared only (no function has "
                          "its name): retyped with it")
                else:
                    problems.append(f"{rel}:{ln}: {derived}::{o.ident} overrides it, if it's virtual, with "
                                    f"{_args(len(o.params))}: retype it in the same run (--from-file)")
            for ln, k in e.maybe_calls:
                msg = (f"{rel}:{ln}: a call of {o.ident} with {_args(k)} through another object or from another "
                       f"class: {o.qualified}'s, if it is, takes {len(n.params)} now")
                if args.hand_callers_fixed:
                    print(f"  {msg} (--hand-callers-fixed: left as it is)")
                else:
                    problems.append(msg + " (if it's this function's, change it by hand and run again; "
                                          "--hand-callers-fixed applies anyway)")
            for ln in e.calls:
                print(f"  {rel}:{ln}: a forwarding call, rewritten")
            if e.path in edits:
                edits[e.path].new = e.new
                edits[e.path].rewrote += e.rewrote
                edits[e.path].calls += e.calls
            else:
                edits[e.path] = e
    for p in problems:
        print(f"  {p}")
    changed = [e for e in edits.values() if e.old != e.new]
    text = diff(changed)
    if text:
        print(text, end="")
    n_calls = sum(len(e.calls) for e in changed)
    print(f"{len(changed)} files to rewrite, {sum(len(e.rewrote) for e in changed)} prototypes"
          + (f", {n_calls} calls" if n_calls else ""))
    if problems:
        print("retype: not applied", file=sys.stderr)
        return 1
    if not apply:
        print("(dry run: --apply writes it)")
        return 0

    before = {f.key: f.status for f in funcs}
    old_names = {row.key: row.name for row, _, _ in todo}
    for row, _, n in todo:
        row.name = n.prefix + n.codes
    write_functions_csv(FUNCTIONS_CSV, funcs)
    for e in changed:
        e.path.write_text(e.new, encoding="utf-8", newline="\n")
    if args.no_check:
        record([(row, old_names[row.key]) for row, _, _ in todo], args.no_record)
        print("applied (not re-checked)")
        return 0

    affected = {row.sword for row, _, _ in todo if row.sword is not None}
    for p in {e.path for e in changed} | mentions:
        affected |= set(address_comments(p.read_text(encoding="utf-8", errors="replace")))
    rows = {f.sword: f for f in funcs if f.sword is not None}
    affected = {a for a in affected if a in rows}
    print(f"re-checking {len(affected)} functions")
    done, log, results = run_check(sorted(affected))
    regressed = [a for a in affected if before[rows[a].key] == "O" and not results.get(a, False)]
    for a in sorted(affected):
        f = rows[a]
        after = "OK" if results.get(a) else "not checked" if a not in results else "BAD"
        print(f"  0x{a + BASE:x} {f.name}: {before[f.key]} -> {after}")
    if (not done or regressed) and not args.keep:
        for row, _, _ in todo:
            row.name = old_names[row.key]
        write_functions_csv(FUNCTIONS_CSV, funcs)
        for e in changed:
            e.path.write_text(e.old, encoding="utf-8", newline="\n")
        why = "the build failed" if not done else f"{len(regressed)} functions that matched don't"
        tail = "\n".join(log.splitlines()[-30:]) if not done else ""
        print(f"retype: {why}; everything is back as it was (--keep keeps it)\n{tail}", file=sys.stderr)
        return 1
    record([(row, old_names[row.key]) for row, _, _ in todo], args.no_record)
    if args.update:
        _, log, _ = run_check(sorted(affected), update=True, build=False)
        print(next((ln for ln in log.splitlines() if ln.startswith("updated ")), "no status changes"))
    gained = [a for a in affected if before[rows[a].key] != "O" and results.get(a)]
    print(f"{len(gained)} newly matching, {len(regressed)} no longer matching")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
