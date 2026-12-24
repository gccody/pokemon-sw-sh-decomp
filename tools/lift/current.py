"""The thread's current allocator, set for the time an object is made (`Unk_2771620_Scope`,
src/unsorted/Unk_2771620.h), inlined.

    Stack* stack = GetTlsValue(slot); if (stack->count >= 16) abort(); stack->items[stack->count] = a;
    stack->count++; ... stack->count--;

is an object with a destructor. Written out, the count and the stack are locals of the function, which clang puts
in other registers than what is inlined. `Current` (a part of shape.py's `Shaper`) makes an effect `enter` of what
pushes and `leave` of what pops; refs.py's `scopes` finds the block between them."""
from __future__ import annotations

import copy
import re

from .ir import Val

TLS = 0x17E9010         # nn::os::GetTlsValue
COUNT, MOST = 0x80, 16
NAME = "Unk_2771620_Scope"
RESULT = "Unk_17e9010_Result"
TEXT = f"""struct {NAME} {{
    struct Stack {{
        void* items[{MOST}];
        u64 count;
    }};
    explicit {NAME}(void* allocator)
        : m_stack(reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{{Unk_2771620}}))) {{
        if (m_stack->count >= {MOST})
            abort();
        m_stack->items[m_stack->count] = allocator;
        m_stack->count++;
    }}
    ~{NAME}() {{ m_stack->count--; }}
    Stack* m_stack;
}};"""

HEAP = 0x65D700         # the default heap: what allocates on a thread without a current allocator
TOP, NOW = "Unk_2771620_Top", "Unk_2771620_Current"
TOPS = {TOP: f"""inline void* {TOP}() {{
    struct Stack {{
        void* items[{MOST}];
        u64 count;
    }};
    Stack* stack = reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{{Unk_2771620}}));
    if (stack == nullptr || stack->count == 0)
        return nullptr;
    return stack->items[stack->count - 1];
}}""", NOW: f"""inline void* {NOW}() {{
    struct Stack {{
        void* items[{MOST}];
        u64 count;
    }};
    Stack* stack = reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{{Unk_2771620}}));
    if (stack != nullptr && stack->count != 0) {{
        if (void* allocator = stack->items[stack->count - 1])
            return allocator;
    }}
    return reinterpret_cast<void*>(HEAP());
}}"""}
EMPTY = "Unk_2771620_Vector"
VECTOR = f"""struct {EMPTY} {{
    struct Allocator {{
        Allocator() : field_0({NOW}()), field_8(0), field_10(0) {{}}
        void* field_0;
        u64 field_8;
        u32 field_10;
    }};
    {EMPTY}() : field_0(0), field_8(0), field_10(0) {{}}
    explicit {EMPTY}(const Allocator& allocator) : field_0(0), field_8(0), field_10(0), field_18(allocator) {{}}
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Allocator field_18;
}};"""
TOPS[EMPTY] = VECTOR


