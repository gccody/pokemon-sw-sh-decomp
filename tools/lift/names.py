"""Itanium mangled names to the C++ that declares them.

`parse(mangled)` gives a `Name`: scope, name, template arguments and
parameters in this project's spelling (`u32`, `Unk_x<Unk_y>*`). A function
template's signature mentions its parameters (`T_`), which the demangled
text no longer shows; `decl_*` keep them (`T0`, `T1...`), so that the
declaration mangles to the same name again.
"""
from __future__ import annotations

import re
from dataclasses import dataclass, field

from .ir import LiftError

BUILTINS = {"v": "void", "h": "u8", "a": "s8", "c": "char", "b": "bool", "t": "u16", "s": "s16", "j": "u32", "i": "s32",
            "m": "u64", "l": "s64", "f": "f32", "d": "f64", "x": "long long", "y": "unsigned long long", "w": "wchar_t"}
OPERATORS = {"aS": "=", "eq": "==", "ne": "!=", "lt": "<", "gt": ">", "le": "<=", "ge": ">=", "pL": "+=", "mI": "-=",
             "mL": "*=", "dV": "/=", "pl": "+", "mi": "-", "ml": "*", "dv": "/", "ix": "[]", "cl": "()", "pt": "->",
             "nw": " new", "dl": " delete", "na": " new[]", "da": " delete[]", "pp": "++", "mm": "--", "aN": "&=",
             "oR": "|=", "eO": "^=", "nt": "!", "ls": "<<", "rs": ">>"}


VECTORS = {"__Float32x4_t": "float32x4_t", "__Float32x2_t": "float32x2_t"}     # arm_neon.h's


class Fn(str):
    """A function type's text."""


class FnPtr(str):
    """A pointer to function's, or a pointer or reference to one, or a reference to an array's."""


class Arr(str):
    """An array type's text."""


@dataclass
class Name:
    scope: list[str]                    # enclosing namespaces and classes
    name: str
    params: list[str]
    const: bool = False
    kind: str | None = None             # ctor, dtor, D0
    targs: list[str] | None = None      # a function template's arguments
    ret: str | None = None              # and result
    decl_params: list[str] = field(default_factory=list)
    decl_ret: str | None = None
    header: str = ""                    # `template <class T0>`
    variadic: bool = False
    classes: list[str] = field(default_factory=list)     # class names mentioned
    functions: list[tuple[str, str]] = field(default_factory=list)      # (name, parameters) of those among the arguments


class Pack(list):
    """An argument pack among template arguments."""


