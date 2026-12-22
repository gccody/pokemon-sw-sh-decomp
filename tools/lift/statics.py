"""Function-local statics other than a type getter's, as the inline functions that hold them.

    u16& Id() { static u16 id = counter++; return id; }

The blocks that construct one (`if (!guard) { if (acquire) { ...; release } }`) become one `once` effect, the static's
address: `&Unk_27a0b18()`. Where the guard's symbol says which inline function of a class in the sources it is
(`Unk_5e7640_String::Empty()`), that is what's called."""
from __future__ import annotations


from .ir import LiftError, Val

# guard symbol -> (the function, its class, the header, the static's size)
KNOWN_STATICS = {
    "_ZGVZN17Unk_5e7640_String5EmptyEvE5empty": ("Unk_5e7640_String::Empty", "Unk_5e7640_String", "unsorted/Unk_5e7640.h", 8),
    "_ZGVZN15Unk_8a9570_Name7DefaultEvE9s_default":
        ("Unk_8a9570_Name::Default", "Unk_8a9570_Name", "battle/battle_logic/source/netwatch/Unk_8a9570.h", 0x20),
}
UNSIGNED = {1: "u8", 2: "u16", 4: "u32", 8: "u64"}


class Statics:
    """A part of shape.py's `Shaper`."""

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
        k = next((KNOWN_STATICS[n] for n in self.env.data_names.get(guard - self.env.base, ()) if n in KNOWN_STATICS), None)
        if k is not None:
            at, how = guard - k[3], (k[1], k, None)
        else:
            c = self.static_count(ops)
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


def text(name, ty, init):
    """The inline function around a static."""
    return f"inline {ty}& {name}() {{\n    static {ty} value = {init};\n    return value;\n}}"
