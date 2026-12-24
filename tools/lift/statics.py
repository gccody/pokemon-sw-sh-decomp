"""Function-local statics other than a type getter's, as the inline functions that hold them.

    u16& Id() { static u16 id = counter++; return id; }

The blocks that construct one (`if (!guard) { if (acquire) { ...; release } }`) become one `once` effect, the static's
address: `&Unk_27a0b18()`. Where the guard's symbol says which inline function of a class in the sources it is
(`Unk_5e7640_String::Empty()`), that is what's called."""
from __future__ import annotations

import struct
import re
from dataclasses import dataclass

from .ir import LiftError, Val
from .labels import TYPES


@dataclass(frozen=True)
class Known:
    """An inline function of a class in the sources that holds a static of that class."""
    function: str
    cls: str
    size: int                   # the static's
    named: bool                 # a hashed name (labels.py), or else a reference (refs.py)
    text: str                   # its class, as far as this function needs it
    where: str = ""             # the reference in it
    of: str | None = None       # what it's an instance for

    @property
    def held(self):
        return self.cls if self.named else "Unk_239a418_Ref<Unk_239a418>"

    def member(self, off, size):
        """The static's member there: (its name, its type)."""
        if self.named:
            return (f"field_{off:x}", TYPES[off]) if off in TYPES and size == 8 else None
        return ("m_ptr", "Unk_239a418*") if (off, size) == (0, 8) else None


# guard symbol -> the function
KNOWN_STATICS = {
    "_ZGVZN17Unk_5e7640_String5EmptyEvE5empty": Known("Unk_5e7640_String::Empty", "Unk_5e7640_String", 8, False,
            """struct Unk_239a418;
void* Unk_5e6770();
struct Unk_5e7640_String {
    static Unk_239a418_Ref<Unk_239a418>& Empty() {
        static Unk_239a418_Ref<Unk_239a418> empty(static_cast<Unk_239a418*>(Unk_5e6770()));
        return empty;
    }
};"""),
    "_ZGVZN15Unk_8a9570_Name7DefaultEvE9s_default": Known("Unk_8a9570_Name::Default", "Unk_8a9570_Name", 0x20, True,
            """struct Unk_8a9570_Name : Unk_5cfaf0_Name {
    Unk_8a9570_Name() : Unk_5cfaf0_Name("") {}
    static Unk_8a9570_Name& Default() {
        static Unk_8a9570_Name s_default;
        return s_default;
    }
};"""),
}
# the weak reference that there is one of for each class (src/contents/pokecamp/source/Unk_113e530.h)
WEAK = """struct Unk_239a418;
template <class T>
class Unk_113e530_Weak {
public:
    Unk_113e530_Weak() {}
    Unk_239a418_Ref<Unk_239a418> m_handle;
};
template <class T>
Unk_113e530_Weak<T>& Unk_113e530_Instance() {
    static Unk_113e530_Weak<T> instance;
    return instance;
}"""
WEAK_GUARD = re.compile(r"_ZGVZ20Unk_113e530_InstanceI(\d+)(Unk_\w+?)ER16Unk_113e530_WeakIT_EvE8instance")


def known(names) -> Known | None:
    """The function whose static has a guard of one of these names."""
    for n in names:
        if n in KNOWN_STATICS:
            return KNOWN_STATICS[n]
        if (m := WEAK_GUARD.fullmatch(n)) and int(m[1]) == len(m[2]):
            return Known(f"Unk_113e530_Instance<{m[2]}>", "Unk_113e530_Weak", 8, False, WEAK, ".m_handle", m[2])
    return None


VPTR = "vptr"

UNSIGNED = {1: "u8", 2: "u16", 4: "u32", 8: "u64"}


