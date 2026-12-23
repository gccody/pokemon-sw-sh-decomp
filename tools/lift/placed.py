"""`T* r1 = new (r0) T();`: an object built in memory that a call gave.

clang knows that `this` of a constructor isn't null, and what it finds out about `new`'s result it doesn't
find out about the `void*` that `new` got: a `std::unique_ptr` made of r1 is tested later, one made of r0 isn't."""
from __future__ import annotations

import copy
import re


class Placed:
    """A part of emit.py's `Emitter`."""

    def built_by(self, v):
        """The constructor's call (or the store of the vptr) that builds an object in the memory v, a call's
        result, when everything else that reads v comes after it."""
        if v.op != "callres" or v.fp or not self.opts.get("built", True) or v.a[0].sret is not None or v.n in self.shape.untailed:
            return None
        makes = []
        for u in v.uses:
            if u.op == "vinit" and u.a[0] is v and not u.imm[1] or u.op == "call" and not u.snap and u.a and u.a[0] is v \
                    and self.env.callee(u.imm).kind == "ctor":
                makes.append(u)
        if len(makes) != 1:
            return None
        c, cal = makes[0], self.env.callee(v.a[0].imm) if not v.a[0].snap else None
        if cal is not None and (cal.ret or cal.kind) or c.blk is None:
            return None
        rest = [u for u in v.uses if u is not c]
        if not rest and not any(b.term[0] == "ret" and b.term[1] is v for b in self.f.blocks):
            return None
        for u in rest:
            if u.op == "phi" or u.blk is None or not (u.n > c.n if u.blk is c.blk else self.shape.dominates(c.blk, u.blk)) \
                    or u.op == "call" and v in u.a[1:] and c is u:
                return None
        return c

    def new_object(self, c, text, cls, here):
        """The statement `new (r0) T(...)`: from here on the object has another name."""
        v = c.a[0]
        if v.n not in self.names or self.memory.get(v.n) is not c:
            return ("text", text + ";", here)
        ty = self.vtype(v)
        if not ty.endswith("*") or ty == "void*":
            ty = cls + "*"
        e = (text, 16, cls + "*")
        nm = self.local(v)
        self.names[v.n] = nm, 16, ty
        self.where(nm, here, "def")
        self.types[nm] = ty
        return ("def", nm, ty, (self.cast(e, ty) if ty != e[2] else e)[0], here)


def raw_memory(decls, func: str, own=False):
    """(declarations, function) with the allocators' virtual functions returning `void*`, cast to what is built in
    the memory, or None: clang writes the addresses in a `T*` that a call gave by T's members, and those of an
    object and its base's subobject at +0 then differ, although they're one address. With `own`, cast to the class
    itself whose constructor is called: where that pointer was tested before, clang splits the call, and the
    constructor has a copy for a null `this`."""
    made, text = None, func
    for m in re.finditer(r"^( *)(?:(\w+)\* )?(\w+) = ([^;=\n]*(?:->|\.)vf(\d+)\([^;\n]*\));$", func, re.M):
        ty = m[2] or next(iter(re.findall(rf"^ *(\w+)\* {m[3]};", func, re.M)), None)
        news = re.findall(rf"\bnew \({m[3]}\) (\w+)", func)
        if ty in (None, "void") or not news:
            continue
        slot = int(m[5])
        made = made or copy.deepcopy(decls)
        for x in made.structs.values():
            if x.virt.get(slot) == f"virtual {ty}* vf{slot}(u64, u64);":
                x.virt[slot] = f"virtual void* vf{slot}(u64, u64);"
        to = news[-1] if own and (d := made.structs.get(news[-1])) is not None and d.base == ty else ty
        text = text.replace(m[0], f"{m[1]}{to + '* ' if m[2] else ''}{m[3]} = static_cast<{to}*>({m[4]});")
        if to != ty:
            text = re.sub(rf"^( *){ty}\* {m[3]};", rf"\1{to}* {m[3]};", text, flags=re.M)
    return None if text == func else (made, text)