class Parser:
    def __init__(self, s: str):
        self.s, self.i = s, 0
        self.subs: list = []            # (concrete text, symbolic text)
        self.targs: list | None = None  # the function template's, once parsed
        self.classes: list[str] = []
        self.functions: list = []       # those that are template arguments

    def fail(self, what="name"):
        raise LiftError(f"mangled {what} {self.s[self.i:self.i + 2]}")

    def peek(self, t):
        return self.s.startswith(t, self.i)

    def eat(self, t):
        if self.peek(t):
            self.i += len(t)
            return True
        return False

    def source(self) -> str:
        m = re.compile(r"\d+").match(self.s, self.i)
        if m is None:
            self.fail()
        n = int(m.group())
        self.i = m.end() + n
        x = self.s[m.end():self.i]
        if x.startswith("_GLOBAL__N"):
            raise LiftError("anonymous namespace")
        return x

    def seq(self) -> int:
        """After `S` or `T`: the index up to `_`."""
        m = re.compile(r"([0-9A-Z]*)_").match(self.s, self.i)
        if m is None:
            self.fail("substitution")
        self.i = m.end()
        return int(m.group(1), 36) + 1 if m.group(1) else 0

    def add(self, x):
        self.subs.append(x)
        return x

    # every type is (concrete, symbolic)
    def args(self):
        """After `I`: template arguments up to `E`."""
        out = []
        while not self.eat("E"):
            if self.eat("J"):
                p = Pack()
                while not self.eat("E"):
                    p.append(self.arg())
                out.append(p)
            else:
                out.append(self.arg())
        return out

    def arg(self):
        if self.eat("L"):
            t = self.s[self.i]
            m = re.compile(r"(n?)(\d+)E").match(self.s, self.i + 1)
            if m is None or t not in "bjimlht":
                raise LiftError("mangled literal")
            self.i = m.end()
            v = m.group(2)
            if t == "b":
                v = "true" if v == "1" else "false"
            else:
                v = ("-" if m.group(1) else "") + v + {"j": "u", "m": "ul", "l": "l"}.get(t, "")
            return v, v
        if self.eat("XadL_Z") and self.s[self.i].isdigit():         # a function's address
            n, ps = self.source(), []
            while not self.eat("E"):
                ps.append(self.type()[0])
            if not self.eat("E"):
                self.fail("expression")
            self.functions.append((n, ", ".join(x for x in ps if x != "void")))
            return f"&{n}", f"&{n}"
        if self.s[self.i - 1] == "Z" or self.peek("X"):
            raise LiftError("mangled expression")
        return self.type()

    @staticmethod
    def targs_text(args, k) -> str:
        flat = []
        for a in args:
            flat += [x[k] for x in a] if isinstance(a, Pack) else [a[k]]
        return "<" + ", ".join(flat) + ">"

    def named(self, comps):
        """A class's (concrete, symbolic) name from its components."""
        return "::".join(c[0] for c in comps), "::".join(c[1] for c in comps)

    def nested(self, function=False):
        """After `N`: components; for a function also its cv, operator, structor."""
        const = self.eat("K")
        if self.peek("R") or self.peek("O") or self.peek("V"):
            raise LiftError("ref-qualified member")
        comps, kind, targs = [], None, None
        while not self.eat("E"):
            targs = None
            c = self.s[self.i]
            if c == "S" and not comps:
                self.i += 1
                if self.eat("t"):
                    comps = [("std", "std")]
                    continue
                if self.peek("a"):
                    self.i += 1
                    comps = [("std", "std"), ("allocator", "allocator")]
                    continue
                k = self.seq()
                if k >= len(self.subs):
                    self.fail("substitution")
                x = self.subs[k]
                comps = [x] if x[0] else []
                continue
            if c == "I":
                self.i += 1
                a = self.args()
                x = comps.pop()
                comps.append((x[0] + self.targs_text(a, 0), x[1] + self.targs_text(a, 1)))
                targs = a
                if self.peek("E") and function:
                    continue
            elif c in "CD" and re.compile(r"C[12]E|D[012]E").match(self.s, self.i):
                kind = {"C": "ctor", "D": "dtor"}[c]
                if self.s[self.i + 1] == "0":
                    kind = "D0"
                self.i += 2
                n = re.sub(r"<.*>$", "", comps[-1][0].split("::")[-1] if "<" not in comps[-1][0] else
                           re.sub(r"<.*>", "", comps[-1][0]).split("::")[-1])
                comps.append((("~" if c == "D" else "") + n,) * 2)
                continue
            elif c.isdigit():
                n = self.source()
                comps.append((n, n))
            elif self.s[self.i:self.i + 2] in OPERATORS:
                comps.append(("operator" + OPERATORS[self.s[self.i:self.i + 2]],) * 2)
                self.i += 2
            else:
                self.fail()
            if not self.peek("E") or not function:
                self.add(self.named(comps))
        return comps, const, kind, targs

    def type(self):
        s = self.s
        if self.i >= len(s):
            self.fail("type")
        c = s[self.i]
        if c in BUILTINS:
            self.i += 1
            return BUILTINS[c], BUILTINS[c]
        if c in "PRO":
            self.i += 1
            x = self.type()
            out = []
            for t in x:
                if isinstance(t, Arr):
                    a, _, b = t.partition(" [")
                    out.append(FnPtr(f"{a} ({'&' if c == 'R' else '&&' if c == 'O' else '*'})[{b}"))
                elif isinstance(t, Fn):
                    a, _, b = t.partition(" (")
                    out.append(FnPtr(f"{a} ({'&' if c == 'R' else '*'})({b}"))
                elif isinstance(t, FnPtr):
                    if c == "O" or t.count("(*") != 1:
                        raise LiftError("function reference")
                    out.append(FnPtr(t.replace("(*", "(**" if c == "P" else "(*&")))
                elif c != "P" and t.endswith("&"):
                    out.append(t if c == "O" or t.endswith("&&") is False else t[:-1])
                else:
                    out.append(t + {"P": "*", "R": "&", "O": "&&"}[c])
            return self.add(tuple(out))
        if c == "K":
            self.i += 1
            x = self.type()
            if any(isinstance(t, Arr) for t in x):
                return self.add(tuple(Arr("const " + t) if isinstance(t, Arr) else "const " + t for t in x))
            if any(isinstance(t, (Fn, FnPtr)) for t in x):
                return self.add(tuple(FnPtr(t.replace("(*", "(* const")) for t in x))
            return self.add(tuple(t + " const" if t[-1] in "*)" else t if t[-1] == "&" else "const " + t for t in x))
        if c == "F":
            self.i += 1
            r = self.type()
            ps = []
            while not self.eat("E"):
                ps.append(self.type())
            return self.add(tuple(Fn(f"{r[k]} ({', '.join(p[k] for p in ps if p[k] != 'void')})") for k in (0, 1)))
        if c == "A" and (m := re.compile(r"A(\d+|T\d*_)_").match(s, self.i)):
            self.i += 1
            n = (m[1], m[1]) if m[1].isdigit() else None
            if n is None:
                self.i += 1
                k = self.seq()
                if self.targs is None or k >= len(self.targs) or isinstance(self.targs[k], Pack):
                    self.fail("template parameter")
                self.add((self.targs[k][0], f"T{k}"))
                n = re.sub(r"\D+$", "", self.targs[k][0]), f"T{k}"
            else:
                self.i = m.end() - 1
            self.i += 1
            t = self.type()
            return self.add(tuple(Arr(f"{t[k]} [{n[k]}]") for k in (0, 1)))
        if c == "N":
            self.i += 1
            comps, _, kind, _ = self.nested()
            x = self.named(comps)
            if kind:
                self.fail("type")
            self.classes.append(x[0])
            return x
        if c == "T":
            self.i += 1
            k = self.seq()
            if self.targs is None or k >= len(self.targs):
                self.fail("template parameter")
            if isinstance(self.targs[k], Pack):
                return self.add((self.targs[k], f"T{k}"))
            return self.add((self.targs[k][0], f"T{k}"))
        if c == "S":
            self.i += 1
            if self.eat("t"):
                n = self.source()
                x = self.add(("std::" + n,) * 2)
                return self.maybe_args(x)
            if self.s[self.i] in "absiod" and not self.s[self.i].isdigit():
                raise LiftError("mangled std abbreviation")
            k = self.seq()
            if k >= len(self.subs):
                self.fail("substitution")
            return self.maybe_args(self.subs[k])
        if c.isdigit():
            n = self.source()
            if n in VECTORS:
                return self.add((VECTORS[n],) * 2)
            x = self.add((n, n))
            r = self.maybe_args(x)
            self.classes.append(r[0])
            return r
        self.fail("type")

    def maybe_args(self, x):
        if not self.eat("I"):
            return x
        a = self.args()
        r = self.add((x[0] + self.targs_text(a, 0), x[1] + self.targs_text(a, 1)))
        self.classes.append(r[0])
        return r

    def params(self):
        """The rest: [(concrete types, symbolic text)], a pack's together."""
        out, variadic = [], False
        while self.i < len(self.s):
            if self.eat("z"):
                variadic = True
                break
            if self.eat("Dp"):
                j, n = self.i, len(self.subs)
                # the pattern once per element, the declaration once
                pack = next((a for a in self.targs or [] if isinstance(a, Pack)), None)
                if pack is None:
                    self.fail("pack")
                k = self.targs.index(pack)
                conc, sym, subs = [], None, None
                for e in pack or [("void", "void")]:
                    self.i, self.subs = j, self.subs[:n]
                    self.targs[k] = e
                    t = self.type()
                    if pack:
                        conc.append(t[0])
                    sym = t[1]
                    subs = self.subs
                self.targs[k] = pack
                self.subs = subs
                self.add(((), sym + "..."))
                out.append((conc, sym + "..."))
                continue
            t = self.type()
            out.append(([t[0]], t[1]))
        return out, variadic


