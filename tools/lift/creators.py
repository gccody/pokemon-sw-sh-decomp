"""The creators `Unk_790260_Owner::Create<T>` (src/gflib3/Unk_790260.h), written with the owner's classes.

One template that has everything inlined: the reference it returns, the scope of the thread's current
allocator, the vector's `push_back`, and, where T's constructor is small, `Unk_New::Create` with it.
Only T differs, so a creator's text is that template's body, on the headers that
src/gflib3/families/Unk_790260.cpp uses, with T's members as its constructor sets them.

The factories below them (`Unk_New::Create<T>`, src/gflib3/Unk_New.h) of a T whose base class's constructor
takes references by value are written the same way, under their placeholder's name (`factory`): the
references that Create forwards are T's inherited constructor's, so they're dropped once T is made.

`Creators` is a part of emit.py's `Emitter`; `creator` answers None for any other function."""
from __future__ import annotations

import re

from .ir import LiftError
from .refs import REF

OWNER = "Unk_790260_Owner"
BASE_END = 0x5cb        # Unk_23f4660's members end here: a derived class's begin
MAKE = """// A new T, held. Inline: the Unk_New that the factory is called on is this helper's.
template <class T, class... Args>
inline Unk_239a418_Ref<T> Unk_790260_Make(Unk_239a418_Allocator* allocator, Args&&... args) {
    %s
}"""
CREATE = "return Unk_239a418_Ref<T>(Unk_New().Create<T>(allocator, std::forward<Args>(args)...));"
BODY = """    if (!parent.m_ptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_239a418_Ref<%s> result = Unk_790260_Make<%s>(field_8, this, name, u64(field_a8));
    result.m_ptr->Unk_e7fe20(parent);
    field_78.push_back(Unk_239a418_Ref2<Unk_790490>(
        static_cast<Unk_790490*>(static_cast<Unk_239a418*>(result.m_ptr))));
    field_c0 = false;
    return result;
"""
# a base class whose constructor takes references by value -> its vtable group, its size, its header
BASES = {"Unk_23f43c8": (0x23f43c8, 0x78, '"unsorted/Unk_23f43c8.h"'),
         "Unk_23d4470": (0x23d4470, 0x350, '"unsorted/Unk_23d4470.h"')}
FACTORY = """    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a0);
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(%s), alignof(%s));
    if (p == nullptr)
        allocator->vf23();
    %s* object = ::new (p) %s(%s);
    object->field_8 = allocator;
    object->field_10 = reinterpret_cast<u64>(object);
    object->field_18 = sizeof(%s);
    object->field_20 = alignof(%s);
    return object;
"""


