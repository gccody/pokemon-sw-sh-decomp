"""Members that own an object: `field = std::unique_ptr<T, D>(p, D(allocator, size, align))` inlined.

    T* old = x->field_0;
    x->field_0 = p;
    if (old != nullptr) {
        old->vf0();
        x->field_8.field_0->vf3(old, x->field_8.field_8, x->field_8.field_10);
    }
    x->field_8 = Unk_Deleter<A*>{allocator, 8, 8};

What frees the object is a class whose assignment the program defines: clang then copies its first word as an integer,
through another address than the one the call reads. With three plain members it keeps their addresses across the call.
Moved from another owner (`*p = std::move(*q)`), it's copied whole, `p->field_8 = q->field_8`: an `Unk_Freer`, which has no
assignment of its own."""
from __future__ import annotations

from .ivs import split

VF3 = 0x18
DELETER = """template <class A>
struct Unk_Deleter {
    Unk_Deleter& operator=(const Unk_Deleter& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        return *this;
    }

    A field_0;
    u64 field_8;
    u64 field_10;
};"""
FREER = """template <class A>
struct Unk_Freer {
    A field_0;
    u64 field_8;
    u64 field_10;
};"""

# read as a part of the pair it's in, not through the address of its own that the rest of the function uses
PAIR = """// An object with what frees it, three words that are copied whole.
struct Unk_Owner {
    void* field_0;
    struct {
        u64 words[3];
    } field_8;
};"""


def frees(c, is_vslot):
    """(base, offset) of the allocator, size and alignment that the call c frees an object with."""
    if c.op != "call" or not c.snap or len(c.a) != 5 or not is_vslot(c.a[0]) or c.a[0].imm[0] != VF3:
        return None
    ps = [c.a[k] for k in (1, 3, 4)]
    if any(p.op != "load" or p.imm[1] != 8 or len(p.a) != 1 for p in ps):
        return None
    b, off = ps[0].a[0], ps[0].imm[0]
    return (b, off) if all(p.a[0] is b and p.imm[0] == off + 8 * k for k, p in enumerate(ps)) else None


def replaced(f, is_vslot):
    """(base, offset, the stores) of each deleter that gets new members right after it was used."""
    out = []
    for b in f.blocks:
        for c in b.ops:
            at = frees(c, is_vslot)
            if at is None:
                continue
            base, off = at
            after = [v for v in b.ops if v.n > c.n] + [v for s in b.succ[:1] if b.term[0] == "goto" for v in s.ops]
            stores = [v for v in after if v.op == "store" and len(v.a) == 2 and v.a[0] is base and off <= v.imm[0] < off + 0x18]
            if [v.imm[:2] for v in sorted(stores[:3], key=lambda v: v.imm[0])] == [(off + 8 * k, 8) for k in range(3)]:
                out.append((base, off, sorted(stores[:3], key=lambda v: v.imm[0])))
    return out


def moved(f, is_vslot):
    """The copies of a deleter from another owner right after it was used: ((base, offset), (base, offset), copy)."""
    out = []
    for b in f.blocks:
        for c in b.ops:
            at = frees(c, is_vslot)
            if at is None:
                continue
            after = [v for v in b.ops if v.n > c.n] + [v for s in b.succ[:1] if b.term[0] == "goto" for v in s.ops]
            for v in after:
                if v.op == "copy16" and v.imm == 0x18 and v.vt is None:
                    (x, i), (y, j) = split(v.a[0]), split(v.a[1])
                    if (x, i) == at and j > 0 and i > 0:
                        out.append(((x, i), (y, j), v))
                    break
    return out


