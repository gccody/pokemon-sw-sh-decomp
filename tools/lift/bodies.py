"""Destructors that come out with the vtable: written in the class, with their bases' ones.

A class whose destructor is implicit, or defined in the class, has its D2, D0 and thunks in the
file that has its key function. What clang inlines in them tells which: a base's destructor that the
D2 calls and the thunks have inlined is one whose body the header has. LLVM leaves a call
in a function that's inlined elsewhere itself when the call's body would make that too large
(`shouldBeDeferred`), so the D2 and D0 keep it and only the thunks, which nothing calls, don't.
`inline` in front of the definition would raise the limit from 250 to 325 (LLVM's `inlinehint`), and
the D2 would inline it as well: the bodies are written in the class without it."""
from __future__ import annotations

import copy
import re

from . import adjusted
from .ir import LiftError


def pairs_of(classes, g):
    """(slot of the destructor pair in the primary table, D2, D0, {offset: slot in a secondary
    table}) of a class whose D2 is its base's and whose D0 has that inlined, or of one with a D2 of its own."""
    env = classes.env
    ts = classes.tables.get(g, ())
    if not ts or ts[0][0]:
        return None
    if g in env.structors:
        d2, d0 = env.structors[g]
        return env.pairs[g][0], d2, d0, {o: j for o, j in env.pairs[g].items() if o}
    sl = ts[0][1]
    for k in range(len(sl) - 1):
        d2, d0 = sl[k:k + 2]
        if not isinstance(d2, int) or not isinstance(d0, int) or d2 not in env.by_addr or d0 not in env.by_addr:
            continue
        if not env.by_addr[d2].name.endswith("D2Ev") or classes.owner(d2) == g or classes.holders.get(d0) != {g}:
            continue
        what = env.loads(d2 + env.base)
        if not what or env.loads(d0 + env.base) != what or env.sizes[d0] != env.sizes[d2]:
            continue
        out = {}
        for o, slots in ts[1:]:
            for j in range(len(slots) - 1):
                x, y = slots[j:j + 2]
                if all(isinstance(f, int) and f in env.by_addr and classes.holders.get(f) == {g} and env.loads(f + env.base)[:1] == what[:1] for f in (x, y)):
                    out[o] = j
                    break
        return k, d2, d0, out
    return None


def chain(classes, g):
    """(slot, D2, D0, pairs, classes whose destructors come out inlined somewhere in the class's functions),
    None where nothing says that they're written in the classes."""
    env = classes.env
    p = pairs_of(classes, g)
    if p is None or not p[3]:
        return None
    k, d2, d0, pairs = p
    ts = dict(classes.tables[g])
    own = classes.owner(d2) == g
    most = env.loads(d2 + env.base)
    seen = most
    for o, j in pairs.items():
        for f in ts[o][j:j + 2]:
            if not isinstance(f, int) or f not in env.by_addr:
                return None
            if classes.thunk(f) is None and len(x := env.loads(f + env.base)) > len(seen):
                seen = x
    if own and seen == most:        # its D2 may be anywhere
        return None
    groups = {env.class_name(b): b for b in env.structors}
    return k, d2, d0, pairs, [groups[c] for c in seen if c in groups]


def syms_of(classes, g, found):
    """{symbol: address} of the destructors that the class brings."""
    env = classes.env
    k, d2, d0, pairs, _ = found
    ts = dict(classes.tables[g])
    c = env.class_name(g)
    c = f"{len(c)}{c}"
    out = {f"_ZN{c}D0Ev": d0}
    if classes.owner(d2) == g:
        out[f"_ZN{c}D2Ev"] = d2
    for o, j in pairs.items():
        out[f"_ZThn{o}_N{c}D1Ev"], out[f"_ZThn{o}_N{c}D0Ev"] = ts[o][j:j + 2]
    return out


def body_of(func):
    """A definition's body, to be put in the class."""
    return func[func.index("{"):].rstrip()


POINTER = re.compile(r"(\w+)\* (field_\w+)")


