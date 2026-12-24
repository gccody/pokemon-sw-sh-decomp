"""New objects whose constructor was inlined into the function that makes them.

    p = allocator->vf2(0xb8, 8); ... Base::Base(p, a); p->vptr = &vtable; p->field_60 = 0; ...

was `new (p) T(a)`, with T's constructor in the class. Its stores follow T's vptrs, whose address clang takes from
the GOT once the base's constructor has returned, and T's members are its own, not those of what else p is used
as. `Built` (a part of emit.py's `Emitter`) takes these statements out of the tree and writes that constructor,
one for each class that sets vptrs. What records the allocation in the object (8 to 0x20) isn't T's."""
from __future__ import annotations

import re

from .env import nontrivial
from .ir import LiftError

RECORD = (8, 0x10, 0x18, 0x20)
WRITES = ("store", "clear")


class Plan:
    """One such object: its pointer, the base's constructor (a call, or None), and [(vtable group, statements)]."""

    def __init__(self, x, base, layers, k):
        self.x, self.base, self.layers, self.k = x, base, layers, k
        self.args, self.classes, self.bodies, self.name = "", [], {}, None


class Built:
    def constructions(self, tree):
        """The tree with ("construct", plan) for the statements of each inlined constructor."""
        out, k = self.recorded(tree), 0
        while k < len(out):
            s = out[k]
            if s[0] == "vinit" and not s[1].imm[1] and not s[1].vt and s[1].a[0].op == "callres" and (
                    r := self.construction(out, k)) is not None:
                i, out, plan = r
                self.plans.append(plan)
                k = i
            else:
                for j, y in enumerate(s):
                    if isinstance(y, list) and y and all(isinstance(z, tuple) and z and isinstance(z[0], str) for z in y):
                        s = (*s[:j], self.constructions(y), *s[j + 1:])
                    elif s[0] == "switch" and j == 2:
                        s = (*s[:2], [(c, self.constructions(z)) for c, z in y])
                out[k] = s
            k += 1
        return out

    def recorded(self, tree):
        """The tree with the four stores that record an allocation in the order of their offsets."""
        out = list(tree)
        for i in range(len(out) - len(RECORD) + 1):
            part = out[i:i + len(RECORD)]
            if all(s[0] == "store" and len(s[1].a) == 2 and s[1].a[0] is part[0][1].a[0] for s in part) and sorted(
                    s[1].imm[0] for s in part) == [*RECORD]:
                out[i:i + len(RECORD)] = sorted(part, key=lambda s: s[1].imm[0])
        return out

    def construction(self, ss, k):
        """(where, the list, the plan) with the constructor of the object that ss[k] gives its vptrs."""
        x, group = ss[k][1].a[0], ss[k][1].imm[0]
        if dict(self.env.groups.get(group, ())).keys() < {0x48}:
            return None
        def mine(s):
            return s[0] in WRITES and self.shape.based(s[1].a[0])[0] is x or s[0] == "vinit" and s[1].a[0] is x

        def record(s):
            return s[0] == "store" and s[1].a[0] is x and s[1].imm[0] in RECORD and len(s[1].a) == 2

        def starts(s):
            c = s[1] if s[0] == "call" else None
            return c is not None and not c.snap and c.sret is None and c.a and c.a[0] is x and self.env.callee(c.imm).kind == "ctor"

        first = next((i for i in range(k) if starts(ss[i])), None)
        base = ss[first][1] if first is not None else None
        if base is None:
            first = k
            while first and mine(ss[first - 1]) and not record(ss[first - 1]):
                first -= 1
        last = max((i for i in range(k, len(ss)) if record(ss[i])), default=None)
        if last is None:
            last = k
            while last + 1 < len(ss) and (mine(ss[last + 1]) or ss[last + 1][0] == "def" and self.plain_value(ss[last + 1][1], x)):
                last += 1
        elif self.shape.entered:        # stores that clang moved down past them
            while last + 1 < len(ss) and mine(ss[last + 1]):
                last += 1
        end = last if record(ss[last]) else max(i for i in range(k, last + 1) if mine(ss[i]) or self.shape.mentions([ss[i]], x))
        inside, after = [], []
        for s in ss[first:end + 1]:
            (after if record(s) else inside).append(s)
        if base is not None:
            inside.remove(next(s for s in inside if s[0] == "call" and s[1] is base))
        after.sort(key=lambda s: RECORD.index(s[1].imm[0]))
        # an address that the constructor doesn't use is computed after it
        rest = ss[end + 1:]
        late = [s for s in inside if s[0] == "def" and self.plain_value(s[1], x) and not any(
            y is not s and self.shape.mentions([y], s[1]) for y in inside)]
        # a member's address is no local, wherever clang computed it for a call
        inside = [s for s in inside if s not in late and not (
            s[0] == "def" and s[1].op == "add" and s[1].a[0] is x and s[1].a[1].op == "const" and len(s[1].uses) == 1)]
        if any(s[0] in ("ret", "tail", "break", "continue", "goto", "label", "enter", "leave") for s in inside):
            return None
        layers, cur, vt = [], [], None
        for s in inside:
            if s[0] == "vinit" and s[1].a[0] is x and not s[1].imm[1]:
                if vt is not None:
                    layers.append((vt, cur))
                    cur = []
                vt = s[1].imm[0]
                self.hidden |= {vt} if s[1].snap == "local" else set()
                continue
            cur.append(s)
        layers.append((vt, cur))
        layers = [(g, self.declared_order(y, x)) for g, y in layers]
        if len({g for g, _ in layers}) < len(layers) or base is not None and self.env.callee(base.imm).cls in {self.env.class_name(g) for g, _ in layers}:
            return None
        # a class in between whose vptrs clang left out as dead: how many of the first members are its own
        n, g = self.opts.get("between"), layers[-1][0]
        if len(self.plans) < 4:
            ks = [{"between": (len(self.plans), i)} for i in range(min(len(layers[-1][1]), 24) + 1)]
            self.more += [*ks, {"declared": False}, *({**k, "declared": False} for k in ks)]
        if n is not None and n[0] == len(self.plans):
            layers[-1:] = [(-g, layers[-1][1][:n[1]]), (g, layers[-1][1][n[1]:])]
        plan = Plan(x, base, layers, len(self.plans))
        return first, [*ss[:first], ("construct", plan), *after, *late, *rest], plan

    def declared_order(self, ss, x):
        """The statements with each run of initial values of x's members in the order of the members."""
        out, run = [], []
        if not self.opts.get("declared", True):
            return list(ss)
        for s in [*ss, None]:
            if s is not None and s[0] in WRITES and self.shape.based(s[1].a[0])[0] is x and (
                    len(s[1].a) < 2 or len(s[1].a) == 2 and self.plain_value(s[1].a[1], x)) or s is not None and s[0] == "vinit" and s[1].a[0] is x:
                run.append(s)
                continue
            out += sorted(run, key=lambda s: s[1].imm[1] if s[0] == "vinit" else self.shape.based(s[1].a[0], s[1].imm[0] if s[0] == "store" else 0)[1])
            run = []
            if s is not None:
                out.append(s)
        return out

    def plain_value(self, v, x):
        """Whether v is computed from an address in x or from the parameters alone."""
        return self.shape.based(v)[0] is x or self.pure(v)

    def construct(self, plan, here):
        """The statements that write the constructor (for `render`) and make the object."""
        this, x0 = plan.x, self.f.args.get("x0")
        kept = dict(self.names)
        ptr = self.ex(this)
        text = f"new ({self.ex(this, 'void*')[0]}) {self.env.class_name(plan.layers[-1][0])}(@{plan.k}@)"
        self.placement = True
        ty = self.sname(self.struct(this)) + "*"
        if x0 is not None and self.names.get(x0.n, ("",))[0] == "this":
            self.names[x0.n] = "owner", *self.names[x0.n][1:]
        self.names[this.n] = "this", 16, ty
        plan.ty = ty
        if plan.base is not None:
            t = self.call(plan.base)[0]
            cls = self.env.callee(plan.base.imm).cls
            plan.name = cls
            plan.init = f" : {cls}({t[t.index(f' {cls}(') + len(cls) + 2:-1]})"
        else:
            plan.init = ""
        out = [("layer", self.stmts(ss, (*here, 0, j, 0)), (*here, 0, j)) for j, (_, ss) in enumerate(plan.layers)]
        self.names.clear()
        self.names.update(kept)
        self.mention(text + ptr[0] + plan.init, here)
        return [("construct", plan, out, here), ("text", text + ";", here)]

    def written_constructor(self, plan, texts):
        """The constructors, their statements rendered, and what the object is made with."""
        init, names = plan.init, {nm: ty for nm, _, ty in self.names.values()}
        names |= {f"a{i}": ty for i, ty in enumerate(self.sig.params)} | self.types
        if self.sig.cls:
            names["owner"] = self.sig.cls + "*"
        params = []
        for (g, _), lines in zip(plan.layers, texts):
            text, mine = "\n".join(lines), []
            for nm in sorted({*re.findall(r"(?<![.>\w])[a-z]\w*", init + "\n" + text)} & {*names}):
                ty = names[nm]
                if nm == "this" or re.search(rf"^ *{re.escape(self.decl(ty, nm))}[; (=]", text, re.M):
                    continue            # one of its own
                if re.search(rf"^ *{nm} (?:=|\S=) |[+-]{{2}}{nm}\b", text, re.M):
                    raise LiftError("inlined constructor that sets a local")
                if nm in self.offsets or nontrivial(ty):
                    ty += "&"
                elif nm in self.copied_bools:       # normalised once, where it was a parameter by value
                    ty = "const bool&"
                mine.append((nm, self.decl(ty, nm), ty))
            c = self.env.class_name(g) if g > 0 else self.env.class_name(-g) + "_Parent"
            if re.search(r"\bthis\b(?!->)", text):
                text = re.sub(r"\bthis\b(?!->)", f"reinterpret_cast<{plan.ty}>(this)", text)
            plan.bodies[c] = f"inline {c}::{c.rsplit('::')[-1]}({', '.join(d for _, d, _ in mine)}){init} {{\n{text}\n}}\n"
            plan.classes.append((c, g, f"{c.rsplit('::')[-1]}({', '.join(t for *_, t in mine)})"))
            init, params = f" : {c}({', '.join(nm for nm, *_ in mine)})", mine
        plan.args = ", ".join("this" if nm == "owner" else nm for nm, *_ in params)

    def constructed_classes(self, d):
        """The classes of these objects, each on the one before, with the members that its constructor sets."""
        from .emit import StructDecl
        for plan in self.plans:
            s = self.sfind(self.struct(plan.x))
            whole = self.struct_decl(s, [])
            below, end = None, 0
            if plan.base is not None:
                cal = self.env.callee(plan.base.imm)
                below = cal.cls
                y = d.structs.setdefault(below, StructDecl())
                m = re.fullmatch(r"Unk_([0-9a-f]+)", below)
                shape = self.env.groups.get(int(m[1], 16)) if m else None
                own = dict(self.env.groups[abs(plan.layers[0][0])])
                shape = shape or tuple(own.items())
                set_here = {int(o, 16) for b in plan.bodies.values() for o in re.findall(r"(?<![.>\w])field_([0-9a-f]+)\b", b)}
                y.items = {o: x for o, x in y.items.items() if o < shape[-1][0] or o in RECORD or o not in set_here}
                if any(o < r + 8 and o + max(1, n) > r for o, (n, _) in y.items.items() for r, _ in shape) or y.vt and y.vt != tuple(shape):
                    raise LiftError("base of a new object used otherwise")
                self.vtables_shape(y, shape, m is not None and int(m[1], 16) in self.env.dtors)
                key = f"{cal.name}({cal.text()})"
                y.methods[key] = key + ";"
                end = max(y.vt[-1][0] + 8, y.end())
            n = 0
            for i, (c, g, decl) in enumerate(plan.classes):
                x = d.structs.setdefault(c, StructDecl())
                if x.items or x.slots or x.base:
                    raise LiftError("class of a new object used otherwise")
                self.vtables(x, abs(g))
                for o, _ in x.vt[1:]:       # a base's address
                    if (own := next((b for b, h, _ in plan.classes[:i + 1] if o in dict(self.env.groups[abs(h)])), None)):
                        plan.bodies[c] = re.sub(rf"(?<![.>\w])field_{o:x}\b", f"static_cast<{own}_{o:x}*>(this)", plan.bodies[c])
                used = {int(o, 16) for o in re.findall(r"(?<![.>\w])field_([0-9a-f]+)\b", plan.bodies[c])}
                x.items = {o: whole.items[o] for o in used if o in whole.items and o >= max(end, x.vt[-1][0] + 8 if not below else 0)}
                x.nests, x.aligned, x.needs = dict(whole.nests), set(whole.aligned), set(whole.needs)
                if used - x.items.keys() - set().union(*({*d.structs[b].items} for b in [*([plan.name] if plan.base is not None else []), *(b for b, *_ in plan.classes[:i])])):
                    raise LiftError("member of a new object's base")
                if below:
                    y = d.structs[below]
                    have = dict(y.vt)
                    x.extra = [(o, n) for o, n in x.vt if o not in have]
                    mine = dict(x.vt)
                    if any(o not in mine or (mine[o] != n if o else mine[o] < n) for o, n in y.vt) or x.extra and x.extra[0][0] < y.vt[-1][0]:
                        raise LiftError("bases' vtables differ")
                    x.base, x.base_slots, x.dtor = below, y.vt[0][1], y.dtor
                    if x.extra:
                        if y.end() > x.extra[0][0]:
                            raise LiftError("member between bases")
                        y.size = x.extra[0][0]
                    elif x.items:
                        y.size = max(y.size, min(x.items))
                x.methods[decl] = decl + ";"
                x.inline, x.hidden = False, abs(g) in self.hidden
                d.bodies[c] = plan.bodies[c]
                below, end = c, max(x.end(), *(o + 8 for o, _ in x.vt))
                n += 1
