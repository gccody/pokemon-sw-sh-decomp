"""Calls of a callable (src/unsorted/Unk_23d4470.h: four functions, then what it holds) through its inline template:

    template <typename... Args> void operator()(Args... args) { field_0(field_20, &args...); }

Its function gets the addresses of the arguments' copies, which are locals of the lifted function otherwise. clang
schedules the two differently."""
from __future__ import annotations

import re

from .ir import Val

INVOKE = """template <typename R, typename... Args>
inline R Unk_Invoke(void* callable, Args... args) {
    void** f = static_cast<void**>(callable);
    return reinterpret_cast<R (*)(void*, Args*...)>(f[0])(f + 4, &args...);
}"""
HELD = 0x20
# a list's items, collected by a function that puts them where a pair of pointers says, and a callable called for each
VISIT = """struct Unk_Items {
    void** items;
    u64* count;
};
namespace nn { namespace diag { namespace detail { [[noreturn]] void AbortImpl(const char*, const char*, const char*, s32) noexcept; }}}
template <u32 N>
inline void Unk_VisitAll(void* owner, void (*collect)(void*, void*), void* callable) {
    u64 count = 0;
    void* items[N] = {};
    {
        Unk_Items out = {items, &count};
        collect(owner, &out);
    }
    if (count > N)
        nn::diag::detail::AbortImpl("", "", "", 0);
    for (u64 i = 0; i < count; i++)
        Unk_Invoke<void>(callable, items[i]);
}"""


