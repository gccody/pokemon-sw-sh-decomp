"""AArch64 functions as SSA over their control-flow graph.

`build(code, addr, env)` decodes a function and returns a `Func`: basic blocks
of `Val`s (one per instruction result, memory access or call), registers
replaced by the values they hold (phis where paths join, after Braun et al.,
"Simple and Efficient Construction of SSA Form"), the frame (callee-saved
saves and restores, x29, sp) recognised and dropped, and stack slots that
nothing takes the address of promoted to values as well.

What it doesn't model it refuses (`LiftError`): vectors, atomics, jump
tables, results in x8 (vectors: vectors.py). The caller decides what C++ to write from this
(emit.py); check.py decides whether that was right.
"""
from __future__ import annotations

import re
import struct


VCOPY = re.compile(r"v(\d+)\.16b v(\d+)\.16b")


class LiftError(Exception):
    """The function uses something the lifter doesn't model."""


class Twice(LiftError):
    """A stack object is built on several paths: in place, then, not where it's declared."""

    def __init__(self, x):
        super().__init__("object built twice")
        self.at = x.imm[0]


class Fewer(LiftError):
    """Calls through one vtable slot with other numbers of arguments: `calls` (their addresses) pass the fewest
    of the integer ones and of the floating-point ones that any does; what's left in the other registers isn't theirs."""

    def __init__(self, calls, ints, floats):
        super().__init__("slot of two signatures")
        self.calls = {pc: (ints, floats) for pc in calls}


COND_INV = {"eq": "ne", "ne": "eq", "hi": "ls", "ls": "hi", "hs": "lo", "lo": "hs", "gt": "le", "le": "gt",
            "ge": "lt", "lt": "ge", "mi": "pl", "pl": "mi", "vs": "vc", "vc": "vs"}
CALLEE_SAVED = {f"x{i}" for i in range(19, 31)} | {f"d{i}" for i in range(8, 16)}


class Val:
    """One SSA value or effect. `op` says what it is, `a` its operands, `w`
    its width in bytes (4 or 8; a call's result as it's read), `imm` what
    else the op needs."""

    __slots__ = ("op", "a", "w", "imm", "fp", "blk", "n", "uses", "pc", "snap", "sret", "va", "moved", "vt", "of")
    counter = 0

    def __init__(self, op, a=(), w=8, imm=None, fp=False, blk=None):
        self.op, self.a, self.w, self.imm, self.fp, self.blk = op, list(a), w, imm, fp, blk
        self.uses = []
        self.pc = 0
        self.snap = None
        self.sret = None
        self.moved = None   # the width of the register move that kept it: "w" or "x"
        self.va = ()        # the types of a call's variable arguments
        self.vt = None      # a vector operation's result type (vectors.py)
        self.of = None      # the number of the condition that this one is the opposite of
        Val.counter += 1
        self.n = Val.counter

    def __repr__(self):
        return f"%{self.n}={self.op}.{self.w}({', '.join(f'%{x.n}' for x in self.a if x is not None)}" \
               f"{'; ' + repr(self.imm) if self.imm is not None else ''})"


class Block:
    def __init__(self, addr):
        self.addr = addr
        self.insns = []
        self.succ: list[Block] = []   # [fallthrough or only successor] or [taken, fallthrough]
        self.pred: list[Block] = []
        self.ops: list[Val] = []
        self.phis: list[Val] = []
        self.term = None              # ("goto",) ("cond", Val) ("ret", Val|None) ("tail", Val) ("noreturn",)
        self.regs: dict[str, Val] = {}
        self.sealed = False
        self.incomplete: dict[str, Val] = {}
        self.sp_in = None
        self.cases = None             # of a ("switch", value): each value's successor, as an index into succ
        self.default = None           # the other values' successor, once it's known

    def __repr__(self):
        return f"<{self.addr:x}>"


def imm_of(s: str) -> int:
    s = s.strip().lstrip("#")
    return int(s, 0)


_imm = imm_of


class Func:
    def __init__(self, addr: int, size: int):
        self.tables = 0                 # its jump tables
        self.addr, self.size = addr, size
        self.blocks: list[Block] = []
        self.entry: Block | None = None
        self.writes = {}        # (block, register) -> the last instruction of the block that writes it
        self.args: dict[str, Val] = {}
        self.locals: dict[int, int] = {}   # address-taken stack objects: sp offset -> size
        self.ret_fp = False
        self.zeros = []         # (function, register, width) of each argument that is 0: `mov w1, wzr` or `mov x1, xzr`
        self.spare = None       # the stack object that `Builder.spare` may be part of
        self.untailed = set()   # the addresses of calls that only the epilogue follows
        self.within = {}        # addr -> (the global whose address it was made from, how far)
        self.flagged = False    # some exchange's success is kept as a flag, a function's result
        self.formed = {}        # (base, offset) of those -> the block that computes the address
        self.inside = []        # (base, offset, offset from there) of accesses through another register
        self.through = {}       # an instruction that does so -> (offset, offset from there), for a member's address

    def vals(self):
        """Every value the effects and conditions reach (before clean-up: with copies)."""
        seen, work = set(), []
        for b in self.blocks:
            work += b.ops
            if b.term[0] in ("cond", "switch"):
                work.append(b.term[1])
            if b.term[0] == "ret":
                work += self.computed(b)
        while work:
            v = work.pop()
            while v.op == "copy":
                v = v.a[0]
            if v.n in seen:
                continue
            seen.add(v.n)
            v.a = [self.real(x) for x in v.a]
            yield v
            work += v.a

    def computed(self, b):
        """What was computed for the `ret` of b, and not just left in x0 or d0 by a call."""
        out, seen, work = [], set(), [getattr(b, r) for r in ("ret_x0", "ret_d0") if hasattr(b, r)]
        while work:
            v = self.real(work.pop())
            if v.n in seen:
                continue
            seen.add(v.n)
            if v.op == "phi":
                work += v.a
            elif v.op not in ("callres", "arg", "undef", "init", "const", "load"):
                out.append(v)
        return out

    def clone(self) -> Func:
        """A copy that later passes can change: the graph of one function serves many options."""
        memo, work = {}, []

        def of(x):
            t = type(x)
            if t is Val or t is Block:
                y = memo.get(id(x))
                if y is None:
                    y = memo[id(x)] = t.__new__(t)
                    work.append((x, y))
                return y
            if t is list:
                return [of(y) for y in x]
            if t is tuple:
                return tuple([of(y) for y in x])
            if t is dict:
                return {k: of(y) for k, y in x.items()}
            return x

        new = Func(self.addr, self.size)
        for k, x in vars(self).items():
            setattr(new, k, of(x))
        while work:
            x, y = work.pop()
            if type(x) is Val:
                y.op, y.w, y.imm, y.fp, y.n, y.pc, y.moved, y.va = x.op, x.w, x.imm, x.fp, x.n, x.pc, x.moved, x.va
                y.a, y.uses, y.blk = [of(z) for z in x.a], [of(z) for z in x.uses], of(x.blk)
                y.snap, y.sret, y.vt = of(x.snap), of(x.sret), of(x.vt)
                y.of = x.of
            else:
                for k, z in vars(x).items():
                    # what only the builder reads isn't worth a copy
                    setattr(y, k, {} if k in ("regs", "incomplete") else z if k == "insns" else of(z))
        return new

    @staticmethod
    def real(v):
        while v.op == "copy":
            v = v.a[0]
        return v


def split_ops(s: str) -> list[str]:
    out, depth, cur = [], 0, ""
    for ch in s:
        if ch in "[{":
            depth += 1
        elif ch in "]}":
            depth -= 1
        if ch == "," and not depth:
            out.append(cur.strip())
            cur = ""
        else:
            cur += ch
    if cur.strip():
        out.append(cur.strip())
    return out


_MD = None


def disasm(code: bytes, addr: int):
    import capstone
    global _MD
    if _MD is None:
        _MD = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
    return [(i.address, i.mnemonic, split_ops(i.op_str)) for i in _MD.disasm(code, addr)]


RETS = ("ret_x0", "ret_x1", "ret_d0", "ret_d1", "ret_d2", "ret_d3")     # what may be the result, on each `ret`
TRAPS = (0xE7FFDEFE, 0xD4200020)
OBJECT = 0x50       # where a reference-counted object has the interface that gives its type


