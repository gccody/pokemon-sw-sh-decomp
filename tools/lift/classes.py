"""What clang emits with a class's vtable, and the function that makes it do so.

A `sub x0, x0, #N ; b T` thunk comes out with the definition of the virtual function T it
adjusts for, when T is written in a class that has the vtable group's bases. An inline
function (a type getter `vf_type`), the D0 of an implicit destructor and their thunks come
out with the vtable itself: in the file that defines the class's key function. So a class's
small functions are written by writing one larger one, its *anchor*, in a class declared
whole: its destructor, or one of its own virtual functions. `Plan` says what else that
definition compiles to; `liftgen.compare` wants all of it right."""
from __future__ import annotations

import bisect
import re
import struct
from dataclasses import dataclass, field
from pathlib import Path

from . import bodies
from .ir import LiftError

ROOT = Path(__file__).resolve().parents[2]
# the generated files a definition may be taken out of, to be written with its class
MOVABLE = ("src/unsorted/types", "src/unsorted/virtual", "src/unsorted/leaf", "src/unsorted/lifted",
           "lib/wwise/leaf", "lib/nx_middleware/leaf", "lib/wwise/lifted", "lib/nx_middleware/lifted",
           "lib/pia/lifted", "lib/nex/lifted")


def fixed(root: Path = ROOT) -> tuple[set[int], set[str]]:
    """What the other sources define (addresses, 0x71...) and the placeholder functions they name."""
    import typegen
    import units

    at, named = set(), set()
    for top in ("src", "lib"):
        for p in sorted((root / top).rglob("*")) if (root / top).exists() else ():
            rel = p.relative_to(root).as_posix()
            if p.suffix not in units.SOURCE_SUFFIXES or rel.startswith((*(d + "/" for d in (*MOVABLE, *units.UNSCANNED_DIRS)),)) \
                    or not p.is_file():
                continue
            text = p.read_text(encoding="utf-8", errors="replace")
            at |= {a + typegen.BASE for a in typegen.defined_addresses(text, True, True)}
            named |= set(re.findall(r"\bUnk_[0-9a-f]+(?=\()", text))
    return at, named


@dataclass
class Plan:
    """What one definition compiles to, for the class of the vtable group `group`."""
    group: int
    slot: int | None = None                         # a member's, None: the destructor
    syms: dict = field(default_factory=dict)        # {symbol: address}
    getters: list = field(default_factory=list)     # inline type getters: [(slot, address, name)]
    base: tuple | None = None                       # (class, group, inline): of an implicit destructor
    chain: tuple | None = None                      # the destructors written in their classes (bodies.py)


