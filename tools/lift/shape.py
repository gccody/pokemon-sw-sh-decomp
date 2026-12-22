"""From SSA (ir.py) to structured statements.

`Shaper(func, env, opts).run()` cleans the SSA up (dead values, phi widths,
what the function returns), merges short-circuit branches, decides which
values get a local, and structures the graph into nested statements:

    ("def", v) ("store", v) ("call", v) ("set", phi, value) ("ret", v|None)
    ("if", cond, then, else) ("loop", body) ("dowhile", body, cond)
    ("while", cond, body) ("break",) ("continue",) ("trap",)

A graph that would need a goto is refused, except where the shared tail is
small enough to write twice (clang merges the copies again).
"""
from __future__ import annotations

from .ir import Block, LiftError, Val

PURE = {"const", "add", "sub", "mul", "udiv", "sdiv", "and", "or", "xor", "shl", "lshr", "ashr", "ror", "not", "neg",
        "zext", "trunc", "sext", "bool", "cond", "bit", "select", "land", "lor", "lnot", "addr", "got", "fconst",
        "clz", "rev", "rbit", "rev16", "bits", "fadd", "fsub", "fmul", "fdiv", "fneg", "fabs", "fsqrt", "fcvt",
        "fmax", "fmin", "fmaxnm", "fminnm", "fnmul", "frintm", "frintp", "frintz", "frinta", "scvtf", "ucvtf",
        "fcvtzs", "fcvtzu", "umulh", "smulh", "arg", "phi", "callres", "undef", "fview", "sp", "init", "sret", "local"}
CHEAP = {"local", "const", "arg", "phi", "addr", "got", "fconst", "zext", "trunc", "undef", "fview", "sp", "sret", "init"}


EFFECTS = ("store", "call", "vinit")


def is_effect(v) -> bool:
    return v.op in ("load", "store", "call", "vinit")