def literal(v: str) -> str:
    """The type of a template's literal argument."""
    return "bool" if v in ("true", "false") else {"u": "u32", "l": "s64", "ul": "u64"}.get(v.lstrip("-0123456789"), "s32")


# the ranges that a vector takes from iterators: `enable_if<__is_forward_iterator<T>::value && ..., void>::type`
FORWARD = re.compile(r"(_ZNSt3__16vectorI.*E6assignI(.*))ENS_9enable_ifIXaasr21__is_forward_iteratorIT_EE5valuesr16is_constructible"
                     r".*E5valueEvE4typeE(S\w*_)\3")

RANGE = "typename enable_if<__is_forward_iterator<T0>::value && is_constructible<{}, typename iterator_traits<T0>::reference>::value, void>::type"


def split_vector(cls: str) -> str:
    """What the vector `cls` holds."""
    depth, i = 0, cls.index("<") + 1
    for k in range(i, len(cls)):
        if cls[k] == "," and not depth:
            return cls[i:k]
        depth += (cls[k] in "<(") - (cls[k] in ">)")
    raise LiftError("mangled vector")


def parse(mangled: str) -> Name:
    if m := FORWARD.fullmatch(mangled):
        out = parse(m[1] + "EvT_T_")
        out.ret = "void"
        out.decl_ret = RANGE.format(split_vector(out.scope[-1]))
        return out
    p = Parser(mangled)
    if not p.eat("_Z") or p.peek("Z") or p.peek("T") or p.peek("G") or p.peek("L"):
        raise LiftError("mangled name")
    const, kind, targs = False, None, None
    if p.eat("N"):
        # the function's own arguments are parsed with its class's in reach only as substitutions
        comps, const, kind, targs = p.nested(True)
        if targs is not None:
            n = comps[-1][0]
            comps[-1] = (n[:len(n) - len(p.targs_text(targs, 0))],) * 2
    else:
        if p.eat("St"):
            comps = [("std", "std"), (p.source(),) * 2]
        elif p.s[p.i:p.i + 2] in OPERATORS:
            comps = [("operator" + OPERATORS[p.s[p.i:p.i + 2]],) * 2]
            p.i += 2
        else:
            comps = [(p.source(),) * 2]
        if p.eat("I"):
            p.subs.append(p.named(comps))
            targs = p.args()
    if kind in ("ctor", "dtor", "D0") and targs is not None:
        raise LiftError("structor template")
    own, scope = comps[-1][0], [c[0] for c in comps[:-1]]
    if targs is not None:
        p.targs = list(targs)
    ret = p.type() if targs is not None else None
    ps, variadic = p.params()
    out = Name(scope, own, [], const, kind, variadic=variadic)
    for conc, sym in ps:
        if conc != ["void"]:
            out.params += conc
            out.decl_params.append(sym)
    if targs is not None:
        out.targs = [x[0] for a in targs for x in (a if isinstance(a, Pack) else [a])]
        out.ret, out.decl_ret = ret
        out.header = "template <" + ", ".join(
            f"class... T{k}" if isinstance(a, Pack) else f"auto T{k}" if a[0][0] == "&" else f"class T{k}" if not re.fullmatch(r"-?\d+(u|l|ul)?|true|false", a[0])
            else f"{literal(a[0])} T{k}" for k, a in enumerate(targs)) + ">"
    seen = set()
    out.functions = [*dict.fromkeys(p.functions)]
    out.classes = [c for c in p.classes if not (c in seen or seen.add(c))]
    if p.i < len(p.s) and not variadic:
        p.fail()
    return out


# the SDK's objects that `main` imports, by what include/nn/util.h calls them
IMPORTED = {f"_ZN2nn4util6detail{len(n)}{n}E": f"nn::util::detail::{n}" for n in (
    "FloatPi", "Float1Divided2Pi", "FloatDegree180", "AngleIndexHalfRound", "SinCosSampleTable", "FloatQuaternionEpsilon",
    "FloatUlp")} | {"_ZN2nn4util7FloatPiE": "nn::util::FloatPi"}
