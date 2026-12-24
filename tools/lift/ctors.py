"""Constructors: the statements by class, each base's inlined constructor its own.

A constructor stores the vptrs of every class it constructs, the bases' first. What it stores between
two of them is the constructor of the class before, inlined; a base out of line is a call. What comes
before the first vptrs is a base too, whose own vptrs were dead stores.
"""
from __future__ import annotations

import re

from .bases import REF
from .ir import LiftError
from .temps import REGISTERED


def _calls(s) -> bool:
    return s[0] not in ("store", "def", "vinit", "clear")


def built_in_place(lines, nm, cls):
    """`lines` with the object `nm` declared where it's constructed, instead of at the start: once for each
    block that constructs it, in a scope of its own when more follows its last use (an object that every return in
    its scope returns is the caller's). As they are when something else reads it."""
    word, me = re.compile(rf"\b{nm}\b"), cls.rsplit("::", 1)[-1]
    decl = next((i for i, x in enumerate(lines) if x.strip() == f"{cls} {nm};"), None)
    if decl is None:
        return lines
    out, inside, i = list(lines), set(), 0
    while i < len(lines):
        m = re.fullmatch(rf"(\s*)new \(&{nm}\) {re.escape(cls)}\((.*)\);", lines[i])
        if not m:
            i += 1
            continue
        ind, value = m.groups()
        returned, destroyed = f"{ind}return {nm};", f"{ind}(&{nm})->~{me}();"
        # the block's end, or the next construction in it
        end = i + 1
        while end < len(lines) and len(lines[end]) - len(lines[end].lstrip()) >= len(ind) and lines[end].strip() and \
                not lines[end].startswith((f"{ind}new (&{nm})", f"{ind}case ", f"{ind}default:")):
            end += 1
        if destroyed in lines[i:end]:
            end = lines.index(destroyed, i) + 1
        last = max((k for k in range(i, end) if word.search(lines[k])), default=i)
        while last + 1 < end and (lines[last].startswith(ind + " ") or lines[last].endswith("{")):
            last += 1       # the whole statement
        body = lines[i + 1:last + 1]
        if any(f"new (&{nm})" in x for x in body):
            return lines
        inside |= set(range(i, last + 1))
        init = f"{cls} {nm} = {value};" if value.endswith(">()") else f"{cls} {nm}({value});"
        if body and body[-1] == destroyed:
            out[i:last + 1] = ["\n".join([f"{ind}{{", f"{ind}    {init}", *(f"    {x}" for x in out[i + 1:last]), f"{ind}}}"]),
                               *[None] * (last - i)]
        elif body == [returned]:
            out[i], out[last] = f"{ind}return {value};", None
        else:
            after = lines[last + 1:end]
            names = {m[1] for x in body if x.startswith(ind) and (m := re.fullmatch(r"\s*[\w:<>, ]+\** (\w+)( = .*)?;", x))}
            if nm == "result" and any(re.match(r"\s*return\b", x) and x.strip() != f"return {nm};" for x in body):
                return lines
            if end < len(lines) and f"new (&{nm})" in lines[end] or any(re.match(r"\s*return\b", x) for x in after):
                if any(re.search(rf"\b{n}\b", x) for n in names for x in lines[last + 1:]):
                    return lines
                out[i:last + 1] = ["\n".join([f"{ind}{{", f"{ind}    {init}", *(f"    {x}" for x in out[i + 1:last + 1]), f"{ind}}}"]),
                                   *[None] * (last - i)]
            else:
                out[i] = ind + init
        i = last + 1
    if not inside or any(word.search(x) for k, x in enumerate(lines) if k != decl and k not in inside):
        return lines
    out[decl] = None
    return "\n".join(x for x in out if x is not None).split("\n")


