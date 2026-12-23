"""Counted objects behind another base: `struct T : Base, Unk_239a498` (src/unsorted/locks/Unk_fa56e0.cpp).

A reference's count is slot 2 and 3 of the vtable at +0x48 of nearly every class. The lock of a handle gives the
object from the interface that the handle holds, 8 bytes behind that vtable: `object - 0x50`. In a class that has a
base before gflib3's object the lock subtracts something else, and references to it count at another place:

    sub x10, x9, #0x58                  the lock, `Unk_Lock<Unk_27e1e60>`
    ldr x8, [x0, #0x50]!                a reference of its result dropped

`Behind` (a part of shape.py's `Shaper`) moves the counting of what such a lock returned to +0x48, where all the other
parts look for it, and an overload of `Unk_CountOf` for the class (`overloads`) says where it is."""
from __future__ import annotations

from .ir import Val

LOCK, USUAL = "_Z8Unk_LockI", 0x48
COUNT_OF = """
struct {0};
inline Unk_239a418_Count* Unk_CountOf({0}* ptr) {{
    return reinterpret_cast<Unk_239a418_Count*>(reinterpret_cast<u8*>(ptr) + {1:#x});
}}"""


def overloads(classes) -> str:
    """The functions that find the count of the classes in `classes` (class -> its place)."""
    return "".join(COUNT_OF.format(c, at) for c, at in sorted(classes.items()))


def counted_at(env, addr: int):
    """Where the objects have their count that the lock of a handle at addr returns: what it subtracts from the
    interface's address, less the 8 bytes the interface is behind it. None when addr isn't a lock."""
    f = env.by_addr.get(addr - env.base)
    if f is None or not f.name.startswith(LOCK) or not f.sword_size:
        return None
    code = env.img[f.sword:f.sword + f.sword_size]
    words = (int.from_bytes(code[i:i + 4], "little") for i in range(0, len(code) - 3, 4))
    found = {w >> 10 & 0xFFF for w in words if w & 0xFFC00000 == 0xD1000000 and w & 31 != 31}      # sub xd, xn, #imm
    return found.pop() - 8 if len(found) == 1 else None


class Behind:
    """The part of `Shaper` that finds them."""

    def counts_behind(self):
        self.behind, slots = {}, {}
        calls = [v for b in self.f.blocks for v in b.ops if v.op == "call"]
        for c in calls:
            if c.snap or c.sret is None or not isinstance(c.imm, int) or c.imm >= self.env.HELPERS:
                continue
            at = self.resolve(c.sret)
            if at.op == "local" and (k := counted_at(self.env, c.imm)) not in (None, USUAL):
                self.behind[self.locked_class(c.imm)] = k
                slots.setdefault(at.n, set()).add(k)
        for c in calls if slots else ():
            fn = self.resolve(c.a[0]) if c.snap and len(c.a) > 1 else None
            if fn is None or fn.op != "load" or fn.imm[:2] not in ((0x10, 8), (0x18, 8)):
                continue
            vt, (q, k) = self.resolve(fn.a[0]), self.based(c.a[1])
            if vt.op != "load" or self.based(vt.a[0], vt.imm[0]) != (q, k) or k not in self.places_of(q, slots):
                continue
            vt.a, vt.imm = [q, *vt.a[1:]], (USUAL, *vt.imm[1:])
            at = Val("add", [q, Val("const", (), 8, USUAL, blk=c.blk)], 8, None, blk=c.blk)
            c.a = [c.a[0], at, *c.a[2:]]

    def locked_class(self, addr: int) -> str:
        """The class T of the lock `Unk_Lock<T>` at addr."""
        name = self.env.by_addr[addr - self.env.base].name[len(LOCK):]
        digits = len(name) - len(name.lstrip("0123456789"))
        return name[digits:digits + int(name[:digits])]

    def places_of(self, q, slots, seen=()):
        """Where the object q has its count, when it comes out of slots that a lock filled."""
        q = self.resolve(q)
        if q.op == "load" and q.imm[:2] == (0, 8):
            return slots.get(self.resolve(q.a[0]).n, set())
        if q.op == "phi" and q not in seen:
            return set().union(*(self.places_of(x, slots, (*seen, q)) for x in q.a))
        return set()
