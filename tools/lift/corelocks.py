"""NEX's core lock (`Unk_ScopedCoreLock`, lib/nex/include/nn/nex/InstanceTable.h), held for a scope.

    Unk_ScopedCoreLock lock;    // core = instance && instance->m_holder ? instance->m_holder->m_core : null;
    ...                         // core->m_cs.vf2(); and core->m_cs.vf4() at the end of the scope

All of it is inlined. An unlock with nothing but the function's return after it says nothing that the `return` doesn't,
and goes; another one is where a block with the lock in it ends. clang merges the ways out of such a block in one
unlock, and tells them apart afterwards by a number: each gets its own again. `CoreLocks` is a part of shape.py's
`Shaper`."""
from __future__ import annotations

import re

from .ir import RETS, Block, LiftError, Val

HEADER = "nn/nex/InstanceTable.h"
LOCK, UNLOCK = "Unk_ScopedCoreLock", "Unk_ScopedCoreLock_End"
FIRST, HOLDER, CORE, SECTION = 0x28, 0x10, 0x10, 0x78     # where the instance is in the table, and what leads to the lock


class CoreLocks:
    """The part of `Shaper` that finds it."""

    def core_locks(self):
        for b in list(self.f.blocks):
            if b in self.f.blocks and any(v.op == "instance" and v.imm == FIRST for v in b.ops[-1:]):
                self.core_lock(b, b.ops[-1])

    def member_load(self, v, base, off):
        v = self.resolve(v)
        return v.op == "load" and len(v.a) == 1 and v.imm[:2] == (off, 8) and self.resolve(v.a[0]) is base

    def section_calls(self, core):
        """The calls of virtual functions of core's critical section: [(block, call, slot, what they load)]; None if anything
        else reads core."""
        out, known = [], set()
        for b in self.f.blocks:
            for c in b.ops:
                if c.op != "call" or len(c.a) < 2 or not c.snap or self.based(c.a[1]) != (core, SECTION):
                    continue
                fn = self.resolve(c.a[0])
                vt = self.resolve(fn.a[0]) if fn.op == "load" and len(fn.a) == 1 and fn.imm[1] == 8 else None
                if vt is None or vt.op != "load" or len(vt.a) != 1 or self.based(vt.a[0], vt.imm[0]) != (core, SECTION):
                    return None
                out.append((b, c, fn.imm[0] // 8, (fn, vt)))
                known |= {c, vt, self.resolve(c.a[1])}
        if any(v not in known and v.op != "copy" and any(self.resolve(x) is core or self.based(x) == (core, SECTION) for x in v.a)
               for v in self.f.vals()):
            return None
        return out

    def core_lock(self, a, inst):
        t = self.null_test(a)
        if t is None or t[0] is not inst:
            return
        # what's between the instance and the lock: two loads, and the ways round them
        users = [v for v in self.f.vals() if v.op == "load" and self.member_load(v, inst, HOLDER)]
        cores = [v for v in self.f.vals() if len(users) == 1 and self.member_load(v, users[0], CORE)]
        if len(cores) != 1:
            return
        phi = next((p for b in self.f.blocks for p in b.phis if any(self.resolve(x) is cores[0] for x in p.a)
                    and all(self.resolve(x) is cores[0] or self.zero(x) for x in p.a)), None)
        calls = self.section_calls(phi) if phi is not None else None
        locks = [c for c in calls or () if c[2] == 2]
        ends = [c for c in calls or () if c[2] == 4]
        if len(locks) != 1 or not ends or len(calls) != len(ends) + 1:
            return
        x, call, _, loads = locks[0]
        region, work = [], list(a.succ)
        while work:
            b = work.pop()
            if b is x or b in region:
                continue
            if any(v not in (users[0], cores[0]) for v in b.ops) or b.term[0] not in ("goto", "cond"):
                return
            region.append(b)
            work += b.succ
        if any(p is not a and p not in region for b in (x, *region) for p in b.pred) or x.ops[:3] != [loads[1], loads[0], call]:
            return
        last = next((i for i, p in enumerate(x.pred) if p in region and cores[0] in p.ops), 0)
        for p in x.phis:
            p.op, p.a, p.imm = "copy", [p.a[last]], None
        for b in region:
            for p in b.phis:
                p.op, p.a, p.imm = "copy", [p.a[0]], None
        x.phis = []
        a.ops.remove(inst)
        a.term, a.succ, x.pred = ("goto",), [x], [a]
        self.f.blocks = [b for b in self.f.blocks if b not in region]
        self.core_locked = True
        self.core_call(x, call, loads, LOCK)
        for b, c, _, loads in ends:
            self.core_call(b, c, loads, UNLOCK)
        self.order()
        for b, c, *_ in ends:
            self.ways_out(b, c)
        self.order()
        if not self.unlocks(x, call):
            raise LiftError("a core lock's end")

    def core_call(self, b, c, loads, name):
        c.a, c.imm, c.snap = [], self.env.helper(name, ""), None
        b.ops = [v for v in b.ops if v not in loads]
        if b.term[0] == "tail" and b.term[1] is c:
            b.term = ("ret", None)      # the unlock was the last call
            for r in RETS:
                setattr(b, r, Val("undef", blk=b))

    def ways_out(self, u, c):
        """One end of the scope for each way that what follows it tells apart by a constant."""
        t = self.resolve(u.term[1]) if u.term[0] == "cond" else None
        if u.ops != [c] or t is None or t.op not in ("bit", "cond") or t.op == "cond" and (
                t.imm[0] not in ("eq", "ne") or t.imm[1] != "sub" or self.resolve(t.a[1]).op != "const"):
            return
        flag = self.resolve(t.a[0])
        own = {t}
        while flag.op in ("trunc", "zext"):
            own.add(flag)
            flag = self.resolve(flag.a[0])
        if flag not in u.phis or any(self.resolve(x).op != "const" for x in flag.a):
            return

        def first(x):
            """Whether the constant x leads to the first successor."""
            x = self.resolve(x).imm
            if t.op == "bit":
                return (x >> t.imm[0] & 1 != 0) == bool(t.imm[1])
            return (x == self.resolve(t.a[1]).imm) == (t.imm[0] == "eq")
        ways = [[i for i, x in enumerate(flag.a) if first(x) == k] for k in (True, False)]
        if not all(ways) or u.succ[0] is u.succ[1]:
            return
        # where each value of u is read: behind one of the ways only
        reads = []
        for v in {x.n: x for x in [*self.f.vals(), *(p for b in self.f.blocks for p in b.phis)]}.values():
            for i, x in enumerate(v.a):
                p = self.resolve(x)
                if p not in u.phis or v in own:
                    continue
                at = v.blk.pred[i] if v.op == "phi" else v.blk
                if at is u and v.op == "phi":
                    k = u.succ.index(v.blk)
                else:
                    k = next((k for k, s in enumerate(u.succ) if at is not None and s.pred == [u] and self.dominates(s, at)), None)
                if k is None:
                    if v.op == "phi" and not self.used(v):
                        continue
                    return
                reads.append((v, i, p, k))
        parts = []
        for k, way in enumerate(ways):
            b = Block(u.addr + k)
            b.pred, b.succ, b.term = [u.pred[i] for i in way], [u.succ[k]], ("goto",)
            new = {}
            for p in u.phis:
                q = Val("phi", [p.a[i] for i in way], p.w, p.imm, blk=b) if len(way) > 1 else Val("copy", [p.a[way[0]]], p.w, blk=b)
                q.pc = p.pc
                new[p.n] = q
                if len(way) > 1:
                    b.phis.append(q)
            e = Val("call", [], 8, c.imm, blk=b)
            e.n, e.pc, e.snap = c.n + 0.01 * k, c.pc, None
            b.ops = [e]
            parts.append((b, new))
        for v, i, p, k in reads:
            v.a[i] = parts[k][1][p.n]
        for b in {id(p): p for p in u.pred}.values():
            b.succ = [next(z for z, _ in parts if b in z.pred) if s is u else s for s in b.succ]
        for k, s in enumerate(u.succ):
            s.pred[s.pred.index(u)] = parts[k][0]
        i = self.f.blocks.index(u)
        self.f.blocks[i:i + 1] = [z for z, _ in parts]
        self.order()

    def returns_only(self, b, i) -> bool:
        """Whether b does nothing from its i-th effect on but return, and so what it goes on to; the destructors of
        objects that were there before the lock come after its own."""
        while all(self.destroys(v) for v in b.ops[i:]):
            if b.term[0] != "goto":
                return b.term[0] == "ret"
            b, i = b.succ[0], 0
        return False

    def destroys(self, v) -> bool:
        return v.op == "call" and len(v.a) == 1 and self.resolve(v.a[0]).op == "local" and not v.snap and (
            cal := self.callee_of(v)) is not None and cal.kind == "dtor"

    def returns_apart(self):
        """The function's end, with the destructors in it, in each way that leads to it: what `return` in the scope of a
        lock is."""
        again = True
        while again:
            again = False
            for b in list(self.f.blocks):
                if b.term[0] != "ret" or len(b.pred) < 2 or len(set(b.pred)) != len(b.pred) or b is self.f.entry \
                        or not all(self.destroys(v) for v in b.ops):
                    continue
                again = True
                for i, p in enumerate(b.pred):
                    new = {}
                    if p.term[0] == "goto":
                        z = p
                    else:
                        z = Block(b.addr)
                        z.idx, z.pred = b.idx, [p]
                        p.succ[p.succ.index(b)] = z
                        self.f.blocks.append(z)
                    z.ops += [self.as_in(v, b, i, z, new) for v in b.ops]
                    z.term, z.succ = ("ret", b.term[1] and self.as_in(b.term[1], b, i, z, new)), []
                self.f.blocks.remove(b)
                self.clean()

    def as_in(self, v, b, i, z, new):
        """v, computed in b, as z computes it, which was b's i-th predecessor."""
        v = self.resolve(v)
        if v in b.phis:
            return self.resolve(v.a[i])
        if v.op in ("phi", "load", "callres") or v.op != "call" and not v.a:
            return v
        if v.n not in new:
            a = [self.as_in(x, b, i, z, new) for x in v.a]
            if v.op != "call" and all(x is self.resolve(y) for x, y in zip(a, v.a)):
                return v
            if v.op == "and" and all(x.op == "const" for x in a):
                new[v.n] = Val("const", (), v.w, a[0].imm & a[1].imm)
                return new[v.n]
            new[v.n] = x = Val(v.op, a, v.w, v.imm, blk=z)
            x.pc, x.fp = v.pc, v.fp
        return new[v.n]

    def unlocks(self, x, call) -> bool:
        """Takes the ends away that a `return` stands for. False unless each way from the lock has one."""
        end = self.env.helper(UNLOCK, "")
        seen, work, gone = set(), [(x, x.ops.index(call) + 1)], []
        while work:
            b, i = work.pop()
            if b in seen:
                continue
            seen.add(b)
            k = next((k for k in range(i, len(b.ops)) if b.ops[k].op == "call" and b.ops[k].imm == end), None)
            if k is not None:
                if self.returns_only(b, k + 1):
                    gone.append((b, b.ops[k]))
                continue
            if b.term[0] in ("ret", "tail") or x in b.succ:
                return False
            work += [(s, 0) for s in b.succ]
        for b, v in gone:
            b.ops.remove(v)
        return True

    def lock_scopes(self, stmts):
        """The statements with a block from each lock to its end, if that isn't the list's."""
        lock, end = self.env.helper(LOCK, ""), self.env.helper(UNLOCK, "")
        out = [self.lists_in(s, self.lock_scopes) for s in stmts]
        i = next((i for i, s in enumerate(out) if s[0] == "call" and s[1].op == "call" and s[1].imm == lock), None)
        if i is None:
            return out
        body = self.raised(out[i:], end)
        k = next((k for k, s in enumerate(body) if self.ends_here(s, end)), None)
        if k is None:
            if any(self.ends_in(s, end) for s in body):
                raise LiftError("a core lock's end")
            return [*out[:i], *body]
        rest = self.lock_scopes(body[k + 1:])
        if any(self.ends_in(s, end) for s in body[:k] + rest):
            raise LiftError("a core lock's end")
        return [*out[:i], ("block", body[:k]), *rest] if rest else out[:i] + body[:k]

    @staticmethod
    def lists_in(s, f):
        """The statement s with f of each list of statements in it."""
        if s[0] == "switch":
            return (*s[:2], [(k, f(x)) for k, x in s[2]], *s[3:])
        return tuple(f(y) if isinstance(y, list) else y for y in s) if s[0] in ("if", "loop", "while", "dowhile", "block", "scope") else s

    @staticmethod
    def ends_here(s, end) -> bool:
        return s[0] == "call" and s[1].op == "call" and s[1].imm == end

    def ends_in(self, s, end) -> bool:
        found = self.ends_here(s, end)

        def look(x):
            nonlocal found
            found = found or any(self.ends_in(y, end) for y in x)
            return x
        self.lists_in(s, look)
        return found

    def raised(self, stmts, end):
        """The statements with the lock's end in this list: `if (a) { ...; end; ...; return x; } return y;` as
        `if (!a) { return y; } ...; end; ...; return x;`."""
        i = next((i for i, s in enumerate(stmts) if self.ends_in(s, end)), None)
        if i is None or stmts[i][0] != "if" or self.ends_here(stmts[i], end):
            return stmts
        s, rest = stmts[i], stmts[i + 1:]
        inside = any(self.ends_in(x, end) for x in s[2])
        x, y = s[2:4] if inside else s[3:1:-1]
        if self.leaves(x):
            y, rest = y + rest, []
        if not self.leaves(y) or any(self.ends_in(z, end) for z in y):
            return stmts
        return [*stmts[:i], ("if", self.negate(s[1]) if inside else s[1], y, []), *self.raised(x + rest, end)]


def declared_void(name, provided) -> bool:
    """Whether the header of the lock declares the function `name` with a `void*` result."""
    return re.search(rf"^\s*(?:extern )?void\*\s*{re.escape(name)}\(", provided(HEADER)[1], re.M) is not None


def included(d, provided):
    """The declarations d with the header of the lock, without what's in it."""
    names, text = provided(HEADER)
    d.includes.add(f"<{HEADER}>")
    d.types -= names
    for x in names & d.structs.keys():
        del d.structs[x]
    for k, t in list(d.ext.items()):
        name = re.search(r"(\w+)(?:\(|;$)", t)
        if name and re.search(rf"^[^\s/].*\b{name[1]}(?:\(|;)", text, re.M):
            del d.ext[k]