class Classes:
    def __init__(self, env):
        self.env = env
        self.tables, self.holders = {}, {}
        for v in env.vtables:
            self.tables.setdefault(v.group - 16, []).append((-v.offset_to_top, v.slots))
            for f in v.slots:
                if isinstance(f, int):
                    self.holders.setdefault(f, set()).add(v.group - 16)
        for t in self.tables.values():
            t.sort(key=lambda x: x[0])
        self.firsts = {f for t in self.tables.values() for o, slots in t if not o for f in slots if isinstance(f, int)}
        self.seconds = {f for t in self.tables.values() for o, slots in t if o for f in slots if isinstance(f, int)}
        self.dtors = {f for p in env.structors.values() for f in p}
        self.order, self.copies = sorted(env.sizes), {}         # thunk -> the function inlined in it
        self.homes = {}             # of those, the ones that classes on theirs have too -> their group
        self.memo = {}
        self.fixed, self.named = fixed()
        self.members = {}           # function -> (group, slot): written as members of a class with its bases
        self.renamed = set()        # those whose name was a free function's
        self.whole = set()          # those with everything their class's vtable brings
        self.find_members()

    def words(self, a):
        n = self.env.sizes.get(a, 0) // 4
        return struct.unpack_from(f"<{n}I", self.env.img, a)

    def thunk(self, a):
        """(adjustment, target) of a thunk without a frame; (0, target) of a lone branch."""
        w = self.words(a)
        if not 0 < len(w) <= 2 or w[-1] >> 26 != 5:
            return None
        d = w[-1] & 0x3FFFFFF
        t = a + 4 * len(w) - 4 + 4 * (d - (1 << 26) if d >> 25 else d)
        if len(w) == 1:
            return 0, t
        return (w[0] >> 10 & 0xFFF, t) if w[0] & 0xFFC003FF == 0xD1000000 else None

    def twins(self, g):
        """{(offset, slot of a secondary vtable): the slot of the primary one it's the same function as}."""
        ts = self.tables.get(g, ())
        if not ts or ts[0][0]:
            return {}
        first = {f: k for k, f in reversed(list(enumerate(ts[0][1]))) if isinstance(f, int)}
        out = {}
        for o, slots in ts[1:]:
            for j, f in enumerate(slots):
                if not isinstance(f, int):
                    continue
                t = self.thunk(f)
                if t is not None and t[0] == o and t[1] in first:
                    out[o, j] = first[t[1]]
                    continue
                n = self.env.by_addr[f].name if f in self.env.by_addr else ""
                if n.startswith(f"_ZThn{o}_N") and not re.search(r"D[012]Ev$", n):
                    k = next((k for x, k in first.items() if self.env.by_addr[x].name == "_Z" + n.split("_", 2)[2]), None)
                    if k is not None:
                        out[o, j] = k
                elif not n and (t := self.copied(f, g)) in first:
                    out[o, j] = first[t]
        return out

    def copied(self, f, g):
        """The virtual function of the class g whose thunk the undecompiled function f is, with its body inlined: one
        shortly before it, as long and with the same calls."""
        env = self.env
        if f not in self.copies:
            self.copies[f] = None
            at = bisect.bisect_left(self.order, f)
            calls = [t for _, t in env.branches(f)]
            for t in self.order[max(at - 6, 0):at][::-1] if f in self.seconds and f in env.by_addr else ():
                if t in self.firsts and t not in self.seconds and abs(env.sizes[t] - env.sizes[f]) <= 16 and env.sizes[f] > 8 and \
                        t not in self.dtors and [x for _, x in env.branches(t)] == calls:
                    if self.owner(t) is None and (h := self.home(t)) is not None:
                        self.homes[t] = h
                    self.copies[f] = t
                    break
        t = self.copies[f]
        return t if t is not None and self.owner(t) == g else None

    def owner(self, f):
        """The group whose class defines the virtual function f: the only one that holds it, or its name's."""
        gs = self.holders.get(f, ())
        if len(gs) == 1:
            return next(iter(gs))
        m = re.match(r"_ZNK?\d+Unk_([0-9a-f]+)", self.env.by_addr[f].name or "") if f in self.env.by_addr else None
        if m and int(m.group(1), 16) in gs:
            return int(m.group(1), 16)
        if f in self.homes:
            return self.homes[f]
        return next((g for g in self.env.stored(f)[:1] if g in gs), None) if gs else None     # a destructor's

    def home(self, f):
        """The group of the class that defines f, by the destructor nearest to it: those that inherit f are elsewhere."""
        gs = [g for g in sorted(self.holders.get(f, ())) if g in self.env.structors]
        return min(gs, key=lambda g: min(abs(d - f) for d in self.env.structors[g]), default=None)

    def find_members(self):
        """The undecompiled, unnamed functions that a thunk without a frame of their own class adjusts for."""
        env = self.env
        for g in self.tables:
            seen = set()
            for (o, j), k in self.twins(g).items():
                t = self.tables[g][0][1][k]
                if t in seen or t in self.dtors:
                    continue
                seen.add(t)
                r = env.by_addr.get(t)
                f = next(s for x, s in self.tables[g] if x == o)[j]
                if r is not None and r.status == "U" and not r.name and self.owner(t) == g and self.of(f, t, g) \
                        and env.inferred[t][:1] == ["void*"]:
                    self.members[t] = g, k
        for t in self.members:
            s = self.sig(t)
            env.structor_names[env.mangle(s)] = t

    def of(self, f, t, g):
        """Whether f is a thunk of the function t, with a jump to it or with its body."""
        return self.thunk(f) or self.copied(f, g) == t

    def sig(self, t):
        """The signature of a member that has no name yet."""
        env = self.env
        g, k = self.members[t]
        c = env.class_name(g)
        ps = env.parse(env.by_addr[t].name).params if env.by_addr[t].name else env.inferred[t]
        return env.member_sig(c, f"vf{k}", list(ps[1:]))

    def slot_name(self, g, k, f):
        """The name of the class g's function f in slot k."""
        n = self.env.by_addr[f].name
        m = re.match(rf"_ZNK?\d+{self.env.class_name(g)}(\d+)", n or "")
        return n[m.end():m.end() + int(m.group(1))] if m else f"vf{k}"

    def is_getter(self, f):
        """A type getter: `return Unk_GetType();`."""
        env = self.env
        n = env.sizes.get(f, 0)
        if not 48 <= n <= 400:
            return False
        if (env.by_addr[f].name or "").endswith("7vf_typeEv"):
            return True
        calls = {env.dyn.plt.get(t) for _, t in env.branches(f)}
        return "__cxa_guard_acquire" in calls and calls <= {"__cxa_guard_acquire", "__cxa_guard_release"}

    def getters(self, g):
        """The class g's own type getters that its thunks branch to: inline in the class."""
        ts, out = self.tables.get(g, ()), []
        at = {}
        for (o, j), k in self.twins(g).items():
            at.setdefault(k, []).append((o, next(s for x, s in ts if x == o)[j]))
        for k, fs in sorted(at.items()):
            f = ts[0][1][k]
            if self.owner(f) == g and self.is_getter(f) and f + self.env.base not in self.fixed and all(self.thunk(x) for _, x in fs):
                out.append((k, f, self.slot_name(g, k, f), fs))
        return out

    def implicit(self, g):
        """(base, its group, whether its destructor is inline) of a class with an implicit destructor: its
        D2 is the base's, its D0 and thunks its own."""
        env = self.env
        if g not in env.structors:
            return None
        d2, d0 = env.structors[g]
        if len(self.holders.get(d0, ())) != 1 or self.owner(d2) == g:
            return None
        m = re.fullmatch(r"_ZN\d+(Unk_([0-9a-f]+))D2Ev", env.by_addr[d2].name or "")
        b = int(m.group(2), 16) if m else env.destroys.get(d2)
        if b is None or b == g or b not in env.groups:
            return None
        t = self.thunk(d0)
        if t is None or t[0]:
            return None
        free = env.by_addr[t[1]].name == "_ZdlPv" if t[1] in env.by_addr else env.dyn.plt.get(t[1]) == "_ZdlPv"
        if not free and t[1] != d2:
            return None
        return env.class_name(b), b, free

    def plan(self, a, types=True, dtor=True):
        """The Plan of the function at a (relative), None when it's written alone."""
        env = self.env
        key = a, types, dtor
        if key in self.memo:
            return self.memo[key]
        if a in env.destroys:
            g = env.destroys[a]
            p = Plan(g, None, dict(env.families[g][1]))
        elif a in self.members:
            g, k = self.members[a]
            sym = env.symbol(a + env.base)
            p = Plan(g, k, {sym: a})
            for (o, j), t in self.twins(g).items():
                f = next(s for x, s in self.tables[g] if x == o)[j]
                if t == k and self.of(f, a, g):
                    p.syms[f"_ZThn{o}_{sym[2:]}"] = f
        else:
            return None
        self.with_bodies(p, a, dtor)
        if types and (p.slot is None or a in self.whole):
            for k, f, name, fs in self.getters(g):
                n = env.by_addr[f].name
                sym = n if n.startswith("_ZN") else env.mangle(env.member_sig(env.class_name(g), name, []))
                p.getters.append((k, f, name))
                p.syms[sym] = f
                for o, x in fs:
                    p.syms[f"_ZThn{o}_{sym[2:]}"] = x
        if dtor and p.chain is None and a in self.whole and p.slot is not None and (b := self.implicit(g)):
            p.base = b
            c = env.class_name(g)
            c = f"{len(c)}{c}"
            p.syms[f"_ZN{c}D0Ev"] = env.structors[g][1]
            for o, j in env.pairs[g].items():
                if o:
                    slots = next(s for x, s in self.tables[g] if x == o)
                    p.syms[f"_ZThn{o}_N{c}D1Ev"], p.syms[f"_ZThn{o}_N{c}D0Ev"] = slots[j:j + 2]
        self.memo[key] = p
        return p

    def with_bodies(self, p, a, dtor):
        """Adds the destructors that are written in the class of a function that is its key function."""
        if not dtor or a not in self.whole or p.slot is None or (found := bodies.chain(self, p.group)) is None:
            return
        p.chain = found
        p.syms.update(bodies.syms_of(self, p.group, found))
        sym = next(iter(p.syms))
        for (o, j), t in self.twins(p.group).items():
            if t == p.slot:
                p.syms[f"_ZThn{o}_{sym[2:]}"] = next(s for x, s in self.tables[p.group] if x == o)[j]

    def adopt(self, a):
        """Take the anchor a of a class as `whole`: it may have been written another way (`moved`: what
        comes out of other generated files for it)."""
        env = self.env
        row = env.by_addr[a]
        if a + env.base in self.fixed:
            return False
        g = next((g for g, (d2, _) in env.structors.items() if d2 == a and self.owner(a) == g), None)
        if g is not None:
            if a not in env.destroys and not env.family(g):
                return False
        else:
            g = self.owner(a)
            if g is None or a not in self.tables[g][0][1]:
                return False
            k = self.tables[g][0][1].index(a)
            m = re.match(rf"_ZNK?\d+{env.class_name(g)}(\d+)", row.name or "")
            if row.name and not m:
                try:
                    ps = env.parse(row.name).params
                except LiftError:
                    return False
                if not row.name.startswith("_Z") or row.name.startswith("_ZN") or f"Unk_{a:x}" in self.named or not ps or not str(ps[0]).endswith("*"):
                    return False
                self.members[a] = g, k
                env.inferred[a] = ["void*", *ps[1:]]
                row.name = ""
                self.renamed.add(a)
            elif not row.name and env.inferred[a][:1] != ["void*"]:
                if env.inferred[a][:1] != ["u64"] or a not in self.copies.values():
                    return False
                env.inferred[a] = ["void*", *env.inferred[a][1:]]
            self.members[a] = g, k
            try:
                env.structor_names[env.symbol(a + env.base)] = a
            except LiftError:
                return False
        self.whole.add(a)
        self.memo.clear()
        p = self.plan(a)
        if p.chain is not None:
            for b in p.chain[4]:
                if env.family(b) and (r := env.by_addr[env.structors[b][0]]).name[:3] not in ("", "_ZN"):
                    p.syms[f"_ZN{len(env.class_name(b))}{env.class_name(b)}D2Ev"] = r.sword     # a free function so far
            if p.chain[1] not in env.destroys:
                return False
        for s, f in p.syms.items():
            r = env.by_addr[f]
            if r.status != "U" and f + env.base in self.fixed:
                return False
            if r.name not in ("", s):       # written as a free function
                if not r.name.startswith("_Z") or r.name.startswith("_ZN") or f"Unk_{f:x}" in self.named:
                    return False
                r.name = ""
                self.renamed.add(f)
            env.structor_names[s] = f
        return True

    def moved(self, a, opts):
        """The functions that other generated files define and the definition at a now brings."""
        p = self.plan(a, opts.get("types", True), opts.get("dtor", True)) if not opts.get("plain") else None
        return {f for f in (p.syms.values() if p else ()) if self.env.by_addr[f].status != "U"}

    def anchors(self):
        """Functions whose definition in a whole class brings undecompiled ones, by class, the easiest first."""
        env, out = self.env, {}
        for g, ts in self.tables.items():
            if ts[0][0]:
                continue
            due = [f for _, _, _, fs in self.getters(g) for _, f in fs]
            if g in env.structors and self.owner(env.structors[g][0]) == g:
                # a destructor written as a plain function leaves its D0 and thunks undecompiled
                d2 = env.by_addr[env.structors[g][0]]
                if g in env.possible and (d2.status == "O" or d2.name and g not in env.families):
                    due += env.possible[g][2].values()
                if any(env.by_addr[f].status == "U" for f in due):
                    out[g] = [env.structors[g][0]]
                continue
            if self.implicit(g):
                due += [env.structors[g][1], *(f for o, j in env.pairs[g].items() if o
                                               for f in next(s for x, s in ts if x == o)[j:j + 2])]
            if not any(env.by_addr[f].status == "U" for f in due):
                continue
            own = [f for f in ts[0][1] if isinstance(f, int) and self.owner(f) == g and f not in env.structors.get(g, ())
                   and not self.is_getter(f) and f in env.by_addr and not re.search(r"D[012]Ev$", env.by_addr[f].name)]
            own.sort(key=lambda f: (env.by_addr[f].status != "O", env.sizes[f]))
            if own:
                out[g] = own
        for g, ts in self.tables.items():       # those with thunks that have a function's body
            if not ts[0][0]:
                more = {t for _, slots in ts[1:] for f in slots if isinstance(f, int) and (t := self.copied(f, g)) is not None
                        and t in ts[0][1] and env.by_addr[f].status == "U"}
                if more:
                    out[g] = [*sorted(more), *(f for f in out.get(g, ()) if f not in more)]
        for g, ts in self.tables.items():       # those with their destructors in the class
            if ts[0][0] or (found := bodies.chain(self, g)) is None or \
                    not any(env.by_addr[f].status == "U" for f in bodies.syms_of(self, g, found).values()):
                continue
            own = [f for f in ts[0][1] if isinstance(f, int) and self.owner(f) == g and f not in found[1:3] and f in env.by_addr
                   and not re.search(r"D[012]Ev$", env.by_addr[f].name)]
            own.sort(key=lambda f: (not self.is_getter(f), env.by_addr[f].status != "O", env.sizes[f]))
            first = [f for f in out.get(g, ()) if f == found[1] or f in self.copies.values()]
            out[g] = [*first, *(f for f in own[:3] if f not in first)]
        return out