class Current:
    """The part of `Shaper` that finds them."""

    def ambient(self):
        """Each inlined look at the thread's current allocator as one effect: `top`, null without one, or `now`, the
        default heap then."""
        done = False
        for b in list(self.f.blocks):
            if b in self.f.blocks and b.term[0] == "cond":
                c = next((v for v in b.ops[::-1] if v.op == "call"), None)
                if c is not None and not c.snap and c.imm == self.env.base + TLS and self.top_of(b, c):
                    done = True
        if done:
            self.unreachable()
            self.order()
            self.merge_chains(clean=False)
            self.order()

    def empty_vectors(self):
        """The vectors constructed empty with that allocator (src/unsorted/Unk_2771620.h's), each as one effect:
        `emptied` of the vector's address. Its three words are zero before the allocator is looked up, or after it where
        the constructor takes the allocator from a temporary."""
        for b in list(self.f.blocks):
            for now in [v for v in b.ops if v.op == "current" and v.imm == NOW]:
                after = b.succ[0] if b.term[0] == "goto" and b.ops[-1] is now and b.succ[0].pred == [b] else b
                mine = {}
                for v in [*b.ops, *(after.ops if after is not b else ())]:
                    if v.op == "store" and len(v.a) == 2 and not v.fp:
                        mine.setdefault((self.resolve(v.a[0]).n, v.imm[0]), []).append(v)
                at = next((v for vs in mine.values() for v in vs if self.resolve(v.a[1]) is now and v.imm[1] == 8), None)
                if at is None:
                    continue
                base, off = self.resolve(at.a[0]), at.imm[0] - 0x18
                own = []
                for k, w in ((0, 8), (8, 8), (0x10, 8), (0x20, 8), (0x28, 4)):
                    v = next((v for v in mine.get((base.n, off + k), [])[::-1] if v.imm[1] == w and self.zero(v.a[1]) and (k < 0x20 or v.n > now.n)), None)
                    own.append(v)
                if None in own or off < 0 or any(e.op == "call" and own[0].n < e.n < own[-1].n for e in (*b.ops, *after.ops)):
                    continue
                temp = all(v.pc > now.pc for v in own[:3])
                d = Val("add", [base, Val("const", (), 8, off)], 8, blk=b)
                d.n = now.n - 0.25
                new = Val("emptied", [d], 8, temp, blk=b)
                new.n, new.pc = now.n, now.pc
                b.ops[b.ops.index(now)] = new
                gone = {v.n for v in (*own, at)}
                for q in {b, after}:
                    q.ops = [v for v in q.ops if v.n not in gone or v is new]
                for q in self.f.blocks:             # what's left in x0
                    if hasattr(q, "ret_x0") and self.resolve(q.ret_x0) is now:
                        q.ret_x0 = Val("undef", [], 8)

    def led_to(self, b, s):
        """(the first block on the way from b over s that does something or isn't left by a jump, the one before it)."""
        while not s.ops and not s.phis and s.term[0] == "goto" and s.succ[0] is not s:
            b, s = s, s.succ[0]
        return s, b

    def top_of(self, b, c) -> bool:
        r = self.resolve
        t = self.zero_test(b)
        if t is None or r(t[0]).op != "callres" or r(r(t[0]).a[0]) is not c or t[2].pred != [b] or t[2].phis:
            return False
        stack, n = r(t[0]), t[2]
        u = self.zero_test(n)
        if u is None or len(n.ops) != 1 or (count := n.ops[0]).op != "load" or count.imm[:2] != (COUNT, 8) \
                or r(count.a[0]) is not stack or r(u[0]) is not count or u[2].pred != [n] or u[2].phis:
            return False
        m = u[2]
        last = m.ops[0] if m.ops else None
        if last is None or last.op != "load" or last.imm[:2] != (-8 & (1 << 64) - 1, 8) and last.imm[:2] != (-8, 8) \
                or not self.last_item(last, stack, count):
            return False
        (x, px), (y, py) = self.led_to(b, t[1]), self.led_to(n, u[1])
        w = self.zero_test(m)
        heap = x if len(x.ops) == 1 and x.ops[0].op == "call" and x.ops[0].imm == self.env.base + HEAP and x.term[0] == "goto" else None
        ways = {}           # where they meet: what each of them brings
        if heap is not None:
            if len(m.ops) != 1 or w is None or r(w[0]) is not last or y is not x or self.led_to(m, w[1])[0] is not x \
                    or {self.led_to(p, x)[0] for p in x.pred} != {x} or x.phis:
                return False
            j, pj = self.led_to(m, w[2])
            h, ph = self.led_to(x, x.succ[0])
            if h is not j or pj is ph:
                return False
            ways = {pj: lambda v: r(v) is last, ph: lambda v: r(v).op == "callres" and r(r(v).a[0]) is x.ops[0]}
        else:
            if len(m.ops) != 1 or m.term[0] != "goto":
                return False
            j, pj = self.led_to(m, m.succ[0])
            if x is not j or y is not j or len({pj, px, py}) != 3 and px is not py:
                return False
            ways = {pj: lambda v: r(v) is last, px: self.zero, py: lambda v: self.zero(v) or r(v) is count}
        if any(p not in j.pred for p in ways):
            return False
        now = Val("current", [], 8, NOW if heap is not None else TOP, blk=b)
        now.n, now.pc = c.n, c.pc
        at = {p: j.pred.index(p) for p in ways}
        rest = [k for k, p in enumerate(j.pred) if p not in ways]
        want = {}
        for p in j.phis:
            if all(ok(p.a[at[q]]) for q, ok in ways.items()):
                v = now
            elif len({r(p.a[k]).n for k in at.values()}) == 1:
                v = r(p.a[at[pj]])
            elif not self.used(p):
                v = Val("undef", [], 8)
            else:
                return False
            want[p.n] = v
        gone = {n, m, *([heap] if heap is not None else [])}
        todo, seen = [], set()
        for q in self.f.blocks:
            if q not in gone:
                todo += [o for v in q.ops for o in v.a] + [x for x in q.term[1:] if q is not b and isinstance(x, Val)]
                todo += [o for p in q.phis for k, o in enumerate(p.a) if q is not j or k in rest]
        while todo:
            v = r(todo.pop())
            if v in (stack, count, last):
                return False
            if v.n not in seen and v.op not in ("load", "call", "phi"):
                seen.add(v.n)
                todo += v.a
        for p in list(j.phis):
            p.a = [p.a[k] for k in rest] + [want[p.n]]
            if len(p.a) == 1:
                p.op = "copy"
        j.phis = [p for p in j.phis if p.op == "phi"]
        j.pred = [j.pred[k] for k in rest] + [b]
        b.ops[b.ops.index(c)] = now
        b.term, b.succ = ("goto",), [j]
        self.f.blocks = [q for q in self.f.blocks if q not in gone]
        return True

    def last_item(self, v, stack, count) -> bool:
        """Whether v loads the stack's item before the count: of an address `stack + count * 8`."""
        r = self.resolve
        a = [r(x) for x in v.a]
        if len(a) == 1 and a[0].op == "add":
            a = [r(x) for x in a[0].a]
        return len(a) == 2 and a[0] is stack and a[1].op == "shl" and r(a[1].a[0]) is count and r(a[1].a[1]).imm == 3

    def current(self):
        """Whether there was one."""
        found = [(b, c) for b in self.f.blocks for c in b.ops if c.op == "call" and not c.snap and c.imm == self.env.base + TLS]
        done = [x for x in found if self.enter_scope(*x)]
        if done:
            self.unreachable()
            self.order()
            self.merge_chains(clean=False)
            self.order()
        return bool(done)

    def enter_scope(self, b, c):
        """The scope that the call c of GetTlsValue in b begins."""
        r, t = self.resolve, b.term
        if b.phis and c not in b.ops or t[0] != "cond" or len(b.succ) != 2:
            return False
        test, i = r(t[1]), b.ops.index(c)

        def stack(x):
            x = r(x)
            return x.op == "callres" and r(x.a[0]) is c

        def count(x):
            x = r(x)
            return x.op == "load" and x.imm[:2] == (COUNT, 8) and stack(x.a[0])

        if test.op != "cond" or test.imm not in (("hs", "sub"), ("lo", "sub"), ("hi", "sub"), ("ls", "sub")) or not count(test.a[0]) \
                or (k := r(test.a[1])).op != "const" or k.imm != MOST - (test.imm[0] in ("hi", "ls")):
            return False
        full, on = b.succ if test.imm[0] in ("hs", "hi") else b.succ[::-1]
        if on.pred != [b] or on.phis or full.term[0] != "noreturn":
            return False
        n = r(test.a[0])
        push = next((v for v in on.ops if v.op == "store" and len(v.a) == 3 and stack(v.a[0]) and v.imm[:2] == (0, 8)), None)
        up = next((v for v in on.ops if v.op == "store" and len(v.a) == 2 and stack(v.a[0]) and v.imm[:2] == (COUNT, 8)), None)
        if push is None or up is None or (x := r(push.a[2])).op != "shl" or r(x.a[0]) is not n or r(x.a[1]).imm != 3 \
                or not self.counted_by(up.a[1], count, 1):
            return False
        downs, mine = [], {push.n, up.n, n.n, r(up.a[1]).n, r(r(up.a[1]).a[0]).n}
        for x in self.f.blocks:
            for v in x.ops:
                if v is not up and v.op == "store" and len(v.a) == 2 and stack(v.a[0]):
                    if v.imm[:2] != (COUNT, 8) or not self.counted_by(v.a[1], count, -1):
                        return False
                    downs.append((x, v))
                    mine |= {v.n, r(v.a[1]).n, r(r(v.a[1]).a[0]).n}
        if not downs or any(v.n not in mine and v.op not in ("phi", "callres") and any(stack(y) for y in v.a) for v in self.f.vals()):
            return False
        mark = Val("scope", (), 8, c.n, blk=b)
        e = Val("enter", [mark, push.a[1]], 8, NAME, blk=b)
        e.n, e.pc = max(c.n, r(push.a[1]).n + 0.5 if r(push.a[1]).blk is b else 0), c.pc
        late = b.ops[i + 1:]
        b.ops = [v for v in b.ops[:i] + late if v is not n and v.n < e.n] + [e] + [v for v in late if v is not n and v.n > e.n]
        for x, v in downs:
            u = Val("leave", [mark], 8, NAME, blk=x)
            u.n, u.pc = v.n, v.pc
            x.ops = [u if w is v else w for w in x.ops if w is v or w.op == "leave" or w.n not in mine]
        on.ops = [v for v in on.ops if v.op == "leave" or v.n not in mine]
        for k in range(len(full.pred)):
            if full.pred[k] is b:
                for p in full.phis:
                    del p.a[k]
                del full.pred[k]
                break
        b.term, b.succ = ("goto",), [on]
        work, seen = [r(x.ret_x0) for x in self.f.blocks if x.term[0] == "ret" and x.ret_x0 is not None], set()
        while work:                     # the stack that's still in x0 at the end of a function is no result
            v = work.pop()
            if v.op == "phi" and v.n not in seen:
                seen.add(v.n)
                work += map(r, v.a)
            elif v.op == "callres" and r(v.a[0]) is c:
                v.op, v.a = "undef", []
        self.entered = True
        return True

    def counted_by(self, v, count, by):
        """Whether v is the count and `by`."""
        v = self.resolve(v)
        if v.op != "add" or not count(v.a[0]):
            return False
        k = self.resolve(v.a[1])
        return k.op == "const" and k.imm & (1 << 64) - 1 == by & (1 << 64) - 1