class Owners:
    """A part of emit.py's `Emitter`."""

    def find_owners(self):
        """Marks the structs that free objects, and those that are aligned to 16: whole ones are copied so."""
        for v in self.vals:
            if v.op == "copy16" and v.vt == 16:
                for x in v.a:
                    if x.op != "add" and self.node(x).st is not None:
                        self.struct(x).aligned.add(0)
        self.owned = {}         # a store's number -> the stores of its deleter's three members
        if not self.opts.get("owners", True):
            return
        for base, off, stores in replaced(self.f, self.is_vslot):
            self.struct(base).owners.add(off)
            for v in stores:
                self.owned[v.n] = stores
        for (x, i), (y, j), v in moved(self.f, self.is_vslot):
            s, t = self.struct(x), self.struct(y)
            if i in s.owners or j in t.owners:      # assigned from its parts too
                continue
            for k in (0, 8, 16):
                a, b = (s.fields.get((i + k, 8)), t.fields.get((j + k, 8)))
                if a is None:
                    break
                if b is None:
                    t.fields[j + k, 8] = a
                elif a is not b:
                    self.union(a, b)
            s, t = self.sfind(s), self.sfind(t)
            for z, o in ((s, i), (t, j)):
                z.owners.add(o)
                z.freers.add(o)
                z.nests.pop(o, None)
            self.owned[v.n] = (s, i), (t, j)

    def deleter_at(self, s, off):
        """The offset of the deleter of s that the member at off is in."""
        for o in s.owners:
            if o <= off < o + 0x18 and all((x, 8) in s.fields and self.fits(s, x, 8) and (x == o or x not in s.sub) for x in (o, o + 8, o + 16)) \
                    and all(self.ftype(s, x, 8) == "u64" for x in (o + 8, o + 16)):
                return o
        return None

    def deleter_type(self, s, o):
        kind = "Unk_Freer" if o in s.freers else "Unk_Deleter"
        self.helpers.add(kind)
        return f"{kind}<{self.ftype(s, o, 8)}>"

    def moved_deleter(self, v, here):
        """The copy v of a whole deleter as an assignment."""
        ends = []
        for (s, o), a in zip(self.owned[v.n], v.a):
            s, (b, _) = self.sfind(s), split(a)
            if self.deleter_at(s, o) != o or b.n in self.starts:
                return None
            e = self.field(b, o, 8)[0]
            if not e.endswith(".field_0"):
                return None
            ends.append((e[:-8], self.deleter_type(s, o)))
        if ends[0][1] != ends[1][1]:
            return None
        return ("text", f"{ends[0][0]} = {ends[1][0]};", here)

    def pair_copy(self, v, here):
        """The copy v of what frees an object on the stack that is moved to memory."""
        ends = [split(a) for a in v.a]
        if v.imm != 0x18 or v.vt or not self.opts.get("moves", True) or ends[1][0].op != "local" or ends[0][0].op == "local" \
                or any(o < 8 for _, o in ends):
            return None
        out = []
        for b, o in ends:
            e = self.ex(b)
            if o > 8:
                e = f"{self.p(self.cast(e, 'u8*'), 12)} + {o - 8:#x}", 12, "u8*"
            out.append(self.p(self.cast(e, "Unk_Owner*"), 16) + "->field_8")
        self.helpers.add("Unk_Owner")
        return ("text", f"{out[0]} = {out[1]};", here)

    def new_deleter(self, tree, i, here):
        """The three stores from the statement i on as one assignment: (statement, how many)."""
        v = tree[i][1]
        stores = self.owned.get(v.n)
        if stores is None or {x[1].n for x in tree[i:i + 3] if x[0] == "store"} != {x.n for x in stores}:
            return None
        s = self.sfind(self.node(v.a[0]).st)
        start = self.starts.get(v.a[0].n, (0,))[0]
        o = self.deleter_at(s, v.imm[0] - start)
        if o is None:
            return None
        lhs = self.field(v.a[0], o + start, 8)[0]
        if not lhs.endswith(".field_0"):
            return None
        ty = self.ftype(s, o, 8)
        args = []
        for x, t in zip(stores, (ty, "u64", "u64")):
            e = self.ex(x.a[1], t)
            args.append(e[0] if e[2] == t or e[0] == "nullptr" or x.a[1].op == "const" else self.cast(e, t)[0])
        return ("text", f"{lhs[:-8]} = {self.deleter_type(s, o)}{{{', '.join(args)}}};", here)