def renamed(x, names):
    """A copy of declarations with other names for some structs."""
    if isinstance(x, str):
        return re.sub(r"\bUnk_\w+", lambda m: names.get(m[0], m[0]), x)
    if isinstance(x, dict):
        return {renamed(k, names): renamed(v, names) for k, v in x.items()}
    if isinstance(x, (set, list, tuple)):
        return type(x)(renamed(v, names) for v in x)
    if hasattr(x, "__dict__"):
        y = copy.copy(x)
        y.__dict__ = renamed(x.__dict__, names)
        return y
    return x


def named_as(items, decls, func):
    """A destructor's declarations and definition, with the structs that its class's members point to named as in
    `items`, the same members in the function they're put with."""
    names = {}
    for x in decls.structs.values():
        for o, (_, v) in x.items.items() if x.vt else ():
            a, b = POINTER.fullmatch(v), POINTER.fullmatch(items.get(o, (0, ""))[1])
            if a and b and a[1] != b[1] and all(m[1].startswith("Unk_") and "_Self_" in m[1] for m in (a, b)):
                names |= {n: b[1] + n[len(a[1]):] for n in decls.structs if n == a[1] or n.startswith(a[1] + "_")}
                names[a[1]] = b[1]
    return (renamed(decls, names), renamed(func, names)) if names else (decls, func)


def one_type(a, b):
    """The (size, declaration) of a member that two functions use: a pointer that one of them only
    tests or passes on is a u64 or a void* there."""
    if a == b:
        return a
    x, y = POINTER.fullmatch(a[1]), POINTER.fullmatch(b[1])
    if a[0] == b[0] == 8:
        for p, q, other in ((x, y, b), (y, x, a)):
            if p and p[1] != "void" and (q[1] == "void" if q else other[1] == f"u64 {p[2]}"):
                return 8, p[0]
    raise LiftError("member of two types")


