"""The thread's current allocator, set for the time an object is made (`Unk_2771620_Scope`,
src/unsorted/Unk_2771620.h), inlined.

    Stack* stack = GetTlsValue(slot); if (stack->count >= 16) abort(); stack->items[stack->count] = a;
    stack->count++; ... stack->count--;

is an object with a destructor. Written out, the count and the stack are locals of the function, which clang puts
in other registers than what is inlined. `Current` (a part of shape.py's `Shaper`) makes an effect `enter` of what
pushes and `leave` of what pops; refs.py's `scopes` finds the block between them."""
from __future__ import annotations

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


class Current:
    """The part of `Shaper` that finds them."""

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
