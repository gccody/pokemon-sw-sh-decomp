"""Objects built for one use: `return Unk_165e060Value<0>();`, `f(Ref(x))`, `*p = g();`.

The original builds such an object in a stack slot (or in the caller's result)
and passes its address on. `Temporaries` (a part of shape.py's `Shaper`) finds
the call that builds it and the one that uses it, and puts the first into the
second's operands as an expression:

    ("temp", [value], (class, "make"))    the class built from a value
    ("temp", [address], (class, "copy"))  a copy of the object at an address
    ("temp", arguments, (class, "construct", constructor))  the class built by a constructor's call
    ("made", ...)                         a call that returns the object
"""
from __future__ import annotations

import re
from dataclasses import dataclass, field

from common import ROOT

from .closures import CALLABLE
from .env import CLASSES, nontrivial
from .layouts import plain
from .ir import RETS, Block, LiftError, Val
from .labels import NAME, NAMES
from .fixedstrings import FIXED_STRINGS
from .nexlists import LISTS
from .nexstrings import STRING as NEX_STRING
from .printouts import PRINTED
from .stationurls import URL
from .strings import STRING
from .refs import REF
from .webs import WIDTHS


@dataclass
class Known:
    """A class whose definition is in the tree: used as it is, not declared again."""
    header: str                 # as it's included
    size: int
    fields: dict                # (offset, size) -> name
    provides: set = field(default_factory=set)
    text: str = ""
    inner: dict = field(default_factory=dict)       # offset -> (name, class) of the members that are objects


# a call in an inline function: what goes on by value is copied from its parameters
PASS = """template <class R, class... Params, class... Args>
inline R Unk_Pass(R (*function)(Params...), Args... args) {
    return function(args...);
}"""
# a call in an inline function that builds what goes on by value there: the frame has it before the caller's own objects
BUILD = """template <class R, class... Params, class... Args>
inline R Unk_Build(R (*function)(Params...), const Args&... args) {
    return function(static_cast<Params>(args)...);
}
template <class R, class C, class... Params, class... Args>
inline R Unk_Build(R (C::*function)(Params...), C* object, const Args&... args) {
    return (object->*function)(static_cast<Params>(args)...);
}"""
MADE = re.compile(r"Unk_239a418_Ref2?<[\w:]+>\((.+)\)")
# the same for a function that is only known to take an address: a parameter that's a class is passed as one
PASS_ALL = """template <typename T>
inline T Unk_Passed(T& value) {
    return value;
}
template <typename T>
inline void* Unk_Passed(Unk_239a418_Ref<T>& value) {
    return &value;
}
template <class R, class... Params, class... Args>
inline R Unk_PassAll(R (*function)(Params...), Args... args) {
    return function(Unk_Passed(args)...);
}"""
PIA_RESULT = "nn::pia::Unk_165e060"
REGISTERED = "Unk_236d228"      # the object whose inline destructor takes it out of a table (shape.py, registered)
KNOWN = {PIA_RESULT: Known("pia/common/Unk_165e060.h", 0x10, {(0, 4): "m_Value"}),
         PRINTED: Known("pia/common/Unk_1653bb0_flags.h", 0x10, {(0, 8): "field_0", (8, 4): "field_8"}),
         REGISTERED: Known("unsorted/registry/Unk_236d228.h", 8, {}),
         NEX_STRING: Known("nn/nex/String.h", 0x28, {(8, 1): "m_buf[0]", (0x18, 8): "m_ptr", (0x20, 8): "m_capacity"}),
         URL: Known("nn/nex/StationURL.h", 0x70, {(8, 8): "m_address", (0x10, 4): "m_scheme", (0x60, 8): "m_text",
                                                  (0x68, 1): "field_68", (0x69, 1): "field_69", (0x6a, 1): "field_6a"})}
KNOWN |= {c: Known("pia/common/Unk_23a2c98.h", (0x1d + 4 * int(c.partition("<")[2][:-1]) + 7) // 8 * 8,
                   {(8, 8): "field_8", (0x10, 4): "field_10", (0x14, 4): "field_14", (0x18, 4): "field_18"}) for c in FIXED_STRINGS}
KNOWN |= {c: Known("nn/nex/StationURL.h" if URL in c else "nn/nex/qList.h", 0x18, {(0x10, 8): "size()"}) for c in LISTS}
# NEX's result code, by value: a setter's placeholder has another name for its class
CODE, CODE_TAKEN = "Unk_15bbc10", "Unk_15bbd10_arg1"
KNOWN |= {c: Known(f"nn/nex/{h}.h", 0x18, {(0, 4): "m_code", (8, 8): "m_file", (0x10, 4): "m_line"})
          for c, h in ((CODE, CODE), (CODE_TAKEN, "Unk_15bbd10"))}
VARIANT = "_ZN2nn3err18ErrorResultVariantC1Ev"
ASSIGN = "_ZN2nn3err18ErrorResultVariantaSERKNS_6ResultE"


def unbuilt(texts: list) -> list | None:
    """The arguments with what their references are made from in their place, None when there are none."""
    out = []
    for t in texts:
        m = MADE.fullmatch(t)
        depth = 0
        for c in m[1] if m else "":
            depth += (c == "(") - (c == ")")
            if depth < 0:
                m = None
                break
        out.append(m[1] if m else t)
    return out if out != texts else None


def provided(header: str, seen=None) -> tuple[set, str]:
    """The classes a header (and the nn/ ones it includes) defines, and its text."""
    seen = set() if seen is None else seen
    p = next((q for d in ("include", "lib", "src", "lib/nex/include") if (q := ROOT / d / header).exists()), None)
    if p is None or header in seen:
        return set(), ""
    seen.add(header)
    names, text = set(), p.read_text(encoding="utf-8")
    ns = []
    for line in text.splitlines():
        if m := re.match(r"namespace (\w+) \{", line):
            ns.append(m.group(1))
        elif line.startswith("}  // namespace"):
            ns.pop()
        elif m := re.match(r"(?:class|struct|enum(?: class)?) (\w+)", line):
            names.add("::".join([*ns, m.group(1)]))
    for h in re.findall(r"#include (?:<(?=nn/)|\")([\w/]+\.h)[>\"]", text):
        n, t = provided(h, seen)
        names |= n
        text += t
    return names, text


def layout(name: str):
    """How a class is passed by value, None when nothing in the tree says."""
    return CLASSES.get(plain(name))


