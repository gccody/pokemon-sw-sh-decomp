"""The functions that turn a command into its channel's message (src/gflnet3/src/p2p/Unk_6b8ad0.h), written
with the project's classes.

A channel has a function per command that makes a message of the channel's type T from it, on a heap. Two
templates around it are inlined everywhere, with the message's own destructor:

- `sender`: makes the message and sends it (`Unk_23a3578::Unk_6b8d70<T>`);
- `keeper`: in one state only, makes the message and keeps it in a `unique_ptr` for the state after.

Only the classes and the members' offsets differ. The message is a temporary of the expression that uses it:
in `keeper` its slot comes after the one of the `unique_ptr` it's moved into.

`Messages` is a part of emit.py's `Emitter`; `message` answers None for any other function."""
from __future__ import annotations

from .ir import LiftError

SCOPE = "Unk_65da00_Scope"
SENT = "Unk_6b8d70"
MAKE = """// A message moved into a new one on the heap. Inline: Unk_6b8ad0_Message::Make is this for a new T.
template <class T>
inline std::unique_ptr<T, Unk_23f4660_Deleter> Unk_6b8ad0_Keep(Unk_239a418_Allocator* heap, T&& message) {
    void* p = heap->vf2(sizeof(T), alignof(T));
    Unk_2771620_Scope scope(heap);
    return std::unique_ptr<T, Unk_23f4660_Deleter>(::new (p) T(std::move(message)), Unk_23f4660_Deleter{heap, sizeof(T), alignof(T)});
}"""
KEEPER = """    {0}_Self* self = static_cast<{0}_Self*>(a0);
    if (self->field_{state:x} != {was:#x})
        return false;
    if (self->field_{maker:x} == nullptr)
        return false;
    self->field_{kept:x} = Unk_6b8ad0_Keep<{message}>(self->field_{heap:x}, {call});
    self->field_{id:x} = a2;
    if (self->field_{state:x} != {never:#x})
        self->field_{state:x} = {then:#x};
    return true;
"""


def nested(name: str, text: str) -> str:
    """A declaration in the namespaces of the class `name`; %s in the text is its own name."""
    *spaces, own = name.split("::")
    return "".join(f"namespace {s} {{ " for s in spaces) + text.replace("%s", own) + " }" * len(spaces)