def pieces(data: dict[int, int], stores: list[tuple[int, int]]) -> list[tuple[int, int, int, int]]:
    """(offset, element's width, how many, value) of the members that hold these bytes. `stores`: what the
    original writes at once. One where no member of its width can be is part of an array's zeros."""
    out, todo = [], sorted(data)
    odd = {o for o, w in stores if o % w or w > 8}
    width = {o: w for o, w in stores if w <= 8}
    while todo:
        o, n = todo[0], 1
        while n < len(todo) and todo[n] == o + n:
            n += 1
        z = next((i for i in range(n) if data[o + i]), n)       # zeros from here
        first = next((x for x in sorted(odd) if o <= x < o + z), None)
        if first == o:
            end = max(x + w for x, w in stores if x in odd and x < o + z)
            while more := [x + w for x, w in stores if x <= end < x + w <= o + z]:
                end = max(more)
            k = min(z, end - o)
            w = next(w for w in (4, 2, 1) if o % w == 0 and k % w == 0)
            out.append((o, w, k // w, 0))
        else:
            k = width.get(o, 8)
            k = next(w for w in (8, 4, 2, 1) if w <= k and o % w == 0 and w <= n and (first is None or o + w <= first or not z))
            out.append((o, k, 1, int.from_bytes(bytes(data[o + i] for i in range(k)), "little")))
        todo = todo[k:]
    return out


def members(data, stores, end: int, size: int, arrays=False, called=None) -> list[str]:
    """The members, with initial values, of a class of `size` bytes that sets these bytes from `end` on.
    `arrays`: words of zeros next to each other are one array's. `called`: those that a call's result sets."""
    out, ps = [], pieces(data, stores)
    called = called or {}
    if arrays:
        runs = []
        for o, w, n, x in ps:
            if runs and not x and not runs[-1][3] and runs[-1][1] == w and runs[-1][0] + w * runs[-1][2] == o:
                o, _, k, _ = runs.pop()
                n += k
            runs.append((o, w, n, x))
        ps = runs
    for o, w, n, x in ps:
        if o > end:
            out.append(f"u8 _{end:x}[{o - end:#x}];")
        out.append(f"{called[o][0]} field_{o:x} = {called[o][1]}();" if o in called else f"u{8 * w} field_{o:x}" + (f"[{n:#x}] = {{}};" if n > 1 else f" = {x:#x};" if x else " = 0;"))
        end = o + w * n
    if end <= size - 16:
        out.append(f"u8 _{end:x}[{size - end:#x}];")
    return out


def quads(field: str, size: int = 16) -> list[str]:
    """An array of zeros as one of its first `size` bytes and another of the rest."""
    m = re.fullmatch(r"u(\d+) field_(\w+)\[(\w+)\] = \{\};", field)
    if m is None or (rest := int(m[3], 16) - (n := size * 8 // int(m[1]))) <= 0:
        return [field]
    last = f"u{m[1]} field_{int(m[2], 16) + size:x}"
    return [f"u{m[1]} field_{m[2]}[{n:#x}] = {{}};", f"{last}[{rest:#x}] = {{}};" if rest > 1 else f"{last} = 0;"]


def assigned(field: str) -> str | None:
    """The statement that gives a member what its initialiser does, None for one without."""
    m = re.match(r"\w+\*? (\w+)(?:\[(\w+)\])? = (.*);", field)
    if m is None:
        return None
    return f"memset({m[1]}, 0, sizeof({m[1]}));" if m[2] else f"{m[1]} = {m[3]};"


class Creators:
    """The part of `Emitter` that writes them."""

    def creator(self, sig):
        """(declarations, function) of a creator."""
        if sig.cls != OWNER or not sig.name.startswith("Create") or not (sig.ret or "").startswith(REF):
            return None
        cls = sig.ret[len(REF):-1]
        env, r = self.env, self.shape.resolve
        calls = [v for v in self.shape.all if v.op == "call" and not v.snap]
        makers = [c for c in calls if len(c.a) in (4, 5) and c.imm != self.f.addr and all(
            r(x).op in ("local", "rvalue") for x in c.a[-3:])]
        if len(makers) == 1:
            cal = env.callee(makers[0].imm)
            if cal.cls not in ("", None, "Unk_New"):
                raise LiftError("creator: a factory of " + cal.cls)
            n = len(cal.params)
            args = "allocator, &args..."
            if cal.cls:
                raw = f"struct Unk_New {{\n    void* {cal.name}({', '.join(cal.params)});\n}};"
                call = f"Unk_New().{cal.name}({args})"
                made = f"return Unk_239a418_Ref<T>(static_cast<T*>({call}));"
            else:
                raw = (f"void* {cal.name}({', '.join(cal.params)});\nstruct Unk_New {{\n    template <class T, class... Args>\n"
                       f"    T* Create(Unk_239a418_Allocator* allocator, Args&&... args) {{\n"
                       f"        return static_cast<T*>({cal.name}(this, {args}));\n    }}\n}};")
                made = CREATE
            if n != len(makers[0].a) - bool(cal.cls) or set(cal.params) != {"void*"}:
                raise LiftError("creator: its factory's parameters")
            return self.created(cls, None, None, [], raw + "\n" + MAKE % made)
        # T's constructor is inlined: what's stored to the new object
        new = [v for v in self.shape.all if v.op == "callres" and any(
            u.op == "call" and u.a and not u.snap and len(u.a) == 4 and r(u.a[0]) is v for u in calls)]
        if len(new) != 1:
            raise LiftError("creator: its object")
        data, stores, size, tables = self.set_by(new[0], BASE_END)
        group = tables.get(0)
        if size is None or group is None or env.class_name(group) != cls:
            raise LiftError("creator: its class")
        end = max([BASE_END, *(o + 8 for o, _ in env.groups[group] if o > 0x50)])
        return self.created(cls, group, size, members(data, stores, end, size, self.opts.get("arrays")), MAKE % CREATE)

    def factory(self, sig):
        """(declarations, function) of a factory of a class on one of BASES."""
        if sig.cls != "Unk_New" or sig.static or sig.targs or set(sig.params) != {"void*"}:
            return None
        env, r = self.env, self.shape.resolve
        calls = [v for v in self.shape.all if v.op == "call" and not v.snap and v.imm is not None]
        base = [(c, cal) for c in calls if (cal := env.callee(c.imm)).kind == "ctor" and cal.cls in BASES]
        if len(base) != 1 or len(sig.params) != len(base[0][1].params) + 1 or any(
                not t.startswith(REF) and not t.endswith("&") for t in base[0][1].params):
            return None
        c, cal = base[0]
        above, start, header = BASES[cal.cls]
        obj = r(c.a[0])
        if obj.op != "callres":
            return None
        data, stores, size, tables = self.set_by(obj, start)
        group = tables.get(0)
        if size is None or group is None:
            raise LiftError("factory: its class")
        cls = env.class_name(group)
        end = max([start, *(o + 8 for o, _ in env.groups[group] if o > 0x50)])
        fields = members(data, stores, end, size, self.opts.get("arrays"), self.called)
        d, _ = self.created(cls, group, size, fields, None, cal.cls, above)
        d.raw[cls] = "".join(f"{t} {name}();\n" for t, name in sorted(set(self.called.values()))) + d.raw[cls]
        d.includes = {"<types.h>", "<new>", "<utility>", '"unsorted/Unk_2771620.h"', header}
        params = ", ".join(sig.params)
        d.raw["Unk_New"] = f"struct Unk_New {{\n    void* {sig.name}({params});\n}};"
        args = ", ".join(f"std::move(*static_cast<{t}*>(a{i + 1}))" if t.startswith(REF) else
                         f"*static_cast<{t[:-1]}*>(a{i + 1})" for i, t in enumerate(cal.params))
        head = f"void* Unk_New::{sig.name}({', '.join(f'{t} a{i}' for i, t in enumerate(sig.params))})"
        return d, f"{head} {{\n{FACTORY % (cls, cls, cls, cls, args, cls, cls)}}}\n"

    def set_by(self, obj, start):
        """What's stored to a new object from `start` on: (its bytes, the stores, its size, its vtables)."""
        env, r = self.env, self.shape.resolve
        data, stores, size, tables = {}, [], None, {}
        self.aligned, self.called = False, {}
        for v in self.shape.all:
            if v.op == "vinit" and r(v.a[0]) is obj:
                tables[v.imm[1]] = v.imm[0]
            elif v.op in ("store", "clear") or v.op == "call" and v.imm and not v.snap and env.callee(v.imm).name == "memset":
                at = self.shape.place(v.a[0], v.imm[0] if v.op == "store" else 0)
                if not isinstance(at, tuple) or at[0] != obj.n:
                    continue
                o = at[1]
                x = r(v.a[1]) if v.op != "clear" else None
                n = v.imm[1] if v.op == "store" else v.imm if v.op == "clear" else r(v.a[2]).imm
                if o == 0x18:
                    size = x.imm
                if o == 0x20 and x.imm == 16:
                    self.aligned = True
                if o < start:
                    continue
                if x is not None and x.op == "callres" and n == 8 and (g := self.called_for(x)) is not None:
                    self.called[o] = g
                    stores.append((o, n))
                    data.update(dict.fromkeys(range(o, o + n), 0xff))
                    continue
                if x is not None and x.op != "const":
                    raise LiftError("creator: a member that isn't constant")
                stores.append((o, n))
                k = (x.imm if x is not None else 0) & (1 << 8 * min(n, 8)) - 1
                b = k.to_bytes(n, "little") if v.op == "store" else bytes([k & 255]) * n
                data.update({o + i: y for i, y in enumerate(b)})
        return data, stores, size, tables

    def called_for(self, x):
        """(return type, name) of the function without parameters whose result x is."""
        c = self.shape.resolve(x.a[0]) if x.a else None
        if c is None or c.op != "call" or c.imm is None or c.snap or sum(
                self.shape.resolve(y) is x for v in self.shape.all for y in v.a) != 1:
            return None
        cal = self.env.callee(c.imm)
        return None if cal.cls or cal.params or cal.kind or not cal.name else ("void*", cal.name)

    def created(self, cls, group, size, fields, make, base="Unk_23f4660", above=0x23f4660):
        """The text with T's class. One with more virtual functions than Unk_23f4660 has a class between
        them (`<T>_Parent`) that adds them, whose constructor sets the first few members: the option
        `parent` says how many, and `spellings` has the choices. With `quads`, a longer array's first 16 bytes
        are a member of their own. With `seconded`, the first few are a second base's (`<T>_<offset>`): what it
        sets comes before the vtables' addresses. With `nearer`, the class itself has the other interfaces,
        not its parent."""
        from .emit import Decls
        out = []
        more = []
        for o, n in self.env.groups.get(group, ()) if group is not None else ():
            if o > 0x50:
                more.append(f"{cls}_{o:x}")
                out.append(f"class {more[-1]} {{\npublic:\n" + "".join(f"    virtual void vf{o:x}_{k}();\n" for k in range(n)) + "};")
        first = dict(self.env.groups.get(above, ())).get(0, 0)
        added = [f"virtual void vf{k + first}();" for k in range(dict(self.env.groups.get(group, ())).get(0, 0) - first)]
        if self.opts.get("quads"):
            fields = [y for i, x in enumerate(fields) for y in (quads(x, self.opts["quads"]) if i < 2 else [x])]
        k = self.opts.get("parent", 0 if added else None)
        self.spellings = [{"parent": i} for i in (*([None] if added else []), *range(len(fields) + 1)) if i != k][:60]
        self.spellings += [{**x, "arrays": True} for x in ({"parent": k}, *self.spellings) if size is not None]
        if size is not None and not self.opts.get("quads"):
            first = next((i for i, x in enumerate(fields[:2]) if not x.startswith("u8 _")), 0)
            self.spellings += [{"quads": n, **x, **y} for y in ({}, {"arrays": True}) for i in (first + 1, 5, None) for n in (16, 8, 24, 2) if any(len(quads(x, n)) > 1 for x in fields[:2])
                               for x in ({} if i is None else {"parent": i},)]
        if size is not None and more and not self.opts.get("nearer"):
            self.spellings += [{"nearer": True, "parent": i} for i in range(min(len(fields), 4) + 1)]
        if size is not None and not added and fields:
            self.spellings += [{"seconded": i} for i in range(1, min(len(fields), 5))]
        self.spellings += [{"body": True}] if size is not None else []

        def written(nm, base, bases, inside):
            return (f"class {'alignas(16) ' if size is not None and self.aligned else ''}{nm} : {', '.join('public ' + b for b in (base, *bases))} {{\n"
                    f"public:\n    {ctor(nm, base)}\n    ~{nm}() override;\n" + "".join(f"    {x}\n" for x in inside) + "};")

        def ctor(nm, base):
            return "template <typename... Args>\n    " + nm + "(Args&&... args);" if self.opts.get("body") and nm == cls else f"using {base}::{base};"
        body = [y for y in map(assigned, fields) if y] if self.opts.get("body") else []
        if self.opts.get("body"):
            k, fields = None, [re.sub(r" = .*;", ";", x) for x in fields]
        own = [] if k is None or not self.opts.get("nearer") else more
        if own:
            more = []
            if k and base == "Unk_23f4660" and (m := re.search(r" field_(\w+)", fields[0])) is not None and int(m[1], 16) > BASE_END:
                fields, k = [f"u8 _{BASE_END:x}[{int(m[1], 16) - BASE_END:#x}];", *fields], k + 1
            at = [o for o, _ in self.env.groups[group] if o > 0x50]
            fields = [x for x in fields if (m := re.fullmatch(r"u8 _(\w+)\[(\w+)\];", x)) is None
                      or not any(int(m[1], 16) <= o < int(m[1], 16) + int(m[2], 16) for o in at)]
        if k is None and (n := self.opts.get("seconded")) and not self.opts.get("body"):
            f = fields[re.fullmatch(r"u8 _\w+\[\w+\];", fields[0]) is not None:]
            start = int(re.search(r"field_(\w+)", f[0])[1], 16)
            more.append(f"{cls}_{start:x}")
            out.append(f"struct alignas({min(start & -start, 16)}) {more[-1]} {{\n" + "".join(f"    {x}\n" for x in f[:n]) + "};")
            fields = f[n:]
        if k is None:
            out.append(written(cls, base, more, added + fields))
        else:
            out.append(written(cls + "_Parent", base, more, added + fields[:k]))
            out.append(written(cls, cls + "_Parent", own, [x.replace(";", " override;") for x in added] + fields[k:]))
        if size is not None:
            out.append(f"static_assert(sizeof({cls}) == {size:#x}, \"{cls}\");")
        d = Decls()
        d.real = True
        d.includes = {"<types.h>", "<utility>", "<nn/os.h>", '"gflib3/Unk_790260.h"'} | (
            {'"gflib3/Unk_New.h"'} if size is not None else set())
        if self.opts.get("body"):       # its constructor sets them in an order of its own (arranged.py)
            d.includes.add("<string.h>")
            out.append(f"template <typename... Args>\ninline {cls}::{cls}(Args&&... args) : {base}(std::forward<Args>(args)...) {{\n"
                       + "".join(f"    {x}\n" for x in body) + "}")
        d.raw = {cls: "\n".join(out), **({OWNER + "_Make": make} if make else {})}
        head = f"template <>\nUnk_239a418_Ref<{cls}> {OWNER}::Create<{cls}>(Unk_Ref parent, const char* name)"
        return d, f"{head} {{\n{BODY % (cls, cls)}}}\n"