class Callables:
    """A part of shape.py's `Shaper`."""

    def invocations(self):
        """`f(o + 0x20, &l0, &l1)`, f read from o and the locals written once for it, as `Unk_Invoke(o, l0, l1)`."""
        self.invoked = {}           # a call -> its arguments' sizes
        self.shared = set()         # the slots of the copies
        self.holds = set()          # the addresses of what they hold: nothing keeps those any more
        for b in self.f.blocks:
            for c in [v for v in b.ops if v.op == "call" and v.snap and len(v.a) > 2 and not v.sret]:
                o = self.callable(c)
                put = [self.passed_copy(b, c, x) for x in c.a[2:]] if o is not None else [None]
                if None in put or len({id(s) for s in put}) != len(put):
                    continue
                if isinstance(o, tuple):
                    x, k = o
                    o = Val("add", [x, Val("const", (), 8, k)], 8, blk=b)
                    o.n = c.n - 0.4
                self.shared |= {self.resolve(x).imm[0] for x in c.a[2:]}
                self.holds.add(self.resolve(c.a[1]).n)
                self.invoked[c.n] = [s.imm[1] for s in put]
                c.a = [o, *(s.a[1] for s in put)]
                b.ops = [v for v in b.ops if v not in put]
        return bool(self.invoked)

    def visits(self):
        """The locals and the loop of `Unk_VisitAll`, inlined, as one `visit` effect."""
        found = False
        for m in list(self.f.blocks):
            if m in self.f.blocks and self.visit_at(m):
                self.unreachable()
                self.order()
                found = True
        return found

    def visit_at(self, m):
        """m: the loop's block."""
        if m.term[0] != "cond" or m not in m.succ or len(m.pred) != 2 or len(m.phis) != 1 or [v.op for v in m.ops] != ["load", "call", "load"]:
            return False
        item, c, count = m.ops
        guard = m.pred[m.pred[0] is m]
        after = m.succ[m.succ[0] is m]
        if self.invoked.get(c.n) != [8] or self.resolve(c.a[1]) is not item or guard.ops or guard.phis or guard.term[0] != "cond" or \
                len(guard.pred) != 1 or after not in guard.succ or after.phis or len(item.a) != 2 or len(count.a) != 1:
            return False
        b = guard.pred[0]
        t = self.resolve(b.term[1]) if b.term[0] == "cond" else None
        n = self.resolve(t.a[0]) if t is not None and t.op == "cond" else None
        stop = b.succ[b.succ[0] is guard]
        if n is None or stop.term[0] != "noreturn" or not b.ops or n is not b.ops[-1] or n.op != "load" or self.resolve(t.a[1]).op != "const":
            return False
        most = self.resolve(t.a[1]).imm + (t.imm[0] in ("hi", "ls")) - 1
        items, number = self.resolve(item.a[0]), self.resolve(count.a[0])
        call = b.ops[-2] if len(b.ops) > 1 else None
        if items.op != "local" or number.op != "local" or self.resolve(n.a[0]) is not number or not 0 < most <= 0x100 or \
                call is None or call.op != "call" or call.snap or call.sret or len(call.a) != 2 or self.invoked.get(call.n):
            return False
        out = self.resolve(call.a[1])
        cal = self.env.callee(call.imm)
        if out.op != "local" or cal.cls or cal.variadic:
            return False
        ours, gone = {items: set(), number: set(), out: {}}, []
        for v in self.f.vals():
            at = next((x for x in map(self.resolve, v.a) if x in ours), None)
            if at is None or v in (item, count, n, call) or v.op == "copy":
                continue
            if v.op == "clear" and at is items and not v.imm - 8 * most:
                ours[items] |= set(range(0, 8 * most, 8))
            elif v.op != "store" or v not in b.ops or len(v.a) != 2 or v.imm[1] != 8:
                return False
            elif at is out and self.resolve(v.a[0]) is out:
                ours[out][v.imm[0]] = self.resolve(v.a[1])
            elif self.resolve(v.a[0]) is at and self.zero(v.a[1]):
                ours[at].add(v.imm[0])
            else:
                return False
            gone.append(v)
        if ours[out] != {0: items, 8: number} or ours[number] != {0} or ours[items] != set(range(0, 8 * most, 8)):
            return False
        v = Val("visit", [call.a[0], c.a[0]], 8, (call.imm, most), blk=b)
        v.n, v.pc, v.sret = call.n, call.pc, None
        b.ops = [x for x in b.ops if x not in gone and x is not n and x is not call] + [v]
        b.term, b.succ = ("goto",), [after]
        after.pred = [b if p is guard else p for p in after.pred if p is not m]
        guard.pred = []
        self.f.blocks = [x for x in self.f.blocks if x is not m and x is not guard]
        return True

    def callable(self, c):
        """What the call's function was read from, when its first argument is 0x20 after it."""
        f, x = self.resolve(c.a[0]), self.resolve(c.a[1])
        if f.op != "load" or len(f.a) != 1 or f.imm[1] != 8 or x.op != "add" or self.resolve(x.a[1]).op != "const":
            return None

        def split(v):
            v = self.resolve(v)
            if v.op == "add" and self.resolve(v.a[1]).op == "const":
                return self.resolve(v.a[0]), self.resolve(v.a[1]).imm
            return v, 0
        (p, i), (q, j) = split(f.a[0]), split(x)
        i += f.imm[0]
        if p is not q or j != i + HELD or p.op in ("got", "addr"):
            return None
        return (p, i) if i else p

    def passed_copy(self, b, c, x):
        """The store that writes the local x for the call c, which nothing reads later."""
        x = self.resolve(x)
        if x.op != "local":
            return None
        uses = [v for v in self.f.vals() if v is not x and any(self.resolve(y) is x for y in v.a)]
        ours = [v for v in uses if v.op == "store" and v in b.ops[:b.ops.index(c)]]
        s = ours[-1] if ours else None
        if s is None or len(s.a) != 2 or s.imm[0] or self.resolve(s.a[0]) is not x or self.resolve(s.a[1]) is x or \
                sum(self.resolve(y) is x for y in c.a) != 1:
            return None
        # a slot that held something else before: not something that is read after the call, or on a later turn
        after = self.reached(b)
        i = b.ops.index(s)
        for v in uses:
            if v is not s and v is not c and (v.blk in after or v.blk is b and v in b.ops and b.ops.index(v) > i):
                return None
        return s

    def reached(self, b):
        """The blocks that come after b."""
        seen, work = set(), list(b.succ)
        while work:
            x = work.pop()
            if x not in seen:
                seen.add(x)
                work += x.succ
        return seen


def scoped(lines, nm, ty):
    """`lines` with the object `nm` in a scope of its own, that ends with the call it's filled for: the slot is
    another object's after that."""
    word = re.compile(rf"\b{nm}\b")
    decl = next((i for i, x in enumerate(lines) if x.strip() == f"{ty} {nm};"), None)
    at = [i for i, x in enumerate(lines) if word.search(x) and i != decl]
    if decl is None or len(at) < 2:
        return lines
    first, last = at[0], at[-1]
    ind = re.match(r"\s*", lines[first]).group()
    if not all(re.match(rf"{ind}{nm}\.\w+ = ", lines[i]) for i in at[:-1]) or f"&{nm}" not in lines[last] or \
            any(not re.match(rf"{ind}[^\s}}]", x) or not x.endswith(";") or re.match(r"\s*(return\b|[\w:<>*& ,]+ \**\w+( = |;))", x)
                for x in lines[first:last + 1]):
        return lines
    body = [f"{ind}    {ty} {nm};", *("    " + x for x in lines[first:last + 1])]
    out = [*lines[:first], ind + "{", *body, ind + "}", *lines[last + 1:]]
    del out[decl]
    return out