class Bodies:
    """Emitter's part of it."""

    def bodies_in_class(self, d):
        """The class of the function written as the key function, with the destructors of the plan in it and its bases."""
        env, p, nm = self.env, self.plan, self.env.class_name(self.plan.group)
        g, (k, d2, _, pairs, groups) = p.group, p.chain
        x = d.structs.pop(nm)
        self.vtables(x, g)
        text = next(m for key, m in x.methods.items() if key.startswith(self.sig.name + "("))
        mine = {key: m for key, m in x.methods.items() if m is not text and not key.startswith("~")}
        at, took, last = d2, [], None
        how = dict(self.opts.get("bodies", ()))
        while True:
            h = env.destroys.get(at)
            if h is None:
                raise LiftError("base's destructor without a class")
            e, decls, func = self.sub_lift(at, dict(how.get(h, ())))
            layers, base = e.layers
            decls, func = named_as(x.items, decls, func)
            names = [env.class_name(b) for b, _ in layers]
            have = [n for n in (*names, base.cls if base else None) if n in d.structs and n in decls.structs]
            for n in have:
                y, z = d.structs.pop(n), decls.structs[n]
                for o, v in y.items.items():
                    z.items[o] = one_type(v, z.items.get(o, v))
                z.size = max(z.size, y.size)
            for n in names:
                if n in decls.bodies:
                    decls.structs[n].late = "inline ", body_of(decls.bodies.pop(n))
            decls.structs[names[0]].late = "", body_of(func)
            for n in names:
                decls.structs[n].body = False
            both = d.merged(decls)
            if both is None:
                raise LiftError("classes that differ")
            for a in ("includes", "types", "structs", "ext", "raw", "bodies"):
                setattr(d, a, getattr(both, a))
            took += names
            last = base.cls if base is not None and base.cls in d.structs else None
            if base is None or e.base_call is None:
                break
            b = env.structors.get(next((q for q in groups if env.class_name(q) == base.cls), None))
            if b is None:
                break
            at = b[0]
        if took[0] != nm and classes_differ(env, g, took[0]):
            raise LiftError("bases' vtables differ")
        if took[0] == nm:
            y = d.structs[nm]
        else:
            y = d.structs[nm] = self.implicit_class(d, x, g, took[0], pairs, k)
            took.insert(0, nm)
        y.key = p.slot
        y.methods.update({key: m for key, m in mine.items() if key not in y.methods})
        y.virt.update(x.virt)
        y.virt[p.slot] = "virtual " + text
        self.place_items(d, took, x.items)
        took += [last] if last else []
        self.inline_getters(d, took)
        self.cut_holes(d, took, pairs)

    def sub_lift(self, at, opts):
        """(emitter, declarations, definition) of the destructor at `at`, as its class's."""
        env = self.env
        from .emit import S, Builder, Emitter
        keep = S.all
        opts = {**opts, "types": False}
        code = env.img[at:at + env.sizes[at]]
        try:
            f = Builder(code, at + env.base, env, opts.get("undup", True), opts.get("tails", True), opts.get("copy", 0x18),
                        opts.get("vecs", True), opts.get("split", False), opts.get("casts", False) or opts.get("downcasts", True) and "object",
                        opts.get("elems", True)).run()
            e = Emitter(f, env, opts)
            decls, func = e.run()
        finally:
            S.all = keep
        if e.layers is None:
            raise LiftError("destructor without its class")
        return e, decls, func

    def implicit_class(self, d, x, g, b, pairs, k):
        """The class g, whose destructor is implicit, on the base b."""
        from .emit import StructDecl
        env, y = self.env, d.structs[b]
        z = StructDecl()
        z.vt, z.dtor, z.family, z.implicit = tuple(env.groups[g]), True, True, True
        z.pairs = {0: k, **pairs}
        z.pure = {o: env.pure.get((g, o), set()) for o, _ in z.vt}
        have = [o for o, _ in y.vt]
        z.base, z.base_slots, z.base_pure = b, y.vt[0][1], y.pure
        z.extra = [(o, n) for o, n in z.vt if o not in have]
        if z.vt[0][1] < y.vt[0][1] or not set(have) <= {o for o, _ in z.vt} or z.extra and z.extra[0][0] < have[-1]:
            raise LiftError("bases' vtables differ")
        if z.extra:
            y.size = max(y.size, z.extra[0][0])
        if "operator delete" in y.methods:
            z.methods["operator delete"] = y.methods["operator delete"]
        return z

    def place_items(self, d, names, items):
        """The members the function itself uses, each in the class that has its offset."""
        for o, v in items.items():
            for n in names:
                c = d.structs[n]
                lo = d.structs[c.base].end() if c.base in d.structs else c.vt[-1][0] + 8
                if o >= lo or n == names[-1]:
                    c.items[o] = one_type(v, c.items.get(o, v))
                    break

    def cut_holes(self, d, names, pairs):
        """The members that the thunks address from their object rather than from their argument (`holes`)."""
        if not self.opts.get("holes"):
            return
        env, g = self.env, self.plan.group
        cs = [d.structs[n] for n in names]
        items = {o: w for c in cs for o, (w, _) in c.items.items()}
        size = (max([*(o + max(1, w) for o, w in items.items()), *(c.end() for c in cs)]) + 7) & ~7
        holes = {(o - t) % size for t in pairs for o in (0, *items)}
        self.maybe_holes = sorted(holes)
        if isinstance(self.opts["holes"], tuple):
            holes = set(self.opts["holes"])
        elif self.opts["holes"] == "behind":
            holes = adjusted.lay_out(cs, pairs, env.adjusted(g, self.plan.syms)) or set()
        elif self.opts["holes"] != "all" and (seen := env.adjusted(g, self.plan.syms)):
            holes = {(o - t) % size for (t, o), this in seen.items() if this}
            holes |= {-t % size for (t, _), this in seen.items() if this} - {(o - t) % size for (t, o), this in seen.items() if not this}
        self.took_holes = tuple(sorted(holes))
        for c in cs:
            c.holes = holes
        if cs[0].rows:
            d.includes.add("<arm_neon.h>")


def classes_differ(env, g, b):
    """Whether the class g can't be derived from the class named b."""
    m = re.fullmatch(r"Unk_([0-9a-f]+)", b)
    have, mine = env.groups.get(int(m[1], 16), ()) if m else (), env.groups[g]
    return not have or mine[0][1] < have[0][1] or not {o for o, _ in have} <= {o for o, _ in mine}