# What reads the current one instead: `Unk_Top<T>()` is the allocator on top of the thread's stack, null without one, and
# `Unk_Current<T>()` that or the default heap's. Inlined, the path without a stack joins the one with a null on top, and what
# follows is there once; written out, the lifter gives each path what follows, and clang keeps the copies apart.
RESULT_OF = f"{RESULT}* stack = nn::os::GetTlsValue(nn::os::TlsSlot{{Unk_2771620}});"
READ = "reinterpret_cast<T*>(reinterpret_cast<u8*>(stack) - 0x8)[stack->field_80]"
TOP_READ = f"""// The allocator on top of this thread's stack, null without one.
template <class T>
inline T Unk_Top() {{
    {RESULT_OF}
    if (stack == nullptr || stack->field_80 == 0) {{
        return 0;
    }}
    return {READ};
}}"""
CURRENT_READ = f"""// The allocator on top of this thread's stack, or the default heap.
template <class T>
inline T Unk_Current() {{
    {RESULT_OF}
    if (stack != nullptr && stack->field_80 != 0) {{
        T top = {READ};
        if (top != 0) {{
            return top;
        }}
    }}
    return Unk_65d700();
}}"""
_DECL = r"(?:[\w:]+\*? +)?"
_NONE = r"(?:0|nullptr)"
_ASKED = rf"""^(?P<i> +)(?:{RESULT}\* )?(?P<r>\w+) = nn::os::GetTlsValue\(nn::os::TlsSlot\{{Unk_2771620\}}\);
(?:(?P=i)[\w:]+\*? \w+;
)?(?P=i)if \((?P=r) != nullptr\) \{{
(?P=i)    {_DECL}(?P<n>\w+) = (?P=r)->field_80;
(?P=i)    if \((?P=n) != 0\) \{{
(?P=i)        {_DECL}(?P<e>\w+) = reinterpret_cast<(?P<t>[\w:]+\*?)\*>\(reinterpret_cast<u8\*>\((?P=r)\) - 0x8\)\[(?P=n)\];
"""
# a null where there is none, then perhaps the default for a null
JOINED = re.compile(_ASKED + rf"""(?P=i)        (?P<w>\w+) = (?P=e);
(?P=i)    \}} else \{{
(?P=i)        (?P=w) = {_NONE};
(?P=i)    \}}
(?P=i)\}} else \{{
(?P=i)    (?P=w) = {_NONE};
(?P=i)\}}
(?P<rest>(?:(?P=i)[\w:]+\*? \w+;
)?(?P=i)if \((?P=w) == {_NONE}\) \{{
(?P=i)    {_DECL}(?P<d>\w+) = Unk_65d700\(\);
(?P=i)    (?P<x>\w+) = (?P=d);
(?P=i)\}} else \{{
(?P=i)    (?P=x) = (?P=w);
(?P=i)\}}
)?""", re.M)
# what follows, up to a return, inside the test for a null and again after all
COPIED = re.compile(_ASKED + rf"""(?P=i)        if \((?P=e) != {_NONE}\) \{{
(?P<tail>(?:(?P=i)            [^\n]*\n)+)(?P=i)        \}}
(?P=i)    \}}
(?P=i)\}}
(?P=i){_DECL}(?P<d>\w+) = Unk_65d700\(\);
(?P=i)(?P<x>\w+) = (?P=d);
""", re.M)


def with_current(decls, func: str):
    """(declarations, function) with the calls in place of what they inline, or None."""
    def taken(m, v, what):
        declared = re.search(rf"^ +[\w:]+\*? {v};\n", m[0], re.M)
        return f"{m['i']}{m['t'] + ' ' if declared else ''}{v} = {what}<{m['t']}>();\n"

    if "Unk_2771620}" not in func:
        return None
    new = JOINED.sub(lambda m: taken(m, m["x"], "Unk_Current") if m["rest"] else taken(m, m["w"], "Unk_Top"), func)
    new = COPIED.sub(lambda m: taken(m, m["x"], "Unk_Current") if re.search(r"\breturn\b[^\n]*\n$", m["tail"]) else m[0], new)
    if new == func:
        return None
    d = copy.copy(decls)
    d.bodies = {**{k: v for k, v in (("Unk_Current", CURRENT_READ), ("Unk_Top", TOP_READ)) if f"{k}<" in new}, **decls.bodies}
    return d, new