class Statics:
    """A part of shape.py's `Shaper`."""

    def kept_over(self, b, guard):
        """Values that clang keeps on the stack over the calls that construct a static (b: the block of the acquire):
        as themselves. Next to an object of one byte, their slot looks like a part of that."""
        n = next((i for i, v in enumerate(b.ops) if self.is_guard(v, "__cxa_guard_acquire", guard)), 0)
        slots = {}
        for v in b.ops[:n]:
            to = self.resolve(v.a[0]) if v.op == "store" else None
            if to is None or to.op != "local" or not v.imm[0]:
                return
            slots[(to.n, *v.imm[:2])] = v
        if not slots:
            return
        near, work = {b}, [b]
        while work and len(near) < 9:
            for s in work.pop().succ:
                if s not in near and all(p in near for p in s.pred):
                    near.add(s)
                    work.append(s)
        loads = []
        for c in self.f.blocks:
            for v in c.ops:
                if v.op == "load" and (k := (self.resolve(v.a[0]).n, *v.imm[:2])) in slots:
                    if c not in near:
                        return
                    loads.append((c, v, k))
        if {k for _, _, k in loads} != set(slots):
            return
        for v in slots.values():
            to = self.resolve(v.a[0])
            to.imm = to.imm[0], min(to.imm[1], v.imm[0])
        for c, v, k in loads:
            c.ops.remove(v)
            v.op, v.a, v.imm = "copy", [slots[k].a[1]], None
        b.ops = b.ops[n:]

    def static_guard(self, a):
        """The static whose guard the block a tests: (its address, the guard's load, the guard's address, the block of
        the acquire, the first block of the construction, the join)."""
        c = self.resolve(a.term[1])
        if c.op != "bit" or c.imm[0] or self.resolve(c.a[0]).op != "atomic":
            return None
        load = self.resolve(c.a[0])
        guard = self.address_of(load.a[0]) if load.imm[1:3] == (1, "load") else None
        if guard is None or load not in a.ops:
            return None
        guard += load.imm[0]
        join, b = a.succ if c.imm[1] else a.succ[::-1]
        self.kept_over(b, guard)
        if b.pred != [a] or b.term[0] != "cond" or not self.guard_call(b, "__cxa_guard_acquire", guard):
            return None
        t = self.resolve(b.term[1])
        if t.op != "cond" or t.imm[0] not in ("eq", "ne") or self.resolve(self.resolve(t.a[0]).a[0]).op != "callres":
            return None
        out, x = b.succ if t.imm[0] == "eq" else b.succ[::-1]
        if out is not join or x.pred != [b]:
            return None
        return load, guard, b, x, join

    def static_init(self, x, guard, join):
        """The blocks from x to the guard's release, and what they do."""
        seen, work, ops, ends = [x], [x], [], 0
        while work:
            b = work.pop()
            for v in b.ops:
                if self.is_guard(v, "__cxa_guard_release", guard):
                    ends += 1
                    break
                ops.append(v)
            else:
                for s in b.succ:
                    if s is join:
                        return None
                    if s not in seen:
                        seen.append(s)
                        work.append(s)
        if not ends or any(p not in seen for b in seen[1:] for p in b.pred):
            return None
        return seen, ops

    def onces(self):
        self.once = {}              # a static's address -> (its type, its initializer's text, the global that reads)
        found = False
        again = True
        while again:
            again = False
            self.same_address()
            for a in self.f.blocks:
                if a.term[0] == "cond" and self.once_at(a):
                    found = again = True
                    break
        if found:
            self.addresses()

    def once_at(self, a):
        g = self.static_guard(a)
        if g is None:
            return False
        load, guard, b, x, join = g
        r = self.static_init(x, guard, join)
        if r is None:
            return False
        gone, ops = r
        k = known(self.env.data_names.get(guard - self.env.base, ()))
        if k is not None:
            at, how = guard - k.size, (k.cls, k, None)
        else:
            own = self.direct(load.a[0])
            c = self.static_count(ops) or self.static_values(ops, own) or self.static_interface(ops, own)
            if c is None:
                return False
            at, how = c
        if self.once.setdefault(at, how) != how:
            raise LiftError("static local of two initializers")
        call = b.ops[-1]
        v = Val("once", (), 8, at, blk=a)
        v.n, v.pc, v.sret = call.n, call.pc, None
        v.va = (at,)
        a.ops.remove(load)
        a.ops.append(v)
        a.term, a.succ = ("goto",), [join]
        gone = [b, *gone]
        for s in {s for y in gone for s in y.succ if s not in gone}:
            keep = [i for i, p in enumerate(s.pred) if p not in gone]
            for p in s.phis:
                p.a = [p.a[i] for i in keep]
                if len(p.a) == 1:
                    p.op = "copy"
            s.phis = [p for p in s.phis if p.op == "phi"]
            s.pred = [s.pred[i] for i in keep]
        self.unreachable()
        return True

    def static_count(self, ops):
        """`static u16 id = counter++;`: (id's address, (its type, the initializer, the counter))."""
        if [v.op for v in ops] != ["load", "store", "store"]:
            return None
        n, up, out = ops
        size = n.imm[1]
        x, counter = self.resolve(up.a[1]), self.address_of(n.a[0])
        while x.op in ("trunc", "zext") or x.op == "and" and self.resolve(x.a[1]).op == "const":
            x = self.resolve(x.a[0])
        y = self.resolve(out.a[1])
        while y.op in ("trunc", "zext"):
            y = self.resolve(y.a[0])
        if counter is None or n.imm[0] or size not in UNSIGNED or up.imm[:2] != (0, size) or out.imm[:2] != (0, size) or \
                self.address_of(up.a[0]) != counter or y is not n or x.op != "add" or self.resolve(x.a[0]) is not n or \
                self.resolve(x.a[1]).op != "const" or self.resolve(x.a[1]).imm != 1 or self.address_of(out.a[0]) in (None, counter):
            return None
        return self.address_of(out.a[0]), (UNSIGNED[size], "%s++", self.resolve(n.a[0]))

    def static_interface(self, ops, own):
        """`static Category instance;`, of a class with virtual functions: (its address, (its class, (`VPTR`, its other
        members), whether it's this source's `own`))."""
        first = next((v for v in ops if v.op == "store" and v.imm[1:] == (8, False) and self.resolve(v.a[1]).op not in ("const", "vconst")), None)
        at, x = (self.address_of(first.a[0]), self.address_of(first.a[1])) if first is not None else (None, None)
        p = self.env.point(x) if at is not None and x is not None else None
        if p is None or p[1]:
            return None
        at += first.imm[0]
        rest = [v for v in ops if v is not first]
        members = self.static_values(rest, own) if rest else (at, (None, (), own))
        if members is None or rest and members[0] < at + 8:
            return None
        some = tuple((members[0] - at + off, size, y) for off, size, y in members[1][1])
        return at, (self.env.class_name(p[0]), (VPTR, some), own)

    def direct(self, v):
        """Whether v is an address in this module that isn't read from the GOT: of something no other source sees."""
        v = self.resolve(v)
        return v.op == "addr" or v.op == "add" and self.resolve(v.a[0]).op == "addr"

    def static_values(self, ops, own):
        """`static const Color black(0.0f, 0.0f, 0.0f, 255.0f);`, of a class whose constructor isn't constexpr: (its
        address, (None, its members, whether it's this source's `own`))."""
        out = []
        for v in ops:
            at = self.address_of(v.a[0]) if v.op == "store" else None
            x = self.resolve(v.a[1]) if at is not None else None
            if x is None or x.op not in ("const", "vconst", "fconst") or v.imm[2]:
                return None
            at, size = at + v.imm[0], v.imm[1]
            if x.op == "const" and size <= 8:
                out.append((at, size, x.imm & (1 << 8 * size) - 1))
            elif x.op == "vconst" and size == len(x.imm):
                out.append((at, size, x.imm))
            else:
                return None
        out.sort()
        if not out or any(a[0] + a[1] > b[0] for a, b in zip(out, out[1:])) or out[-1][0] - out[0][0] > 0x80:
            return None
        return out[0][0], (None, tuple((at - out[0][0], size, x) for at, size, x in out), own)