class Builder:
    """env: the executable's side: `env.signature(target)` -> list of parameter
    registers (["x0", "w1", "s0", ...]) or None when unknown, plus whether the
    call returns; `env.got(slot)`, `env.float_at(addr, size)`."""

    def __init__(self, code: bytes, addr: int, env, undup=True, tails=True, least=0x18, vecs=True, calls=False, casts=False, elems=True, handles=True):
        from . import vectors
        self.vectors, self.vecs, self.calls = vectors, vecs, calls
        self.handles = handles  # the ways of null handles put back (handles.py)
        self.elems = elems      # `x->field` of an array's element, not the first of a row
        self.casts = casts      # casts down from every member a load stepped to (`back`), or "object": from OBJECT
        self.code, self.addr, self.env, self.undup, self.tails, self.least = code, addr, env, undup, tails, least
        self.f = Func(addr, len(code))
        self.f.code = code
        self.const_memo = {}
        self.va = ()
        self._places = None
        self.slots: dict[int, int] = {}

    # ---- CFG
    def run(self) -> Func:
        insns = disasm(self.code, self.addr)
        end = self.addr + len(self.code)
        n_words = len(self.code) // 4
        traps = {}
        if len(insns) < n_words:
            # capstone stops at a trap word: decode around it
            insns, pc = [], self.addr
            while pc < end:
                w = struct.unpack_from("<I", self.code, pc - self.addr)[0]
                if w in TRAPS:
                    traps[pc] = True
                    insns.append((pc, "trap", []))
                    pc += 4
                    continue
                got = disasm(self.code[pc - self.addr:pc - self.addr + 4], pc)
                if not got:
                    raise LiftError("undecoded word")
                insns += got
                pc += 4
        insns = self.allocas(self.atomics(insns))
        self.backs = {_imm(o[2]) for _, m, o in insns if m == "sub" and len(o) == 3 and o[2][0] == "#" and "sp" not in o}
        self.negative = any(m == "ldr" and re.fullmatch(r"\[x(19|2\d), #-0x\w+\]!|\[x(19|2\d), #-\d\]!", o[1]) for _, m, o in insns)
        self.downs = self.backs | {int(k[1], 0) for _, m, o in insns if m == "ldr" and (k := re.fullmatch(r"\[x(?:19|2\d), #-(\w+)\]!", o[1]))}
        tables = self.jump_tables(insns, end)
        leaders = {self.addr, *(t for ts in tables.values() for t in ts)}
        for pc, mn, ops in insns:
            if mn == "b" or mn.startswith("b.") or mn in ("cbz", "cbnz", "tbz", "tbnz"):
                t = _imm(ops[-1])
                if self.addr <= t < end:
                    leaders.add(t)
                leaders.add(pc + 4)
            elif mn in ("ret", "br", "trap") or mn == "bl" and self.env.noreturn(_imm(ops[0])):
                leaders.add(pc + 4)
        blocks = {}
        cur = None
        for ins in insns:
            if ins[0] in leaders or cur is None:
                cur = blocks[ins[0]] = Block(ins[0])
            cur.insns.append(ins)
        self.blocks = blocks
        order = sorted(blocks)
        for i, a in enumerate(order):
            b = blocks[a]
            pc, mn, ops = b.insns[-1]
            nxt = blocks.get(order[i + 1]) if i + 1 < len(order) else None
            if mn == "b":
                t = _imm(ops[0])
                if self.addr <= t < end:
                    b.succ = [blocks[t]]
            elif mn.startswith("b.") or mn in ("cbz", "cbnz", "tbz", "tbnz"):
                t = _imm(ops[-1])
                if t not in blocks or nxt is None:
                    raise LiftError("conditional tail")
                b.succ = [blocks[t], nxt]
            elif mn == "br" and pc in tables:
                b.succ = list(dict.fromkeys(blocks[t] for t in tables[pc]))
                b.cases = [b.succ.index(blocks[t]) for t in tables[pc]]
            elif mn in ("ret", "br", "trap"):
                pass
            else:
                if mn == "bl" and self.env.noreturn(_imm(ops[0])):
                    b.succ = []
                elif nxt is None:
                    if mn in ("bl", "blr"):
                        b.insns.append((pc + 4, "trap", []))  # a call that doesn't return ends the function
                    else:
                        raise LiftError("falls off the end")
                else:
                    b.succ = [nxt]
        from .ints import split, unshare
        from .handles import rejoined
        from .untailed import untailed
        entry = blocks[self.addr]
        self.f.untailed = untailed(blocks.values())
        if any(mn == "cas" for _, mn, _ in insns):
            self.f.flagged = self.known_flags(blocks)
        if self.handles:
            rejoined(blocks)
        if self.undup:
            self.unduplicate(blocks, entry)
            self.rejoin(blocks)
            self.unmerge(blocks)
            unshare(blocks)
            self.f.split = bool(self.calls) and split(blocks, self.calls == "all")
            order = sorted(blocks)
        seen, work = {entry}, [entry]
        while work:
            b = work.pop()
            for s in b.succ:
                s.pred.append(b)
                if s not in seen:
                    seen.add(s)
                    work.append(s)
        self.f.entry = entry
        self.f.blocks = [blocks[a] for a in order if blocks[a] in seen]
        for b in self.f.blocks:
            b.pred = [p for p in b.pred if p in seen]
        if entry.pred:
            # a loop to the entry: give the function an entry of its own
            e = Block(self.addr - 1)
            e.succ = [entry]
            entry.pred.insert(0, e)
            self.f.entry = e
            self.f.blocks.insert(0, e)
        self.scan_stack()
        self.ssa()
        from .bulk import bulk
        bulk(self.f, self.f.real, self.tails, self.least, self.vecs, self.env.is_text)
        return self.f

    @staticmethod
    def known_flags(blocks):
        """The result of an exclusive store as clang writes it: `mov w8, #1` or `mov w8, wzr` and
        a test of w8 where the paths meet. Each path goes where the test sends it.
        Whether a compare-exchange has such a flag."""
        def value(b, r):
            """What b leaves in the register r, when it's a constant."""
            for _, mn, ops in b.insns[::-1]:
                if ops and ops[0][1:] == r[1:] and not mn.startswith(("st", "cb", "tb", "cmp", "tst")):
                    if mn == "mov" and (ops[1].startswith("#") or ops[1][1:] == "zr"):
                        return 0 if ops[1][1:] == "zr" else _imm(ops[1])
                    return None
                if mn in ("bl", "blr"):
                    return None
            return None

        def way(j, v):
            _, mn, ops = j.insns[-1]
            t = v == 0 if mn == "cbz" else v != 0 if mn == "cbnz" else (v >> _imm(ops[1]) & 1) == (mn == "tbnz")
            return j.succ[0] if t else j.succ[1]
        after = {s.addr for b in blocks.values() if any(mn == "cas" for _, mn, _ in b.insns) for s in b.succ}
        again, found = True, False
        while again:
            again = False
            for a in blocks.values():
                if len(a.succ) == 2 and a.insns[-1][1] in ("cbz", "cbnz", "tbz", "tbnz"):
                    pc, _, ops = a.insns[-1]
                    b = Block(a.addr)
                    b.insns = a.insns[:-1]
                    v = value(b, ops[0])
                    if v is not None:
                        t = way(a, v)
                        a.insns[-1] = (pc, "b", [f"#{t.addr:#x}"])
                        a.succ = [t]
                        again = True
                        found |= a.addr in after
                elif len(a.succ) == 1:
                    j = a.succ[0]
                    if j is a or len(j.succ) != 2 or j.insns[-1][1] not in ("cbz", "cbnz", "tbz", "tbnz") \
                            or any(mn != "mov" or ops[0][1:] == j.insns[-1][2][0][1:] for _, mn, ops in j.insns[:-1]):
                        continue
                    v = value(a, j.insns[-1][2][0])
                    if v is None:
                        continue
                    t = way(j, v)
                    if a.insns[-1][1] == "b":
                        a.insns.pop()
                    a.insns += [*j.insns[:-1], (j.insns[-1][0], "b", [f"#{t.addr:#x}"])]
                    a.succ = [t]
                    again = True
                    found |= a.addr in after
        return found

    def jump_tables(self, insns, end):
        """`br`s through a table of offsets -> their targets, one per index."""
        out = {}
        for i, (pc, mn, ops) in enumerate(insns):
            if mn != "br":
                continue
            r, table, base = ops[0], None, None
            back = insns[max(0, i - 40):i][::-1]
            for _, m, o in back[:8]:
                if m == "add" and o[0] == r and len(o) == 3 and base is None:
                    base = o[1:]
                elif m == "ldrsw" and base is not None and o[1].endswith("#2]"):
                    table = o[1].strip("[]").split(",")[0]
                    if table not in base:
                        table = None
                    break
            if table is None:
                continue
            # the table's address: adrp and add, or in the code before
            page = low = None
            for _, m, o in insns[:i][::-1]:
                if m == "add" and o[0] == o[1] == table and o[2].startswith("#") and low is None:
                    low = _imm(o[2])
                elif m == "adrp" and o[0] == table:
                    page = _imm(o[1])
                    break
            n = None
            for k, (_, m, _) in enumerate(back):
                if m in ("b.hi", "b.hs"):
                    c = next((x for x in back[k + 1:k + 6] if x[1] == "cmp"), None)
                    if c is not None and c[2][1].startswith("#"):
                        n = _imm(c[2][1]) + (m == "b.hi")
                    break
            if page is None or n is None or n > 1024:
                raise LiftError("jump table's bounds")
            at = page + (low or 0)
            ts = [at + x for x in struct.unpack_from(f"<{n}i", self.env.img, at - self.env.base)]
            if any(not self.addr <= t < end or t & 3 for t in ts):
                raise LiftError("jump table's targets")
            out[pc] = ts
        return out

    @staticmethod
    def test(b):
        """A conditional block's branch: (what it tests, successor when set, when clear)."""
        _, mn, ops = b.insns[-1]
        if len(b.succ) != 2 or b.succ[0] is b.succ[1]:
            return None
        t, f = b.succ
        if mn in ("cbz", "cbnz"):
            return ("cb", ops[0]), *((f, t) if mn == "cbz" else (t, f))
        if mn in ("tbz", "tbnz"):
            return ("tb", ops[0], ops[1]), *((f, t) if mn == "tbz" else (t, f))
        cc = mn[2:]
        if cc in ("ne", "hs", "hi", "ge", "gt", "pl", "vc"):
            return ("b", COND_INV[cc]), f, t
        return ("b", cc), t, f

    def unduplicate(self, blocks, entry):
        """Undo tail duplication: clang copies a short block that ends in a branch into the
        predecessors that jump to it. Copies (one test, the same successors, the same
        instructions before it) become one block again."""
        # blocks of a `b` alone aren't there
        for b in blocks.values():
            for k, s in enumerate(b.succ):
                seen = set()
                while len(s.insns) == 1 and s.insns[0][1] == "b" and s.succ and s not in seen:
                    seen.add(s)
                    s = s.succ[0]
                b.succ[k] = s
        while True:
            reach, work = {entry}, [entry]
            while work:
                for s in work.pop().succ:
                    if s not in reach:
                        reach.add(s)
                        work.append(s)
            groups: dict = {}
            for a in sorted(blocks):
                b = blocks[a]
                if b in reach and (t := self.test(b)) is not None:
                    groups.setdefault((t[0], t[1].addr, t[2].addr), []).append(b)
            for (t, *_), g in groups.items():
                if self.join(blocks, t, g):
                    break
            else:
                return

    def rejoin(self, blocks):
        """The same for copies that return what a comparison picks, `cmp x8, #0 ; csel x0, x9, x8, eq ; ret`."""
        def picks(b):
            ms = [q[1] for q in b.insns]
            return ms[-1:] == ["ret"] and "cmp" in ms and any(m.startswith("cs") for m in ms[ms.index("cmp"):])

        while self.join(blocks, ("b",), [blocks[a] for a in sorted(blocks) if picks(blocks[a])]):
            pass

    def unmerge(self, blocks):
        """Undo tail merging of virtual calls: `blr x8` alone is shared by the paths that loaded
        different slots into x8. Each gets its own."""
        for b in list(blocks.values()):
            pred = [p for p in blocks.values() if b in p.succ]
            if len(pred) < 2 or any(len(p.succ) != 1 for p in pred):
                continue
            written = set()
            for i, (_, mn, ops) in enumerate(b.insns[:6]):
                if mn == "bl":
                    break
                if mn in ("blr", "br"):
                    if ops[0] in written:
                        break
                    if mn == "br" and len(b.insns) != i + 1:
                        break
                    if b.succ or mn == "br":
                        for p in pred:
                            if p.insns[-1][1] == "b":
                                p.insns.pop()
                            p.insns += b.insns[:i + 1]
                            if mn == "br":
                                p.succ = []
                        b.insns = b.insns[i + 1:]
                        if not b.insns and mn == "blr":
                            b.insns = [(b.addr, "b", [f"#{b.succ[0].addr:#x}"])]
                    break
                if ops:
                    written.add(ops[0].replace("w", "x"))

    def after_formats(self, x, k):
        """How many of the k last instructions of x follow the last call with variable arguments whose format
        isn't among them: two such calls don't take the same arguments."""
        for i in range(len(x) - 1, len(x) - 1 - k, -1):
            mn, ops = x[i]
            if mn == "bl" and (n := self.env.variadic(_imm(ops[0]))) is not None and not any(
                    q[1] and q[1][0] == f"x{n}" for q in x[len(x) - k:i]):
                return len(x) - 1 - i
        return k

    def join(self, blocks, t, g) -> bool:
        for i, a in enumerate(g):
            for b in g[i + 1:]:
                x, y = [q[1:] for q in a.insns[:-1]], [q[1:] for q in b.insns[:-1]]
                k = 0
                while k < min(len(x), len(y)) and x[-1 - k] == y[-1 - k]:
                    k += 1
                k = self.after_formats(x, k)
                if t[0] == "b" and not any(q[0] in ("cmp", "cmn", "tst", "ccmp", "ccmn", "fcmp", "subs", "ands", "adds")
                                           for q in x[len(x) - k:]):
                    continue
                if any(q[0] in ("rmw", "cas") or "sp" in "".join(q[1]) and q[0] in ("add", "sub")
                       for q in x[len(x) - k:]):
                    continue
                if k == len(x):
                    a, b = b, a
                if k == len(b.insns) - 1:
                    m = b       # all of it: the block the others jump to
                else:
                    n = len(b.insns) - 1 - k
                    m = Block(b.insns[n][0])
                    m.insns, m.succ = b.insns[n:], b.succ
                    b.insns = b.insns[:n]
                    b.succ = [m]
                    if m.addr in blocks:
                        raise LiftError("tail at a block")
                    blocks[m.addr] = m
                n = len(a.insns) - 1 - k
                if n:
                    a.insns = a.insns[:n]
                    a.succ = [m]
                else:
                    a.insns = [(a.addr, "b", [f"#{m.addr:#x}"])]
                    a.succ = [m]
                return True
        return False

    @staticmethod
    def allocas(insns):
        """`mov x8, sp ; sub x19, x8, x9 ; mov sp, x19`, an `alloca(n)` of x9 bytes, as one pseudo instruction
        (`alloca` x19, x9). x29 addresses the frame's other objects."""
        out = list(insns)
        for i, (_, mn, ops) in enumerate(insns):
            if mn != "mov" or ops[0] != "sp" or ops[1] == "x29":
                continue
            for k in range(i - 1, max(-1, i - 60), -1):
                _, m, o = insns[k]
                if m == "sub" and o[0] == ops[1] and o[1] != "sp":
                    at = next((j for j in range(k - 1, max(-1, k - 40), -1) if insns[j][2][:1] == [o[1]]), None)
                    if at is None or insns[at][1:] != ("mov", [o[1], "sp"]):
                        break
                    out[at] = (insns[at][0], "nop", [])
                    out[k] = (insns[k][0], "alloca", [o[0], *o[2:]])
                    out[i] = (insns[i][0], "nop", [])
                    break
                if o and o[0] == ops[1] and not m.startswith(("st", "cmp", "cb", "tb")):
                    break
        return out

    def rounded(self, v):
        """n of the size `(n + 15) & ~15` that an alloca takes off sp."""
        if v.op == "and" and v.a[1].op == "const" and not v.a[1].imm & 15 and not (m := v.a[1].imm | 15) & (m + 1):
            x = v.a[0]
            if x.op == "add" and x.a[1].op == "const" and x.a[1].imm >= 15:
                return self.binop("add", x.a[0], self.const(x.a[1].imm - 15, 8))
        return v

    ORDERS = {("ldaxr", "stlxr"): "ACQ_REL", ("ldxr", "stxr"): "RELAXED", ("ldaxr", "stxr"): "ACQUIRE",
              ("ldxr", "stlxr"): "RELEASE"}

    def atomics(self, insns):
        try:
            return self.exclusives(insns)
        except IndexError:
            raise LiftError("exclusive access") from None

    @staticmethod
    def retried(insns, rest, fail):
        """Whether `mov w26, w8; cbnz w10, head`, after a weak store, does what a failed comparison does
        too: `clrex; mov w26, w8`, and on to the head."""
        n = next((i for i, x in enumerate(rest) if x[1] != "mov"), len(rest))
        at = next((i for i, x in enumerate(insns) if x[0] == _imm(fail[2][0])), None)
        if n == len(rest) or rest[n][1] != "cbnz" or at is None or insns[at][1] != "clrex":
            return False
        theirs = insns[at + 1:at + 2 + n]
        return len(theirs) == n + 1 and [x[1:] for x in theirs[:n]] == [x[1:] for x in rest[:n]] and (
            theirs[n][1] == "b" and theirs[n][2][0] == rest[n][2][1] or theirs[n][0] == _imm(rest[n][2][1]))

    def exclusives(self, insns):
        """The exclusive-access loops as one pseudo instruction each: `rmw` (order, size,
        old, address, operation or None, its result, its operand) and `cas` (order, size, old,
        address, expected, new, weak), whose flags are `eq` when it stored."""
        out, i = [], 0
        while i < len(insns):
            pc, mn, ops = insns[i]
            kind = mn[:-1] if mn[-1:] in "bh" else mn
            if kind not in ("ldxr", "ldaxr"):
                out.append(insns[i])
                i += 1
                continue
            size = {"b": 1, "h": 2}.get(mn[-1]) or self.width(ops[0])
            j = i + 1
            early = []              # scheduled between the load and its test: they don't need it
            while insns[j][1] in ("add", "sub", "mov", "orr", "and", "sxtw") and insns[j + 1][1] in (
                    "cmp", "add", "sub", "mov", "orr", "and", "sxtw") and not any(
                        ops[0][1:] == o[1:] for o in insns[j][2]):
                early.append(insns[j])
                j += 1
            if early:
                if insns[j][1] != "cmp":
                    early, j = [], i + 1
            zero = insns[j][1] == "cbnz" and insns[j][2][0][1:] == ops[0][1:] and insns[j + 1][1].startswith(("stxr", "stlxr"))
            if zero:                # expected 0
                insns = [*insns[:j], (insns[j][0], "cmp", [ops[0], ops[0][0] + "zr"]), (insns[j][0], "b.ne", insns[j][2][1:]),
                         *insns[j + 1:]]
            if insns[j][1] == "cmp" and insns[j][2][0][1:] == ops[0][1:] and insns[j + 1][1] == "b.ne":
                cmp, fail, mid = insns[j], insns[j + 1], []
                j += 2
                while insns[j][1] in ("add", "sub", "mov", "orr", "and", "sxtw"):
                    mid.append(insns[j])
                    j += 1
                st, late = insns[j], []
                while insns[j + 1][1] == "mov" and insns[j + 1][2][0][1:] != st[2][0][1:]:      # scheduled before its test
                    late.append(insns[j + 1])
                    j += 1
                br = insns[j + 1]
                if not st[1].startswith(("stxr", "stlxr")) or st[2][2] != ops[1] or br[1] not in ("cbz", "cbnz") \
                        or br[2][0] != st[2][0]:
                    raise LiftError(mn)
                order = self.ORDERS[(kind, "stlxr" if st[1].startswith("stlxr") else "stxr")]
                strong = br[1] == "cbnz" and _imm(br[2][1]) == pc
                ext = cmp[2][2:] if len(cmp[2]) > 2 else []
                want = cmp[2][1]
                seq = [x[1:] for x in early + mid]
                if any(x[1][0][1:] == want[1:] for x in seq):       # what's expected is overwritten by the new value
                    seq.insert(0, ("expect", [want]))
                    want = None
                seq.append(("cas", [order, size, ops[0], ops[1], want, st[2][1], not strong, ext]))
                seq += [x[1:] for x in late]
                seq.append(("b.ne", fail[2]))
                if not strong and br[1] == "cbz":
                    seq.append(("b", [br[2][1]]))
                k = 1 + (seq[-1][0] == "b")     # what jumps to the load comes to the first, what follows is next to the last
                out += [(pc + 4 * n, *x) for n, x in enumerate(seq[:-k])]
                out += [(br[0] - 4 * (k - 1 - n), *x) for n, x in enumerate(seq[-k:])]
                i = j + 2
                continue
            op = None
            if not insns[j][1].startswith(("stxr", "stlxr")):
                op = insns[j]
                j += 1
            st, br = insns[j], insns[j + 1]
            if not st[1].startswith(("stxr", "stlxr")) or st[2][2] != ops[1] or br[1] != "cbnz" \
                    or br[2][0] != st[2][0] or _imm(br[2][1]) != pc or op is not None and (
                        op[2][0][1:] != st[2][1][1:] or op[2][1][1:] != ops[0][1:]):
                raise LiftError(mn)
            order = self.ORDERS[(kind, "stlxr" if st[1].startswith("stlxr") else "stxr")]
            out.append((pc, "rmw", [order, size, ops[0], ops[1], op, st[2][1]]))
            i = j + 2
        return out

    def atomic(self, kind, order, size, reg, mem, a=()):
        base, off, idx = self.address(mem)
        if base.op == "sp" or idx is not None:
            raise LiftError("atomic on the stack")
        w = max(4, size)
        v = self.new("atomic", [base, *a], w, (off, size, kind, order))
        return self.effect(v)

    # ---- the stack: which slots are address-taken
    def scan_stack(self):
        """sp at each block's start, and the stack addresses that escape."""
        self.f.entry.sp_in = 0
        work = [self.f.entry]
        self.escapes = set()
        self.saved = {}
        self.low = 0
        seen = set()
        self.f.entry.fp_in = None
        while work:
            b = work.pop()
            if b in seen:
                continue
            seen.add(b)
            sp, fp = b.sp_in, b.fp_in
            for _, mn, ops in b.insns:
                if mn in ("rmw", "cas"):
                    continue
                if mn in ("add", "sub", "mov") and ops[0][0] == "x" and ops[0] != "x29" and ops[1] in ("sp", "x29"):
                    at = sp if ops[1] == "sp" else fp
                    if at is not None and (len(ops) == 2 or len(ops) == 3 and ops[2].startswith("#")):
                        d = _imm(ops[2]) if len(ops) == 3 else 0
                        self.escapes.add(at + (d if mn != "sub" else -d))
                    elif at is not None:
                        raise LiftError("indexed stack address")
                if mn in ("sub", "add") and ops[0] == "sp" and ops[1] == "sp":
                    sp += (_imm(ops[2]) if len(ops) == 3 else _imm(ops[2]) << 12) * (1 if mn == "add" else -1)
                    self.low = min(self.low, sp)
                elif mn in ("sub", "add", "mov") and ops[0] == "sp" and ops[1] == "x29":
                    if fp is None:
                        raise LiftError("sp from x29")
                    d = 0 if mn == "mov" else _imm(ops[2])
                    sp = fp + (d if mn == "add" else -d)
                elif ops and ops[0] == "sp" and not mn.startswith(("st", "ld", "cmp")):
                    raise LiftError("sp " + mn)
                elif mn == "add" and ops[0] == "x29" and ops[1] == "sp":
                    fp = sp + _imm(ops[2])
                elif mn == "mov" and ops[0] == "x29" and ops[1] == "sp":
                    fp = sp
                for o in ops:
                    if o.startswith("[sp"):
                        o2 = o.rstrip("!")
                        parts = o2.strip("[]").split(",")
                        off = _imm(parts[1]) if len(parts) > 1 and "#" in parts[1] else 0
                        if o.endswith("!"):
                            sp += off
                        elif len(ops) and ops[-1].startswith("#") and mn[:2] in ("st", "ld"):
                            sp += _imm(ops[-1])
                        self.low = min(self.low, sp)
                        if mn[:2] == "st":
                            at = sp + (0 if o.endswith("!") else off)
                            for i, r in enumerate(ops[:-1] if ops[-1].startswith("[") else ops[:-2]):
                                if r in CALLEE_SAVED and r not in self.saved:
                                    self.saved[r] = at + 8 * i
            for s in b.succ:
                if s.sp_in is None:
                    s.sp_in, s.fp_in = sp, fp
                    work.append(s)
                elif s.sp_in != sp:
                    raise LiftError("sp differs at a join")

    def scavenges(self):
        """Whether clang keeps 8 bytes next to the saved registers to free one in: in a frame of more than 255 bytes, when
        every callee-saved register is taken."""
        return self.low < -255 and all(f"x{i}" in self.saved for i in range(19, 31))

    def object_at(self, off):
        """The address-taken stack object an offset lies in: (start, extent), or None."""
        import bisect
        if not hasattr(self, "_starts"):
            self._starts = sorted(self.escapes)
            self._saves = sorted(self.saved.values())
        i = bisect.bisect_right(self._starts, off) - 1
        if i < 0:
            return None
        start = self._starts[i]
        end = min([x for x in self._starts[i + 1:i + 2]] + [x for x in self._saves if x > start] + [0])
        if start < end - 8 and self.scavenges() and end == min(self.saved.values()):
            end -= 8
        return (start, end - start) if off < end else None

    def spare(self) -> int | None:
        """The start of the slot below the saved registers that clang may need to reach a far part of a large frame with, when x19 to
        x28 are all in use: 8 bytes that are no object's."""
        ints = [at for r, at in self.saved.items() if r[0] == "x"]
        return min(self.saved.values()) - 8 if len(ints) == 12 and self.low <= -0x100 else None

    def local(self, off):
        """The value `&object` for the object at off."""
        o = self.object_at(off)
        if o is None:
            raise LiftError("stack address")
        v = self.f.locals.get(o[0])
        if v is None:
            v = self.f.locals[o[0]] = Val("local", (), 8, o)
            if sum(o) - 8 == self.spare() and o[1] > 8:
                self.f.spare = v
            v.blk = self.f.entry
        return v, off - o[0]

    # ---- SSA construction
    def ssa(self):
        done = set()
        # reverse post-order
        order, seen = [], set()

        def dfs(b):
            stack = [(b, iter(b.succ))]
            seen.add(b)
            while stack:
                x, it = stack[-1]
                for s in it:
                    if s not in seen:
                        seen.add(s)
                        stack.append((s, iter(s.succ)))
                        break
                else:
                    order.append(x)
                    stack.pop()
        dfs(self.f.entry)
        order.reverse()
        self.f.rpo = order
        for b in order:
            if all(p in done for p in b.pred):
                self.seal(b)
            self.block(b)
            done.add(b)
            for s in b.succ:
                if not s.sealed and all(p in done for p in s.pred):
                    self.seal(s)
        for b in order:
            if not b.sealed:
                self.seal(b)

    def write(self, b, r, v):
        b.regs[r] = v

    def read(self, b, r):
        if r in b.regs:
            return self.resolve(b.regs[r])
        if not b.sealed:
            v = Val("phi", w=8, imm=r, blk=b)
            b.phis.append(v)
            b.incomplete[r] = v
        elif len(b.pred) == 1:
            v = self.read(b.pred[0], r)
        elif not b.pred:
            v = self.initial(r)
        else:
            v = Val("phi", w=8, imm=r, blk=b)
            b.phis.append(v)
            b.regs[r] = v
            v = self.phi_operands(b, r, v)
        b.regs[r] = v
        return v

    def resolve(self, v):
        while v.op == "copy":
            v = v.a[0]
        return v

    def phi_operands(self, b, r, phi):
        phi.a = [self.read(p, r) for p in b.pred]
        return self.try_trivial(phi)

    def try_trivial(self, phi):
        same = None
        for x in phi.a:
            x = self.resolve(x)
            if x is same or x is phi:
                continue
            if same is not None:
                if same.op == x.op and x.op in ("const", "got", "addr") and same.imm == x.imm:
                    continue
                return phi
            same = x
        if same is None:
            same = Val("undef", w=8)
        users = [p for bb in self.f.blocks for p in bb.phis if p is not phi and p.op == "phi" and phi in p.a]
        phi.op, phi.a = "copy", [same]
        if phi in phi.blk.phis:
            phi.blk.phis.remove(phi)
        for u in users:
            if u.op == "phi" and len(u.a) == len(u.blk.pred):
                self.try_trivial(u)
        return self.resolve(same)

    def seal(self, b):
        b.sealed = True
        for r, phi in list(b.incomplete.items()):
            self.phi_operands(b, r, phi)
        b.incomplete = {}

    def initial(self, r):
        if r in self.f.args:
            return self.f.args[r]
        if r[0] == "x" and int(r[1:]) < 8 or r[0] == "d" and int(r[1:]) < 8:
            v = Val("arg", w=8, imm=r, fp=r[0] == "d", blk=self.f.entry)
        elif r[0] == "s" and r[1:].isdigit() and (q := "p" + r[1:]) in (places := self.own_places()):
            return self.f.args.get(q) or self.f.args.setdefault(
                q, Val("arg", w=8, imm=q, fp=places[q] in ("f32", "f64"), blk=self.f.entry))
        elif r in CALLEE_SAVED or r == "x30":
            v = Val("init", w=8, imm=r, blk=self.f.entry)
        elif r == "x8":
            v = Val("sret", w=8, imm=r, blk=self.f.entry)
        else:
            v = Val("undef", w=8, imm=r, blk=self.f.entry)
        self.f.args[r] = v
        return v

    def own_places(self):
        """The function's parameters by where they come: a register or `p<offset>` in the caller's frame."""
        if self._places is None:
            sig = self.env.own(self.f.addr)
            self._places = dict(zip(sig.regs(), ([""] if sig.cls and not sig.static else []) + sig.params))
        return self._places

    # ---- register reads by operand
    def new(self, op, a=(), w=8, imm=None, fp=False):
        v = Val(op, a, w, imm, fp, self.cur)
        v.pc = self.pc
        return v

    def const(self, value, w):
        return Val("const", (), w, value & ((1 << (8 * w)) - 1), blk=None)

    def get(self, o: str):
        """The value of a register operand, at the operand's width."""
        b = self.cur
        if o in ("wzr", "xzr"):
            return self.const(0, 4 if o[0] == "w" else 8)
        if o == "sp":
            return self.new("sp", imm=self.sp)
        c, n = o[0], o[1:]
        if o == "lr":
            c, n = "x", "30"
        if c in "wx" and n.isdigit():
            v = self.read(b, "x" + n)
            if c == "x":
                return self.zext(v) if v.w == 4 else v
            return self.trunc(v) if v.w == 8 else v
        if c == "q" and n.isdigit():
            v = self.read(b, "d" + n)
            return v if v.w == 16 else self.vectors.wide(self, n)
        if c in "sd" and n.isdigit():
            v = self.read(b, "d" + n)
            w = 4 if c == "s" else 8
            if v.w == 16 and v.op != "const16" or v.vt is not None and v.vt[0] != "i" and w == 4:
                return self.vectors.lane(self, n, 0) if w == 4 else self.vectors.low(self, n)
            if v.w == 16 and v.op == "const16":
                return self.new("fconst", (), w, struct.unpack_from("<f" if w == 4 else "<d", v.imm)[0], fp=True)
            if v.w != w:
                if v.op == "arg" or v.op == "phi" or v.op == "callres" or v.op == "undef":
                    return self.new("fview", [v], w, fp=True)
                raise LiftError("fp width mix")
            return v
        raise LiftError("operand " + o)

    def kind_of(self, r):
        """The type of the function's parameter in the register r, when its signature is known."""
        try:
            sig = self.env.own(self.addr)
            return dict(zip([x for x in sig.regs() if not (sig.cls and not sig.static and x == "x0")], sig.params)).get(r)
        except (LiftError, AttributeError, KeyError):
            return None

    def zext(self, v):
        if v.op == "const":
            return self.const(v.imm, 8)
        if v.op == "trunc" and v.a[0].op == "zext":
            return v.a[0]
        return self.new("zext", [v], 8)

    def trunc(self, v):
        if v.op == "const":
            return self.const(v.imm, 4)
        if v.op == "zext":
            return v.a[0]
        return self.new("trunc", [v], 4)

    def put(self, o: str, v):
        if o in ("wzr", "xzr"):
            return
        c, n = o[0], o[1:]
        if c in "wx" and n.isdigit():
            if v.op == "sp" and n != "29":
                v, d = self.local(v.imm)
                if d:
                    v = self.new("add", [v, self.const(d, 8)], 8)
            self.write(self.cur, "x" + n, v)
            self.wrote.add("x" + n)
            self.f.writes[self.cur, "x" + n] = self.pc
        elif c in "sdq" and n.isdigit():
            self.write(self.cur, "d" + n, v)
            self.wrote.add("d" + n)
            self.f.writes[self.cur, "d" + n] = self.pc
        else:
            raise LiftError("writes " + o)

    @staticmethod
    def width(o):
        return 4 if o[0] in "ws" else 16 if o[0] == "q" else 8

    def shifted(self, ops, i):
        """Operand i with the shift or extension after it."""
        v = self.get(ops[i]) if not ops[i].startswith("#") else None
        if v is None:
            raise LiftError("imm operand")
        if len(ops) > i + 1:
            v = self.modify(v, ops[i + 1], self.width(ops[0]))
        return v

    def modify(self, v, m, w):
        parts = m.split()
        kind = parts[0]
        n = _imm(parts[1]) if len(parts) > 1 else 0
        if kind in ("lsl", "lsr", "asr", "ror"):
            return self.binop({"lsl": "shl", "lsr": "lshr", "asr": "ashr", "ror": "ror"}[kind], v, self.const(n, v.w)) \
                if n else v
        if kind in ("uxtb", "uxth", "sxtb", "sxth", "uxtw", "sxtw", "uxtx", "sxtx"):
            v = self.extend(v, kind, w)
            return self.binop("shl", v, self.const(n, v.w)) if n else v
        raise LiftError("modifier " + m)

    def extend(self, v, kind, w):
        bits = {"b": 8, "h": 16, "w": 32, "x": 64}[kind[3]]
        if bits == 64:
            return v
        if kind[0] == "u":
            if bits == 32:
                v = self.trunc(v) if v.w == 8 else v
                return self.zext(v) if w == 8 else v
            v = self.trunc(v) if v.w == 8 else v
            v = self.binop("and", v, self.const((1 << bits) - 1, 4))
            return self.zext(v) if w == 8 else v
        v = self.trunc(v) if v.w == 8 else v
        if bits == 32 and w == 4:
            return v
        return self.new("sext", [v], w, bits)

    def binop(self, op, a, b):
        w = a.w
        if a.op == "const" and b.op == "const":
            m = (1 << (8 * w)) - 1
            x, y = a.imm, b.imm
            r = {"add": x + y, "sub": x - y, "and": x & y, "or": x | y, "xor": x ^ y, "mul": x * y,
                 "shl": x << (y & (8 * w - 1)), "lshr": x >> (y & (8 * w - 1))}.get(op)
            if r is not None:
                return self.const(r & m, w)
        if op == "add" and b.op == "const" and a.op == "sp":
            return self.new("sp", imm=a.imm + self.signed(b.imm, 8))
        if op == "add" and b.op == "const" and a.op == "addr":
            v = self.new("addr", imm=a.imm + b.imm)
            if a.snap != "page" and b.imm:
                self.f.within[v.n] = a, b
            return v
        if op == "or" and b.op == "const" and (a.op == "local" and b.imm < 8 or a.op == "add" and a.a[0].op == "local"
                                               and a.a[1].op == "const" and not a.a[1].imm & b.imm):
            op = "add"      # an aligned address: nothing to carry
        if op == "sub" and b.op == "const":
            return self.binop("add", a, self.const(-b.imm, w))
        if op == "or" and a.op == "const" and a.imm == 0:
            return b
        if op == "add" and a.op == "const" and a.imm == 0:
            return b
        if op == "add" and b.op == "const" and a.op == "add" and a.a[1].op == "const":
            o = self.back(a) if w == 8 else None
            if o is not None:
                k = a.a[1].imm + b.imm & (1 << 64) - 1
                return self.new("add", [o, self.const(k, 8)], 8) if k else o
            return self.binop("add", a.a[0], self.const(a.a[1].imm + b.imm, w))
        if op in ("add", "or", "xor", "shl", "lshr", "ashr") and b.op == "const" and b.imm == 0:
            return a
        return self.new(op, [a, b], w)

    def back(self, v):
        """The object of the member that a load in another block stepped v to (`ldr x8, [x20, #0x50]!`),
        where the function gets back from there (`sub x0, x20, #0x50`, `ldr x8, [x20, #-8]!`): clang would
        have kept the object otherwise, so the source has a pointer to the member and casts it down. The
        interface that reference-counted objects have at 0x50 is cast down wherever a member is read from it."""
        if v.op == "add" and v.imm != "step" and v.blk is not self.cur and v.a[1].imm in self.downs and v.a[0].op in ("load", "callres", "arg"):
            return self.new("add", [v, self.const(-v.a[1].imm, 8)], 8)
        if v.op != "add" or v.blk is self.cur or not (self.casts and v.a[1].imm == OBJECT or v.imm == "step" and (
                self.negative or v.a[1].imm in self.backs or self.casts is True and not v.a[1].imm >> 63)):
            return None
        return self.new("add", [v, self.const(-v.a[1].imm, 8)], 8)

    @staticmethod
    def signed(v, w):
        return v - (1 << (8 * w)) if v >> (8 * w - 1) & 1 else v

    # ---- one block
    def block(self, b):
        self.cur, self.sp = b, b.sp_in
        self.wrote = set()      # registers an instruction of the block wrote since its last call
        if b.fp_in is not None:
            b.regs["x29"] = self.new("sp", imm=b.fp_in)     # the same everywhere, also before a loop's end is known
        for pc, mn, ops in b.insns:
            self.pc = pc
            if self.step(b, pc, mn, ops):
                return
        if len(b.succ) == 1:
            b.term = ("goto",)
        elif b.term is None:
            if not b.succ:
                b.term = ("noreturn",)
            else:
                raise LiftError("no terminator")

    def effect(self, v):
        self.cur.ops.append(v)
        return v

    def address(self, o, post=None):
        """A memory operand: (base Val, byte offset, index Val or None); applies writeback."""
        wb = o.endswith("!")
        parts = split_ops(o.rstrip("!").strip("[]"))
        base = self.get(parts[0])
        off, idx = 0, None
        if len(parts) > 1:
            if parts[1].startswith("#"):
                off = _imm(parts[1])
            else:
                idx = self.get(parts[1])
                if len(parts) > 2:
                    idx = self.modify(idx, parts[2], 8)
                elif idx.w == 4:
                    raise LiftError("w index")
                if idx.op == "const" and base.op not in ("addr", "got"):     # an offset too large for the instruction
                    off, idx = self.signed(idx.imm, 8), None
        breg = parts[0]
        if wb or post is not None:
            d = off if wb else _imm(post)
            nv = self.binop("add", base, self.const(d, 8))
            if nv.op == "add" and nv.a[0] is base and wb:
                nv.imm = "step"
            if breg == "sp":
                self.sp += d
            else:
                self.put(breg, nv)
        if base.op == "add" and base.a[1].op == "const" and idx is None:
            k = self.signed(base.a[1].imm, 8)
            if off and (o := self.back(base)) is not None:
                return o, off + k, idx
            if not wb and post is None:
                self.f.inside.append((base.a[0], k, off))
                if off > 0 and k > 0 and base.imm != "step":
                    self.f.through[self.pc] = (k, off)
                if base.imm != "step":
                    self.f.formed[base.a[0], k] = base.blk
            off += k
            base = base.a[0]
        return base, off, idx

    LOADS = {"ldr": None, "ldur": None, "ldrb": (1, 0), "ldurb": (1, 0), "ldrh": (2, 0), "ldurh": (2, 0),
             "ldrsb": (1, 1), "ldursb": (1, 1), "ldrsh": (2, 1), "ldursh": (2, 1), "ldrsw": (4, 1),
             "ldursw": (4, 1)}
    STORES = {"str": None, "stur": None, "strb": 1, "sturb": 1, "strh": 2, "sturh": 2}

    def low12(self, base, off, idx):
        """`[x8, :lo12:symbol]` after `adrp x8, symbol`: the symbol there, not a member of what the page starts with."""
        if base.op == "addr" and base.snap == "page" and idx is None and off:
            return self.new("addr", imm=base.imm + off), 0
        return base, off

    def load(self, reg, base, off, idx, size, sign):
        fp = reg[0] in "sdq"
        if reg[0] in "bh":
            raise LiftError("vector load")
        w = self.width(reg)
        if w == 16:
            fp = False
            if base.op == "addr" and idx is None and self.env.is_rodata(base.imm + off):
                a = base.imm + off - self.env.base
                return self.put(reg, self.new("const16", (), 16, self.env.img[a:a + 16]))
        if base.op == "sp":
            if self.object_at(base.imm + off) is None:
                if idx is not None:
                    raise LiftError("indexed stack slot")
                return self.put(reg, self.slot_read(base.imm + off, reg, size, sign, w, fp))
            base, off = self.local(base.imm + off)
        if base.op == "addr" and idx is None:
            a = base.imm + off
            if fp and self.env.is_rodata(a):
                return self.put(reg, self.new("fconst", (), w, self.env.float_at(a, w), fp=True))
            g = self.env.got(a) if not fp and size == 8 else None
            if g is not None:
                return self.put(reg, self.new("got", (), 8, g))
            base, off = self.low12(base, off, idx)
        base, idx = self.array_of(base, idx, size)
        v = self.new("load", [base] + ([idx] if idx is not None else []), w, (off, size, bool(sign)), fp)
        self.effect(v)
        self.put(reg, v)

    def array_of(self, base, idx, size):
        """The address and index of a member of an array's element that's larger than what's read:
        the element's address, and no index."""
        if self.elems and idx is not None and idx.op == "shl" and idx.w == 8 and idx.a[1].op == "const" and size < 1 << idx.a[1].imm <= 0x100:
            return self.new("add", [base, idx], 8), None
        return base, idx

    def integer(self, v):
        """The load v, into a floating-point register, of an integer."""
        n = Val("load", v.a, v.w, v.imm, False, v.blk)
        n.n, n.pc = v.n, v.pc
        ops = v.blk.ops
        if v in ops:
            ops[ops.index(v)] = n
            v.op, v.a = "bits", [n]
        return n

    def store(self, reg, base, off, idx, size):
        if reg[0] in "bh":
            raise LiftError("vector store")
        spill = reg[0] == "q" and base.op == "sp" and self.object_at(base.imm + off) is None
        v = self.read(self.cur, "d" + reg[1:]) if spill else self.get(reg)
        if base.op == "sp":
            if spill or self.object_at(base.imm + off) is None or v.op == "init":
                if idx is not None:
                    raise LiftError("indexed stack slot")
                return self.slot_write(base.imm + off, v, size)
            base, off = self.local(base.imm + off)
        base, off = self.low12(base, off, idx)
        s = self.new("store", [base, v] + ([idx] if idx is not None else []), size, (off, size, False), v.fp)
        self.effect(s)

    def slot_read(self, off, reg, size, sign, w, fp):
        key = f"s{off}"
        v = self.read(self.cur, key)
        if v.op == "init":
            return v
        if v.op == "undef":
            raise LiftError("reads its stack")
        if w == 16:
            return v                # a register with whatever it held
        if v.op == "arg" and v.imm[0] == "p":
            if fp or v.fp:
                if fp != v.fp:
                    raise LiftError("stack slot of mixed types")
                return self.new("fview", [v], 4, fp=True) if size == 4 else v
            if size == 8:
                return v
            v = self.trunc(v)
            if sign:
                v = self.new("sext", [v], w, 8 * size) if size < w else v
            return v
        if v.op == "low":
            raise LiftError("stack slot of mixed types")
        if sign or size != w or v.fp != fp and v.op != "phi" or v.w != w and v.op != "phi":
            raise LiftError("stack slot of mixed types")
        return v

    def slot_write(self, off, v, size):
        if size != v.w and size != 16:
            if v.fp or size > v.w:
                raise LiftError("narrow stack store")
            v = self.new("low", [v], v.w)       # what the ninth argument is, or another narrow one, for a call
        self.write(self.cur, f"s{off}", v)

    def flags(self, kind, a, b, res=None):
        """The flags of a comparison, or of an operation whose result is res."""
        f = self.cur.regs["nzcv"] = self.new("flags", [a, b], a.w, kind, a.fp)
        f.sret = res

    def cond(self, cc):
        f = self.read(self.cur, "nzcv")
        if f.op != "flags":
            raise LiftError("flags from elsewhere")
        return self.cond_of(cc, f)

    def cond_of(self, cc, f):
        if f.imm == "ccmp":
            prev, inner, nzcv = f.snap
            c = self.cond_of(cc, inner)
            if self.nzcv_holds(cc, nzcv):
                return self.new("lor", [self.negate(prev), c], 4)
            return self.new("land", [prev, c], 4)
        if f.sret is not None and cc in ("eq", "ne", "mi", "pl"):
            return self.new("cond", [f.sret, self.const(0, f.sret.w)], 4, (cc, "sub"))
        if f.imm == "add":
            if cc not in ("hs", "lo") or f.sret is None:
                raise LiftError("adds")
            return self.new("cond", [f.sret, f.a[0]], 4, ("lo" if cc == "hs" else "hs", "sub"))    # x + y < x
        if f.imm == "cmn":
            if cc not in ("eq", "ne"):
                raise LiftError("cmn")
            return self.new("cond", [self.binop("add", f.a[0], f.a[1]), self.const(0, f.a[0].w)], 4, (cc, "sub"))
        if f.imm in ("sub", "and") and cc in ("mi", "pl") and not (f.a[1].op == "const" and f.a[1].imm == 0):
            return self.new("cond", [self.binop(f.imm, f.a[0], f.a[1]), self.const(0, f.a[0].w)], 4, (cc, "sub"))
        return self.new("cond", [f.a[0], f.a[1]], 4, (cc, f.imm))

    @staticmethod
    def nzcv_holds(cc, v):
        n, z, c, o = v >> 3 & 1, v >> 2 & 1, v >> 1 & 1, v & 1
        t = {"eq": z, "hs": c, "mi": n, "vs": o, "hi": c and not z, "ge": n == o, "gt": not z and n == o}
        return bool(t[cc]) if cc in t else not t[COND_INV[cc]]

    def negate(self, c):
        if c.op == "cond":
            cc, k = c.imm
            if k == "fcmp" and cc not in ("eq", "ne"):
                return self.new("lnot", [c], 4)
            r = self.new("cond", c.a, 4, (COND_INV[cc], k))
            r.of = c.of or c.n
            return r
        if c.op == "bit":
            return self.new("bit", c.a, 4, (c.imm[0], not c.imm[1]))
        if c.op == "land":
            return self.new("lor", [self.negate(x) for x in c.a], 4)
        if c.op == "lor":
            return self.new("land", [self.negate(x) for x in c.a], 4)
        if c.op == "either":
            return self.new("either", [c.a[0], self.negate(c.a[1]), self.negate(c.a[2])], 4)
        if c.op == "lnot":
            return c.a[0]
        return self.new("lnot", [c], 4)

    def branch(self, b, c):
        b.term = ("cond", c)
        return True

    def call_args(self, target):
        """The values in the argument registers now (lazily typed: emit picks)."""
        snap = {}
        sig = self.env.signature(target) if target is not None else None
        if sig is not None:
            args = []
            for r in sig:
                if r[0] == "t":         # an empty class: nothing passes it
                    args.append(self.const(0, 8))
                    continue
                v = self.stack_arg(r) if r[0] == "p" else self.get(r)
                args.append(v)
                if v.op == "const" and not v.imm and r[0] in "wx":
                    self.f.zeros.append((target, r, self.read(self.cur, "x" + r[1:]).w))
            self.va = ()
            k = self.env.variadic(target)
            if k is not None:
                try:
                    self.va = self.formats(args[k])
                except LiftError:
                    self.va, k = self.rest(args) if self.env.ellipsis(target) else self.unknown_format(args), None
            elif self.env.ellipsis(target):
                self.va = self.rest(args)
            if k is not None:
                x, d = len(args), 0
                for t in self.va:
                    if t == "f64":
                        args.append(self.get(f"d{d}"))
                        d += 1
                    else:
                        if x > 7:
                            raise LiftError("variable arguments on the stack")
                        args.append(self.get(("w" if t in ("u32", "s32") else "x") + str(x)))
                        x += 1
                if d > 8:
                    raise LiftError("variable arguments on the stack")
            return args, None
        return [], snap

    def rest(self, args) -> tuple:
        """Adds the variable arguments of a call without a format to args, and returns their types: the registers
        that the block set for it, up to the 0xffff0000 that ends such a list where there is one."""
        last = max((int(r[1:]) for r in self.wrote if r[0] == "x" and int(r[1:]) < 8), default=-1)
        va = []
        while len(args) <= last or last == 7:
            n = len(args)
            try:
                v = self.get(f"w{n}") if n < 8 else self.stack_arg(f"pw{8 * (n - 8)}")
            except LiftError:
                if n < 8:
                    raise
                break
            args.append(v)
            va.append("u32")
            if v.op == "const" and v.imm == 0xFFFF0000 or n > 15:
                break
        return tuple(va)

    def unknown_format(self, args) -> tuple:
        """Adds what goes with a format that only shows at run time to args: the registers that the block set since the
        last call, as wide as they were set. Returns their types."""
        if any(r[0] in "dsqv" for r in self.wrote):
            raise LiftError("format that isn't a literal")
        last = max((int(r[1:]) for r in self.wrote if r[0] == "x" and int(r[1:]) < 8), default=-1)
        va = []
        for n in range(len(args), last + 1):
            if f"x{n}" not in self.wrote:
                raise LiftError("format that isn't a literal")
            w = self.read(self.cur, f"x{n}").w
            args.append(self.get(f"{'w' if w <= 4 else 'x'}{n}"))
            va.append("u32" if w <= 4 else "u64")
        return tuple(va)

    def formats(self, v):
        """The argument types that the format v asks for: one literal, or some that ask for the same."""
        found, seen, work = set(), set(), [v]
        while work:
            v = self.resolve(work.pop())
            if v.n in seen:
                continue
            seen.add(v.n)
            if v.op == "phi":           # one of a loop that isn't complete has what comes before the loop
                work += v.a or [p.regs[v.imm] for p in v.blk.pred if v.imm in p.regs]
            elif v.op == "select":
                work += v.a[1:]
            elif (at := self.address_of(v)) is not None:
                found.add(tuple(self.env.format_types(at)))
            else:
                raise LiftError("format that isn't a literal")
        if len({tuple("u32" if x == "s32" else x for x in t) for t in found}) != 1:       # `%d` or `%u`
            raise LiftError("format that isn't a literal")
        return max(found)

    def stack_arg(self, r):
        """What a call finds in its caller's frame: `pw8` is the 32-bit integer at sp + 8."""
        kind, v = r[1], self.read(self.cur, f"s{self.sp + int(r[2:])}")
        if v.op in ("undef", "init"):
            raise LiftError("argument on the stack that isn't stored")
        v = v.a[0] if v.op == "low" else v
        if kind in "sd":
            w = 4 if kind == "s" else 8
            if v.op == "const":
                return self.new("fconst", (), w, struct.unpack("<f" if w == 4 else "<d", v.imm.to_bytes(8, "little")[:w])[0], fp=True)
            if not v.fp:
                raise LiftError("stack slot of mixed types")
            return v if v.w == w or v.op == "phi" else self.new("fview", [v], w, fp=True)
        if v.fp:
            raise LiftError("stack slot of mixed types")
        return (self.trunc(v) if v.w == 8 else v) if kind == "w" else self.zext(v) if v.w == 4 else v

    def before(self, b, r):
        """What the register r holds where the control enters the loop of the block b, None when that isn't one value."""
        found, seen, work = set(), {b}, list(b.pred)
        while work:
            p = work.pop()
            if p in seen:
                continue
            seen.add(p)
            v = self.resolve(p.regs[r]) if r in p.regs else None
            if v is None or v.op == "phi" and v.imm == r and not v.a:
                work += p.pred
            else:
                found.add(v)
        return found.pop() if len(found) == 1 else None

    def address_of(self, v):
        v = self.resolve(v)
        return v.imm if v.op in ("got", "addr") else None

    def do_call(self, target, ptr=None, tail=False, br=None, br_reg=None):
        args, snap = self.call_args(target)
        x8 = self.cur.regs.get("x8")
        if x8 is None and target is not None and self.env.takes_x8(target):
            x8 = self.read(self.cur, "x8")      # set before a branch
        if x8 is None and target is None and br_reg not in (8, None) and self.env.takes_x8(self.f.addr) and tail:
            x8 = self.read(self.cur, "x8")      # the function's own result, which the call makes
        x8 = self.resolve(x8) if x8 is not None else None
        if target is None and br_reg not in (8, None) and x8 is not None and x8.op == "phi" and not x8.a and x8.imm in CALLEE_SAVED \
                and self.before(x8.blk, x8.imm) is self.f.args.get("x8"):
            x8 = self.f.args["x8"]              # kept over a loop, whose phi isn't known yet
        c = self.new("call", args, 8, target)
        if target is not None:
            c.va = self.va
        if x8 is not None and (self.env.takes_x8(target) and x8.op in ("local", "sret", "add", "arg", "load", "phi", "callres")
                               if target is not None else br_reg not in (8, None) and x8.op in ("local", "sret")):
            c.sret = x8
        if target is None:
            # all that may be arguments: which are is known once the phis are (shape.py, Shaper.vcalls)
            c.snap = ("v", ptr, br, br_reg, frozenset(self.wrote))
            c.a = [ptr] + [self.read(self.cur, f"x{i}") for i in range(8)] \
                + [self.read(self.cur, f"d{i}") for i in range(8)]
        self.effect(c)
        self.wrote = set()
        regs = self.cur.regs
        for i in range(1, 19):
            regs[f"x{i}"] = Val("undef", w=8, imm=f"x{i}", blk=self.cur)
        for i in list(range(8)) + list(range(16, 32)):
            regs[f"d{i}"] = Val("undef", w=8, imm=f"d{i}", blk=self.cur)
        for i in range(1, 4):
            regs[f"d{i}"].snap = c      # of a result in several registers (shape.py, Shaper.parts)
        regs["x1"].snap = c             # (pairs.py)
        regs["x0"] = self.new("callres", [c], 8, "x0") if c.sret is None or target is None else Val("undef", w=8, imm="x0", blk=self.cur)
        regs["d0"] = self.new("callres", [c], 8, "d0", fp=True)
        regs["nzcv"] = Val("undef")
        return c

    def step(self, b, pc, mn, ops):
        get, put, const = self.get, self.put, self.const
        W = self.width(ops[0]) if ops else 8
        if mn in ("nop", "clrex"):
            return False
        if mn not in ("rmw", "cas") and self.vectors.step(self, mn, ops):
            if (m := VCOPY.fullmatch(" ".join(ops))) is not None:
                self.wrote.add("d" + m[1])          # an argument for a call through a pointer
            return False
        if mn in ("ldar", "ldarb", "ldarh"):
            size = {"b": 1, "h": 2}.get(mn[-1]) or W
            put(ops[0], self.atomic("load", "ACQUIRE", size, ops[0], ops[1]))
            return False
        if mn in ("stlr", "stlrb", "stlrh"):
            self.atomic("store", "RELEASE", {"b": 1, "h": 2}.get(mn[-1]) or W, ops[0], ops[1], [get(ops[0])])
            return False
        if mn == "rmw":
            order, size, old, mem, op, new = ops
            if op is None:
                put(old, self.atomic("exchange", order, size, old, mem, [get(new)]))
                return False
            _, m, o = op
            kind = {"add": "add", "sub": "sub", "subs": "sub", "adds": "add", "and": "and", "orr": "or",
                    "eor": "xor", "ands": "and"}.get(m)
            if kind is None or len(o) > 3 or m == "adds":
                raise LiftError("atomic " + m)
            w = self.width(o[0])
            y = const(_imm(o[2]), w) if o[2].startswith("#") else get(o[2])
            v = self.atomic(kind, order, size, old, mem, [y])
            put(old, v)
            res = self.binop(kind, v, y)
            put(o[0], res)
            if m == "subs":
                self.flags("sub", v, y)
            elif m == "ands":
                self.flags("and", v, y)
            return False
        if mn == "expect":
            self.expected = get(ops[0])
            return False
        if mn == "cas":
            order, size, old, mem, want, new, weak, ext = ops
            w = self.width(old)
            x = self.expected if want is None else const(_imm(want), w) if want.startswith("#") else get(want)
            v = self.atomic("cas", order, size, old, mem, [x, get(new)])
            v.imm = (*v.imm, weak)
            ok = self.new("casok", [v], 4)
            put(old, v)
            self.flags("sub", ok, const(1, 4))
            return False
        if mn in ("mov", "movz") and len(ops) == 2 or mn == "orr" and False:
            d, s = ops
            if d == "sp":
                self.sp = self.sp_after(b, pc)
                return False
            if s.startswith("#"):
                put(d, const(_imm(s), W))
            elif d[0] in "wx" and s[0] in "wxs" and s != "sp" and s[0] != "s" or s == "sp":
                v = get(s)
                raw = v.a[0] if v.op == "trunc" else v
                if raw.op in ("arg", "callres") and raw.moved != "x" and int(s[1:] if s[1:].isdigit() else 31) < 8:
                    raw.moved = s[0]
                elif s in ("wzr", "xzr"):
                    v.moved = s[0]
                if d[0] == "w" and v.w == 4 and v.op == "trunc" and v.a[0].op == "zext":
                    v = v.a[0].a[0]
                put(d, v)
            elif (m := VCOPY.fullmatch(f"{d} {s}")) is not None:
                self.write(b, "d" + m[1], self.read(b, "d" + m[2]))
                self.wrote.add("d" + m[1])
            else:
                raise LiftError("mov " + ",".join(ops))
        elif mn == "movz":
            put(ops[0], const(_imm(ops[1]) << _imm(ops[2].split()[1]), W))
        elif mn == "movn":
            sh = _imm(ops[2].split()[1]) if len(ops) > 2 else 0
            put(ops[0], const(~(_imm(ops[1]) << sh), W))
        elif mn == "movk":
            v = get(ops[0])
            sh = _imm(ops[2].split()[1]) if len(ops) > 2 else 0
            if v.op != "const":
                put(ops[0], self.new("movk", [v], W, (sh, _imm(ops[1]))))
            else:
                put(ops[0], const(v.imm & ~(0xFFFF << sh) | _imm(ops[1]) << sh, W))
        elif mn in ("adrp", "adr"):
            v = self.new("addr", imm=_imm(ops[1]))
            v.snap = "page" if mn == "adrp" else None
            put(ops[0], v)
        elif mn in ("add", "sub", "adds", "subs"):
            if ops[0] == "sp":
                self.sp = self.sp_after(b, pc)
                return False
            a = get(ops[1])
            if ops[2].startswith("#"):
                v2 = const(_imm(ops[2]) << (_imm(ops[3].split()[1]) if len(ops) > 3 else 0), W)
            else:
                v2 = self.shifted([ops[0]] + ops[2:], 1)
                if v2.w != W:
                    raise LiftError("extend width")
            if a.op == "const" and a.imm == 0 and mn.startswith("sub"):
                res = self.new("neg", [v2], W)
                put(ops[0], res)
            else:
                if a.op == "const" and mn.startswith("add") and v2.op != "const":
                    a, v2 = v2, a
                res = self.binop(mn[:3], a, v2)
                put(ops[0], res)
            if mn == "adds" and v2.op == "const" and v2.imm:
                self.flags("sub", a, const(-v2.imm, W), res)
            elif mn == "adds":
                self.flags("add", a, v2, res)
            elif mn == "subs":
                self.flags("sub", a, v2, res if ops[0] == ops[1] else None)
        elif mn in ("cmp", "cmn"):
            a = get(ops[0])
            if ops[1].startswith("#"):
                v2 = const(_imm(ops[1]) << (_imm(ops[2].split()[1]) if len(ops) > 2 else 0), W)
            else:
                v2 = self.shifted([ops[0]] + ops[1:], 1)
            if mn == "cmn" and v2.op != "const":
                self.flags("add", a, v2, self.binop("add", a, v2))
                return False
            if mn == "cmn":
                if v2.op == "const":
                    v2, mn = const(-v2.imm, W), "cmp"
            self.flags("sub" if mn == "cmp" else mn, a, v2)
        elif mn in ("tst", "ands"):
            i = 0 if mn == "tst" else 1
            a = get(ops[i])
            v2 = const(_imm(ops[i + 1]), W) if ops[i + 1].startswith("#") else self.shifted([ops[0]] + ops[i + 1:], 1)
            self.flags("and", a, v2)
            if mn == "ands":
                put(ops[0], self.binop("and", a, v2))
        elif mn in ("and", "orr", "eor", "bic", "orn", "eon", "mul", "udiv", "sdiv", "lsl", "lsr", "asr", "ror", "bics"):
            if ops[0] == "sp":
                raise LiftError("sp aligned")
            a = get(ops[1])
            v2 = const(_imm(ops[2]), W) if ops[2].startswith("#") else self.shifted([ops[0]] + ops[2:], 1)
            if mn in ("bic", "bics", "orn", "eon"):
                v2 = self.new("not", [v2], W) if v2.op != "const" else const(~v2.imm, W)
            op = {"and": "and", "bic": "and", "bics": "and", "orr": "or", "orn": "or", "eor": "xor", "eon": "xor", "lsl": "shl",
                  "lsr": "lshr", "asr": "ashr"}.get(mn, mn)
            if mn == "bics":
                self.flags("and", a, v2)
            put(ops[0], self.binop(op, a, v2))
        elif mn == "alloca":
            put(ops[0], self.effect(self.new("alloca", [self.rounded(self.shifted([ops[0], *ops[1:]], 1))], 8)))
        elif mn == "mvn":
            v2 = self.shifted(ops, 1)
            put(ops[0], self.new("not", [v2], W))
        elif mn == "neg":
            put(ops[0], self.new("neg", [self.shifted(ops, 1)], W))
        elif mn == "negs":
            v2 = self.shifted(ops, 1)
            res = self.new("neg", [v2], W)
            put(ops[0], res)
            self.flags("sub", const(0, W), v2, res)
        elif mn in ("madd", "msub"):
            m = self.binop("mul", get(ops[1]), get(ops[2]))
            c = get(ops[3])
            put(ops[0], self.binop("add", c, m) if mn == "madd" else self.binop("sub", c, m))
        elif mn == "mneg":
            put(ops[0], self.new("neg", [self.binop("mul", get(ops[1]), get(ops[2]))], W))
        elif mn in ("umull", "smull", "umaddl", "smaddl", "umsubl", "smsubl"):
            s = mn[0] == "s"

            def wide(o):
                v = get(o)
                if v.op == "const" and not v.imm >> 31:
                    return self.const(v.imm, 8)
                return self.new("sext", [v], 8, 32) if s else self.zext(v)
            m = self.binop("mul", wide(ops[1]), wide(ops[2]))
            if len(ops) > 3:
                m = self.binop("add" if "add" in mn else "sub", get(ops[3]), m)
            put(ops[0], m)
        elif mn in ("umulh", "smulh"):
            put(ops[0], self.new(mn, [get(ops[1]), get(ops[2])], 8))
        elif mn in ("sxtw", "sxth", "sxtb", "uxtb", "uxth", "uxtw"):
            put(ops[0], self.extend(get(ops[1]), mn, W))
        elif mn in ("ubfx", "sbfx", "ubfiz", "sbfiz"):
            v, lsb, n = get(ops[1]), _imm(ops[2]), _imm(ops[3])
            bits = 8 * W
            if mn == "ubfx":
                x = self.binop("lshr", v, const(lsb, W))
                put(ops[0], x if lsb + n == bits else self.binop("and", x, const((1 << n) - 1, W)))
            elif mn == "ubfiz":
                x = self.binop("and", v, const((1 << n) - 1, W))
                put(ops[0], self.binop("shl", x, const(lsb, W)))
            elif mn == "sbfiz":
                if n not in (8, 16, 32):
                    raise LiftError("sbfiz")
                x = self.new("sext", [self.trunc(v) if v.w == 8 else v], W, n)
                put(ops[0], self.binop("shl", x, const(lsb, W)))
            else:
                x = self.binop("shl", v, const(bits - lsb - n, W))
                put(ops[0], self.binop("ashr", x, const(bits - n, W)))
        elif mn in ("bfi", "bfxil"):
            d, v, lsb, n = get(ops[0]), get(ops[1]), _imm(ops[2]), _imm(ops[3])
            mask = (1 << n) - 1
            full = (1 << (8 * W)) - 1
            if mn == "bfi":
                hi = self.binop("and", d, const(full ^ (mask << lsb), W))
                lo = self.binop("shl", self.binop("and", v, const(mask, W)), const(lsb, W))
            else:
                hi = self.binop("and", d, const(full ^ mask, W))
                lo = self.binop("and", self.binop("lshr", v, const(lsb, W)), const(mask, W))
            first = v.pc and d.pc and v.pc < d.pc       # `rest << 1 | bit`, with the rest computed first
            put(ops[0], self.binop("or", *((lo, hi) if first else (hi, lo))))
        elif mn in ("clz", "rev", "rbit", "rev16"):
            put(ops[0], self.new(mn, [get(ops[1])], W))
        elif mn in ("csel", "csinc", "csinv", "csneg", "fcsel"):
            c = self.cond(ops[3])
            x, y = get(ops[1]), get(ops[2])
            if mn == "csinc":
                y = self.binop("add", y, const(1, W))
            elif mn == "csinv":
                y = self.new("not", [y], W) if y.op != "const" else const(~y.imm, W)
            elif mn == "csneg":
                y = self.new("neg", [y], W)
            put(ops[0], self.new("select", [c, x, y], W, fp=x.fp))
        elif mn in ("cset", "csetm"):
            c = self.cond(ops[1])
            v = self.new("bool", [c], 4)
            if mn == "csetm":
                v = self.new("neg", [v], 4)
            put(ops[0], self.zext(v) if W == 8 and mn == "cset" else v)
            if mn == "csetm" and W == 8:
                raise LiftError("csetm x")
        elif mn in ("cinc", "cinv", "cneg"):
            c = self.cond(ops[2])
            x = get(ops[1])
            y = self.binop("add", x, const(1, W)) if mn == "cinc" else \
                self.new("not" if mn == "cinv" else "neg", [x], W)
            put(ops[0], self.new("select", [c, y, x], W))
        elif mn in ("ccmp", "ccmn"):
            prev = self.cond(ops[3])
            a = get(ops[0])
            v2 = const(_imm(ops[1]) * (-1 if mn == "ccmn" else 1), W) if ops[1].startswith("#") else get(ops[1])
            if mn == "ccmn" and v2.op != "const":
                raise LiftError("ccmn")
            inner = self.new("flags", [a, v2], a.w, "sub", False)
            f = self.new("flags", [a, v2], a.w, "ccmp")
            f.snap = (prev, inner, _imm(ops[2]))
            self.cur.regs["nzcv"] = f
        elif mn in ("fcmp", "fcmpe"):
            a = get(ops[0])
            v2 = self.new("fconst", (), W, 0.0, fp=True) if ops[1].startswith("#") else get(ops[1])
            self.flags("fcmp", a, v2)
        elif mn == "fmov":
            d, s = ops
            if s.startswith("#"):
                put(d, self.new("fconst", (), W, float(s[1:]), fp=True))
            elif s in ("wzr", "xzr"):
                put(d, self.new("fconst", (), W, 0.0, fp=True))
            elif d[0] in "sd" and s[0] in "sd":
                put(d, get(s))
            elif d[0] in "sd" and (v := get(s)).op == "const":
                put(d, self.new("fconst", (), W, struct.unpack("<f" if W == 4 else "<d", v.imm.to_bytes(W, "little"))[0],
                                fp=True))
            else:
                put(d, self.new("bits", [get(s)], W, fp=d[0] in "sd"))
        elif mn == "movi" and ops[0][0] == "d" and _imm(ops[1]) == 0:
            put(ops[0], self.new("fconst", (), 8, 0.0, fp=True))
        elif mn == "movi" and ops[0][-3:] == ".2d" and _imm(ops[1]) == 0:
            self.write(b, "d" + ops[0][1:-3], self.new("const16", (), 16, bytes(16)))
        elif mn in ("fadd", "fsub", "fmul", "fdiv", "fmax", "fmin", "fmaxnm", "fminnm", "fnmul"):
            put(ops[0], self.new(mn, [get(ops[1]), get(ops[2])], W, fp=True))
        elif mn == "fabd":
            put(ops[0], self.new("fabs", [self.new("fsub", [get(ops[1]), get(ops[2])], W, fp=True)], W, fp=True))
        elif mn in ("fneg", "fabs", "fsqrt", "fcvt", "frintm", "frintp", "frintz", "frinta"):
            put(ops[0], self.new(mn, [get(ops[1])], W, fp=True))
        elif mn in ("scvtf", "ucvtf") and len(ops) == 2 and ops[1][0] in "wx":
            put(ops[0], self.new(mn, [get(ops[1])], W, fp=True))
        elif mn in ("scvtf", "ucvtf") and len(ops) == 2 and ops[1][0] in "sd":
            v = self.read(b, ops[1].replace("s", "d"))
            if ops[1][0] == "d" and v.op == "load" and v.w == 4 and v.fp:
                put(ops[0], self.new(mn, [self.zext(self.integer(v))], W, fp=True))     # the upper half is zero
                return False
            v = v if v.vt is not None and v.vt[0] == "i" else get(ops[1])
            if v.vt is not None and v.vt[0] == "i":
                pass                        # read as a byte or halfword
            elif v.op == "load" and v.fp:
                v = self.integer(v)         # an integer loaded to be converted
            elif v.op == "bits":
                v = v.a[0]
                if v.op == "sext" and v.imm == 32 and mn == "scvtf":
                    v = v.a[0]              # an int loaded to become a double
            else:
                raise LiftError(mn + " of a register")
            put(ops[0], self.new(mn, [v], W, fp=True))
        elif mn in ("fmadd", "fmsub", "fnmadd", "fnmsub"):
            m, c = self.new("fmul", [get(ops[1]), get(ops[2])], W, fp=True), get(ops[3])
            if mn == "fmadd":
                v = self.new("fadd", [m, c], W, fp=True)
            elif mn == "fnmadd":
                v = self.new("fsub", [self.new("fneg", [m], W, fp=True), c], W, fp=True)
            else:
                v = self.new("fsub", [c, m] if mn == "fmsub" else [m, c], W, fp=True)
            put(ops[0], v)
        elif mn in ("fccmp", "fccmpe"):
            prev = self.cond(ops[3])
            a, v2 = get(ops[0]), get(ops[1])
            f = self.new("flags", [a, v2], a.w, "ccmp")
            f.snap = (prev, self.new("flags", [a, v2], a.w, "fcmp", True), _imm(ops[2]))
            self.cur.regs["nzcv"] = f
        elif mn in ("fcvtps", "fcvtpu", "fcvtms", "fcvtmu") and ops[0][0] in "wx":
            x = get(ops[1])
            x = self.new("frintp" if mn[4] == "p" else "frintm", [x], x.w, fp=True)
            put(ops[0], self.new("fcvtz" + mn[5], [x], W))
        elif mn in ("fcvtzs", "fcvtzu") and len(ops) == 2 and ops[0][0] in "wx":
            put(ops[0], self.new(mn, [get(ops[1])], W))
        elif mn in self.LOADS:
            size_sign = self.LOADS[mn] or (self.width(ops[0]), 0)
            base, off, idx = self.address(ops[1], ops[2] if len(ops) > 2 else None)
            self.load(ops[0], base, off, idx, *size_sign)
        elif mn in self.STORES:
            size = self.STORES[mn] or self.width(ops[0])
            v0 = ops[0]
            if ops[1].endswith("!") or len(ops) > 2:
                # the value first: a pre-indexed store's base isn't it
                pass
            base, off, idx = self.address(ops[1], ops[2] if len(ops) > 2 else None)
            self.store(v0, base, off, idx, size)
        elif mn in ("ldp", "ldnp", "stp", "ldpsw"):
            size = self.width(ops[0]) if mn != "ldpsw" else 4
            base, off, idx = self.address(ops[2], ops[3] if len(ops) > 3 else None)
            if mn == "stp":
                self.store(ops[0], base, off, None, size)
                self.store(ops[1], base, off + size, None, size)
            else:
                b0 = base
                self.load(ops[0], b0, off, None, size, mn == "ldpsw")
                self.load(ops[1], b0, off + size, None, size, mn == "ldpsw")
        elif mn == "bl":
            t = _imm(ops[0])
            self.do_call(t)
            if self.env.noreturn(t):
                b.term = ("noreturn",)
                b.succ = []
                return True
        elif mn == "blr":
            self.do_call(None, get(ops[0]), br_reg=int(ops[0][1:]))
        elif mn == "b":
            t = _imm(ops[0])
            if b.succ:
                b.term = ("goto",)
                return True
            c = self.do_call(t, tail=True)
            b.term = ("tail", c)
            return True
        elif mn == "br":
            v = get(ops[0])
            if b.cases is not None:
                x = next((y for y in v.a if y.op in ("load", "sext")), None) if v.op == "add" else None
                x = x.a[0] if x is not None and x.op == "sext" else x
                if x is None or len(x.a) != 2:
                    raise LiftError("jump table's index")
                x = x.a[1]
                if x.op != "shl" or x.a[1].imm != 2:
                    raise LiftError("jump table's index")
                b.term = ("switch", x.a[0])
                self.f.tables += 1
                return True
            if v.op not in ("load", "phi"):
                raise LiftError("jump table")
            c = self.do_call(None, v, tail=True, br=int(ops[0][1:]), br_reg=int(ops[0][1:]))
            b.term = ("tail", c)
            return True
        elif mn == "ret":
            b.term = ("ret", None)
            b.ret_x0 = self.read(b, "x0")
            self.f.ret_moved = getattr(self.f, "ret_moved", ()) + (self.kept_width(b),)
            self.f.widened = {self.addr + 4 * i for i, (w,) in enumerate(struct.iter_unpack("<I", self.code)) if w == 0x2A0003E0}   # mov w0, w0
            b.ret_x1 = self.read(b, "x1")
            for i in range(4):
                setattr(b, f"ret_d{i}", self.read(b, f"d{i}"))
            return True
        elif mn == "trap":
            b.term = ("noreturn",)
            return True
        elif mn.startswith("b."):
            return self.branch(b, self.cond(mn[2:]))
        elif mn in ("cbz", "cbnz"):
            v = get(ops[0])
            return self.branch(b, self.new("cond", [v, const(0, v.w)], 4, ("eq" if mn == "cbz" else "ne", "sub")))
        elif mn in ("tbz", "tbnz"):
            v = get(ops[0])
            return self.branch(b, self.new("bit", [v], 4, (_imm(ops[1]), mn == "tbnz")))
        else:
            raise LiftError(mn)
        return False

    @staticmethod
    def kept_width(b):
        """"w" or "x": the register the result is moved from at the end of b, "" when it isn't one kept over a call."""
        for _, mn, ops in reversed(b.insns[:-1]):
            if mn in ("bl", "blr"):
                break
            if ops and ops[0] in ("x0", "w0") and not mn.startswith(("st", "cb", "tb", "cmp", "cmn", "tst")):
                return ops[1][0] if mn == "mov" and re.fullmatch(r"[wx](19|2\d)", ops[1]) else ""
        return ""

    def sp_after(self, b, pc):
        """sp after the instruction at pc, replaying the block (scan_stack checked it)."""
        sp, fp = b.sp_in, b.fp_in
        for p, mn, ops in b.insns:
            if mn in ("rmw", "cas"):
                continue
            if mn in ("sub", "add") and ops[0] == "sp" and ops[1] == "sp":
                sp += (_imm(ops[2]) if len(ops) == 3 else _imm(ops[2]) << 12) * (1 if mn == "add" else -1)
            elif mn in ("sub", "add", "mov") and ops[0] == "sp" and ops[1] == "x29":
                d = 0 if mn == "mov" else _imm(ops[2])
                sp = fp + (d if mn == "add" else -d)
            elif mn == "add" and ops[0] == "x29" and ops[1] == "sp":
                fp = sp + _imm(ops[2])
            elif mn == "mov" and ops[0] == "x29" and ops[1] == "sp":
                fp = sp
            for o in ops:
                if o.startswith("[sp"):
                    parts = o.rstrip("!").strip("[]").split(",")
                    off = _imm(parts[1]) if len(parts) > 1 and "#" in parts[1] else 0
                    if o.endswith("!"):
                        sp += off
                    elif ops[-1].startswith("#") and mn[:2] in ("st", "ld"):
                        sp += _imm(ops[-1])
            if p == pc:
                return sp
        raise LiftError("sp")
