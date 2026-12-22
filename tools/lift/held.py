"""Weak references locked inline that locks.py doesn't tell: the type comes from a function of its own, or
nothing is left of the ways that give null."""
from __future__ import annotations

from .ir import Val

HELD = """struct Unk_239a418_Held {
    u8 _0[0x54];
    s32 count;
    Unk_239a418_Type* type;
    u8* object;
};
"""
LOCK = """template <typename T, auto GetType>
inline T* Unk_LockWith(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!Unk_IsKind(handle->type, GetType()))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED, __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}"""
# the same, where a function of its own tells the type
LOCK_IF = LOCK.replace("auto GetType", "auto IsType").replace("Unk_LockWith", "Unk_LockIf").replace(
    "Unk_IsKind(handle->type, GetType())", "IsType(handle->type)")
# the same where nothing is left of the ways that give null: the caller reads the object at once
LOCK_KNOWN = """template <typename T, auto GetType>
inline T* Unk_LockKnown(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    do {
        Unk_239a418_Type* type = handle->type;
        Unk_239a418_Type* kind = GetType();
        while (type != kind)
            type = type->field_0;
    } while (!__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED, __ATOMIC_RELAXED));
    u8* object = handle->object;
    return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
}"""
COUNT, TYPE, OBJECT, INSIDE = 0x54, 0x58, 0x60, 0x50


