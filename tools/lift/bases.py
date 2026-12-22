"""What a constructor computes for its base's: the arguments of `Derived(...) : Base(f(x), Ref(p))`.

The statements before the base's constructor are its arguments, and those that end the arguments' lives come after
it. As statements of the body they'd come after the vptrs, so they go into the initializer:

    the objects made for the call       Base(Ref(p), Ref(q)), temporaries
    copies of by-value parameters       `Mid(Ref a, Ref b) : Base(a, b)`, a base inlined in between: its parameters
                                        are the copies, which it drops when it's done
    values with branches                an inline function of what they're computed from

A class with several bases calls the further ones' constructors, or stores their vptrs, between those of the first
one and its own vptrs: `sides`.
"""
from __future__ import annotations

import re

from .ir import LiftError, Val

REF = "Unk_239a418_Ref<"
OWNED = 0x48                    # a counted object's interface: its slot 2 adds a reference, slot 3 drops one


class Bases:
    """A part of `Emitter`, before ctors.py sorts the statements by class."""

    def base_arguments(self, tree, this):
        """The statements of a constructor with what its base's arguments need in them."""
        self.cnames = {}        # a value -> what it's called in every class's constructor
        self.sides = {}         # offset -> (class, its constructor's call or None: inline, its vtable group or None)
        self.computed = None    # (the statements that compute one of the arguments, the value)
        tree = self.further_bases(tree, this)
        k = next((i for i, s in enumerate(tree) if self.base_in(s, this) is not None), None)
        if k is None or any(s[0] == "vinit" for s in tree[:k]):
            return tree
        s = tree[k]
        if s[0] == "scope":
            tree = [*tree[:k], ("call", self.with_temporaries(self.base_in(s, this), s)), *tree[k + 1:]]
        tree = self.copied_parameters(tree, k, this)
        return self.computed_argument(tree, k, this) if k and tree[k][0] == "call" and tree[k][1].a[0] is this else tree

    def further_bases(self, tree, this):
        """The statements without the constructors of the class's bases after the first one."""
        env = self.env
        last = next((i for i in reversed(range(len(tree))) if tree[i][0] == "vinit" and tree[i][1].a[0] is this
                     and not tree[i][1].imm[1]), None)
        if last is None:
            return tree
        tables = {o for o, _ in env.groups.get(tree[last][1].imm[0], ())}
        first = next((s[1].imm[0] for s in tree[:last] if s[0] == "vinit" and s[1].a[0] is this and not s[1].imm[1]), None)
        out, found, had = [], {}, False
        for s in tree[:last]:
            at = cls = None
            if s[0] == "vinit" and s[1].a[0] is this and s[1].imm[1]:
                if s[1].imm[1] in tables and s[1].imm[1] not in {o for o, _ in env.groups.get(first, ())}:
                    at, cls, call, g = s[1].imm[1], env.class_name(s[1].imm[0]), None, s[1].imm[0]
            elif s[0] == "call" and not s[1].snap and s[1].a and s[1].a[0].op == "add" and s[1].a[0].a[0] is this and \
                    s[1].a[0].a[1].op == "const" and s[1].a[0].a[1].imm in tables and (cal := env.callee(s[1].imm)).kind == "ctor":
                at, cls, call = s[1].a[0].a[1].imm, cal.cls, s[1]
                g = int(cls[4:], 16) if re.fullmatch(r"Unk_[0-9a-f]+", cls) else None
            had |= s[0] == "vinit" or s[0] == "call" and self.first_base(s[1], this)
            if at is None or not had or at in found:
                out.append(s)
            else:
                found[at] = cls, call, g if g in env.groups else None
        if len({c for c, *_ in found.values()}) < len(found):
            return tree
        self.sides = found
        return [*out, *tree[last:]] if found else tree

    def side_text(self, init):
        """The initializer with the further bases'."""
        for at in sorted(self.sides):
            cls, c, _ = self.sides[at]
            args = ""
            if c is not None:
                placement = self.placement
                args = self.arg_texts(c, c.a[1:], self.env.callee(c.imm))
                self.placement = placement
                for nm, (_, value) in self.aliases.items():
                    args = re.sub(rf"\b{nm}\b", lambda m, v=value: v, args)
            else:
                self.bodies[cls] = f"inline {cls}::{cls}() {{\n}}\n"
            init += f"{', ' if init else ' : '}{cls}({args})"
        return init

    def side_classes(self, d, z):
        """Declares them, as z's bases after the first: the tables that are theirs aren't z's own."""
        from .emit import StructDecl
        for at, (cls, c, g) in sorted(self.sides.items()):
            y = d.structs.setdefault(cls, StructDecl())
            shape = self.env.groups[g] if g is not None else [(0, dict(z.vt)[at])]
            self.vtables_shape(y, shape, g in self.env.dtors)
            cal = self.env.callee(c.imm) if c is not None else None
            key = f"{cal.name}({', '.join(cal.params)})" if cal else f"{cls}()"
            y.methods[key] = key + ";"
            y.inline = False
            mine = {at + o for o, _ in shape}
            if any(o not in dict(z.extra) for o in mine):
                raise LiftError("bases' vtables differ")
            z.extra = [(o, n) for o, n in z.extra if o not in mine or o == at]
            z.sides[at] = cls, shape[-1][0] + 8
            z.needs.add(cls)

    def computed_argument(self, tree, k, this):
        """One argument set on several paths: what's before the call goes into a function of its own."""
        def sets(ss):
            for s in ss:
                if s[0] == "set":
                    yield s[1]
                elif s[0] == "if":
                    yield from sets(s[2])
                    yield from sets(s[3])
                elif s[0] != "def":
                    yield None
        found = {v and v.n: v for v in sets(tree[:k])}
        v = next(iter(found.values()), None)
        if len(found) != 1 or v is None or tree[k - 1][0] != "if" or not any(x is v for x in tree[k][1].a) or \
                any(x is this for s in tree[:k] for x in s[1:2]):
            return tree
        after = tree[k + 1:]
        if self.mentions(after, {v.n}):
            return tree
        self.computed = tree[:k], v
        again = [s for s in tree[:k] if s[0] == "def"]
        while again and not self.mentions([*again[1:], *after], {again[0][1].n}):
            again.pop(0)
        return [tree[k], *(s for i, s in enumerate(again) if self.mentions([*again[i + 1:], *after], {s[1].n})), *after]

    def mentions(self, ss, wanted):
        """Whether the statements ss use one of the wanted values."""
        work, seen = [], set()

        def take(x):
            if isinstance(x, (list, tuple)):
                for y in x:
                    take(y)
            elif hasattr(x, "op"):
                work.append(x)
        take(ss)
        while work:
            x = work.pop()
            if x.n in wanted:
                return True
            if x.n not in seen:
                seen.add(x.n)
                work += x.a if x.op != "phi" else ()
        return False

    def computed_text(self):
        """The function that computes the argument, and a call of it as the argument's name."""
        if self.computed is None:
            return
        tree, v = self.computed
        lines = self.render(self.stmts(self.shape.strip(tree), ()), [])
        self.places, self.once, self.marks = {}, set(), {}
        nm, _, ty = self.names[v.n]
        text = self.outlined([*lines, f"    return {nm};"], ty)
        self.names[v.n] = text, 16, ty

    def base_in(self, s, this):
        """The call of a base's constructor that is the statement s, or what's in it besides the objects it takes."""
        while s[0] == "scope":
            inner = [x for x in s[1] if x[0] != "make"]
            if len(inner) != 1 or s[1][-1] is not inner[0]:
                return None
            s = inner[0]
        return s[1] if s[0] == "call" and self.first_base(s[1], this) else None

    def with_temporaries(self, c, s):
        """The call c with the objects of the scopes around it built in its arguments."""
        made = {}
        while s[0] == "scope":
            made |= {x[1].a[0].n: x[1] for x in s[1][:-1]}
            s = s[1][-1]
        out = []
        for x in c.a:
            m = made.pop(x.n, None) if x.op == "local" else None
            if m is not None:
                x = Val("temp", [m.a[1]], 8, (m.imm, "make"), blk=c.blk)
                x.n, x.pc = m.n, m.pc
            out.append(x)
        if made:
            raise LiftError("an object for a base's constructor")
        c.a = out
        return c

    def counted_by(self, s, slot):
        """The object whose references the statement s changes: `if (p) p->count.vf<slot>();`."""
        if s[0] != "if" or s[3] or len(s[2]) != 1 or s[2][0][0] != "call":
            return None
        c, p = s[2][0][1], s[1].a[0] if s[1].op == "cond" and s[1].imm[0] == "ne" and self.shape.zero(s[1].a[1]) else None
        if p is None or c.snap is None or not c.a or c.a[0].op != "load" or c.a[0].imm[0] != 8 * slot:
            return None
        table = c.a[0].a[0]
        return p if table.op == "load" and table.imm[0] == OWNED and table.a[0] is p else None

    def copied_parameters(self, tree, k, this):
        """The class between this one and the base's, that takes the same references by value."""
        kept, i = {}, 0
        while i + 1 < k and tree[i][0] == "def" and (p := tree[i][1]).op == "load" and p.imm[0] == 0 and \
                p.a[0].op == "arg" and self.counted_by(tree[i + 1], 2) is p:
            kept[p.n] = p.a[0]
            i += 2
        if not kept or i != k:
            return tree
        j = next((j for j in range(k + 1, len(tree)) if self.counted_by(tree[j], 3) is not None), None)
        gone = [p.n for s in tree[j:j + len(kept)] if (p := self.counted_by(s, 3)) is not None] if j is not None else []
        if gone != [*kept][::-1]:
            return tree
        c = tree[k][1]
        types = {r: t for r, t in zip(self.env.own(self.f.addr).regs()[1:], self.env.own(self.f.addr).flat())}
        args = []
        for x in c.a:
            if x.op == "temp" and x.a[0].n in kept:
                at = kept[x.a[0].n]
                if not types.get(at.imm, "").startswith(REF):
                    return tree
                x = Val("temp", [at], 8, (types[at.imm], "copy"), blk=c.blk)
            args.append(x)
        c.a = args
        for n, at in kept.items():
            self.cnames[n] = at.imm, types[at.imm][len(REF):-1] + "*"
        return [tree[k], *tree[k + 1:j], ("inner",), *tree[j + len(kept):]]