def known(name: str):
    k = KNOWN.get(name)
    if k is not None and not k.text:
        k.provides, k.text = provided(k.header)
    return k


class Temporaries:
    """The part of `Shaper` that folds them."""

    def frame(self, v):
        """The frame offset a stack address is, None for others."""
        v = self.resolve(v)
        if v.op == "local":
            return v.imm[0]
        if v.op == "add" and v.a[1].op == "const" and (b := self.resolve(v.a[0])).op == "local":
            k = v.a[1].imm
            return b.imm[0] + (k if k < 1 << 63 else k - (1 << 64))
        return None

    def place(self, v, off=0):
        """An address, comparable: a frame offset, or (value, offset)."""
        v = self.resolve(v)
        if (f := self.frame(v)) is not None:
            return f + off
        if v.op == "add" and v.a[1].op == "const":
            k = v.a[1].imm
            return self.resolve(v.a[0]).n, off + (k if k < 1 << 63 else k - (1 << 64))
        if v.op == "phi" and v.a and all((x := self.resolve(y)).op == "add" and x.a[1].op == "const" for y in v.a) and len(
                at := {self.place(y, off) for y in v.a}) == 1:
            return at.pop()         # a member's address, computed on each path
        return v.n, off

    def callee_of(self, c):
        if c.op not in ("call", "made") or c.snap or c.imm is None:
            return None
        try:
            return self.env.callee(c.imm)
        except LiftError:
            return None

    def imported(self, c):
        return self.env.dyn.plt.get(c.imm - self.env.base) if c.op == "call" and not c.snap and c.imm else None

    def copies(self, c):
        """The class whose copy constructor c calls, None for another call."""
        cal = self.callee_of(c)
        return cal.cls if cal is not None and cal.kind == "ctor" and cal.params == [f"const {cal.cls}&"] else None

    def constructs(self, c):
        """The class whose constructor (not the copying one) c calls."""
        cal = self.callee_of(c)
        return cal.cls if cal is not None and cal.kind == "ctor" and c.sret is None and not self.copies(c) else None

    # ---- a return block that several paths share
    def clone(self, b, i, new=None):
        """A copy of the return block b for its i-th predecessor alone (new: value -> its copy)."""
        nb = Block(b.addr)
        new = {} if new is None else new

        def of(v):
            v = self.resolve(v)
            if v is None or v.blk is not b:
                return v
            if v.op == "phi":
                return self.resolve(v.a[i])
            if v.n not in new:
                x = new[v.n] = Val(v.op, (), v.w, v.imm, v.fp, nb)
                self.taken |= {x.n} if v.n in self.taken else set()
                x.pc, x.snap, x.va, x.moved = v.pc, v.snap, v.va, v.moved
                x.a = [of(y) for y in v.a]
                x.sret = of(v.sret) if v.sret is not None else None
                if x.op == "trunc" and x.a[0].op == "const":
                    x.op, x.imm, x.a = "const", x.a[0].imm & 0xFFFFFFFF, []
            return new[v.n]
        nb.ops = [of(v) for v in b.ops]
        # in the block's order
        taken = [x for x in nb.ops if x.n in self.taken]
        for x, n in zip(nb.ops, sorted(x.n for x in nb.ops)):
            x.n = n
        self.taken |= {x.n for x in taken}
        nb.term = (b.term[0], of(b.term[1])) if b.term[0] in ("ret", "tail") and b.term[1] is not None else b.term
        for k in RETS:
            if hasattr(b, k):
                setattr(nb, k, of(getattr(b, k)))
        if [v.n for v in b.ops] == sorted(v.n for v in b.ops):      # and what isn't one of its operations: a call's result
            taken = [x for x in new.values() if x.n in self.taken]
            for n, k in zip(sorted(x.n for x in new.values()), sorted(new)):
                new[k].n = n
            self.taken |= {x.n for x in taken}
        nb.pred = [b.pred[i]]
        return nb

    def shared_tail(self, b):
        """Whether the return block b ends building an object that its predecessors began."""
        if b.term[0] != "ret" or len(b.pred) < 2 or len(b.ops) > 24:
            return False
        sr = self.f.args.get("x8")
        if sr is not None and sr.op == "sret" and len(b.ops) <= 8 and not any(
                (t := self.builder(v)) is not None and t[0] is sr or v.op == "store" and len(v.a) == 2 and self.resolve(v.a[0]) is sr
                for v in b.ops) and not (self.o["finished"] and self.finished(b, sr)):
            return True             # the result is built before
        built, stored = set(), set()
        for v in b.ops:
            if v.op == "store" and len(v.a) == 2:
                stored.add(self.place(v.a[0], v.imm[0]))
                x = self.resolve(v.a[1])
                x = self.resolve(x.a[0]) if x.op == "trunc" else x
                if v.imm[1] == 4 and x.op == "phi" and x.blk is b and self.frame(v.a[0]) is not None:
                    return True
            if v.op == "release" and (at := self.frame(v.a[0])) not in built and sum(
                    (t := self.builder(m)) is not None and self.frame(t[0]) == at for x in self.f.blocks if x is not b for m in x.ops) != 1 \
                    and not (self.o["closing"] and self.after_if(b)):
                return True
            if v.op in ("make", "pick") and self.frame(v.a[0]) is not None:
                built.add(self.frame(v.a[0]))
            if v.op != "call":
                continue
            for i, x in enumerate(v.a):
                x = self.resolve(x)
                if x.op == "phi" and x.blk is b and x.a and all(self.frame(y) is not None for y in x.a):
                    return True
                how = self.by_value(v, i) if x.op == "local" else None
                if how is not None and how != "any" and how[0] == "value" and x.imm[0] not in built:
                    return True
            name = self.imported(v)
            if name == VARIANT:
                at = self.place(v.a[0])
                built.add(at)
                if (at - 4 if isinstance(at, int) else (at[0], at[1] - 4)) not in stored:
                    return True
            elif name == ASSIGN and self.place(v.a[0]) not in built:
                return True
            elif v.sret is not None and self.frame(v.sret) is not None:
                built.add(self.frame(v.sret))
            elif self.strings and (at := self.string_slot(v)) is not None:
                built.add(self.frame(at))
            elif self.copies(v):
                s = self.frame(v.a[1])
                if self.resolve(v.a[1]).op == "phi" or s is not None and s not in built and s + 4 not in built:
                    return True
                built.add(self.place(v.a[0]))
        return False

    def finished(self, b, sr):
        """Whether the result sr is built before the paths part that meet in the return block b: what they do is about
        something else, and the block is the end of the function for all of them."""
        d = self.idom.get(b)
        if d is None or d is b:
            return False
        between, work = set(), list(b.pred)
        while work:
            x = work.pop()
            if x is not d and x not in between:
                between.add(x)
                work += x.pred
        makes = [x for x in self.f.blocks for v in x.ops if v.sret is not None and self.resolve(v.sret) is sr
                 or (t := self.builder(v)) is not None and t[0] is sr
                 or v.op == "store" and len(v.a) == 2 and self.resolve(v.a[0]) is sr]
        return bool(makes) and not between.intersection(makes)

    def after_if(self, b):
        """Whether b only follows an `if` without an `else`: its paths have nothing else of their own. Split, the
        block of the `if` would end the function, and clang drops what it stores last."""
        return len(b.pred) == 2 and not any(self.used(p) for p in b.phis) and any(
            p.term[0] == "goto" and p.pred == [q] and q is not p for p, q in (b.pred, b.pred[::-1]))

    def argument_of_paths(self, b):
        """Whether a call in b, where paths meet, takes an object by value that each path has built,
        or b builds a result of each path's value: clang merged the ends of the calls."""
        if b.term[0] != "goto" or len(b.pred) < 2 or len(b.ops) > 24 or b.succ[0] is b or self.dominates(b.succ[0], b):
            return False
        for v in b.ops:
            if v.op == "store" and len(v.a) == 2 and v.imm[1] == 4 and (at := self.frame(v.a[0])) is not None:
                x = self.resolve(v.a[1])
                x = self.resolve(x.a[0]) if x.op == "trunc" else x
                if x.op == "phi" and x.blk is b and all(self.resolve(y).op == "const" for y in x.a) and any(
                        self.imported(c) == VARIANT and self.frame(c.a[0]) == at + v.imm[0] + 4 for c in b.ops):
                    return True
        return any(v.op == "call" and self.by_value(v, i) not in (None, "any") and (x := self.resolve(y)).op == "phi"
                   and x.blk is b and all(self.frame(z) is not None for z in x.a)
                   for v in b.ops for i, y in enumerate(v.a))

    def unmerge(self, b):
        """b once for each block that goes there."""
        news = [{} for _ in b.pred]
        mine = {v.n for v in self.f.vals() if v.blk is b}
        read = {self.resolve(y).n for v in self.f.vals() if v.blk is not b and not (v.op == "phi" and v.blk in b.succ)
                for y in v.a if y is not None}
        if mine & read or len(set(b.pred)) != len(b.pred) or len(set(b.succ)) != len(b.succ) or b.term[0] not in ("goto", "cond", "ret") \
                or any(s.term[0] == "ret" and s.term[1] is not None and self.resolve(s.term[1]).n in mine for s in b.succ):
            return False
        olds = {s: [self.resolve(p.a[s.pred.index(b)]) for p in s.phis] for s in b.succ}
        copies = [self.clone(b, i, new) for i, new in enumerate(news)]
        for i, (p, nb, new) in enumerate(zip(b.pred, copies, news)):
            nb.succ = list(b.succ)
            p.succ[p.succ.index(b)] = nb
            if b.term[0] == "cond":
                nb.term = ("cond", self.copied(b.term[1], new, b, i, nb), *b.term[2:])
            for s in b.succ:
                for q, y in zip(s.phis, olds[s]):
                    q.a.append(y if y is None else self.copied(y, new, b, i, nb))
                s.pred.append(nb)
        for s in b.succ:
            k = s.pred.index(b)
            for p in s.phis:
                del p.a[k]
            del s.pred[k]
        j = self.f.blocks.index(b)
        self.f.blocks[j:j + 1] = copies
        self.order()
        return True

    def copied(self, v, new, b, i, nb):
        """v, computed in b outside its effects, for b's copy nb."""
        v = self.resolve(v)
        if v.blk is not b:
            return v
        if v.op == "phi":
            return self.resolve(v.a[i])
        if v.n not in new:
            x = new[v.n] = Val(v.op, (), v.w, v.imm, v.fp, nb)
            self.taken |= {x.n} if v.n in self.taken else set()
            x.pc = v.pc
            x.a = [self.copied(y, new, b, i, nb) for y in v.a]
        return new[v.n]

    def flat_phis(self):
        """A phi of objects' addresses that only another phi takes, in a block of nothing else: one phi."""
        for b in list(self.f.blocks):
            if b.ops or b.term[0] != "goto" or b is self.f.entry or len(b.pred) < 2 or b in b.pred or b.succ[0] is b:
                continue
            s = b.succ[0]
            if not any(all(self.frame(y) is not None for y in f.a) for f in b.phis) or any(s in p.succ or p.succ.count(b) != 1 for p in b.pred):
                continue
            own = {f.n for f in b.phis}
            if any(x is not None and self.resolve(x).n in own for v in self.f.vals() if v not in s.phis for x in [*v.a, v.sret]) \
                    or any(len(o.term) > 1 and isinstance(o.term[1], Val) and self.resolve(o.term[1]).n in own for o in self.f.blocks):
                continue
            k = s.pred.index(b)
            for f in s.phis:
                x = self.resolve(f.a.pop(k))
                f.a += [self.resolve(y) for y in x.a] if x.n in own else [x] * len(b.pred)
            del s.pred[k]
            s.pred += b.pred
            for p in b.pred:
                p.succ[p.succ.index(b)] = s
            self.f.blocks.remove(b)

    def split_tails(self):
        self.flat_phis()
        done = False
        for b in list(self.f.blocks):
            if b in self.f.blocks and self.argument_of_paths(b):
                s = b.succ[0]
                if self.unmerge(b):
                    done = True
                    if s.term[0] == "goto" and len(s.ops) <= 4 and s.succ[0] is not s and not self.dominates(s.succ[0], s):
                        self.unmerge(s)
        if done:
            self.chained()
        work = list(self.f.blocks)
        while work:
            b = work.pop()
            if b not in self.f.blocks or len(self.f.blocks) > 400:
                continue
            if self.shared_tail(b):
                work += self.split(b)
            elif (c := self.shared_call(b)) is not None:
                self.split_middle(b, c)
            else:
                continue
            done = True
        return done

    def split(self, b):
        """The return block b once for each predecessor; the ones it's now the end of."""
        ends = []
        for i, p in enumerate(b.pred):
            nb = self.clone(b, i)
            self.f.blocks.append(nb)
            p.succ[p.succ.index(b)] = nb
            if p.term[0] == "goto" and p is not self.f.entry:
                self.append(p, nb)
                ends.append(p)
        self.f.blocks.remove(b)
        return ends

    def chained(self):
        """Each block and the only one that goes there as one, also when it was read before that one: its values are
        numbered after them then."""
        for a in self.f.blocks:
            b = a.succ[0] if a.term[0] == "goto" else None
            if b is None or b is a or b.pred != [a] or b.phis or not (a.ops and b.ops) or a.ops[-1].n < b.ops[0].n:
                continue
            vs = sorted((v for v in self.f.vals() if v.blk is b), key=lambda v: v.n)
            for k, v in enumerate(vs):
                n = a.ops[-1].n + (k + 1) / 4096
                self.taken |= {n} if v.n in self.taken else set()
                v.n = n
        self.merge_chains(clean=False)

    def shared_call(self, b):
        """The call in the block b, which several paths share, that takes an object each of them built, None without one.

        The object is a temporary's: a class without a constructor for nothing can't be declared
        first and built on each path."""
        if b.term[0] == "ret" or not 2 <= len(b.pred) <= 12 or b in b.pred or b in b.succ:
            return None
        built = set()
        for v in b.ops[:12]:
            if v.op == "call":
                for i, x in enumerate(v.a):
                    x = self.resolve(x)
                    if x.op == "phi" and x.blk is b and all(self.frame(y) is not None for y in x.a):
                        return v
                    if x.op != "local" or x.n in built or (how := self.by_value(v, i)) is None or how == "any":
                        continue
                    if how[0] == "value" and (k := layout(how[1])) is not None and k.memory and k.size > 16 and all(
                            any(m.op == "store" and self.resolve(m.a[0]) is x for m in p.ops) for p in b.pred):
                        return v            # a copy that's made in part before
                    if how[1] not in KNOWN:
                        continue
                    if all(any((t := self.builder(m)) is not None and t[0] is x for m in p.ops) for p in b.pred):
                        return v
            if (t := self.builder(v)) is not None:
                built.add(t[0].n)
        return None

    def split_middle(self, b, c):
        """The block b up to its call c once for each predecessor."""
        rest = Block(b.addr)
        rest.term, rest.succ, rest.cases, rest.default = b.term, b.succ, b.cases, b.default
        i = b.ops.index(c) + 1
        rest.ops, b.ops = b.ops[i:], b.ops[:i]
        rest.pred = [b]
        for s in rest.succ:
            s.pred = [rest if p is b else p for p in s.pred]
        b.term, b.succ, b.cases, b.default = ("goto",), [rest], None, None
        self.f.blocks.append(rest)
        # what the first part works out, and what else only the second does
        first, work = {}, [*b.ops, *b.phis]
        while work:
            v = self.resolve(work.pop())
            if v is not None and v.blk is b and v.n not in first:
                first[v.n] = v
                if v.op != "phi":
                    work += [*v.a, v.sret]
        after = {}
        for v in self.f.vals():
            if v.blk is b and v.n not in first:
                v.blk = rest
        for v in [*self.f.vals(), *(f for o in self.f.blocks for f in o.phis)]:
            if v.n not in first:
                after.update((x.n, x) for x in map(self.resolve, [*v.a, v.sret]) if x is not None and x.n in first)
        for o in self.f.blocks:
            if len(o.term) > 1 and isinstance(o.term[1], Val) and (x := self.resolve(o.term[1])).n in first:
                after[x.n] = x
        flows = {n: Val("phi", [], x.w, x.imm if x.op == "phi" else None, x.fp, blk=rest) for n, x in after.items()}
        rest.pred = []
        for i, p in enumerate(b.pred):
            new = {}
            nb = self.clone(b, i, new)
            nb.succ = [rest]
            for n, f in flows.items():
                x = after[n]
                f.a.append(self.resolve(x.a[i]) if x.op == "phi" else new[n])
            self.f.blocks.append(nb)
            rest.pred.append(nb)
            p.succ[p.succ.index(b)] = nb
        for n, f in flows.items():
            after[n].op, after[n].a = "copy", [f]
        rest.phis = list(flows.values())
        self.f.blocks.remove(b)

    def append(self, a, b):
        """b, whose only predecessor a goes nowhere else, as a's end."""
        for v in self.f.vals():
            if v.blk is b:
                v.blk = a
        a.ops += b.ops
        a.term, a.succ, a.cases, a.default = b.term, b.succ, b.cases, b.default
        for k in RETS:
            if hasattr(b, k):
                setattr(a, k, getattr(b, k))
        self.f.blocks.remove(b)

    # ---- Pia's results
    def results(self, b):
        """The constructor of a Pia result, inlined: its value, the SDK error's constructor, and
        that error's assignment from an empty `nn::Result`."""
        for c in list(b.ops):
            if self.imported(c) != ASSIGN:
                continue
            at, tmp = self.place(c.a[0]), self.place(c.a[1])
            if not isinstance(tmp, int):
                continue
            start = at - 4 if isinstance(at, int) else (at[0], at[1] - 4)
            i = b.ops.index(c)
            ctor = value = empty = None
            for v in reversed(b.ops[:i]):
                if ctor is None and self.imported(v) == VARIANT and self.place(v.a[0]) == at:
                    ctor = v
                elif v.op == "store" and len(v.a) == 2 and v.imm[1] == 4:
                    p = self.place(v.a[0], v.imm[0])
                    if p == tmp and empty is None and self.resolve(v.a[1]).op == "const":
                        empty = v
                    elif p == start and value is None:
                        value = v
            if ctor is None or value is None or empty is None or self.resolve(empty.a[1]).imm:
                continue
            base, off = self.resolve(value.a[0]), value.imm[0]
            if off:
                base = Val("add", [base, Val("const", (), 8, off & (1 << 64) - 1)], 8, blk=b)
            m = Val("make", [base, value.a[1]], 8, PIA_RESULT, blk=b)
            m.n, m.pc = c.n, c.pc
            b.ops[i] = m
            for v in (ctor, value, empty):
                b.ops.remove(v)

    def compared(self):
        """`x == Unk_165e060Value<N>()`: the second is built, compared and gone."""
        for b in self.f.blocks:
            t = self.resolve(b.term[1]) if b.term[0] == "cond" else None
            if t is None or t.op != "cond" or t.imm[0] not in ("eq", "ne") or t.imm[1] != "sub":
                continue
            both = [self.resolve(v) for v in t.a]
            if any(v.op != "load" or v.imm[:2] != (0, 4) or v not in b.ops for v in both):
                continue
            for x, y in (both, both[::-1]):
                at = self.resolve(y.a[0])
                m = next((v for v in b.ops if v.op == "make" and v.imm == PIA_RESULT and self.resolve(v.a[0]) is at), None)
                if m is None or at.op != "local" or self.resolve(m.a[1]).op != "const":
                    continue
                us = [u for _, u in self.users().get(-at.n if at.n in self.renewed else at.imm[0], ())]
                i = b.ops.index(m)
                if len(us) != 2 or y not in us or any(v.op != "load" for v in b.ops[i + 1:max(b.ops.index(x), b.ops.index(y))]) \
                        or b.ops.index(x) < i:
                    continue
                v = Val("same", [x.a[0], self.expression(m)], 4, blk=b)
                v.n, v.pc = m.n, m.pc
                self.temp_classes.add(PIA_RESULT)
                b.ops[i] = v
                b.ops.remove(y)
                if not any(self.resolve(z) is x for u in self.f.vals() if u is not t for z in u.a if z is not None):
                    b.ops.remove(x)
                b.term = ("cond", Val("cond", [v, Val("const", (), 4, 0)], 4, ("ne" if t.imm[0] == "eq" else "eq", "sub"), blk=b))
                for u in reversed(b.ops[b.ops.index(v) + 1:]):
                    self.sunk(b, u)
                break

    def sunk(self, b, v):
        """The load v at the end of b, which both ways from there use, as one load for each: clang hoisted it."""
        users = [(u, i, u.blk.pred[i] if u.op == "phi" else u.blk) for u in self.f.vals() for i, x in enumerate(u.a)
                 if x is not None and self.resolve(x) is v]
        users += [(c, None, c) for c in self.f.blocks if c.term[0] in ("ret", "switch") and c.term[1] is not None
                  and self.resolve(c.term[1]) is v]
        arms = [[u for u in users if self.dominates(s, u[2])] for s in b.succ]
        if v.op != "load" or any(s.pred != [b] for s in b.succ) or not all(arms) or sum(map(len, arms)) != len(users) \
                or any(i is None for _, i, _ in users):
            return
        b.ops.remove(v)
        for s, us in zip(b.succ, arms):
            x = Val("load", list(v.a), v.w, v.imm, v.fp, s)
            x.pc = v.pc
            x.n = min((e.n for e in s.ops), default=x.n) - 0.5
            s.ops.insert(0, x)
            for u, i, _ in us:
                u.a[i] = x

    # ---- folding
    def builder(self, v):
        """What the effect v builds: (its address, its class or None), None for others."""
        if v.op in ("make", "pick"):
            return self.resolve(v.a[0]), None if v.imm == REF else v.imm
        if v.op != "call":
            return None
        if v.sret is not None:
            return self.resolve(v.sret), None
        if (t := self.copies(v)) is not None:
            return self.resolve(v.a[0]), t
        if self.strings and (x := self.string_slot(v)) is not None:
            return x, self.strings.get(x.n, STRING)
        return None

    def expression(self, m):
        """The builder m as an operand."""
        if m.op == "pick":
            x = Val("either", m.a[1:], 8, REF, blk=m.blk)
        elif m.op == "make":
            x = Val("temp", [m.a[1]], 8, (m.imm, "make"), blk=m.blk)
        elif m.sret is not None:
            x = Val("made", m.a, 8, m.imm, blk=m.blk)       # its class: the struct at .sret
            x.snap, x.va, x.sret = m.snap, m.va, m.sret
        elif self.copies(m) is None:
            x = Val("temp", m.a[1:], 8, (self.constructs(m), "construct", m.imm), blk=m.blk)
        else:
            x = m.a[1]
            t = self.copies(m)
            if self.resolve(x).op in ("temp", "made"):
                x = Val("temp", [x], 8, (t, "convert"), blk=m.blk)
            else:
                x = Val("temp", [x], 8, (t, "copy"), blk=m.blk)
        x.n, x.pc = m.n, m.pc
        if (at := self.frame(m.sret if m.sret is not None else m.a[0])) is not None:
            self.laid[x.n] = at
        return x

    def users(self):
        """frame offset -> [(block, effect)] of what reads or writes the object there."""
        out = {}
        for b in self.f.blocks:
            for v in b.ops:
                seen, work, fs = set(), [*v.a, *([v.sret] if v.sret is not None else [])], set()
                while work:
                    x = self.resolve(work.pop())
                    if x.n in seen:
                        continue
                    seen.add(x.n)
                    f = self.frame(x)
                    if f is not None:
                        fs.add(-x.n if x.n in self.renewed else f)
                    elif x not in b.ops and x.op not in ("load", "call", "callres", "atomic"):
                        work += x.a
                for f in fs:
                    out.setdefault(f, []).append((b, v))
        return out

    def reference(self, m, c, loc):
        """(i, T) where the store m writes all of the T that c takes as its i-th operand, a `const T&`."""
        if m.op != "store" or c.op != "call" or c.sret is loc or len(m.a) != 2 or self.resolve(m.a[0]) is not loc \
                or self.resolve(m.a[1]) is loc:
            return None
        at = [i for i, x in enumerate(c.a) if self.resolve(x) is loc]
        cal = self.callee_of(c)
        if len(at) != 1 or cal is None:
            return None
        k = at[0] - (cal.cls is not None and not cal.static)
        if not 0 <= k < len(cal.params):
            return None
        if cal.cls == "Unk_New" and self.resolve(c.a[0]).op == "fresh" and cal.params[k] == "void*" and not m.imm[0] and self.o["fresh"]:
            return at[0], None      # what Create<T> forwards: made after the Unk_New, whose slot comes first
        t = cal.params[k].removeprefix("const ").removesuffix("&")
        if cal.params[k] != f"const {t}&" or WIDTHS.get(t) != m.imm[1] or m.imm[0]:
            return None
        return at[0], t

    def operand_at(self, m, c, loc):
        """i where the store m gives loc its value and the call c takes loc's address as its i-th operand, a `void*`."""
        if m.op != "store" or c.op != "call" or c.sret is loc or c.va or len(m.a) != 2 or self.resolve(m.a[0]) is not loc \
                or self.resolve(m.a[1]) is loc or m.imm[0]:
            return None
        at = [i for i, x in enumerate(c.a) if self.resolve(x) is loc]
        cal = self.callee_of(c)
        if len(at) != 1 or cal is None:
            return None
        k = at[0] - (cal.cls is not None and not cal.static)
        return at[0] if 0 <= k < len(cal.params) and cal.params[k] in ("void*", "const void*") else None

    def by_value(self, c, i):
        """How c takes its i-th operand: "value", "ref" or None when it's neither."""
        if c.op in ("make", "pick"):
            return None
        if c.snap:
            return "any" if i > 1 or i == 1 and not self.is_vcall(c) else None
        cal = self.callee_of(c)
        if cal is None:
            return None
        k = i - (cal.cls is not None and not cal.static)
        if k < 0 and cal.kind is None and self.o["onward"]:
            return ("ref", cal.cls)         # `f(x).g()`
        if k < 0 or k >= len(cal.params):
            return None
        p = cal.params[k]
        if p.endswith("&&") or p.endswith("&") and p.startswith("const "):
            return ("ref", p.rstrip("&").removeprefix("const "))
        if p in ("void*", "const void*") and cal.cls is None and not cal.targs and self.frame(c.a[i]) in self.slots:
            if self.o["byval"]:
                return ("value", REF)
            self.for_byval = True
        return ("value", p) if p[-1] not in "*&" and nontrivial(p) else None

    def is_vcall(self, c):
        p = self.resolve(c.a[0])
        return p.op == "load" and self.resolve(p.a[0]).op == "load"

    def chosen_calls(self):
        """`if (c) f("a"); else f("b");`, whose calls clang merged after it had chosen its instructions: a choice between
        two constants for one call would be a `csel` (but for a condition on what's loaded just for it)."""
        done = False
        for b in list(self.f.blocks):
            if len(b.pred) != 2 or not b.phis or b in b.succ or not self.o["chosen"]:
                continue
            heads = {p.pred[0] if p.term[0] == "goto" and not p.ops and len(p.pred) == 1 else None for p in b.pred}
            h = heads.pop()
            if heads or h is None or h.term[0] != "cond" or h is b:
                continue
            t = self.resolve(h.term[1])
            if any(self.resolve(x).op == "load" for x in t.a):
                continue
            c = next((v for v in b.ops if v.op != "load"), None)
            if c is None or c.op != "call" or c.sret is not None:
                continue
            given = [self.resolve(x.a[0]) if x.op in ("trunc", "zext") else x for x in map(self.resolve, c.a)]
            if not any(x in b.phis for x in given) or any(
                    self.resolve(x).op not in ("addr", "const") for p in b.phis for x in p.a):
                continue
            for x in map(self.resolve, c.a):
                x.blk = b if x.op in ("trunc", "zext") and self.resolve(x.a[0]) in b.phis else x.blk
            if b.term[0] in ("ret", "tail") and c is b.ops[-1]:
                self.split(b)
            elif any(v.op == "callres" and self.resolve(v.a[0]) is c for v in self.f.vals()):
                continue
            else:
                self.split_middle(b, c)
            done = True
        return done

    def temporaries(self):
        """Fold every object that is built for one use in the same block."""
        if self.chosen_calls():
            self.order()
            self.merge_chains(clean=False)
            self.order()
        if not self.slots and not any(self.imported(v) == ASSIGN or v.op in ("make", "pick", "release") or v.op == "call" and (
                v.sret is not None or self.copies(v) or self.constructs(v) or self.takes_copy(v)) for b in self.f.blocks for v in b.ops):
            return
        if any(self.imported(v) == ASSIGN for b in self.f.blocks for v in b.ops):
            self.chained()          # a result's constructor in one block with what copies it
            self.order()
        if self.split_tails():
            self.order()
            self.merge_chains(clean=False)
            self.order()
        for b in self.f.blocks:
            self.results(b)
        if self.o["lives"]:
            self.relive(PIA_RESULT, KNOWN[PIA_RESULT].size)
            if self.o["regained"]:
                self.regained()
            if self.o["lived"]:
                self.results_apart()
        self.compared()
        self.function_objects()
        for b in self.f.blocks:
            for c in list(b.ops):
                if c.op == "call" and c in b.ops:
                    for i in range(len(c.a) - 1, -1, -1):
                        if not self.struct_copy(b, c, i):
                            self.fold(b, c, i)
            if self.hashed_objects:
                self.read_results(b)
        self.assigned()
        self.discarded()
        self.fold_returns()

    def discarded(self):
        """`f(Callable(...));`, whose result nothing takes: a temporary too, which ends before the ones made for the call."""
        for b in self.f.blocks:
            for c, u in zip(list(b.ops), b.ops[1:]):
                if c.op == "call" and c.sret is not None and u.op == "release" and (x := self.resolve(c.sret)).op == "local" \
                        and self.resolve(u.a[0]) is x and not self.is_string(x) and x.n not in self.hashed_objects \
                        and any(self.resolve(y).op == "temp" and self.resolve(y).imm[0] == CALLABLE for y in c.a) \
                        and all(v in (c, u) for _, v in self.users().get(-x.n if x.n in self.renewed else x.imm[0], ())):
                    self.unused_results.add(c.n)
                    self.counts = True
                    b.ops.remove(u)

    def between(self, b, m, c):
        """The effects from m to c that aren't loads, or what else c takes the address of: numbers stored and names."""
        i, j = b.ops.index(m), b.ops.index(c)
        others = {self.resolve(x).n for x in c.a} - {self.resolve(m.a[0]).n if m.a else None} if m.op == "make" and m.imm == REF \
            or self.constructs(m) == CALLABLE or m.op == "call" and m.sret is not None and self.o["onward"] else ()
        return [v for v in b.ops[i + 1:j] if v.op != "load" and not (
            (v.op == "store" and len(v.a) == 2 and (not v.imm[0] or self.o["onward"] and m.sret is not None) or v.op == "make" and v.imm == NAME) and
            (x := self.resolve(v.a[0])).op == "local" and x.n in others)]

    def reaches(self, b, to, x, u=None):
        """Whether control gets from the end of b to u in the block `to` with x as b left it."""
        seen, work = set(), list(b.succ)
        while work:
            y = work.pop()
            if y in seen:
                continue
            seen.add(y)
            build = [v for v in y.ops if (t := self.builder(v)) is not None and t[0] is x
                     or v.op == "vinit" and v.imm[1] == 0 and self.resolve(v.a[0]) is x or self.constructs(v) and self.resolve(v.a[0]) is x]
            if y is to and (u is None or not any(z.n <= u.n and z is not u for z in build) and u not in build):
                return True
            if not build:
                work += y.succ
        return False

    def takes_copy(self, v) -> bool:
        """Whether the call v takes a class by value through a pointer."""
        cal = self.callee_of(v)
        return cal is not None and any(p[-1] not in "*&" and nontrivial(p) for p in cal.params)

    def struct_copy(self, b, c, i) -> bool:
        """A class passed by value through a copy that the caller makes word by word: `f(*p)`. One of no size
        that is passed so all the same (its destructor isn't trivial) is `f(T())`."""
        x = self.resolve(c.a[i])
        if x.op != "local" or (how := self.by_value(c, i)) in (None, "any") or how[0] != "value" or \
                (k := layout(how[1])) is None or not k.memory:
            return False
        touch = [(o, v) for o, v in self.users().get(-x.n if x.n in self.renewed else x.imm[0], ()) if v is not c]
        if not k.size:
            if any(o is b and v.n < c.n and (v.op != "call" or x in map(self.resolve, v.a)) for o, v in touch):
                return False
            e = Val("temp", [], 8, (how[1], "empty"), blk=b)
        elif (m := self.whole_copy(b, c, x, touch, k.size)) is not None:
            e = Val("temp", [m.a[1]], 8, (how[1], "copy"), blk=b)
            b.ops.remove(m)
            if self.o["pass"]:
                self.handing.add(c.n)
        else:
            i0 = b.ops.index(c)
            ms = [v for o, v in touch if o is b and v.op == "store" and v in b.ops[:i0] and self.resolve(v.a[0]) is x]
            last = {}
            for m in ms:                # the last ones before the call
                last[m.imm[0]] = m
            ms, at, src = [], 0, None
            while at < k.size:
                m = last.get(at)
                y = self.resolve(m.a[1]) if m is not None and len(m.a) == 2 else None
                if y is None or y.op != "load" or len(y.a) != 1 or y.imm[1] != m.imm[1] or y.blk is not b:
                    return False
                src = src or (self.resolve(y.a[0]), y.imm[0])
                if self.resolve(y.a[0]) is not src[0] or y.imm[0] - at != src[1]:
                    return False
                ms.append(m)
                at += m.imm[1]
            if src[0] is x or any(v.op != "load" and v not in ms for v in b.ops[b.ops.index(ms[0]):i0]
                                  if not (v.op == "store" and self.resolve(v.a[0]).op == "local")):
                return False
            e = self.passes_on(b, c, how[1], src, ms)
            if e is None:
                y = src[0]
                if src[1]:
                    y = Val("add", [y, Val("const", (), 8, src[1])], 8, blk=b)
                    y.n, y.pc = ms[0].n - 0.25, ms[0].pc
                e = Val("temp", [y], 8, (how[1], "copy"), blk=b)
            for m in ms:
                b.ops.remove(m)
        e.n, e.pc = c.n - 0.25, c.pc
        self.temp_classes.add(how[1])
        c.a = list(c.a)
        c.a[i] = e
        return True

    def whole_copy(self, b, c, x, touch, size):
        """The one copy that makes the object x for the call c, None when it takes more."""
        ms = [v for _, v in touch]
        if len(ms) != 1 or ms[0].op != "copy16" or ms[0].imm != size or ms[0] not in b.ops or self.resolve(ms[0].a[0]) is not x \
                or self.resolve(ms[0].a[1]) is x:
            return None
        between = b.ops[b.ops.index(ms[0]) + 1:b.ops.index(c)]
        return ms[0] if all(v.op == "load" or v.op == "store" and self.resolve(v.a[0]).op == "local" for v in between) else None

    def passes_on(self, b, c, ty, src, ms):
        """What an inline function that c is called in got by value, and passes on: the copy made for c is one of
        the parameter's, which another copy or a constructor made. None when c's is the only one."""
        def alone(x, mine):
            return all(u in mine or u is c for _, u in self.users().get(-x.n if x.n in self.renewed else x.imm[0], ()))
        y, off = src
        size = layout(ty).size
        if y.op == "local" and not off:
            made = [v for v in b.ops if v.op == "call" and v.n < c.n and self.constructs(v) == ty and self.resolve(v.a[0]) is y]
            loads = [v for _, v in self.users().get(-y.n if y.n in self.renewed else y.imm[0], ()) if v.op == "load"]
            if len(made) == 1 and alone(y, [*made, *loads]) and all(any(self.resolve(m.a[1]) is v for m in ms) for v in loads):
                m = made[0]
                e = Val("temp", m.a[1:], 8, (ty, "construct", m.imm), blk=b)
                b.ops.remove(m)
                self.handing.add(c.n)
                return e
            return None
        for x in {v.n: v for v in map(self.resolve, (v.a[0] for v in b.ops if v.op == "store")) if v.op == "local"}.values():
            ss = [v for v in b.ops if v.op == "store" and self.resolve(v.a[0]) is x and len(v.a) == 2]
            if ss[0] in ms or not alone(x, ss) or sum(v.imm[1] for v in ss) != size:
                continue
            vs = [(v, self.resolve(v.a[1])) for v in ss]
            if all(q.op == "load" and len(q.a) == 1 and self.resolve(q.a[0]) is y and q.imm[0] - v.imm[0] == off for v, q in vs):
                for v in ss:
                    b.ops.remove(v)
                p = y
                if off:
                    p = Val("add", [y, Val("const", (), 8, off)], 8, blk=b)
                    p.n, p.pc = ms[0].n - 0.25, ms[0].pc
                self.handing.add(c.n)
                return Val("temp", [p], 8, (ty, "copy"), blk=b)
        if self.o["pass"]:
            self.handing.add(c.n)
        return None

    def fold(self, b, c, i):
        x = self.resolve(c.a[i])
        if x.op != "local":
            return
        how = self.by_value(c, i) or (("ref", self.hashed_objects[x.n]) if x.n in self.hashed_objects else ("ref", self.strings[x.n]) if self.is_string(x) else None)
        if self.is_string(x) and self.o["strings"] == "named":
            return
        if self.is_string(x) and self.strings[x.n] == CALLABLE:
            how = ("ref", CALLABLE)         # whatever the name says it's a reference to
        if self.strings.get(x.n) in FIXED_STRINGS:
            return              # not one of those that calls take by value
        if self.is_string(x) and (t := self.param(c, i)) is not None and (
                t[-1] == "&" and not t.startswith("const ") and t[-2] != "&" or t[-1] == "*" and not t.endswith("void*")):
            return              # no temporary
        if how is None and self.frame(x) in self.slots and self.untyped(c, i):
            self.unnamed = True         # `f(Ref<T>(p))` too, for all that f's name says
            how = ("ref", REF) if self.o["temps"] else None
        if how is None:
            return
        f = x.imm[0]
        makes = CODE if how[1] == CODE_TAKEN else how[1]
        mine = [v for v in b.ops if (t := self.builder(v)) is not None and t[0] is x
                or how != "any" and how[0] == "value" and self.constructs(v) == makes and self.resolve(v.a[0]) is x]
        before = [m for m in mine if m.n < c.n]
        if not before:
            return
        m = before[-1]
        new = self.builder(m) is None
        k = how[1] if new else self.builder(m)[1]
        if how != "any" and k is not None and k != how[1] and not (k in NAMES and how[0] == "ref"):
            return
        if how == ("value", REF) and (m.op != "make" or k is not None):
            return
        if how != "any" and how[0] == "ref" and m.op == "call" and m.sret is None and not self.is_string(x):
            return              # a named copy
        if self.between(b, m, c):
            return
        # its life ends with the call: what else touches it comes after another builder
        dtors = []
        users = self.users().get(-x.n if x.n in self.renewed else f, ())
        for ub, u in users:
            if ub is not b or u is m or u is c or any(z.n <= u.n and (z.n > c.n or u.n < m.n) for z in mine):
                continue
            if u.n < m.n:
                if self.reaches(b, b, x):
                    return          # in a loop
                continue
            cal = self.callee_of(u)
            if u.op != "release" and (cal is None or cal.kind != "dtor"):
                return
            dtors.append(u)
        if not any(z.n > c.n for z in mine):
            for ub, u in users:
                if ub is not b and self.reaches(b, ub, x, u):
                    return
        if (x.n in self.hashed_objects or self.is_string(x)) and any(self.outlasts(b, c, u) for u in dtors):
            return
        if new:
            e = Val("temp", m.a[1:], 8, (k, "construct", m.imm), blk=m.blk)
            e.n, e.pc = m.n, m.pc
            self.coded |= k == CODE_TAKEN
        else:
            e = self.expression(m)
        if e.op == "temp" and e.imm[0] == REF and how != "any":
            if not how[1].startswith(REF):
                return
            e.imm = (how[1], "make")
        if e.op == "either":
            self.counts = True
        if e.op == "temp" and not new and e.a and self.resolve(e.a[0]).op == "moved":
            self.converted(b, c, e)
        if how == ("value", REF):
            self.byval.add(c.n)
        c.a = list(c.a)
        c.a[i] = e
        if e.op == "temp" and e.imm[0].startswith(REF):
            self.counts = True
        elif e.op == "temp":
            self.temp_classes.add(e.imm[0])
            if dtors:
                self.destroyed.add(e.imm[0])
        counted = x.n in self.hashed_objects or self.is_string(x)
        self.counts |= any(u.op == "release" for u in dtors) and not counted
        for u in dtors if counted else ():        # what the statement comes to is kept over the name's end
            last = next(v for v in reversed(b.ops[:b.ops.index(u)]) if v.op not in ("load", "release"))
            if last.op == "call":
                self.lapsed[last.n] = max(self.lapsed.get(last.n, 0), u.n)
        for u in [m, *dtors]:
            b.ops.remove(u)

    def untyped(self, c, i) -> bool:
        """Whether the name of the function that c calls says `void*` for its i-th operand."""
        return self.param(c, i) == "void*"

    def param(self, c, i):
        """The type that the name of the function that c calls gives its i-th operand, None when it doesn't."""
        cal = self.callee_of(c)
        k = i - (cal is not None and cal.cls is not None and not cal.static)
        return cal.params[k] if cal is not None and 0 <= k < len(cal.params) else None

    def converted(self, b, c, e):
        """`f(g())` where g returns a reference of another class: its result is moved into the argument."""
        x = self.resolve(self.resolve(e.a[0]).a[0])
        if x.op != "local":
            return
        us = [u for _, u in self.users().get(-x.n if x.n in self.renewed else x.imm[0], ())]
        ms = [u for u in us if (t := self.builder(u)) is not None and t[0] is x]
        ends = [u for u in us if u.op == "release"]
        if len(ms) != 1 or ms[0].op != "call" or len(us) != 1 + len(ends) + 1 or len(ends) != 1 or ms[0] not in b.ops \
                or ends[0] not in b.ops or ends[0].n < c.n or any(v.n != e.n for v in self.between(b, ms[0], c)):
            return
        e.a = [self.expression(ms[0])]
        b.ops.remove(ms[0])
        b.ops.remove(ends[0])

    def fold_returns(self):
        """`return <object>;` for the paths' objects built in the caller's result."""
        sr = self.f.args.get("x8")
        if sr is None or sr.op != "sret":
            return
        found = []
        for b in self.f.blocks:
            ms = [v for v in b.ops if (t := self.builder(v)) is not None and t[0] is sr]
            if not ms:
                continue
            rest = b.ops[b.ops.index(ms[-1]) + 1:]
            if len(ms) > 1 or b.term[0] not in ("ret", "tail") or any(
                    v.op not in ("load", "release") and ((cal := self.callee_of(v)) is None or cal.kind != "dtor"
                                                         or self.frame(v.a[0]) is None) for v in rest):
                return
            found.append((b, ms[0]))
        rets = [b for b in self.f.blocks if b.term[0] in ("ret", "tail")]
        if len(found) != len(rets) or not found:
            return
        ms = {m.n for _, m in found}
        for b in self.f.blocks:
            for v in b.ops:
                if v.n not in ms and (sr in map(self.resolve, v.a) or v.sret is sr):
                    return
        self.returned = sr
        for b, m in found:
            e = self.expression(m)
            self.counts |= e.op == "either" or e.op == "temp" and e.imm[0] == REF
            if self.builder(m)[1]:
                self.result_class = self.builder(m)[1]
            b.ops.remove(m)
            b.term = ("ret", e)
