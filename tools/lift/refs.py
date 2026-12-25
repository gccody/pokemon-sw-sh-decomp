"""gflib3's references (`Unk_239a418_Ref`): objects of a class, not tests and calls.

A reference held in a stack slot adds one to its object's count where it's
made (slot 2 of the vtable at +0x48) and drops it, with the slot cleared, at
the end of its scope (slot 3), each behind a null check:

    str x0, [sp]; cbz x0, 1f; ldr x8, [x0, #0x48]!; ldr x8, [x8, #0x10]; blr x8; 1:

`Refs` (a part of shape.py's `Shaper`) makes one effect of each: `make` of
(the slot, the pointer) with the class REF, and `release` of the slot.
temps.py then folds what's built for one argument, and `scopes` puts the rest
in blocks of their own, so that the class's destructor does the releasing.
What isn't nested that way calls helpers on the bare pointer (RELEASE).

A reference that's counted before its slot is written was made as one of
another class and moved there: `Ref<T>(Ref<U>(p))`, whose value here is
("counted", [p]).

A copy of a reference tests the one it's copied from (`other.m_ptr`), which is another value than the
pointer it has loaded: clang doesn't see that the copy is null after the test, and the null path passes
the register on where it would pass zero for a reference made from a pointer. `again` tells the two apart."""
from __future__ import annotations

import copy
import re

from .ir import RETS, Block, Val
from .labels import NAME, NAMES

REF = "Unk_239a418_Ref<"
COUNT = """struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}"""
CLASS = """template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Get() const { return m_ptr; }
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};"""
# the same class, whose references are cleared before what they pointed at is stored
YIELDING = CLASS.replace("m_ptr(other.m_ptr) { other.m_ptr = nullptr; }", "m_ptr(other.Release()) {}")
COPIES = """        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
"""
RETAIN = """template <typename T>
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}"""
RELEASE = """template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}"""
COUNTED = """template <typename T>
inline T* Unk_Counted(T* ptr) {
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    return ptr;
}"""
COPIED = """template <typename T>
inline void Unk_RetainFrom(T*& slot, T* const& other) {
    slot = other;
    if (other != nullptr)
        Unk_CountOf(other)->vf2();
}
template <typename T>
inline T* Unk_Copied(T* const& other) {
    T* ptr;
    Unk_RetainFrom(ptr, other);
    return ptr;
}"""
EXITS = ("ret", "break", "continue", "goto", "tail")
ENDS = ("release", "leave")