def member(off, size, x):
    """(the type, the value) of a static's member: a float where that's a short one."""
    if isinstance(x, bytes):
        lanes = [member(0, 4, y) for y in struct.unpack(f"<{size // 4}I", x)]
        floats = any(t == "f32" for t, _ in lanes)
        return f"{'float' if floats else 'uint'}32x{size // 4}_t", ", ".join(
            "0.0f" if floats and t != "f32" and v == "0" else v for t, v in lanes)
    f = struct.unpack("<f", struct.pack("<I", x))[0] if size == 4 and x else 0.0
    if f and 1e-6 < abs(f) < 1e6:
        t = f"{f:.9g}"
        t = next(k for k in (f"{f:.{n}g}" for n in range(1, 10)) if struct.pack("<f", float(k)) == struct.pack("<f", f)) or t
        return "f32", (t if "." in t or "e" in t else t + ".0") + "f"
    return UNSIGNED[size], hex(x) if x > 9 else str(x)


def values(name, members, own):
    """The class of a static and the inline function around it."""
    some = [(off, *member(off, size, x)) for off, size, x in members]
    # zeros beside floats are floats
    if any(t == "f32" for _, t, _ in some):
        some = [(off, "f32", "0.0f") if t == "u32" and x == "0" else (off, t, x) for off, t, x in some]
    fields = "".join(f"    {t} field_{off:x};\n" for off, t, _ in some)
    inits = ", ".join(f"field_{off:x}{f'{{{x}}}' if t[-2:] == '_t' else f'({x})'}" for off, t, x in some)
    return (f"struct {name}_Value {{\n    {name}_Value() : {inits} {{}}\n{fields}}};\n"
            f"{'static ' if own else ''}inline {name}_Value& {name}() {{\n    static {name}_Value value;\n    return value;\n}}")