class Messages:
    """The part of `Emitter` that writes them."""

    def message(self, sig):
        """(declarations, function) of a sender or a keeper."""
        r, env = self.shape.resolve, self.env
        if sig.cls or sig.kind or not self.opts.get("messages", True):
            return None
        calls = [(v, env.callee(v.imm)) for v in self.shape.all if v.op == "call" and not v.snap and v.imm is not None]
        made = [(v, c) for v, c in calls if v.sret is not None and r(v.sret).op == "local" and len(v.a) == 3]
        if len(made) != 1 or [c.kind for _, c in calls if c.cls == SCOPE] != ["ctor", "dtor"]:
            return None
        made, cal = made[0]
        at, x1 = r(made.sret), r(made.a[1])
        scope = next(v for v, c in calls if c.cls == SCOPE and c.kind == "ctor")
        of = r(scope.a[1])
        if x1.op != "arg" or x1.imm != "x1" or of.op != "load" or of.imm[:2] != (0, 8) or r(of.a[0]) is not at:
            return None
        sent = [(v, c) for v, c in calls if c.name == SENT and c.targs]
        kept = [(v, c) for v, c in calls if c.name == "operator()" and c.cls == "Unk_23f4660_Deleter"]
        if len(calls) == 4 and len(sent) == 1 and len(sig.params) == 2:
            return self.sender(sig, made, cal, sent[0])
        if len(kept) == 2 and len(sig.params) == 3 and kept[0][1].params == kept[1][1].params:
            return self.keeper(sig, made, cal, kept[0][1])
        return None

    # Declarations stand in the order of their keys: classes, what they specialize, what uses them.

    def own_offset(self, v):
        """The offset of the member of the function's object that v is, None for another value."""
        v = self.shape.resolve(v)
        x = self.shape.resolve(v.a[0]) if v.op == "load" and len(v.a) == 1 else None
        return v.imm[0] if x is not None and x.op == "arg" and x.imm == "x0" else None

    def converted_by(self, d, cal, message, base=""):
        """Declares the function that makes the message; the command's type, None for an address."""
        t = cal.params[0]
        what = t.removeprefix("const ").removesuffix("&") if t.endswith("&") else None
        if what is not None:
            d.raw["0 " + what] = nested(what, "class %s;")
        text = f"{message} {cal.name}({', '.join(cal.params)});"
        if cal.cls:
            d.raw["2 " + cal.cls] = f"class {cal.cls}{base} {{\npublic:\n    {text}\n}};"
        else:
            d.raw["2 " + cal.name] = text
        return what

    def sender(self, sig, made, cal, sent):
        from .emit import Decls
        v, c = sent
        r = self.shape.resolve
        me = [r(made.a[0]), r(v.a[0])]
        if any(x.op != "arg" or x.imm != "x0" for x in me) or self.own_offset(made.a[2]) != 8 or r(v.a[1]) is not r(made.sret) or not cal.cls:
            raise LiftError("message: another sender")
        t = c.targs[1:-1]
        message = f"Unk_6b8ad0_Message<{t}>"
        d = Decls()
        d.real = True
        d.includes = {"<types.h>", '"gflnet3/src/p2p/Unk_23a3578.h"'}
        d.raw["0 " + t] = nested(t, "class %s { public: virtual ~%s(); };")
        d.raw["1 " + SENT + t] = f"template <>\nbool {c.cls}::{SENT}<{t}>(const {message}&);"
        what = self.converted_by(d, cal, message, f" : public {c.cls}")
        self_ = f"static_cast<{cal.cls}*>({'a0' if sig.params[0].endswith('*') else 'reinterpret_cast<void*>(a0)'})"
        arg = f"*static_cast<{what}*>(a1)" if what else "a1"
        ps = ", ".join(f"{p} a{i}" for i, p in enumerate(sig.params))
        return d, (f"bool {sig.name}({ps}) {{\n    {cal.cls}* self = {self_};\n"
                   f"    return self->{SENT}<{t}>(self->{cal.name}({arg}, self->field_8));\n}}\n")

    def keeper(self, sig, made, cal, deleter):
        from .emit import Decls
        r = self.shape.resolve
        message = deleter.params[0][:-1]
        t = message[message.index("<") + 1:-1]
        k = {"message": message, "maker": self.own_offset(made.a[0]), "heap": self.own_offset(made.a[2])}
        for v in self.shape.all:
            to = r(v.a[0]) if v.op == "store" and len(v.a) == 2 else None
            if to is None or to.op != "arg" or to.imm != "x0":
                continue
            x = r(v.a[1])
            if v.imm[1] == 8:
                k["kept"] = v.imm[0]
            elif v.imm[1] == 4 and x.op == "const":
                k |= {"state": v.imm[0], "then": x.imm}
            elif v.imm[1] == 2:
                k["id"] = v.imm[0]
        tested = [r(c.a[1]).imm for b in self.f.blocks if b.term[0] == "cond" and (c := r(b.term[1])).op == "cond"
                  and self.own_offset(c.a[0]) == k.get("state") and r(c.a[1]).op == "const"]
        if len(tested) != 2 or None in k.values() or len(k) != 8 - 1 or cal.params[1:] not in (["Unk_239a418_Allocator*"], ["void*", "void*"]):
            raise LiftError("message: another keeper")
        k["was"], k["never"] = tested
        maker = cal.cls or "void"
        d = Decls()
        d.real = True
        d.includes = {"<types.h>", "<memory>", "<new>", "<utility>", '"gflnet3/src/p2p/Unk_6b8ad0.h"'}
        d.raw["0 " + t] = nested(t, "class %s { public: virtual ~%s(); };")
        d.raw["1 " + message] = f"template <>\nvoid Unk_23f4660_Deleter::operator()<{message}>({message}*) const;"
        what = self.converted_by(d, cal, message)
        d.raw["1 Unk_6b8ad0_Keep"] = MAKE
        arg = f"*static_cast<{what}*>(a1)" if what else "a1"
        k["call"] = f"self->field_{k['maker']:x}->{cal.name}({arg}, self->field_{k['heap']:x})" if cal.cls else (
            f"{cal.name}(self->field_{k['maker']:x}, {arg}, self->field_{k['heap']:x})")
        fields = sorted([(k["heap"], 8, "Unk_239a418_Allocator*"), (k["state"], 4, "u32"), (k["id"], 2, "u16"), (k["maker"], 8, maker + "*"),
                         (k["kept"], 0x20, f"std::unique_ptr<{message}, Unk_23f4660_Deleter>")])
        at, inside, checks = 0, [], []
        name = sig.name
        for o, n, ty in fields:
            if o > at:
                inside.append(f"    u8 _{at:x}[{o - at:#x}];")
            inside.append(f"    {ty} field_{o:x};")
            checks.append(f"PKMN_OFFSET_ASSERT({name}_Self, field_{o:x}, {o:#x});")
            at = o + n
        d.raw["3 " + name] = f"struct {name}_Self {{\n" + "\n".join(inside) + "\n};\n" + "\n".join(checks)
        ps = ", ".join(f"{p} a{i}" for i, p in enumerate(sig.params))
        return d, f"bool {name}({ps}) {{\n" + KEEPER.format(name, **k) + "}\n"