class Refs:
    """The part of `Shaper` that finds them."""

    def counted(self, a, q):
        """(the slot of its vtable, the store that follows) of the call the block a makes to count
        q's references, None when that isn't all it does."""
        call = [v for v in a.ops if v.op == "call"]
        rest = [v for v in a.ops if v.op == "store"]
        if len(call) != 1 or not call[0].snap or len(rest) > 1 or len(a.ops) > 5:
            return None
        c = call[0]
        parts = self.counting(c, q)
        if parts is None or any(v not in (c, *parts, *rest) for v in a.ops):
            return None
        if rest and (rest[0].n < c.n or rest[0].imm[1] != 8 or not self.zero(rest[0].a[1]) or len(rest[0].a) != 2):
            return None
        return parts[0].imm[0] >> 3, rest[0] if rest else None

    def counting(self, c, q):
        """The loads of the virtual call c of slot 2 or 3 of the counter of q, None for another call."""
        fn = self.resolve(c.a[0])
        if fn.op != "load" or fn.imm[1] != 8 or fn.imm[0] not in (0x10, 0x18):
            return None
        vt = self.resolve(fn.a[0])
        q = self.resolve(q)
        if vt.op != "load" or self.place(vt.a[0], vt.imm[0]) != (q.n, 0x48) or self.place(c.a[1]) != (q.n, 0x48):
            return None
        return fn, vt

    def unshare(self):
        """The counting that several null checks share (clang merges the ends of blocks): one for each."""
        for a in list(self.f.blocks):
            if len(a.pred) < 2 or a.term[0] != "goto" or a.succ[0] is a or not 3 <= len(a.ops) <= 4:
                continue
            qs = []
            for p in a.pred:
                t = self.resolve(p.term[1]) if p.term[0] == "cond" else None
                if t is None or t.op != "cond" or t.imm[0] not in ("eq", "ne") or not self.zero(t.a[1]) or t.imm[1] != "sub" \
                        or p.succ[0 if t.imm[0] == "ne" else 1] is not a or p.succ[0] is p.succ[1]:
                    break
                qs.append(self.resolve(t.a[0]))
            else:
                q = next((x for x in a.phis if [self.resolve(y) for y in x.a] == qs), qs[0] if len({
                    x.n for x in qs}) == 1 else None)
                if q is None or self.counted(a, q) is None:
                    continue
                inside = {v.n for v in self.f.vals() if v.blk is a}
                j = a.succ[0]
                if any(v.blk is not a and v.op != "phi" and any(self.resolve(x).n in inside for x in v.a) for v in self.f.vals()):
                    continue
                k = j.pred.index(a)
                for i, p in enumerate(a.pred):
                    new = {}
                    nb = self.clone(a, i, new)
                    nb.succ = [j]
                    p.succ[p.succ.index(a)] = nb
                    self.f.blocks.append(nb)
                    j.pred.append(nb)
                    for x in j.phis:
                        y = self.resolve(x.a[k])
                        x.a = [*x.a, self.resolve(y.a[i]) if y.op == "phi" and y.blk is a else new.get(y.n, y)]
                for x in j.phis:
                    x.a = [y for n, y in enumerate(x.a) if n != k]
                del j.pred[k]
                self.f.blocks.remove(a)

    def diamonds(self):
        """Each null check and count as one effect; the slots that are released."""
        slots, read, readings = {}, None, None
        for b in list(self.f.blocks):
            if b not in self.f.blocks or b.term[0] != "cond":
                continue
            t = self.resolve(b.term[1])
            if t.op != "cond" or t.imm[0] not in ("eq", "ne") or not self.zero(t.a[1]) or t.imm[1] != "sub":
                continue
            q = self.resolve(t.a[0])
            j, a = b.succ if t.imm[0] == "eq" else b.succ[::-1]
            if a is j or a.pred != [b] or a.term[0] != "goto" or a.succ[0] is not j or q.w != 8:
                continue
            if self.o["names"] and (late := self.read_again(b, a, j)):
                ops, a.ops = a.ops, [v for v in a.ops if v not in late]
                if self.counted(a, q) is None:
                    a.ops = ops
                    continue
                self.after(j, late)
            if (k := self.counted(a, q)) is None:
                continue
            i = j.pred.index(a)
            i0 = j.pred.index(b)
            differ = [p for p in j.phis if self.resolve(p.a[i]) is not self.resolve(p.a[i0])]
            if differ:
                readings = readings or self.readings()      # until something changes
                if any(p in readings for p in differ):
                    continue
            slot, clear = k
            if slot == 3:
                if clear is None or self.frame(clear.a[0]) is None:
                    continue
                at, name = self.address(clear), self.label_of(clear)
                if at is None and name is None:
                    continue
                v = Val("release", [at or name], 8, None if name is None else NAME, blk=b)
                v.n, v.pc = clear.n, clear.pc
                if name is None:
                    slots[self.frame(at)] = at
            else:
                if clear is not None:
                    continue
                s = next((x for x in reversed(b.ops) if x.op != "load" and not (    # another argument's
                    x.op == "store" and self.frame(x.a[0]) is not None and self.resolve(x.a[1]) is not q)), None)
                if s is None or s.op != "store" or len(s.a) != 2 or s.imm[1] != 8 or self.resolve(s.a[1]) is not q:
                    continue
                at = self.address(s)
                if at is None:
                    continue
                v = Val("make", [at, q], 8, REF, blk=b)
                v.n, v.pc = s.n, s.pc
                b.ops.remove(s)
            b.ops.append(v)
            b.ops.sort(key=lambda x: x.n)
            self.without(b, a, j)
            read, readings = True, None
        if read:
            used = {self.resolve(x).n for v in self.f.vals() if v.blk is None or v.blk in self.f.blocks for x in (
                *v.a, *([v.sret] if v.sret is not None else []))}
            used |= {self.resolve(b.term[1]).n for b in self.f.blocks if len(b.term) > 1 and isinstance(b.term[1], Val)}
            for b in self.f.blocks:
                b.ops = [v for v in b.ops if v.op != "load" or v.n in used or self.frame(v.a[0]) not in slots and self.label_of(v) is None]
        return slots

    def ends_same(self, a, x, n, y, i) -> bool:
        """Whether x, returned by a, is what n returns coming from its i-th predecessor, or what the release in a left."""
        x, y = self.resolve(x), self.resolve(y)
        if y.op == "phi" and y.blk is n:
            y = self.resolve(y.a[i])
        return x is y or x.op == y.op == "const" and x.imm == y.imm or x.op == "undef" or \
            x.op == "callres" and self.resolve(x.a[0]) in a.ops

    def last_ends(self):
        """The last release before a return that others share: clang gave it a `ret` of its own. Back to the shared one."""
        for b in self.f.blocks:
            r = self.null_test(b)
            if r is None or r[1] is r[2]:
                continue
            q, a, n = r
            if a.pred != [b] or a.term != ("ret", None) or n.term != ("ret", None) or any(v.op != "load" for v in n.ops) or \
                    (k := self.counted(a, q)) is None or k[0] != 3 or k[1] is None:
                continue
            i = n.pred.index(b)
            if all(self.ends_same(a, getattr(a, k), n, getattr(n, k), i) for k in RETS if hasattr(a, k) and hasattr(n, k)):
                a.term, a.succ = ("goto",), [n]
                n.pred.append(a)
                for p in n.phis:
                    p.a.append(p.a[i])

    def read_again(self, b, a, j):
        """The members that the end of the arm a loads although the way past it, from b to j, has them
        still: the source loads them once, in j. {the load: its phi}, or None when a has others."""
        i, i0, late = j.pred.index(a), j.pred.index(b), {}
        for v in a.ops:
            if v.op == "load" and late is not None and any(u.op in ("store", "call") and u.n < v.n for u in a.ops):
                late[v] = next((p for p in j.phis if self.resolve(p.a[i]) is v), None)
        views = ("fview", "trunc", "zext", "copy")

        def value(x):
            x = self.resolve(x)
            while x.op in views:
                x = self.resolve(x.a[0])
            return x

        def at(v):
            """Where v loads or stores: a load that's one of these as what j has for it on the other way."""
            x = self.resolve(v.a[0])
            return value(late[x].a[i0]) if x in late else x
        if not late or None in late.values() or len(j.pred) != 2:
            return None
        for v in self.f.vals():
            if v not in late and v not in late.values() and any(self.resolve(x) in late for x in v.a if x is not None):
                return None
        for v, p in late.items():
            old = value(p.a[i0])
            if not (old.op == "load" and len(old.a) == 1 and self.resolve(old.a[0]) is at(v) and old.imm[:2] == v.imm[:2] or any(
                    u.op == "store" and len(u.a) == 2 and value(u.a[1]) is old and self.resolve(u.a[0]) is at(v)
                    and (u.imm[:2] == v.imm[:2] or u.imm[0] == v.imm[0] and v.imm[1] == 1 and u.imm[1] in (2, 4, 8)) for u in self.f.vals())):
                return None
        return late

    def after(self, j, late):
        """The loads `late` ({load: its phi}) at the start of j instead."""
        for v, p in late.items():
            v.blk, p.op, p.a = j, "copy", [v]
        j.phis = [p for p in j.phis if p not in late.values()]
        j.ops = [*late, *j.ops]

    def without(self, b, a, j):
        """b goes on to j, not through its arm a."""
        i, i0 = j.pred.index(a), j.pred.index(b)
        b.term, b.succ = ("goto",), [j]
        self.f.blocks.remove(a)
        for p in j.phis:
            if self.resolve(p.a[i]) is not self.resolve(p.a[i0]):
                p.op, p.a = "undef", []         # what the call left in a register
                continue
            p.a = [x for n, x in enumerate(p.a) if n != i]
            if len(p.a) == 1:
                p.op = "copy"
        j.phis = [p for p in j.phis if p.op == "phi"]
        j.pred = [x for x in j.pred if x is not a]

    def uncounted(self, b, c, q):
        """Takes the call c, which counts q's reference, out of b. False when something reads its result."""
        left = [v for v in self.f.vals() if v.op == "callres" and self.resolve(v.a[0]) is c]
        if any(self.resolve(y) in left for v in self.f.vals() if v.op != "phi" and not (v.op == "call" and v.snap) for y in v.a):
            return False
        for v in left:
            v.op, v.a = "undef", []
        gone = {c, *(v for v in self.counting(c, q) if not any(
            self.resolve(y) is v for u in self.f.vals() if u is not c and u not in self.counting(c, q) for y in u.a))}
        b.ops = [v for v in b.ops if v not in gone]
        return True

    def handed(self, slots):
        """The stores that make a reference in one of the slots, away from the null check: the count
        comes first when a reference of another class was moved there, and no check is left where the
        pointer is known not to be null."""
        for b in list(self.f.blocks):
            if b not in self.f.blocks:
                continue
            for s in list(b.ops):
                if s.op != "store" or len(s.a) != 2 or s.imm[1] != 8 or s not in b.ops or (at := self.address(s)) is None \
                        or at.op != "local" or self.frame(at) not in slots or (q := self.resolve(s.a[1])).op == "const":
                    continue
                i = b.ops.index(s)
                last = next((x for x in reversed(b.ops[:i]) if x.op != "load"), None)
                then = next((x for x in b.ops[i + 1:] if x.op != "load"), None)

                def counts(c):
                    return c is not None and c.op == "call" and c.snap and (r := self.counting(c, q)) is not None \
                        and r[0].imm[0] == 0x10
                value = Val("counted", [q], 8, blk=b)
                if counts(then):
                    if not self.uncounted(b, then, q):
                        continue
                    value = q
                elif counts(last):
                    if not self.uncounted(b, last, q):
                        continue
                elif last is None and len(b.pred) >= 2:
                    arm = next((a for a in b.pred if a.term[0] == "goto" and len(a.pred) == 1 and a.pred[0] in b.pred
                                and self.counted(a, q) == (2, None)), None)
                    r = self.null_test(arm.pred[0]) if arm is not None else None
                    if r is None or r[0] is not q or r[1] is not arm:
                        continue
                    k, k0 = b.pred.index(arm), b.pred.index(arm.pred[0])
                    readings = self.readings()
                    if any(self.resolve(p.a[k]) is not self.resolve(p.a[k0]) and p in readings for p in b.phis):
                        continue
                    self.without(arm.pred[0], arm, b)
                else:
                    continue
                v = Val("make", [at, value], 8, REF, blk=b)
                v.n, v.pc = s.n, s.pc
                b.ops[b.ops.index(s)] = v

    def tests_other(self, v):
        """Whether the pointer v was copied from another reference: its null path goes on with it."""
        how = self.o["again"]
        return v.n in self.on_null if how == "auto" else how

    def released_last(self):
        """A release returns nothing: a tail call of one is a call before a plain return. So is what the
        path without the reference ends in, then."""
        def plain(b):
            b.term = ("ret", None)
            for r in RETS:
                setattr(b, r, Val("undef", (), 8, None, r.startswith("ret_d"), self.f.entry))
        for b in self.f.blocks:
            c = b.term[1] if b.term[0] == "tail" else None
            q = self.resolve(c.a[1]) if c is not None and c.op == "call" and c.snap and len(c.a) > 1 else None
            if q is None or q.op != "add" or q.a[1].op != "const" or q.a[1].imm != 0x48 or c not in b.ops:
                continue
            if (k := self.counting(c, q.a[0])) is not None and k[0].imm[0] == 0x18:
                plain(b)
                for a in b.pred:
                    f = next((s for s in a.succ if s is not b and s.pred == [a]), None)
                    if f is not None and f.term[0] == "tail" and self.is_null(a, f) is self.resolve(q.a[0]):
                        plain(f)

    def counted_first(self, b, p):
        """Whether the block b begins with the call that counts the reference p."""
        c = next((v for v in b.ops if v.op != "load"), None)
        return c is not None and c.op == "call" and bool(c.snap) and (k := self.counting(c, p)) is not None and k[0].imm[0] == 0x10

    def counts_only(self, v, s):
        """Whether the statement s only counts the reference v, right after v is loaded."""
        if v.op != "load" or v.imm[:2] != (v.imm[0], 8) or s[0] != "if" or s[3] or len(s[2]) != 1 or s[2][0][0] != "call" \
                or not self.tests_other(v):
            return False
        t, c = self.resolve(s[1]), s[2][0][1]
        return t.op == "cond" and t.imm[:2] == ("ne", "sub") and self.resolve(t.a[0]) is v and self.zero(t.a[1]) \
            and bool(c.snap) and (k := self.counting(c, v)) is not None and k[0].imm[0] == 0x10

    def address(self, s):
        """What the store s fills, when that's a slot of the stack or the caller's result."""
        x = self.resolve(s.a[0])
        if s.imm[0] == 0 and x.op in ("local", "sret"):
            return x
        return None

    def refs(self):
        if self.o["names"]:
            self.hashed_names()
            self.labelled |= self.dropped_names
        self.unshare()
        self.last_ends()
        slots = self.diamonds()
        self.handed(slots)
        self.conversions()
        for b in self.f.blocks:
            for v in b.ops:
                if v.op == "call" and v.sret is not None and (x := self.resolve(v.sret)).op == "local" \
                        and self.returns_ref(v):
                    slots.setdefault(self.frame(x), x)
        slots |= (texts := self.string_slots())
        if not slots and not any(v.op == "make" and v.imm in (REF, NAME) or v.op == "release" and v.imm in NAMES for b in self.f.blocks for v in b.ops):
            return
        self.slots = slots
        self.merge_chains(clean=False)
        self.order()
        if self.labelled:
            self.earlier_ends()
        # empty ones
        for b in self.f.blocks:
            held = {}
            for v in list(b.ops):
                at = self.resolve(v.a[0]) if v.op in ("make", "release", "store", "load") else None
                if v.op == "call" and v.sret is not None:
                    held[self.resolve(v.sret).n] = True
                elif texts and (x := self.string_slot(v)) is not None:
                    held[x.n] = True
                elif at is None or at.op != "local" or self.frame(at) not in slots:
                    continue
                elif v.op == "store" and v.imm[:2] == (0, 8) and self.zero(v.a[1]) and not held.get(at.n):
                    m = Val("make", [at, v.a[1]], 8, REF, blk=b)
                    m.n, m.pc = v.n, v.pc
                    b.ops[b.ops.index(v)] = m
                    held[at.n] = True
                else:
                    held[at.n] = v.op != "release"
            self.moves_of(b)
        if self.o["picks"] and self.picks():
            self.merge_chains(clean=False)
            self.order()
        for at in [*slots.values(), *self.labelled.values()]:
            self.lives(at)
        self.hashed_objects = {self.resolve(v.a[0]).n: v.imm for b in self.f.blocks for v in b.ops if v.op in ("make", "release") and v.imm in NAMES}
        self.string_slots()

    def conversions(self):
        """`return Ref<U>(p);` and `return f();` where the function returns another Ref<T>: the pointer
        is written to the caller's result after its reference is counted, or out of the callee's own
        result, and each return has its store."""
        sr = self.f.args.get("x8")
        if sr is None or sr.op != "sret":
            return
        sr, new = self.resolve(sr), []
        users = [v for v in self.f.vals() if v.sret is sr or sr in map(self.resolve, v.a)]
        rets = [b for b in self.f.blocks if b.term[0] == "ret"]
        for s in users:
            b = s.blk
            if s.op != "store" or s.imm[:2] != (0, 8) or len(s.a) != 2 or b not in rets or self.resolve(s.a[0]) is not sr \
                    or s not in b.ops or any(v.op != "load" for v in b.ops[b.ops.index(s) + 1:]):
                return
            rets.remove(b)
            q = self.resolve(s.a[1])
            if self.zero(q):
                new.append((s, None, None, q))
            elif q.op == "load":
                c = self.own_result(b, q)
                if c is not None:
                    new.append((s, None, c, self.expression(c)))
                    continue
                arm = self.arm_counting(b, q)
                if arm is None:
                    return
                new.append((s, arm, None, Val("counted", [q], 8, blk=b)))
            else:
                return
        if rets or len(new) < 2 or all(self.zero(x[3]) for x in new):
            return
        self.result_class = f"{REF}Unk_239a418>"
        for s, arm, c, value in new:
            b = s.blk
            if arm is not None:
                self.without(arm.pred[0], arm, b)
            if c is not None:
                b.ops.remove(c)
                b.ops.remove(self.resolve(s.a[1]))
            v = Val("make", [sr, value], 8, REF, blk=b)
            v.n, v.pc = s.n, s.pc
            b.ops[b.ops.index(s)] = v

    def own_result(self, b, q):
        """The call in b whose result, in a slot of its own, is only read by the load q."""
        at = self.resolve(q.a[0])
        if q.imm[:2] != (0, 8) or at.op != "local" or q not in b.ops:
            return None
        us = [v for v in self.f.vals() if v.sret is not None and self.resolve(v.sret) is at or at in map(self.resolve, v.a)]
        c = next((v for v in us if v.op == "call" and v.sret is not None and v in b.ops), None)
        if c is None or len(us) != 2 or any(v.op != "load" for v in b.ops[b.ops.index(c) + 1:b.ops.index(q)]):
            return None
        return c

    def arm_counting(self, b, q):
        """The arm before b that counts q's reference when q isn't null."""
        arm = next((a for a in b.pred if a.term[0] == "goto" and len(a.pred) == 1 and a.pred[0] in b.pred
                    and self.counted(a, q) == (2, None)), None)
        r = self.null_test(arm.pred[0]) if arm is not None and len(b.pred) == 2 else None
        if r is None or r[0] is not q or r[1] is not arm:
            return None
        if b.phis:
            k, readings = b.pred.index(arm), self.readings()
            if any(self.resolve(p.a[k]) is not self.resolve(p.a[1 - k]) and p in readings for p in b.phis):
                return None
        return arm

    def moves_of(self, b):
        """`p = a.m_ptr; a.m_ptr = nullptr; b.m_ptr = p;`: b takes over a's reference. a is another slot, or
        what a `Ref<T>&&` parameter refers to."""
        for v in list(b.ops):
            if v.op != "store" or v.imm[:2] != (0, 8) or len(v.a) != 2 or (at := self.resolve(v.a[0])).op != "local" \
                    or self.frame(at) not in self.slots:
                continue
            q = self.resolve(v.a[1])
            if q.op != "load" or q.imm[:2] != (0, 8) or q not in b.ops:
                continue
            src = self.resolve(q.a[0])
            if src is at or (self.frame(src) not in self.slots if src.op == "local" else src.op != "arg" or not self.o["taken"]):
                continue
            i, k = b.ops.index(q), b.ops.index(v)
            clear = next((x for x in b.ops[i:k + 4] if x.op in ("store", "make") and self.resolve(x.a[0]) is src
                          and self.zero(x.a[1])), None)
            if clear is None or any(x.op != "load" and x is not v and x is not clear and not (      # what's built next to it
                    x.op in ("store", "vinit") and (y := self.resolve(x.a[0])).op == "local" and y not in (src, at)) for x in b.ops[i:max(
                    k, b.ops.index(clear)) + 1]):
                continue
            if sum(self.resolve(x) is q for u in self.f.vals() for x in u.a) > 1:
                continue
            m = Val("make", [at, Val("moved", [src], 8, blk=b)], 8, REF, blk=b)
            m.n, m.pc = v.n, v.pc
            b.ops[k] = m
            b.ops.remove(q)
            b.ops.remove(clear)

    def picks(self):
        """`Ref<T> x = c ? f() : Ref<T>();`: the two sides that build one slot, as one `pick` of
        (the slot, the condition, the two values)."""
        found = False
        for b in list(self.f.blocks):
            if b not in self.f.blocks or b.term[0] != "cond" or len(b.succ) != 2 or b.succ[0] is b.succ[1]:
                continue
            arms = b.succ
            j = arms[0].succ[0] if len(arms[0].succ) == 1 else None
            if j is None or j is b or any(x.pred != [b] or x.term[0] != "goto" or x.succ != [j] for x in arms):
                continue
            counts = self.counts_tested(b)
            made = [[v for v in x.ops if v.op != "load" and v not in counts] for x in arms]
            if any(len(m) != 1 or m[0].op not in ("call", "make") for m in made):
                continue
            m = [x[0] for x in made]
            ats = [self.resolve(v.sret) if v.op == "call" else self.resolve(v.a[0]) if v.imm == REF else None for v in m]
            at = ats[0]
            if at is None or ats[1] is not at or at.op != "local" or self.frame(at) not in self.slots:
                continue
            ok, news = True, []
            for x, v in zip(arms, m):
                k = x.ops.index(v)
                inside = {y.n for y in x.ops[k + 1:]}
                if any(self.resolve(y.a[0]) is not at or y.imm[:2] != (0, 8) or self.reads_out(y, j) for y in x.ops[k + 1:]):
                    ok = False
                news.append(inside)
            ii = [j.pred.index(x) for x in arms]
            merged = []
            test = self.null_test(b)        # the pointer that's null in one of the arms is what's stored there
            null = [test[0] if test is not None and x is test[2] else None for x in arms]
            for p in j.phis:
                q = [self.resolve(p.a[i]) for i in ii]
                if all(y.n in inside or v.op == "make" and (y is self.resolve(v.a[1]) or (self.zero(y) or y is x) and self.zero(v.a[1]))
                       for y, inside, v, x in zip(q, news, m, null)):
                    merged.append(p)
                elif q[0] is not q[1] and self.used(p):
                    ok = False
            if not ok or len(j.pred) != 2 and merged:
                continue
            loads = [y for x, v in zip(arms, m) for y in x.ops[:x.ops.index(v)] if y not in counts]
            if any(y.a[0] is at for y in loads):
                continue
            if counts:
                b = self.counted_before(b, counts, arms)
            c = b.term[1]
            v = Val("pick", [at, c, self.expression(m[0]), self.expression(m[1])], 8, REF, blk=b)
            v.n, v.pc = m[0].n, m[0].pc
            v.a[2].blk = v.a[3].blk = b
            # what's tested and passed on is written twice: the slot's life begins before it's read
            q = self.resolve(self.resolve(c).a[0]) if self.resolve(c).op == "cond" else None
            if q is not None and q.op == "load" and q in b.ops and not any(
                    y.op != "load" for y in b.ops[b.ops.index(q):]) and not any(y.op != "load" for y in loads):
                self.twice.add(q.n)
            b.ops += sorted([*loads, v], key=lambda y: y.n)
            for y in loads:
                y.blk = b
            if merged:
                ld = Val("load", [at], 8, (0, 8, False), blk=b)
                ld.pc = v.pc
                ld.n = max(y.n for x in arms for y in x.ops) + 0.375        # the pick's own number is another's here
                b.ops.append(ld)
                for p in merged:
                    p.op, p.a = "copy", [ld]
            i0, i1 = sorted(ii)
            for p in j.phis:
                if p.op == "phi":
                    p.a = [y for k, y in enumerate(p.a) if k != i1]
                    if len(p.a) == 1:
                        p.op = "copy"
            j.phis = [p for p in j.phis if p.op == "phi"]
            j.pred[i0] = b
            del j.pred[i1]
            b.term, b.succ = ("goto",), [j]
            self.f.blocks = [x for x in self.f.blocks if x not in arms]
            found = True
        return found

    def counts_tested(self, b):
        """What counts the references of the pointer that b tests, at the start of the arm where it isn't null: a copy
        of that reference, whose own null check clang has merged with this one."""
        t = self.null_test(b)
        c = next((v for v in t[1].ops if v.op != "load"), None) if t is not None else None
        r = self.counting(c, t[0]) if c is not None and c.op == "call" and c.snap else None
        return [*r, c] if r is not None and r[0].imm[0] == 0x10 and all(v in t[1].ops for v in r) else []

    def counted_before(self, b, counts, arms):
        """b, its test, and the rest after a null check of its own around `counts`: the block with the test, now."""
        after = Block(b.addr)
        a = Block(b.addr)
        q = self.null_test(b)[0]
        after.term, after.succ, after.pred = b.term, b.succ, [b, a]
        a.ops, a.term, a.succ, a.pred = counts, ("goto",), [after], [b]
        for v in counts:
            v.blk = a
        test = Val("cond", [q, Val("const", (), q.w, 0, blk=b)], 1, ("ne", "sub"), blk=b)
        b.term, b.succ = ("cond", test), [a, after]
        for x in arms:
            x.ops = [v for v in x.ops if v not in counts]
            x.pred = [after]
        i = self.f.blocks.index(b)
        self.f.blocks[i + 1:i + 1] = [a, after]
        return after

    def reads_out(self, y, j):
        """Whether anything but j's phis reads y."""
        return any(y in [self.resolve(z) for z in u.a] and not (u.op == "phi" and u.blk is j) for u in self.f.vals())

    def returns_ref(self, c):
        """Whether c's name says that it returns a reference."""
        cal = self.callee_of(c)
        return cal is not None and (cal.ret or "").startswith(REF)

    def take(self, c, at, used):
        """The pointer out of c's result, when that's all that's read of it: `f().Release()`. Its
        owner's references are counted by hand."""
        if c.op != "call" or not self.returns_ref(c) or any(
                v.op != "load" or v.imm[:2] != (0, 8) or self.resolve(v.a[0]) is not at for v in used):
            return
        c.sret = None
        self.taken.add(c.n)
        r = Val("callres", [c], 8, "x0", blk=c.blk)
        for v in used:
            v.op, v.a = "copy", [r]

    def lives(self, at):
        """A slot of its own for each reference that `at` holds one after the other: clang gives
        objects whose scopes don't meet the same place, and other classes' too."""
        def builds(v):
            return v.op in ("make", "pick") and v.imm in (REF, NAME) and self.resolve(v.a[0]) is at or v.op == "call" \
                and (v.sret is not None and self.resolve(v.sret) is at or self.string_slot(v) is at)

        def uses(v):
            return any(self.resolve(x) is at or x.op == "moved" and self.resolve(x.a[0]) is at or inside(x) for x in v.a) or v.sret is not None and self.resolve(v.sret) is at

        def inside(x):
            """Whether x is what's inside a callable of the program's own, which has members."""
            return whole and (x := self.resolve(x)).op == "add" and x.a[1].op == "const" and self.resolve(x.a[0]) is at
        whole = self.whole_object(at)
        in_ops = {v.n for b in self.f.blocks for v in b.ops}
        tested = {self.resolve(b.term[1]).n: b for b in self.f.blocks if b.term[0] == "cond" and uses(self.resolve(b.term[1]))}
        inner = [v for v in self.f.vals() if v.n not in in_ops and v.op not in ("copy", "callres", "made", "moved") and uses(v)]
        if any(v.op != "add" and v.n not in tested for v in inner):
            return
        group = {}                  # a builder -> its life's representative

        def rep(n):
            while group[n] != n:
                n = group[n]
            return n
        owner, first = {}, [(b, i) for b in self.f.blocks for i, v in enumerate(b.ops) if builds(v)]
        done = {}
        for b, i in first:
            m = b.ops[i]
            group[m.n] = m.n
            done[m.n] = False
        for b, i in first:
            m, seen, work = b.ops[i], set(), [(b, i + 1)]
            owner[m.n] = m.n
            while work:
                x, k = work.pop()
                end = [t] if x.term[0] == "cond" and (t := self.resolve(x.term[1])).n in tested else []
                for v in x.ops[k:] + end:
                    if builds(v):
                        break
                    if uses(v):
                        if v.n in owner:
                            group[rep(owner[v.n])] = rep(m.n)
                        owner[v.n] = m.n
                        if v.op == "release":
                            done[m.n] = True
                            break
                else:
                    for s in x.succ:
                        if s not in seen:
                            seen.add(s)
                            work.append((s, 0))
        fresh = {}
        for n, ok in done.items():
            if ok and rep(n) not in fresh:
                x = fresh[rep(n)] = Val("local", (), 8, (at.imm[0], 8), blk=at.blk)
                self.renewed.add(x.n)
        for b, i in first:
            m = b.ops[i]
            if m.op == "make" and self.zero(m.a[1]) and rep(m.n) not in fresh:
                m.op, m.imm = "store", (0, 8, False)        # never dropped: something else that's zero
        for b, i in first:
            m = b.ops[i]
            if rep(m.n) not in fresh and sum(rep(n) == rep(m.n) for n in group) == 1:
                self.take(m, at, [v for x in self.f.blocks for v in x.ops if v is not m and v.n in owner
                                  and rep(owner[v.n]) == rep(m.n)])
        for b in self.f.blocks:
            b.ops = [v for v in b.ops if v.op != "copy"]
            for v in b.ops + ([self.resolve(b.term[1])] if b.term[0] == "cond" else []):
                x = fresh.get(rep(owner[v.n])) if v.n in owner else None
                if x is not None:
                    v.a = [x if self.resolve(y) is at else self.moved_to(y, x) if inside(y) else y for y in v.a]
                    for y in v.a:
                        if y.op == "moved" and self.resolve(y.a[0]) is at:
                            y.a = [x]
                    for y in (v, *(v.a[2:] if v.op == "pick" else ())):
                        if y.sret is not None and self.resolve(y.sret) is at:
                            y.sret = x

    def moved_to(self, y, x):
        """The address y inside an object, inside x."""
        y = self.resolve(y)
        v = Val("add", [x, y.a[1]], y.w, y.imm, blk=y.blk)
        v.n, v.pc = y.n, y.pc
        return v

    # ---- the rest: named, each in its scope
    def built(self, s):
        """The slot of a reference that the statement s builds, None for others."""
        if s[0] == "enter":         # current.py
            return s[1].a[0]
        if s[0] in ("make", "pick") and s[1].imm in (REF, NAME):
            x = s[1].a[0]
        elif s[0] == "call" and s[1].sret is not None:
            x = s[1].sret
        elif s[0] == "call" and self.strings and (x := self.string_slot(s[1])) is not None:
            return x if self.is_string(x) else None
        else:
            return None
        x = self.resolve(x)
        return x if x.op == "local" and (self.frame(x) in self.slots or x.n in self.hashed_objects) else None

    @staticmethod
    def lists(s):
        if s[0] == "if":
            return [s[2], s[3]]
        if s[0] == "switch":
            return [x for _, x in s[2]]
        return [x for x in s if isinstance(x, list) and s[0] in ("loop", "dowhile", "while", "scope", "block")]

    def touches(self, stmts, x):
        return any(s[0] in ENDS and self.resolve(s[1].a[0]) is x or self.built(s) is x or any(
            self.touches(y, x) for y in self.lists(s)) for s in stmts)

    def null_arm(self, c, x):
        """Which side of `if (c)` is for a null x: 0, 1 or None."""
        c = self.resolve(c)
        if c.op != "cond" or c.imm[1] != "sub" or c.imm[0] not in ("eq", "ne") or not self.zero(c.a[1]):
            return None
        q = self.resolve(c.a[0])
        if q.op == "load" and q.imm[:2] == (0, 8) and self.resolve(q.a[0]) is x or q.n in self.holds.get(x.n, ()):
            return 0 if c.imm[0] == "eq" else 1
        return None

    def closed(self, stmts, x, top, loop=False, null=False):
        """The statements of the scope of x without its release, those after it, and how control leaves
        them: "closed" with x released, "open" with x still there, "left" for good. None when x isn't
        released the way a scope's end does it. Nothing releases a reference known to be null."""
        out = []
        for i, s in enumerate(stmts):
            rest = stmts[i + 1:]
            if s[0] in ENDS and self.resolve(s[1].a[0]) is x:
                if top:
                    return out, rest, "closed"
                if not rest:
                    return out, [], "closed"
                if all(y[0] in (*ENDS, "ret") or not loop and y[0] in ("break", "continue") for y in rest) \
                        and rest[-1][0] not in ENDS:
                    return out + rest, [], "left"
                return None
            if self.built(s) is x or s[0] == "label":
                return None
            if s[0] in ("ret", "tail", "goto") or s[0] in ("break", "continue"):
                if null or loop and s[0] in ("break", "continue"):
                    return [*out, s], rest, "left"
                return None             # control gets away with it
            if s[0] == "trap":
                return [*out, s], rest, "left"
            if s[0] in ("if", "switch"):
                parts = self.lists(s)
                arm = self.null_arm(s[1], x) if s[0] == "if" else None
                if arm is not None or any(self.touches(p, x) or self.exits(p) for p in parts):
                    done = [self.closed(p, x, False, loop, null or k == arm) for k, p in enumerate(parts)]
                    if any(d is None for d in done):
                        return None
                    ends = [d[2] for d in done]
                    if arm is not None and ends[arm] == "open" and ends[1 - arm] != "open":
                        ends[arm] = "closed"
                    ends = set(ends) - {"left"}
                    if len(ends) > 1:
                        return None
                    s = ("if", s[1], done[0][0], done[1][0]) if s[0] == "if" else (
                        *s[:2], [(k, d[0]) for (k, _), d in zip(s[2], done)])
                    if ends == {"closed"}:
                        if top:
                            return [*out, s], rest, "closed"
                        return ([*out, s], [], "closed") if not rest else None
                    if not ends:
                        return [*out, s], [], "left"
            elif s[0] in ("loop", "while", "dowhile") and any(
                    self.touches(p, x) or self.exits(p) for p in self.lists(s)):
                body = next(y for y in s if isinstance(y, list))
                d = self.closed(body, x, False, True, null)
                if d is None or d[2] == "closed":
                    return None
                s = tuple(d[0] if y is body else y for y in s)
                if s[0] == "loop" and not self.has_break(d[0]):
                    return [*out, s], [], "left"
            out.append(s)
        return out, [], "open"

    def exits(self, stmts):
        return any(s[0] in EXITS or any(self.exits(y) for y in self.lists(s)) for s in stmts)

    def scopes(self, stmts):
        """The tree with each reference in a block that ends where it's released."""
        out, rest = [], list(stmts)
        while rest:
            s = rest.pop(0)
            x = self.built(s)
            if x is not None and x.n not in self.bare:
                r = self.closed(rest, x, True)
                if r is not None and r[2] != "open":
                    self.scoped.add(x.n)
                    rest = r[1]
                    if self.o["inner"] and len(rest) == 1 and rest[0][0] == "ret" and rest[0][1] is not None and all(
                            v.op == "const" for v in (rest[0][1].a if rest[0][1].op == "pair" else rest[0][1:])):
                        r, rest = ([*r[0], *rest], r[1]), []        # `return true;` before the scope's end
                    out.append(("scope", [s, *self.scopes(r[0])]))
                    continue
                self.bare.add(x.n)
            if s[0] == "if":
                s = (*s[:2], self.scopes(s[2]), self.scopes(s[3]))
            elif s[0] == "switch":
                s = (*s[:2], [(k, self.scopes(y)) for k, y in s[2]])
            elif self.lists(s):
                s = tuple(self.scopes(y) if isinstance(y, list) and all(isinstance(z, tuple) and z and isinstance(
                    z[0], str) for z in y) else y for y in s)
            out.append(s)
        return out

    def scoping(self, tree):
        """Which slots are objects and which stay pointers: all of a slot's lives alike."""
        self.scoped, self.bare = set(), set()
        self.holds = {}             # a slot -> the pointers it's made with
        for v in self.all:
            if v.op == "make" and v.imm == REF:
                q = self.resolve(v.a[1])
                self.holds.setdefault(self.resolve(v.a[0]).n, set()).add(self.resolve(q.a[0]).n if q.op == "counted" else q.n)
        while True:
            n = len(self.bare)
            self.scoped = set()
            t = self.scopes(tree)
            left = self.loose(t)
            self.bare |= left
            if len(self.bare) == n:
                return t

    def loose(self, stmts):
        """The slots some release of which is left outside a scope."""
        out = set()
        for s in stmts:
            if s[0] in ENDS:
                out.add(self.resolve(s[1].a[0]).n)
            for y in self.lists(s):
                out |= self.loose(y)
        return out


def null_copies(decls, text):
    """The declarations with a copy of a reference that tests its own pointer, not the other's: what follows then knows
    it null on the way around the call (`mov x0, xzr`). None where nothing is copied."""
    known = decls.raw.get("Unk_239a418_Ref", "")
    if COPIES not in known or not re.search(r"\bconst Unk_239a418_Ref<|\bUnk_239a418_Ref<\w+> \w+(?: = |\()", text):
        return None
    decls = copy.copy(decls)
    decls.raw = {**decls.raw, "Unk_239a418_Ref": known.replace(COPIES, COPIES.replace("other.", ""))}
    return decls