class Ctors:
    def ctor_form(self, tree, sig):
        """A constructor's own statements: without the vptrs, the base's constructor, those inlined."""
        this, env = self.f.args.get("x0"), self.env
        base = None
        tree = self.base_arguments(list(tree), this)
        # a parameter whose address is taken is in memory before anything else
        self.homes = {}
        while len(tree) > 1 and tree[0][0] == "store" and (r := self.home(tree[0][1])) and tree[0][1].a[0].n not in self.homes:
            self.homes[tree.pop(0)[1].a[0].n] = r
        # values of the parameters alone may come before the base's constructor
        k = next((n for n, s in enumerate(tree) if s[0] != "def" or not self.pure(s[1])), len(tree))
        if k < len(tree) and tree[k][0] == "call" and self.first_base(tree[k][1], this) and \
                not self.reaches(tree[k][1], {s[1].n for s in tree[:k]}):
            base = tree.pop(k)[1]
        self.zeroed = 0             # the size of a base that `Base()` clears first: its constructor is implicit
        k = next((n for n, s in enumerate(tree) if s[0] != "store" or s[1].a[0] is not this or s[1].a[1].op != "const"
                  or s[1].a[1].imm), len(tree))
        if base is None and k < len(tree) and tree[k][0] == "call" and self.first_base(tree[k][1], this) and \
                len(tree[k][1].a) == 1 and any(s[1].imm[0] == 0 for s in tree[:k]):
            base, self.zeroed = tree[k][1], max(s[1].imm[0] + s[1].imm[1] for s in tree[:k])
            tree = tree[k + 1:]
        if not any(s[0] == "vinit" and s[1].a[0] is this for s in tree):
            self.ctor = None        # a class without vptrs
            return tree if base is None else [*tree[:k], ("call", base), *tree[k:]]
        layers, cur, vinit = [(None, [])] if self.zeroed else [], [], None
        own = next((s[1].imm[0] for s in reversed(tree) if s[0] == "vinit" and s[1].a[0] is this and not s[1].imm[1]), None)
        tables = {o for o, _ in env.groups.get(own, ())}
        one = sum(s[0] == "vinit" and s[1].a[0] is this and not s[1].imm[1] for s in tree) == 1
        # what's before the first vptrs is a class of its own, or late (for one after a base that has a constructor,
        # which takes references: its copies of them would show)
        plain = one and not any(t.startswith(REF) for t in sig.params) and not (base is not None and env.callee(base.imm).cls == REGISTERED)
        early = self.opts.get("prebase", "auto") if not self.zeroed else False
        inner = None                # where the constructor of the class in between ends (bases.py)
        for s in tree:
            if s[0] == "inner":
                inner = len(cur)
                continue
            if s[0] == "vinit" and s[1].a[0] is this and s[1].imm[1] not in tables - {0}:
                if s[1].imm[1]:
                    cur.append(s)       # a member's class
                    continue
                if vinit is None:
                    if any(_calls(x) for x in cur):
                        raise LiftError("inlined base constructor")
                    if cur and (plain if early == "auto" else early):
                        layers.append((None, cur))
                        cur = []
                else:
                    n = len(cur) if inner is None else inner
                    layers.append((vinit.imm[0], cur[:n]))
                    cur, inner = cur[n:], None
                vinit = s[1]
                continue
            if s[0] == "vinit" and s[1].a[0] is this:
                raise LiftError("constructor of two classes")       # a further base's, inlined
            cur.append(s)
        if inner is not None:
            raise LiftError("inlined base constructor")
        own = env.class_name(vinit.imm[0])
        if own != sig.cls and ((m := re.fullmatch(r"Unk_([0-9a-f]+)", sig.cls)) and int(m[1], 16) in env.groups or self.f.addr - env.base in env.ctors):
            raise LiftError("constructor of two classes")
        layers.append((vinit.imm[0], cur))
        groups = [g for g, _ in layers]
        if len(set(groups)) < len(groups):
            raise LiftError("constructor of one class twice")
        self.settle(layers, base, this)
        self.ctor = base, vinit
        self.clayers = [(self.inner_name(g, sig), g, ss) for g, ss in layers[:-1]]
        return layers[-1][1]

    def first_base(self, c, this):
        cal = self.env.callee(c.imm) if not c.snap else None
        return cal is not None and cal.kind == "ctor" and c.a and c.a[0] is this and c.sret is None

    @staticmethod
    def home(v):
        """The parameter register that the store v keeps whole in a local of its own."""
        at, x = v.a[0], v.a[1]
        if at.op != "local" or len(v.a) > 2 or v.imm[0]:
            return None
        if x.op == "and" and x.a[1].op == "const" and x.a[1].imm == 1 and v.imm[1] == 1:
            x = x.a[0]
        if x.op == "trunc":
            x = x.a[0]
        return x.imm if x.op == "arg" and x.imm != "x0" else None

    @staticmethod
    def pure(v):
        work, seen = [v], set()
        while work:
            x = work.pop()
            if x.op in ("load", "call", "callres", "phi", "atomic", "undef"):
                return False
            if x.n not in seen:
                seen.add(x.n)
                work += x.a
        return True

    def inner_name(self, g, sig):
        return self.env.class_name(g) if g is not None else sig.cls.replace("::", "_") + "_Base"

    def settle(self, layers, base, this):
        """Moves the stores that the scheduler took over a class's vptrs back: a derived class's members
        down to its constructor, what uses a base's values up to the base's."""
        env = self.env
        for i in range(len(layers) - 1):
            (g, ss), (h, after) = layers[i], layers[i + 1]
            have = [o for o, _ in env.groups[g]] if g is not None else None
            more = [o for o, _ in env.groups[h] if have is not None and o not in have]
            if more:
                k = len(ss)
                while k and not _calls(ss[k - 1]):
                    k -= 1
                late = [s for s in ss[k:] if s[0] == "store" and s[1].a[0] is this and s[1].imm[0] >= more[0]]
                ss[:] = [s for s in ss if not any(s is x for x in late)]
                after[:0] = late
            made = set()
            self.defines(ss, made)
            k = next((n for n, s in enumerate(after) if _calls(s)), len(after))
            early = [s for s in after[:k] if s[0] == "store" and self.reaches(s[1], made)
                     and not (s[1].a[0] is this and more and s[1].imm[0] >= more[0])]
            ss += early
            after[:] = [s for s in after if not any(s is x for x in early)]

    def defines(self, ss, out):
        for s in ss:
            if s[0] in ("def", "set"):
                out.add(s[1].n)
            for x in s[1:]:
                if isinstance(x, list):
                    self.defines(x, out)

    @staticmethod
    def reaches(v, made):
        work, seen = list(v.a), set()
        while work:
            x = work.pop()
            if x.n in made:
                return True
            if x.n not in seen and x.op not in ("load", "call", "callres", "phi"):
                seen.add(x.n)
                work += x.a
        return False

    def ctor_bodies(self, sig, ptexts):
        """Defines the inlined constructors (`bodies`); the initialiser of the function's own class."""
        params = {m.group(1): t for t in ptexts if (m := re.search(r"\b(a\d+)$", t))}
        init, x0 = "", self.f.args["x0"].n
        for n, (r, t) in self.cnames.items():
            self.names[n] = f"{self.names[self.f.args[r].n][0].lstrip('&')}.m_ptr", 15, t
        if self.ctor[0] is not None:
            self.computed_text()
            cal, placement = self.env.callee(self.ctor[0].imm), self.placement
            t = self.call(self.ctor[0])[0]
            self.placement = placement
            init = f" : {cal.cls}({t[t.index(f' {cal.cls}(') + len(cal.cls) + 2:-1]})"
            for nm, (_, value) in self.aliases.items():     # a parameter's pointer has no local yet
                init = re.sub(rf"\b{nm}\b", lambda m, v=value: v, init)
        self.cdecls = {}
        for c, _, stmts in self.clayers:
            if self.zeroed and c is self.clayers[0][0]:
                self.cdecls[c], init = None, f" : {c}()"
                continue
            mine = self.names[x0]
            self.names[x0] = f"static_cast<{sig.cls}*>(this)", 16, sig.cls + "*"
            ls = self.render(self.stmts(self.shape.strip(stmts), ()), [])
            self.names[x0] = mine
            self.places, self.once, self.marks = {}, set(), {}
            ls = self.carried(ls)
            text = "\n".join(ls)
            ls = [f"    {ty} {nm} = {value};" for nm, (ty, value) in self.aliases.items() if re.search(rf"\b{nm}\b", text)] + ls
            text = "\n".join(ls)
            ps = [p for p in params if re.search(rf"\b{p}\b", text + init)]
            me = c.rsplit("::")[-1]
            self.bodies[c] = f"inline {c}::{me}({', '.join(params[p] for p in ps)}){init} {{\n{text}\n}}\n"
            self.cdecls[c] = f"{me}({', '.join(params[p].rsplit(' ', 1)[0] for p in ps)})"
            init = f" : {c}({', '.join(ps)})"
        for key in [k for k in self.outlines if k.endswith("_Argument")]:       # before the constructor that calls it
            if (c := next((c for c, b in self.bodies.items() if f"{key}(" in b), None)) is not None:
                self.bodies[c] = f"{self.outlines.pop(key)}\n{self.bodies[c]}"
        return self.side_text(init)

    def carried(self, lines):
        """The locals of a base's constructor that a later one goes on using, read from the member that has them."""
        out, first = [], []
        for x in lines:
            m = re.fullmatch(r"\s*([\w:<>, ]+\**) (\w+);", x)
            if m and m.group(2) in self.types and any(re.search(rf"\b{m.group(2)} = ", b) for b in self.bodies.values()) \
                    and not any(re.search(rf"\b{m.group(2)} = ", y) for y in lines):
                f = next((f.group(1) for b in self.bodies.values()
                          if (f := re.search(rf"\(this\)->(field_\w+) = {m.group(2)};", b))), None)
                if f is None:
                    raise LiftError("a base's local")
                first.append(f"    {m.group(1)} {m.group(2)} = {f};")
            else:
                out.append(x)
        return first + out

    def ctor_classes(self, d, nm):
        """The classes of a constructor, each on the one before, with the members it initialises."""
        from .emit import StructDecl
        env, x = self.env, d.structs[nm]
        self.vtables(x, self.ctor[1].imm[0])
        chain = [(c, g) for c, g, _ in reversed(self.clayers)]
        if self.ctor[0] is not None:
            b = env.callee(self.ctor[0].imm)
            m = re.fullmatch(r"Unk_([0-9a-f]+)", b.cls)
            chain.append((b.cls, int(m.group(1), 16) if m else None))
        shapes = [env.groups.get(g) for _, g in chain]
        z, out = x, []
        if self.sides and not chain:
            raise LiftError("further bases without a first")
        for i, (c, g) in enumerate(chain):
            y = d.structs.setdefault(c, StructDecl())
            shape = shapes[i]
            if shape is None:       # of a base whose vptrs aren't seen: the next one's, or its own class's
                shape = next((s for s in shapes[i + 1:] if s), z.vt) if g is None else z.vt
            self.vtables_shape(y, shape, g in env.dtors if g in env.groups else z.dtor)
            have = dict(shape)
            z.extra = [(o, n) for o, n in z.vt if o not in have]
            mine = dict(z.vt)
            if not i:
                self.side_classes(d, z)
            if any(o not in mine or (mine[o] != n if o else mine[o] < n) for o, n in shape) or \
                    z.extra and z.extra[0][0] < shape[-1][0]:
                raise LiftError("bases' vtables differ")
            z.base, z.base_slots, z.dtor = c, shape[0][1], y.dtor
            if c == REGISTERED:         # declared by its header
                z.virt[0], y.dtor, z.dtor = "virtual u32 vf0();", False, False
            out.append((y, z))
            z = y
        for (c, _), (y, z) in reversed(list(zip(chain, out))):
            end = y.vt[-1][0] + 8
            if self.cdecls.get(c, "") is None:
                end = max(end, self.zeroed)
                y.size = max(y.size, end)
            elif c in self.cdecls:
                y.methods[self.cdecls[c]] = self.cdecls[c] + ";"
                y.inline &= not self.cdecls[c].endswith("()")
                used = [int(o, 16) for o in re.findall(r"\(this\)->field_([0-9a-f]+)\b", self.bodies[c])]
                end = max([end, *(o + max(1, x.items[o][0]) for o in used if o in x.items)])
            else:
                key = f"{b.name}({', '.join(b.params)})"
                y.methods[key] = key + ";"
            if z.extra:
                if end > z.extra[0][0]:
                    raise LiftError("member between bases")
                end = z.extra[0][0]
                y.size = max(y.size, end)
            for o in [o for o in x.items if o < end]:
                y.items[o] = x.items.pop(o)
            if c not in self.cdecls and not z.extra:
                y.size = max(y.size, min(x.items, default=0))
            if z.extra and any(o < z.extra[-1][0] + 8 for o in x.items):
                raise LiftError("member between bases")
        d.bodies = {c: self.own_fields(d, c, nm, t) for c, t in self.bodies.items()}

    @staticmethod
    def own_fields(d, c, nm, text):
        """The members of a class or its bases by their names alone."""
        have, y = set(), d.structs.get(c)
        while y is not None:
            have |= set(y.items)
            y = d.structs.get(y.base)
        return re.sub(rf"static_cast<{re.escape(nm)}\*>\(this\)->field_([0-9a-f]+)\b",
                      lambda m: m.group(0).rsplit("->")[-1] if int(m.group(1), 16) in have else m.group(0), text)