class Shaper:
    def __init__(self, f, env, opts=None):
        self.f, self.env = f, env
        self.o = {"inline_loads": True, "inline_calls": True, "ret": "auto", "flip": 0, "whiles": True,
                  "returns": True, "neat": True, **(opts or {})}
        self.flips = 0
        self.memory = False         # the result is returned in memory (x8)

    # ---- objects given their vptrs
    def vinits(self):
        """The stores of one object's vptrs as one effect: `vinit` of (class's vtable
        group, the object's offset from its operand)."""
        for b in self.f.blocks:
            found = {}
            for v in list(b.ops):
                if v.op != "store" or len(v.a) != 2 or v.imm[1] != 8:
                    continue
                p = self.env.point(at) if (at := self.address_of(v.a[1])) is not None else None
                if p is None:
                    continue
                base = self.resolve(v.a[0])
                off = v.imm[0] - p[1]
                key = (base.n, p[0], off)
                x = found.get(key)
                if x is None:
                    x = found[key] = Val("vinit", [base], 8, (p[0], off), blk=b)
                    x.n, x.pc = v.n, v.pc
                    b.ops[b.ops.index(v)] = x
                else:
                    b.ops.remove(v)

    def address_of(self, v):
        v = self.resolve(v)
        if v.op in ("got", "addr"):
            return v.imm
        if v.op == "add" and v.a[1].op == "const" and self.resolve(v.a[0]).op in ("got", "addr"):
            return self.resolve(v.a[0]).imm + v.a[1].imm
        return None

    # ---- the arguments of virtual calls
    def vcalls(self):
        """Which of x1..x7, s0/d0..d7 a call through a pointer passes: up to the last
        one the code wrote for it (a register no path leaves over from a call)."""
        def leaves(v, seen):
            v = self.resolve(v)
            if v.n in seen:
                return set()
            seen.add(v.n)
            if v.op == "phi":
                out = set()
                for x in v.a:
                    out |= leaves(x, seen)
                return out
            return {v}
        for b in self.f.blocks:
            for c in b.ops:
                if c.op != "call" or not c.snap or len(c.a) != 17:
                    continue
                br = c.snap[2]
                out = {}
                for bank, regs in (("x", c.a[2:9]), ("d", c.a[9:])):
                    keep, last = [], 0
                    for i, v in enumerate(regs, 1 if bank == "x" else 0):
                        if bank == "x" and c.snap[3] is not None and i >= c.snap[3] < 8:
                            break
                        ls = leaves(v, set())
                        if any(x.op in ("undef", "init") or x.op == "callres" and x.a[0].imm is None for x in ls) \
                                or not ls or all(x.op == "callres" for x in ls) and bank == "d" and i == 0 \
                                and not self.fp_call(ls):
                            break
                        keep.append(self.resolve(v))
                        if any(not (x.op == "arg" and x.imm == f"{bank}{i}") for x in ls):
                            last = len(keep)
                    if bank == "x" and br is not None and 0 < br < 8:
                        last = max(last, min(br - 1, len(keep)))
                    out[bank] = keep[:last]
                c.a = c.a[:2] + out["x"] + out["d"]

    @staticmethod
    def fp_call(ls):
        return False

    # ---- cleanup
    def resolve(self, v):
        while v is not None and v.op == "copy":
            v = v.a[0]
        return v

    def roots(self):
        for b in self.f.blocks:
            yield from b.ops
            if b.term[0] == "cond":
                yield b.term[1]
            elif b.term[0] == "ret" and b.term[1] is not None:
                yield b.term[1]

    def clean(self):
        for b in self.f.blocks:
            b.phis = []
        seen = set()
        stack = []

        def visit(v):
            if v.n in seen:
                return
            seen.add(v.n)
            v.a = [self.resolve(x) for x in v.a]
            v.uses = []
            if v.sret is not None:
                visit(v.sret)
            if v.op == "phi":
                v.blk.phis.append(v)
            stack.append(v)
        effects = []
        for b in self.f.blocks:
            for v in b.ops:
                if v.op != "load":
                    effects.append(v)
            if b.term[0] == "cond":
                b.term = ("cond", self.resolve(b.term[1]))
                effects.append(b.term[1])
            elif b.term[0] == "ret" and b.term[1] is not None:
                b.term = ("ret", self.resolve(b.term[1]))
                effects.append(b.term[1])
        for v in effects:
            visit(v)
        i = 0
        while i < len(stack):
            for x in stack[i].a:
                visit(x)
            i += 1
        self.live = seen
        self.all = stack
        for v in stack:
            for x in v.a:
                x.uses.append(v)
        for b in self.f.blocks:
            b.ops = [v for v in b.ops if v.n in seen]

    def phi_widths(self):
        phis = [v for v in self.all if v.op == "phi" and not v.fp]
        cand = set(p.n for p in phis)

        def narrow(x):
            return x.w == 4 and x.op != "phi" or x.op in ("undef",) or x.n in cand or x.op == "zext" \
                or x.op == "const" and x.imm >> 32 == 0
        changed = True
        while changed:
            changed = False
            for p in phis:
                if p.n in cand and not all(narrow(x) for x in p.a):
                    cand.discard(p.n)
                    changed = True
        for p in phis:
            if p.n in cand and (all(x.op in ("const", "undef") for x in p.a)
                                and not all(u.op == "trunc" for u in p.uses) and p.uses):
                pass
        for p in phis:
            if p.n not in cand:
                continue
            p.w = 4
            p.a = [x.a[0] if x.op == "zext" else x for x in p.a]
            for i, x in enumerate(p.a):
                if x.op == "const" and x.w == 8:
                    p.a[i] = Val("const", (), 4, x.imm)
        for v in self.all:
            for i, x in enumerate(v.a):
                if x.op == "phi" and x.n in cand:
                    if v.op == "trunc":
                        v.op, v.a = "copy", [x]
                        break
                    if v.op not in ("phi", "zext", "sext") and v.w == 8 and not v.op == "load" \
                            or v.op in ("load", "store") and i != 1 or v.op == "load" and i == 1 \
                            or v.op == "cond" and False:
                        if v.op == "cond":
                            continue
                        v.a[i] = Val("zext", [x], 8, blk=x.blk)
        # fp phis and arguments: single or double by how they're read
        for v in self.all:
            if v.op == "fview" and v.a[0].op in ("arg", "phi", "callres", "undef"):
                x = v.a[0]
                x.w = v.w
                v.op, v.a = "copy", [x]
        ch = True
        while ch:
            ch = False
            for v in self.all:
                if v.op == "phi" and v.fp or v.op == "phi" and v.imm and v.imm[0] in "d":
                    v.fp = True
                    ws = {x.w for x in v.a if x.op not in ("phi", "undef")}
                    if len(ws) == 1 and v.w not in ws:
                        v.w = ws.pop()
                        ch = True

    def returns(self):
        """What each ret returns: x0 (or d0) when some path sets it."""
        rets = [b for b in self.f.blocks if b.term[0] == "ret"]
        tails = [b for b in self.f.blocks if b.term[0] == "tail"]
        mode = self.o["ret"]
        self.ret = None

        def leaves(v, seen):
            v = self.resolve(v)
            if v.n in seen:
                return set()
            seen.add(v.n)
            if v.op == "phi":
                out = set()
                for x in v.a:
                    out |= leaves(x, seen)
                return out
            return {v}
        x = [leaves(b.ret_x0, set()) for b in rets]
        d = [leaves(b.ret_d0, set()) for b in rets]

        sr = self.f.args.get("x8")
        if sr is not None and sr.op == "sret" and any(
                sr in v.a or v.sret is sr for v in self.f.vals() if v.op != "phi"):
            self.memory = True
            return

        def junk(v, r):
            return v.op in ("undef", "init") or v.op == "arg" and v.imm == r or v.op == "callres"
        x_set = any(not junk(v, "x0") for s in x for v in s)
        d_set = any(not junk(v, "d0") for s in d for v in s)
        d_ok = d_set and all(v.op != "undef" for s in d for v in s)
        x_ok = x_set and all(v.op != "undef" for s in x for v in s)
        if mode == "auto":
            if d_ok and not x_set:
                self.ret = "d0"
            elif x_ok:
                self.ret = "x0"
            elif not rets and tails:
                self.ret = "tail"
            elif mode == "auto" and self.env.returns_value(self.f.addr) and all(
                    v.op != "undef" for s in x for v in s) and rets:
                self.ret = "x0"
        elif mode == "x0" and all(v.op != "undef" for s in x for v in s):
            self.ret = "x0" if rets else "tail"
        elif mode == "d0":
            self.ret = "d0"
        elif mode == "void":
            self.ret = None
        for b in rets:
            if self.ret in ("x0", "d0"):
                b.term = ("ret", b.ret_x0 if self.ret == "x0" else b.ret_d0)

    # ---- graph
    def split_returns(self):
        """A return block of phis alone becomes a return in each predecessor."""
        for b in list(self.f.blocks):
            if b.term[0] != "ret" or b.ops or len(b.pred) < 2 or not self.o["returns"]:
                continue
            v = b.term[1]
            if v is not None and (v.op != "phi" or v.blk is not b) and b.phis:
                continue
            if v is not None and v.op == "phi" and v.blk is b and v.uses != [v] and len(v.uses) > 1:
                continue
            for i, p in enumerate(b.pred):
                nb = Block(b.addr)
                nb.idx = b.idx
                nb.term = ("ret", v.a[i] if v is not None and v.op == "phi" and v.blk is b else v)
                nb.pred = [p]
                self.f.blocks.append(nb)
                for k, s in enumerate(p.succ):
                    if s is b:
                        p.succ[k] = nb
                        break
            self.f.blocks.remove(b)

    def split_edges(self):
        """Blocks on critical edges into blocks with phis, for their assignments."""
        for b in list(self.f.blocks):
            if b.term[0] != "cond":
                continue
            for k, s in enumerate(b.succ):
                if s.phis and len(s.pred) > 1:
                    e = Block(b.addr)
                    e.term = ("goto",)
                    e.succ, e.pred = [s], [b]
                    e.edge = True
                    # with both edges to one block, the k-th of them
                    where = [i for i, p in enumerate(s.pred) if p is b]
                    s.pred[where[0]] = e
                    b.succ[k] = e
                    self.f.blocks.append(e)

    def inlinable_block(self, b):
        """Whether all that b computes can be written inside its condition."""
        c = b.term[1]
        for v in b.ops:
            if v.op in ("store", "vinit"):
                return False
        inside = set()

        def tree(v):
            if v.blk is not b and v.op not in ("const",):
                return
            if v.n in inside:
                return
            inside.add(v.n)
            for x in v.a:
                tree(x)
        tree(c)
        for v in b.ops:
            if v.op == "call":
                res = [u for u in self.callres(v)]
                if len(res) != 1 or res[0].n not in inside or self.nuses(res[0]) != 1 or not self.only(res[0], inside):
                    return False
            elif v.n not in inside or len(v.uses) != 1 or v.uses[0].n not in inside:
                return False
        return True

    def only(self, v, inside):
        return all(u.n in inside for u in v.uses)

    def callres(self, c):
        return [u for u in c.uses if u.op == "callres"]

    @staticmethod
    def nuses(v):
        return len(v.uses)

    def short_circuit(self):
        changed = True
        while changed:
            changed = False
            for a in list(self.f.blocks):
                if a.term[0] != "cond" or a not in self.f.blocks:
                    continue
                t, f = a.succ
                for k, (b, other) in enumerate(((f, t), (t, f))):
                    if b.term[0] != "cond" or len(b.pred) != 1 or b is a or b.phis or other not in b.succ \
                            or b.succ[0] is b.succ[1]:
                        continue
                    if other.phis and not self.same_phi(other, a, b):
                        continue
                    if self.is_header(b) or not self.inlinable_block(b):
                        continue
                    x = b.succ[0] if b.succ[1] is other else b.succ[1]
                    # a's condition for going to b, and b's for going to x
                    ca, cb = a.term[1], b.term[1]
                    go = ca if k == 1 else self.negate(ca)
                    on = cb if b.succ[0] is x else self.negate(cb)
                    # clang laid b after a: (go && on) falls through to x or branches to it
                    if b.succ[1] is x:
                        c = Val("land", [go, on], 4)
                        c = self.negate(c)      # the branch taken goes to `other`
                        succ = [other, x]
                    else:
                        c = Val("land", [go, on], 4)
                        succ = [x, other]
                    for y in c.a:
                        y.uses = [u for u in y.uses if u is not a.term[1]] + [c]
                    a.term = ("cond", c)
                    a.succ = succ
                    c.blk = a
                    self.forced |= {v.n for v in b.ops}
                    self.relocate(b, a)
                    a.ops += b.ops
                    i = other.pred.index(b)
                    del other.pred[i]
                    for p in other.phis:
                        del p.a[i]
                    x.pred[x.pred.index(b)] = a
                    self.f.blocks.remove(b)
                    changed = True
                    break
                if changed:
                    break

    def relocate(self, b, a):
        for v in self.all:
            if v.blk is b:
                v.blk = a

    def is_header(self, b):
        return b in getattr(self, "headers", {})

    def same_phi(self, s, a, b):
        ia, ib = s.pred.index(a), s.pred.index(b)
        for p in s.phis:
            x, y = p.a[ia], p.a[ib]
            if x is not y and not (x.op == "const" and y.op == "const" and x.imm == y.imm):
                return False
        return True

    def negate(self, c):
        from .ir import Builder
        n = Builder.__new__(Builder)
        n.cur, n.pc = c.blk, c.pc
        r = Builder.negate(n, c)
        self.reuse(c, r)
        return r

    def reuse(self, old, new):
        """`new` replaces `old`: the operands' uses follow (recursively for new inner nodes)."""
        if new is old:
            return
        if old in new.a:
            old.uses = [new]
            return
        for x in new.a:
            if x.op in ("cond", "land", "lor", "lnot", "bit") and x not in old.a:
                for y in x.a:
                    y.uses = [u for u in y.uses if u not in old.a] + [x]
                x.uses = [new]
            else:
                x.uses = [u for u in x.uses if u is not old] + [new]

    def order(self):
        seen, out = set(), []

        def dfs(b):
            stack = [(b, iter(reversed(b.succ)))]
            seen.add(b)
            while stack:
                x, it = stack[-1]
                for s in it:
                    if s not in seen:
                        seen.add(s)
                        stack.append((s, iter(reversed(s.succ))))
                        break
                else:
                    out.append(x)
                    stack.pop()
        dfs(self.f.entry)
        out.reverse()
        for i, b in enumerate(out):
            b.idx = i
        self.f.blocks = out
        # dominators (Cooper, Harvey, Kennedy)
        idom = {out[0]: out[0]}
        ch = True
        while ch:
            ch = False
            for b in out[1:]:
                new = None
                for p in b.pred:
                    if p in idom:
                        if new is None:
                            new = p
                        else:
                            x, y = p, new
                            while x is not y:
                                while x.idx > y.idx:
                                    x = idom[x]
                                while y.idx > x.idx:
                                    y = idom[y]
                            new = x
                if idom.get(b) is not new:
                    idom[b] = new
                    ch = True
        self.idom = idom
        self.headers = {}
        for b in out:
            for s in b.succ:
                if self.dominates(s, b):
                    body = self.headers.setdefault(s, {s})
                    work = [b]
                    while work:
                        x = work.pop()
                        if x not in body:
                            body.add(x)
                            work += x.pred
                elif s.idx <= b.idx:
                    raise LiftError("irreducible")

    def dominates(self, a, b):
        while True:
            if a is b:
                return True
            n = self.idom[b]
            if n is b:
                return False
            b = n

    # ---- locals
    def decide(self):
        """self.mat: the values that get a local (or are statements)."""
        self.mat = set()
        self.root = {}
        end = 1 << 60
        blocks = self.f.blocks
        by_blk = {}
        for v in self.all:
            by_blk.setdefault(v.blk, []).append(v)
        for v in self.all:
            if v.op in EFFECTS:
                self.mat.add(v.n)
        effects = {b: [v for v in b.ops if v.op in EFFECTS] for b in blocks}
        in_phi = {b: False for b in blocks}
        del in_phi

        def position(v):
            """(block, n) of the statement that ends up evaluating v, None if several."""
            if v.op == "phi":
                return ("phi", end)
            if v.n in self.mat and v.op != "call" or v.op in ("store", "vinit"):
                return (v.blk, v.n)
            if v.op == "call":
                return (v.blk, v.n)
            us = v.uses
            if not us:
                return (v.blk, end)   # the terminator's
            ps = {position(u) for u in us}
            return ps.pop() if len(ps) == 1 else None

        # in reverse program order, so that users are decided first
        vals = sorted((v for v in self.all if v.op not in ("store", "vinit", "phi", "const")), key=lambda v: -v.n)
        for v in vals:
            if v.op == "load":
                if v.n in self.forced and len(v.uses) == 1 or self.is_vptr(v) or self.is_vslot(v):
                    continue
                ok = self.o["inline_loads"] and len(v.uses) == 1 and v.uses[0].op != "phi"
                if ok:
                    p = position(v.uses[0]) if v.uses[0].op != "call" else (v.uses[0].blk, v.uses[0].n)
                    ok = p is not None and p[0] is v.blk and not any(
                        v.n < e.n < p[1] for e in effects[v.blk])
                if not ok:
                    self.mat.add(v.n)
            elif v.op == "callres":
                c = v.a[0]
                if c.n in self.forced and len(v.uses) == 1:
                    continue
                ok = self.o["inline_calls"] and len(v.uses) == 1 and len(self.callres(c)) == 1 \
                    and v.uses[0].op != "phi" or (len(v.uses) == 0 and c.blk.term[0] in ("cond", "ret")
                                                  and v is c.blk.term[1])
                if ok and v.uses:
                    p = position(v.uses[0])
                    ok = p is not None and p[0] is c.blk and not any(
                        c.n < e.n < p[1] for e in c.blk.ops if e.op != "load" or self.uses_mem(e, c))
                elif ok:
                    ok = not any(c.n < e.n for e in c.blk.ops if e.op != "load")
                if not ok:
                    self.mat.add(v.n)
            elif v.op in PURE and v.op not in CHEAP and len(v.uses) > 1:
                if v.op == "add" and v.a[1].op == "const" and v.w == 8:
                    continue        # an address: written where it's used
                if v.op in ("cond", "bit", "land", "lor", "lnot"):
                    continue
                self.mat.add(v.n)

    def is_vptr(self, v):
        """A load of a vptr: its uses are slot loads, called on the same object."""
        return bool(v.uses) and all(u.op == "load" and u.a[0] is v and self.is_vslot(u) for u in v.uses)

    def is_vslot(self, v):
        if v.op != "load" or v.imm[1] != 8 or v.imm[0] % 8 or len(v.a) != 1:
            return False
        vp = v.a[0]
        if vp.op != "load" or vp.imm[1] != 8 or len(vp.a) != 1:
            return False
        if not v.uses or not all(u.op == "call" and u.snap and u.a[0] is v for u in v.uses):
            return False
        return all(self.object_of(vp, u.a[1]) for u in v.uses)

    @staticmethod
    def object_of(vp, this):
        """Whether the vptr loaded by vp is `this`'s."""
        b, off = vp.a[0], vp.imm[0]
        if this is b and off == 0:
            return True
        return this.op == "add" and this.a[1].op == "const" and this.a[0] is b and this.a[1].imm == off

    @staticmethod
    def uses_mem(e, c):
        return False

    # ---- structuring
    def run(self):
        self.vcalls()
        self.vinits()
        self.returns()
        self.clean()
        self.phi_widths()
        self.clean()
        for v in self.all:
            if v.op == "sp":
                raise LiftError("stack address")
            if v.op in ("undef", "init"):
                if any(u.op != "phi" for u in v.uses) or not v.uses:
                    raise LiftError("reads " + v.op)
        self.forced = set()
        self.order()
        self.split_returns()
        self.clean()
        self.order()
        self.short_circuit()
        self.order()
        self.split_edges()
        self.order()
        self.decide()
        self.emitted = set()
        self.budget = 40
        tree = self.region(self.f.entry, [], None)
        tree = self.tidy(tree)
        if self.o["neat"]:
            tree = self.early(tree)
            if self.ret is None and not self.memory:
                tree = self.strip(tree)
        return tree

    def early(self, stmts):
        """`if (c) { long; return a; } return b;` as `if (!c) { return b; } long; return a;`."""
        out = []
        for i, s in enumerate(stmts):
            if s[0] == "if":
                x, y = self.early(s[2]), self.early(s[3])
                rest = stmts[i + 1:]
                if not y and self.leaves(x) and len(rest) == 1 and rest[0][0] in ("ret", "break", "continue") \
                        and (rest[0][0] != "ret" or rest[0][1] is None or rest[0][1].op in ("const", "phi")) \
                        and (len(x) > 1 or x[0][0] in ("if", "loop", "while", "dowhile", "tail")):
                    return out + [("if", self.negate(s[1]), list(rest), [])] + x
                out.append(("if", s[1], x, y))
            elif s[0] == "loop":
                out.append(("loop", self.early(s[1])))
            else:
                out.append(s)
        return out

    @staticmethod
    def strip(stmts):
        """Without the `return;` that nothing follows."""
        out = list(stmts)
        while out and out[-1][0] == "ret":
            out.pop()
        if out and out[-1][0] == "if":
            s = out[-1]
            x, y = Shaper.strip(s[2]), Shaper.strip(s[3])
            if x or not y:
                out[-1] = ("if", s[1], x or [("ret", None)], y)
        return out

    def body(self, b):
        """The statements of one block, in the original's order."""
        out = []
        vals = [v for v in self.all if v.blk is b and v.n in self.mat and v.op not in ("phi",)
                and v.n not in self.forced]
        inlined = {v.a[0].n for v in self.all if v.op == "callres" and v.n not in self.mat}
        tail = b.term[1] if b.term[0] == "tail" else None
        for v in sorted(vals, key=lambda v: v.n):
            if v is tail:
                continue
            if v.op in ("store", "vinit"):
                out.append((v.op, v))
            elif v.op == "call":
                res = self.callres(v)
                if v.n in inlined:
                    continue
                if any(r.n in self.mat for r in res):
                    continue            # its callres is the statement
                out.append(("call", v))
            else:
                out.append(("def", v))
        return out

    def size_of(self, b, seen=None):
        """Operations reachable from b."""
        seen = set() if seen is None else seen
        if b in seen:
            return 0
        seen.add(b)
        return 1 + len(b.ops) + sum(self.size_of(s, seen) for s in b.succ if s.idx > b.idx)

    def go(self, b, s, stops, loop):
        """Leave b for s."""
        out = []
        if s.phis:
            i = s.pred.index(b)
            sets = [(p, p.a[i]) for p in s.phis if p.a[i] is not p and p.a[i].op != "undef"]
            out += self.parallel(sets)
        if stops and s is stops[0]:
            return out
        if loop is not None and s is loop[0]:
            return out + [("continue",)]
        if loop is not None and s is loop[1]:
            return out + [("break",)]
        if s in self.emitted or s in stops:
            n = self.size_of(s)
            self.budget -= n
            if n > 8 or self.budget < 0 or any(x in self.headers for x in [s]):
                raise LiftError("goto")
            return out + self.region(s, stops, loop, dup=True)
        return out + self.region(s, stops, loop)

    def parallel(self, sets):
        """Phi assignments of one edge, ordered so none reads one already set."""
        out, todo = [], list(sets)
        while todo:
            for i, (p, v) in enumerate(todo):
                if not any(self.reads(v2, p) for j, (_, v2) in enumerate(todo) if j != i):
                    out.append(("set", p, v))
                    del todo[i]
                    break
            else:
                raise LiftError("phi swap")
        return out

    def reads(self, v, p, depth=0):
        if v is p:
            return True
        if v.n in self.mat or v.op == "phi" or depth > 12:
            return False
        return any(self.reads(x, p, depth + 1) for x in v.a)

    def region(self, b, stops, loop, dup=False):
        if b in self.headers and (loop is None or b is not loop[0]):
            return self.loop(b, stops, loop)
        return self.block(b, stops, loop)

    def loop(self, h, stops, outer):
        body = self.headers[h]
        exits = []
        for b in self.f.blocks:
            if b in body:
                for s in b.succ:
                    if s not in body and s not in exits:
                        exits.append(s)

        def follow_of(e):
            # an edge block to a join: the join
            return e
        follow = None
        if exits:
            real = [e for e in exits if not (e.term[0] in ("ret", "noreturn", "tail") and len(exits) > 1
                                             and len(e.pred) <= 1)] or exits
            follow = max(real, key=lambda e: (self.size_of(e), -e.idx))
            # exits through edge blocks that meet in one place
            if getattr(follow, "edge", False) and len(exits) > 1:
                follow = follow.succ[0]
                if stops and follow is not stops[0] and follow in self.emitted:
                    raise LiftError("loop exits")
        self.emitted.add(h)
        inner = self.block(h, [h], (h, follow))
        out = [("loop", inner)]
        if follow is not None:
            if stops and follow is stops[0]:
                return out
            if outer is not None and follow is outer[0]:
                return out + [("continue",)]
            if outer is not None and follow is outer[1]:
                return out + [("break",)]
            if follow in self.emitted:
                n = self.size_of(follow)
                self.budget -= n
                if n > 8 or self.budget < 0:
                    raise LiftError("goto after loop")
            out += self.region(follow, stops, outer)
        return out

    def reach(self, b, stops, loop):
        seen, work = set(), [b]
        while work:
            x = work.pop()
            if x in seen:
                continue
            seen.add(x)
            if stops and x is stops[0] or loop is not None and x in loop:
                continue
            work += [s for s in x.succ if s.idx > x.idx or getattr(x, "edge", False) and not self.dominates(s, x)]
        return seen

    def block(self, b, stops, loop):
        self.emitted.add(b)
        out = self.body(b)
        t = b.term
        if t[0] == "goto":
            return out + self.go(b, b.succ[0], stops, loop)
        if t[0] == "ret":
            return out + [("ret", t[1])]
        if t[0] == "tail":
            return out + [("tail", t[1])]
        if t[0] == "noreturn":
            return out + [("trap",)]
        taken, fall = b.succ
        c = t[1]
        both = self.reach(taken, stops, loop) & self.reach(fall, stops, loop)
        follow = min(both, key=lambda x: x.idx) if both else None
        if follow is not None and loop is not None and follow in loop and not (stops and follow is stops[0]):
            follow = None
        st = [follow] + stops if follow is not None and not (stops and follow is stops[0]) else stops
        k = self.flips
        self.flips += 1
        if fall is follow and not fall.phis:
            node = ("if", c, self.go(b, taken, st, loop), [])
        elif taken is follow and not taken.phis:
            node = ("if", self.negate(c), self.go(b, fall, st, loop), [])
        else:
            nc = self.negate(c)
            if self.o["flip"] >> k & 1:
                x = self.go(b, taken, st, loop)
                y = self.go(b, fall, st, loop)
                node = ("if", self.negate(nc), x, y)
            else:
                y = self.go(b, fall, st, loop)
                x = self.go(b, taken, st, loop)
                node = ("if", nc, y, x)
        out.append(node)
        if follow is not None and st is not stops:
            if follow in self.emitted:
                n = self.size_of(follow)
                self.budget -= n
                if n > 8 or self.budget < 0:
                    raise LiftError("goto to a follow")
            out += self.region(follow, stops, loop)
        return out

    # ---- statement clean-up
    @staticmethod
    def leaves(stmts):
        """Whether control never runs off the end."""
        if not stmts:
            return False
        s = stmts[-1]
        if s[0] in ("ret", "tail", "break", "continue", "trap"):
            return True
        if s[0] == "if":
            return Shaper.leaves(s[2]) and Shaper.leaves(s[3])
        return s[0] == "loop" and not Shaper.has_break(s[1])

    @staticmethod
    def has_break(stmts):
        for s in stmts:
            if s[0] == "break":
                return True
            if s[0] == "if" and (Shaper.has_break(s[2]) or Shaper.has_break(s[3])):
                return True
        return False

    @staticmethod
    def has_continue(stmts):
        for s in stmts:
            if s[0] == "continue":
                return True
            if s[0] == "if" and (Shaper.has_continue(s[2]) or Shaper.has_continue(s[3])):
                return True
        return False

    def tidy(self, stmts):
        out = []
        for s in stmts:
            if s[0] == "if":
                c, x, y = s[1], self.tidy(s[2]), self.tidy(s[3])
                if not x and not y:
                    out.append(("eval", c))
                    continue
                if not x:
                    c, x, y = self.negate(c), y, []
                if self.leaves(x) and y:
                    out.append(("if", c, x, []))
                    out += y
                    if self.leaves(y):
                        break
                    continue
                if self.leaves(y) and not self.leaves(x):
                    out.append(("if", self.negate(c), y, []))
                    out += x
                    continue
                out.append(("if", c, x, y))
            elif s[0] == "loop":
                out.append(self.tidy_loop(self.tidy(s[1])))
            else:
                out.append(s)
                if s[0] in ("ret", "tail", "break", "continue", "trap"):
                    break
        if self.o["whiles"]:
            out = self.guards(out)
        return out

    def tidy_loop(self, body):
        # the last statement decides: `if (c) continue/fall; break`
        while body and body[-1][0] == "continue":
            body = body[:-1]
        if body and body[-1][0] == "break" and len(body) > 1 and body[-2][0] == "if" and not body[-2][3]:
            c, x = body[-2][1], body[-2][2]
            if x and x[-1][0] == "continue" and not self.has_continue(x[:-1]) and not self.has_break(x):
                pre = body[:-2]
                if not self.has_continue(pre):
                    return self.make_do(pre, c, x[:-1])
        if body and body[-1][0] == "if":
            c, x, y = body[-1][1], body[-1][2], body[-1][3]
            if x == [("break",)] and not y and not self.has_continue(body[:-1]):
                return self.make_do(body[:-1], self.negate(c), [])
        for k in range(len(body) - 1, -1, -1):
            s = body[k]
            if s[0] == "if" and s[2] == [("break",)] and not s[3] and all(x[0] == "set" for x in body[k + 1:]):
                if not self.has_continue(body[:k]):
                    return self.make_do(body[:k], self.negate(s[1]), list(body[k + 1:]))
                break
            if s[0] != "set":
                break
        return ("loop", body)

    def make_do(self, body, c, sets):
        """do { body; sets } while (c), c rewritten in terms of the values set."""
        self.after = getattr(self, "after", {})
        body = body + sets
        return ("dowhile", body, c, sets)

    def guards(self, stmts):
        """`set p = init; if (c0) do { ...; p = next } while (c)` as a while loop."""
        out = []
        for s in stmts:
            if s[0] == "if" and not s[3] and s[2] and s[2][-1][0] == "dowhile":
                pre, d = s[2][:-1], s[2][-1]
                if all(x[0] == "set" for x in pre):
                    init = {x[1].n: x[2] for x in pre}
                    nxt = {x[1].n: x[2] for x in d[3]}
                    c = self.loop_cond(s[1], d[2], init, nxt)
                    if c is not None:
                        out += pre
                        out.append(("while", c, d[1]))
                        continue
            out.append(s)
        return out

    def loop_cond(self, c0, c1, init, nxt):
        """The condition over the loop's phis that is c0 on entry and c1 at the latch."""
        phis = {}
        for s_n, v in init.items():
            phis[s_n] = v
        by_n = {v.n: v for v in self.all if v.op == "phi"}

        def match(x, y, depth=0):
            if depth > 12:
                return None
            for n in init:
                if n in nxt and self.same(init[n], x) and self.same(nxt[n], y):
                    return by_n[n]
            if self.same(x, y):
                return x
            if x.op != y.op or x.imm != y.imm or x.w != y.w or len(x.a) != len(y.a) or not x.a or x.op == "phi":
                return None
            if x.op in ("call", "callres"):
                return None
            a = [match(p, q, depth + 1) for p, q in zip(x.a, y.a)]
            if any(p is None for p in a):
                return None
            v = Val(x.op, a, x.w, x.imm, x.fp, y.blk)
            v.uses = [None]
            self.new_vals = getattr(self, "new_vals", []) + [v]
            return v
        r = match(c0, c1)
        return None if r is c0 else r

    @staticmethod
    def same(x, y):
        if x is y:
            return True
        if x.op != y.op or x.imm != y.imm or x.w != y.w or len(x.a) != len(y.a):
            return False
        if x.op in ("load", "call", "callres", "phi", "undef", "store"):
            return False
        return all(Shaper.same(p, q) for p, q in zip(x.a, y.a))