def interface(name, cls, members, own):
    """The class of a static that has a vptr, and the inline function around it."""
    some = [(off, *member(off, size, x)) for off, size, x in members]
    inits = ", ".join(f"field_{off:x}({x})" for off, _, x in some)
    return (f"struct {cls} {{\n    {cls}(){f' : {inits}' if some else ''} {{}}\n    virtual void vf0();\n"
            + "".join(f"    {t} field_{off:x};\n" for off, t, _ in some) + "};\n"
            f"{'static ' if own else ''}inline {cls}& {name}() {{\n    static {cls} value;\n    return value;\n}}")


def text(name, ty, init):
    """The inline function around a static."""
    return f"inline {ty}& {name}() {{\n    static {ty} value = {init};\n    return value;\n}}"


# the object of a static weak reference, returned
OBJECT = re.compile(r"""^(?P<c>Unk_\w+_Return) (?P<head>\w+\([^\n]*\)) \{
    (?P=c) result;
    (?:void|\w+)\* (?P<h>p\d+) = (?P<of>Unk_113e530_Instance<\w+>\(\)\.m_handle)\.m_ptr;
    if \((?P=h) != nullptr\) \{
        (?:void|\w+)\* (?P<p>\w+) = (?:Unk_LockAs<(?P<t>\w+)>\((?P=h)\)\.Release\(\)|Unk_LockWith<(?P<g>(?P<gt>\w+)[^<>]*)>\((?P=h)\));
        if \((?P=p) != nullptr\) \{
            result\.field_0 = (?P=p);
            return result;
        \}
    \}
    result\.field_0 = nullptr;
    return result;
\}
""", re.M)


def objects(func: str):
    """The function that returns what a static weak reference refers to: (its text, the helper it needs, the class it
    returned), or None."""
    m = OBJECT.search(func)
    if m is None:
        return None
    lock = "Unk_LockRef" if m["t"] else "Unk_LockWithRef"
    text = f"Unk_239a418_Ref<{m['t'] or m['gt']}> {m['head']} {{\n" \
           f"    return {lock}<{m['t'] or m['g']}>(reinterpret_cast<const Unk_239a418_Ref<void>&>({m['of']}));\n}}\n"
    return func[:m.start()] + text + func[m.end():], lock, m["c"]