class Held:
    """A part of shape.py's `Shaper`."""

    def field_of(self, v, h, off, w):
        """Whether v is what's at h + off."""
        v = self.resolve(v)
        return v.op == "load" and len(v.a) == 1 and v.imm[1] == w and self.based(v.a[0], v.imm[0]) == (h, off)

    def held(self):
        """`Unk_Lock<T>(handle)`, inlined: one value, `lock` of (the handle; the type's getter). What
        follows still goes two ways, with a null reference and with the object's."""
        if any(v.op == "atomic" and v.imm[2] == "cas" and v.imm[1] == 4 for b in self.f.blocks for v in b.ops):
            self.shortcuts()
        for c in list(self.f.blocks):
            if c in self.f.blocks and len(c.ops) == 1 and c.ops[0].op == "atomic" and c.ops[0].imm[1:3] == (4, "cas") \
                    and c.ops[0].imm[4:] == (True,) and c.term[0] == "cond" and len(c.pred) == 1:
                self.lock_held(c, c.ops[0])
                if c in self.f.blocks:
                    self.lock_known(c, c.ops[0])

    def shortcuts(self):
        """No empty blocks where paths meet only to go on."""
        for x in list(self.f.blocks):
            if x.ops or x.term[0] != "goto" or x is self.f.entry or any(self.used(p) for p in x.phis):
                continue
            j = x.succ[0]
            if j is x or any(p in j.pred for p in x.pred) or len(set(x.pred)) != len(x.pred) or any(
                    self.resolve(p.a[j.pred.index(x)]).op == "phi" and self.resolve(p.a[j.pred.index(x)]).blk is x
                    and self.used(p) for p in j.phis):
                continue
            i = j.pred.index(x)
            for p in j.phis:
                p.a = [*p.a[:i], *([p.a[i]] * len(x.pred)), *p.a[i + 1:]]
            j.pred = [*j.pred[:i], *x.pred, *j.pred[i + 1:]]
            for p in x.pred:
                p.succ = [j if y is x else y for y in p.succ]
            self.f.blocks.remove(x)

    def lock_held(self, c, cas):
        h, off = self.based(cas.a[0], cas.imm[0])
        t = self.resolve(c.term[1])
        if off != COUNT or t.op != "cond" or t.imm[0] not in ("eq", "ne") or self.resolve(t.a[0]).op != "casok":
            return
        ok = t.imm[0] == ("eq" if self.resolve(t.a[1]).imm else "ne")
        s, s0 = self.way(c, c.succ[0 if ok else 1])
        f = self.way(c, c.succ[1 if ok else 0])[0]
        if s.pred != [s0] or f.ops or f.term[0] != "cond" or len(f.pred) != 1:
            return
        t = self.resolve(f.term[1])
        if t.op != "cond" or t.imm[0] not in ("eq", "ne") or not self.zero(t.a[1]) or self.resolve(t.a[0]) is not cas:
            return
        again, z3 = f.succ if t.imm[0] == "ne" else f.succ[::-1]
        # up to the head of the loop
        gone, x, inside, kind, zs = [f, c], c, [], None, [self.way(f, z3)]
        while f not in x.pred and again is not x:
            if len(x.pred) != 1 or len(gone) > 12:
                return
            y, x = x, x.pred[0]
            if x.term[0] == "cond":
                k = self.resolve(x.term[1])
                r = self.resolve(k.a[0])
                r = self.resolve(r.a[0]) if r.op == "trunc" else r
                if kind is None and k.op == "bit" and k.imm[0] == 0 and r.op == "callres":
                    kind = self.resolve(r.a[0])
                    yes, no = x.succ if k.imm[1] else x.succ[::-1]
                elif kind is None and k.op == "cond" and self.resolve(k.a[0]).op == "iskind" and self.zero(k.a[1]):
                    kind = self.resolve(k.a[0])
                    yes, no = x.succ if k.imm[0] == "ne" else x.succ[::-1]
                else:
                    return
                if yes is not y:
                    return
                zs.append(self.way(x, no))
            elif x.term[0] != "goto":
                return
            gone.append(x)
            inside += x.ops
        if kind is None or len(x.pred) != 2:
            return
        what = kind if kind.op == "call" else self.resolve(kind.a[1])
        call = kind if kind.op == "call" else what if what.op == "getter" else self.resolve(what.a[0]) if what.op == "callres" else None
        if not self.field_of(kind.a[0], h, TYPE, 8) or call is None or kind is call and len(call.a) != 1 or any(
                v not in (self.resolve(kind.a[0]), call) for v in inside):
            return
        # what comes before it
        e = next(p for p in x.pred if p is not f and p not in gone)
        while not e.ops and not e.phis and e.term[0] == "goto" and len(e.pred) == 1:
            gone.append(e)
            e = e.pred[0]
        t = self.resolve(e.term[1]) if e.term[0] == "cond" else None
        if t is None or t.op != "cond" or t.imm[0] not in ("eq", "ne") or not self.zero(t.a[1]) or not self.field_of(
                t.a[0], h, COUNT, 4) or self.resolve(t.a[0]) not in e.ops:
            return
        count = self.resolve(t.a[0])
        z, z0 = self.way(e, e.succ[t.imm[0] == "ne"])
        if any(w is not z for w, _ in zs) or z is s:
            return
        i = z.pred.index(z0)
        gates = [z.pred.index(p) for _, p in zs]
        if any(not self.alike(p.a[g], p.a[i], None, {}) and self.used(p) for p in z.phis for g in gates):
            return
        o = next((v for v in s.ops if self.field_of(v, h, OBJECT, 8)), None)
        if o is None:
            return
        v = Val("lock", [h], 8, (call.imm if call.op == "getter" else call, kind is call), blk=e)
        v.n, v.pc = count.n, count.pc
        if call.op == "call":
            call.a = [Val("const", (), 8, 0)] if kind is call else []       # only its name is read
        if not self.adjusted(o, v):
            return
        z.pred[i] = e
        for p in z.phis:
            p.a = [y for j, y in enumerate(p.a) if j not in gates]
            if len(p.a) == 1:
                p.op = "copy"
        z.phis = [p for p in z.phis if p.op == "phi"]
        z.pred = [y for j, y in enumerate(z.pred) if j not in gates]
        e.ops[e.ops.index(count)] = v
        s.ops.remove(o)
        s.pred = [e]
        e.term, e.succ = ("cond", Val("cond", [v, Val("const", (), 8, 0)], 8, ("eq", "sub"), blk=e)), [z, s]
        t = self.resolve(s.term[1]) if s.term[0] == "cond" else None
        if not s.ops and not s.phis and t is not None and t.op == "cond" and t.imm[0] in ("eq", "ne") \
                and self.resolve(t.a[0]) is v and self.zero(t.a[1]) and s.succ[t.imm[0] == "ne"] is z:
            # the object's own null test is the same one
            i, j = z.pred.index(e), z.pred.index(s)
            if all(self.alike(p.a[i], p.a[j], None, {}) or not self.used(p) for p in z.phis):
                y = s.succ[t.imm[0] == "eq"]
                for p in z.phis:
                    del p.a[j]
                del z.pred[j]
                y.pred[y.pred.index(s)] = e
                e.succ = [z, y]
                self.f.blocks.remove(s)
                s = y
        self.unreachable()
        if not s.ops and s.term[0] == "goto" and s.succ[0] is z and not s.phis:
            i, j = z.pred.index(e), z.pred.index(s)
            if any(not self.alike(p.a[i], p.a[j], v, {}) and self.used(p) for p in z.phis):
                return
            for p in z.phis:
                del p.a[i]
                if len(p.a) == 1:
                    p.op = "copy"
            z.phis = [p for p in z.phis if p.op == "phi"]
            z.pred[j] = e
            del z.pred[i]
            e.term, e.succ = ("goto",), [z]
            self.f.blocks.remove(s)

    def lock_known(self, c, cas):
        """The same without the ways that end with a null reference."""
        h, off = self.based(cas.a[0], cas.imm[0])
        t = self.resolve(c.term[1])
        if off != COUNT or t.op != "cond" or t.imm[0] not in ("eq", "ne") or self.resolve(t.a[0]).op != "casok":
            return
        ok = t.imm[0] == ("eq" if self.resolve(t.a[1]).imm else "ne")
        s, s0 = self.way(c, c.succ[0 if ok else 1])
        head, last = self.way(c, c.succ[1 if ok else 0])
        find = c.pred[0]
        t = self.resolve(find.term[1]) if find.term[0] == "cond" else None
        if s.pred != [s0] or t is None or t.op != "cond" or t.imm[0] not in ("eq", "ne") or find.ops or len(find.pred) != 2 \
                or len(head.pred) != 2 or last not in head.pred or head.term[0] != "goto" or self.way(head, head.succ[0])[0] is not find:
            return
        step = find.succ[t.imm[0] == "eq"]
        at, call = self.resolve(t.a[0]), self.resolve(t.a[1])
        call = self.resolve(call.a[0]) if call.op == "callres" else call
        if step.succ != [find] or len(step.ops) != 1 or at not in find.phis or call.op not in ("getter", "call") or call not in head.ops:
            return
        first = self.resolve(at.a[1 - find.pred.index(step)])
        o = next((v for v in s.ops if self.field_of(v, h, OBJECT, 8)), None)
        if o is None or not self.field_of(first, h, TYPE, 8) or not self.field_of(step.ops[0], at, 0, 8) \
                or any(v not in (first, call) for v in head.ops):
            return
        e = head.pred[1 - head.pred.index(last)]
        while not e.ops and not e.phis and e.term[0] == "goto" and len(e.pred) == 1:
            e = e.pred[0]
        count = next((v for v in e.ops if self.field_of(v, h, COUNT, 4)), None)
        if count is None or e.term[0] != "goto":
            return
        v = Val("lock", [h], 8, (call.imm if call.op == "getter" else call, None), blk=e)
        v.n, v.pc = count.n, count.pc
        if not self.adjusted(o, v):
            return
        if call.op == "call":
            call.a = []
        e.ops[e.ops.index(count)] = v
        s.ops.remove(o)
        s.pred = [e]
        e.succ = [s]
        self.unreachable()

    def adjusted(self, o, v):
        """Uses of the object's interface at +0x50, null or not, as uses of the object v."""
        users = [u for u in self.f.vals() if any(self.resolve(x) is o for x in u.a)]
        for u in users:
            if u.op in ("load", "store") and self.resolve(u.a[0]) is o and (len(u.a) == 1 or self.resolve(u.a[1]) is not o):
                continue
            if u.op == "cond" and self.zero(u.a[1]) or u.op in ("add", "sub") and self.resolve(u.a[1]).op == "const":
                continue
            if u.op == "call":
                continue
            return False
        for u in users:
            if u.op in ("load", "store"):
                u.a[0] = v
                u.imm = (u.imm[0] + INSIDE, *u.imm[1:])
            elif u.op == "cond":
                u.a[0] = v
            elif u.op == "call":
                u.a = [Val("add", [v, Val("const", (), 8, INSIDE)], 8, blk=u.blk) if self.resolve(x) is o else x for x in u.a]
            else:
                k = self.resolve(u.a[1]).imm
                k = (k if u.op == "add" else -k) + INSIDE
                k = k - (1 << 64) if k >= 1 << 63 else k
                if k:
                    u.op, u.a = "add", [v, Val("const", (), 8, k)]
                else:
                    u.op, u.a, u.imm = "copy", [v], None
        for u in list(self.f.vals()):
            if u.op == "select":
                x, y = self.resolve(u.a[1]), self.resolve(u.a[2])
                t = self.resolve(u.a[0])
                if t.op == "cond" and self.resolve(t.a[0]) is v and self.zero(t.a[1]) and t.imm[0] in ("eq", "ne"):
                    null, some = (x, y) if t.imm[0] == "eq" else (y, x)
                    if self.zero(null) and some is v:
                        u.op, u.a, u.imm = "copy", [v], None
        return True
