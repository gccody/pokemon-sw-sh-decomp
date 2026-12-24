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

import re

from collections import defaultdict

from . import argblocks, compares, packed
from .absent import absent
from .assigns import Assigns
from .callables import Callables
from .closures import Closures
from .casts import Casts
from .bitreads import BitReads
from .compared import Compared
from .current import Current
from .valued import Valued
from .vectorats import VectorAts
from .vectorfinds import VectorFinds
from .counts import Counts
from .early import Early
from .exits import Exits
from .parts import Parts
from .flags import Flags
from .fpwidths import float_results
from .funcobjs import FunctionObjects
from .halves import halves
from .hashes import Hashes
from .hashfinds import HashFinds
from .seenas import SeenAs
from .held import Held
from .ends import ends
from .hoist import hoist, widened
from .instances import Instances
from .recursion import Recursion
from .ints import divisions, halfword
from .ir import RETS, Block, LiftError, Twice, Val
from .ivs import Ivs
from .literals import literals
from .labels import Labels
from .leftregs import left_over
from .locks import Locks
from .arrays import Arrays
from .bundles import Bundles
from .grown import Grown
from .finds import Finds
from .floats import doubles, floats
from .lookups import lookups
from .members import Members
from .boxslots import BoxSlots
from .corelocks import CoreLocks
from .movednames import MovedNames
from .news import News
from .nullpaths import NullPaths
from .nullsecond import null_second
from .order import arrange, byte_by_byte, carried
from .blank import blanks
from .pairs import halves_of, has_second
from .peeled import Peeled
from .behind import Behind
from .selfcalls import SelfCalls
from .refs import Refs
from .reroll import Reroll
from .results import Results
from .roots import Roots
from .rotations import far_stores, loads_after, rotations
from .safebool import safe_bools
from .scalars import scalars
from .slots import Slots
from .spawns import Spawns
from .successors import Successors
from .spills import guard_spills
from .splits import Splits
from .nexstrings import NexStrings
from .strings import Strings
from .nexlists import NexLists
from .stationurls import StationUrls
from .fixedstrings import FixedStrings
from .printouts import Printouts
from .statics import Statics, known
from .tables import Tables
from .temps import REGISTERED, Temporaries
from .texts import Texts
from .threads import Threads
from .trees import Trees
from .untailed import Untailed
from .vectors import F2, F4, OPS, defined, settle, views
from .zeroes import Zeroes
from .webs import built_for_calls, constructed, rvalues, webs

PURE = {"rebase", "scope", "rvalue", "const", "add", "sub", "mul", "udiv", "sdiv", "urem", "srem", "and", "or", "xor", "shl", "lshr", "ashr", "ror", "not", "neg",
        "zext", "trunc", "sext", "bool", "cond", "bit", "select", "land", "lor", "either", "lnot", "addr", "got", "memptr", "memfn", "fconst",
        "pair", "clz", "rev", "rbit", "rev16", "bits", "fadd", "fsub", "fmul", "fdiv", "fneg", "fabs", "fsqrt", "fcvt",
        "fmax", "fmin", "fmaxnm", "fminnm", "fnmul", "frintm", "frintp", "frintz", "frinta", "scvtf", "ucvtf",
        "fcvtzs", "fcvtzu", "iskind", "ismember", "safebool", "umulh", "smulh", "grow", "arg", "phi", "callres", "casok", "undef", "fview", "sp", "init", "sret", "local", "null", "several", "part", *OPS}
CHEAP = {"vconst", "scope", "local", "null", "const", "arg", "phi", "addr", "got", "memptr", "fconst", "zext", "trunc", "undef", "fview", "sp", "sret", "init"}


LOOKUPS = ("vectorfind", "vectorindex", "vectorat")          # effects that write nothing
EFFECTS = ("store", "call", "vinit", "atomic", "getter", "make", "pick", "release", "copy16", "clear", "emptied", "unfunc", "record", "visit", "alloca", "lock", "as", "once", "same", "hash", "text", "built", "instance", "current", "treenext", "hashfind", "vectorfind", "vectorindex", "vectorat", "enter", "leave")
CALLS = ("call", "made")
STAY = ("ret", "tail", "trap")
# what a registered object's destructor is made of (src/unsorted/registry/Unk_236d228.h)
REGISTERED_VT, TABLE_LOCK, TABLE_WAKE, UNREGISTER = 0x236D228, 0x65F110, 0x5CF8E0, 0x3340
TWICE = ("fmin", "fmax", "fminnm", "fmaxnm")       # written with their operands twice


def is_effect(v) -> bool:
    return v.op in ("load", *EFFECTS)


class Shaper(Strings, NexStrings, StationUrls, NexLists, FixedStrings, Printouts, FunctionObjects, Assigns, SeenAs, Closures, Temporaries, Refs, Reroll, Splits, Recursion, Locks, Held, Ivs, Flags, Members, Compared, Spawns, News, NullPaths, Slots, Hashes, HashFinds, VectorFinds, VectorAts, Texts, Trees, Exits, Untailed, Zeroes, Counts, Instances, SelfCalls, Parts, Successors, Casts, Statics, Callables, Peeled, Threads, Labels, Early, BitReads, Results, Current, MovedNames, BoxSlots, Valued, CoreLocks, Finds, Arrays, Bundles, Grown, Behind, Roots):
    effects = EFFECTS

    def __init__(self, f, env, opts=None):
        self.f, self.env = f, env
        self.cast_from = set()  # the type getters of seenas.py's calls
        self.can_case = False      # tests of ranges and constants could be a switch's (trees.py)
        self.case_order = False    # there are tests in an order that clang gives a switch's cases (trees.py)
        self.rebased = False    # the object starts before the argument
        self.chosen = False     # a condition is `c ? x : y` (either)
        self.treed = False      # a switch was made of tests (trees.py): the order of its cases isn't known
        self.parted = False     # split_objects found an object besides the calls' results
        self.o = {"lookups": True, "finds": False, "arrays": False, "bundles": True, "grown": True, "entered": False, "floats": True, "rests": True, "halved": False, "inline_loads": True, "inline_calls": True, "ret": "auto", "flip": 0, "each": 0, "whiles": True,
                  "returns": True, "neat": True, "orient": True, "sink": True, "objects": True, "steps": True, "order": True, "copies": False,
                  "place": (), "apart": True, "hashes": True, "lives": True, "tests": True, "trees": True, "blocks": True, "scalars": True, "chains": False, "cased": False, "rebased": True, "within": True, "packed": True, "last": "auto", "unthread": False, "joined": True, "dup": 8, "goto": False,
                  "pre": True, "empties": True, "reroll": True, "held_results": True, "ivs": True, "scaled": True, "narrow": True, "counts": True, "ends": True, "zeros": True, "widened": True, "delegates": True, "index": False,
                  "masks": True, "calls": True, "flags": True, "unrotate": True, "early": True, "vptrs": True, "pins": True,
                  "arms": True, "addresses": True, "refs": True, "args": False, "aborts": True, "heads": False, "here": True, "invoke": True, "peeled": True, "pass": False, "inside": False, "rejoin": True,
                  "nulls": True, "pairs": True, "ways": True, "inner": True, "bits": True, "equals": True, "keyed": True, "funcs": True,
                  "late": False, "hoist": True, "byval": False, "divs": True, "webs": True, "rvalues": True, "halves": False, "exits": True,
                  "carried": True, "phis": False, "met": True, "reread": True, "far": True, "members": "kept",
                  "cases": True, "turned": True, "bottoms": False, "ahead": True, "unless": True, "recursed": True, "hashfinds": True, "vectorfinds": True, "vectorats": True, "bytest": True, "parts": True, "ended": True, "idle": True, "guards": False, "meeting": True, "recalled": True, "onward": True, "lived": True, "placed": True, "hoisted": True, "finished": True, "second": True, "zeroes": True, "again": "auto", "fresh": True, "recursion": True, "taken": True, "regained": True, "news": True, "downcasts": True, "jumps": True, "current": True, "ambient": True, "emptied": True, "closing": True, "valued": True, "evens": True, "names": True, "strings": True, "nexes": True, "urls": True, "lists": True, "fixed": True, "printouts": True, "topped": True, "closures": True, "temps": False, "chosen": True, "wide": True, "inits": True, "refused": True, "bytewise": True, "corelocks": True, "operands": True, "spans": True, "laid": True, "tables": True, "math": True, "waits": True, "null_second": True, "picks": True, "mut": (), **(opts or {})}
        if self.o["goto"] and self.o["recalled"] is True:
            self.o["recalled"] = False          # what clang threaded stays: the `goto`s say it
        self.flips = 0
        self.turns = {}             # negated conditions -> the ones they were, by which small changes know them
        self.carried = {}
        self.null_pointers = set()  # the stores of zero that are a pointer's (zeroes.py)
        self.laid = {}              # where in the frame the temporaries were (temps.py)
        self.regains = False        # slots.py told objects of one slot apart
        self.nulled = set()         # the zeros that a pointer known to be null is
        self.on_null = set()        # the pointers that the null path uses all the same (refs.py's `again`)
        self.ready = None           # the state before decide(), for the next `mut`
        self.memory = False         # the result is returned in memory (x8)
        self.returned = None        # and each return has its value (temps.py)
        self.result_class = None
        self.temp_classes, self.destroyed = set(), set()
        self.coded = False          # whether NEX's result codes are used as their header has them
        self.handing = set()        # calls made in an inline function that got their arguments by value (temps.py)
        self.taken = set()          # calls whose reference is given up at once
        self.dropped_names = {}     # frame offset -> the slot of a name that dies (movednames.py)
        self.name_texts = {}        # what movednames.py's calls need: a class and a function
        self.unused_results = set()     # calls whose reference nothing has (temps.py)
        self.newly = {}             # the functions of Unk_New that news.py's templates call -> the class of the object
        self.spawned = {}           # the inline templates of spawns.py that are called -> their texts
        self.byval = set()          # calls that take a reference by value, though the callee's parameter isn't known to
        self.for_byval = False      # whether there may be such calls
        self.for_calls = False      # whether locals may be temporaries of calls (webs.py)
        self.locked = {}            # the type getters of locks -> the address of one that isn't inline
        self.twice = set()          # loads written in both places that use them
        self.renewed = set()          # those with a slot of their own
        self.slots = {}             # the stack slots that hold references (refs.py)
        self.labelled = {}          # and hashed names (labels.py)
        self.name_copies = set()
        self.hashed_objects = {}         # -> their class
        self.unnamed = False        # whether references are passed where a name says `void*`
        self.nex_ends = {}          # those that a string of NEX's is dropped in (nexstrings.py)
        self.strings = {}           # the stack slots of strings -> their class (strings.py)
        self.lapsed = {}             # the calls whose statements such a name's life ends with -> where it does
        self.counts = False         # whether some reference is an object
        self.scoped, self.bare = set(), set()
        self.entered = False        # whether a scope of the current allocator was found (current.py)
        self.members_first = set()  # the words of parameters that are indices there
        self.flattened = False      # whether FlatBuffers tables are read (tables.py)
        self.outline = []           # the effects of constructors that were inlined (splits.py)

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
                x, again = found.get(key, (None, ()))
                if x is not None and v.imm[0] in again and any(e.op in CALLS and x.n < e.n < v.n for e in b.ops):
                    x = None        # a constructor's, then a destructor's
                if x is None:
                    x = Val("vinit", [base], 8, (p[0], off), blk=b)
                    found[key] = x, {v.imm[0]}
                    if self.resolve(v.a[1]).op == "addr":
                        x.snap = "local"    # not through the GOT: the vtable is this file's own
                    x.n, x.pc = v.n, v.pc
                    b.ops[b.ops.index(v)] = x
                    g = v.a[1]      # the vtable's address, loaded where the constructor begins
                    while g.op == "add":
                        g = g.a[0]
                    if self.o["vptrs"] and g.op in ("got", "addr") and g.blk is b and not any(
                            g.n < e.n < v.n and (e.op in CALLS or e is base and e.op != "arg") for e in (*b.ops, base)):
                        x.n = g.n
                        b.ops.sort(key=lambda e: e.n)
                else:
                    again.add(v.imm[0])
                    b.ops.remove(v)
            for x, _ in found.values():
                self.held_in_place(b, x)

    def held_in_place(self, b, x):
        """A std::function built in place: the pointer to the object it holds is its own address, written once that
        object is built."""
        at = x.a[0]
        for v in b.ops[:b.ops.index(x)]:
            if at.op == "local" and v.op == "store" and v.imm[:2] == (0x20, 8) and len(v.a) == 2 and all(self.resolve(a) is at for a in v.a):
                b.ops.remove(v)
                b.ops.insert(b.ops.index(x) + 1, v)
                v.n = (x.n + min((e.n for e in b.ops[b.ops.index(v) + 1:]), default=x.n + 1)) / 2
                return

    def registered(self):
        """An inlined destructor (or constructor: the one that can abort) of a registered object
        (src/unsorted/registry/Unk_236d228.h), from the store of its vptr to the call that wakes who waits for the table's lock, as a call of it."""
        for b in list(self.f.blocks):
            for v in list(b.ops):
                if v.op == "vinit" and v.imm[0] == REGISTERED_VT and b in self.f.blocks and v in b.ops:
                    self.unregister(b, v)

    def unregister(self, b, v):
        i = b.ops.index(v)
        if [e.imm for e in b.ops[i + 1:i + 2] if e.op == "call"] != [self.env.base + TABLE_LOCK]:
            return
        inside, work, end = set(), [b], None
        while work:
            x = work.pop()
            ops = x.ops[i + 1:] if x is b else x.ops
            e = next((e for e in ops if e.op == "call" and e.imm == self.env.base + TABLE_WAKE), None)
            if e is not None:
                if end not in (None, (x, e)):
                    return
                end = x, e
                continue
            for s in x.succ:
                if s is b:
                    return
                if s not in inside:
                    inside.add(s)
                    work.append(s)
        if end is None or end[0] is b:
            return
        last, wake = end
        gone = inside | {last}
        after = last.ops[last.ops.index(wake) + 1:]
        made = {p.n for x in gone for p in x.phis} | {e.n for x in inside - {last} for e in x.ops}
        if any(p not in gone | {b} for x in gone for p in x.pred) or any(
                self.resolve(a).n in made for e in after for a in e.a):
            return
        obj = v.a[0]
        adds = any(e.op == "call" and self.env.dyn.plt.get((e.imm or 0) - self.env.base) == "abort" for x in inside for e in x.ops)
        if adds and (v.imm[1] or self.resolve(obj).op != "arg"):
            return              # the constructor of a class in place
        if v.imm[1]:
            obj = Val("add", [obj, Val("const", (), 8, v.imm[1])], 8, blk=b)
            obj.n = v.n - 0.5
        c = Val("call", [obj], 8, self.env.helper(REGISTERED, "") if adds else self.env.base + UNREGISTER, blk=b)
        c.n, c.pc = v.n, v.pc
        self.unregisters = True
        b.ops = [*b.ops[:i], c, *after]
        for e in after:
            e.blk = b
        b.term, b.succ, b.cases, b.default = last.term, last.succ, last.cases, last.default
        if b.term == ("tail", wake):
            b.term = ("tail", c)
        for r in ("ret_x0", *RETS[2:]):
            if hasattr(last, r):
                setattr(b, r, getattr(last, r))
        for s in b.succ:
            s.pred = [b if p is last else p for p in s.pred]
        self.f.blocks = [x for x in self.f.blocks if x not in gone]

    def functions(self):
        """The inlined destructors of std::functions as one effect each, `unfunc` of the function's address:
        `if (f == &buf) f->destroy(); else if (f) f->destroy_deallocate();`"""
        def slot(x, p, q, n, k):
            """Whether block x is just the call of slot n on p, which q also is, or reads the slot for block k's."""
            if len(x.pred) != 1 or x.phis or x.term[0] not in ("goto", "tail"):
                return False
            c, want = (x.ops[-1], 3) if k is None and x.ops else (k.ops[0], 2) if k is not None else (None, 0)
            if c is None or len(x.ops) != want or c.op != "call" or not c.snap:
                return False
            f, this = self.resolve(c.a[0]), self.resolve(c.a[1])
            if k is not None:
                f, this = (self.resolve(v.a[k.pred.index(x)]) if v.op == "phi" and v.blk is k else v for v in (f, this))
            t = self.resolve(f.a[0]) if f.op == "load" and f.imm[0] == 8 * n else None
            return t is not None and t.op == "load" and t.imm[0] == 0 and all(
                self.resolve(o) in (p, q) for o in (t.a[0], this)) and not any(
                self.resolve(v.a[0]) is c for v in self.f.vals() if v.op == "callres" and v.uses)

        def place(v):
            v, k = self.resolve(v), 0
            while v.op == "add" and (c := self.resolve(v.a[1])).op == "const":
                v, k = self.resolve(v.a[0]), k + c.imm
            return v, k
        for b in list(self.f.blocks):
            c = self.resolve(b.term[1]) if b in self.f.blocks and b.term[0] == "cond" else None
            if c is None or c.op != "cond" or c.imm not in (("eq", "sub"), ("ne", "sub")):
                continue
            p, q = (self.resolve(x) for x in c.a)
            if p.op != "load" or q.op == "load" and p.imm[0] == 0:
                p, q = q, p
            if p.op != "load" or p.imm[1] != 8 or p not in b.ops or q.op == "const":
                continue
            at, k = place(p.a[0])
            k += p.imm[0]
            if place(q) != (at, k - 0x20):
                continue
            e, n = b.succ if c.imm[0] == "eq" else b.succ[::-1]
            z = self.resolve(n.term[1]) if n.term[0] == "cond" and not n.ops and not n.phis and n.pred == [b] else None
            if z is None or z.op != "cond" or z.imm not in (("eq", "sub"), ("ne", "sub")) or self.resolve(z.a[0]) is not p \
                    or self.resolve(z.a[1]).op != "const" or self.resolve(z.a[1]).imm:
                continue
            j, m = n.succ if z.imm[0] == "eq" else n.succ[::-1]
            k = e.succ[0] if e.succ and e.succ == m.succ and e.succ != [j] else None
            if k is not None and (len(k.ops) > 1 or len(k.pred) < 2 or k.term[0] != "goto" or k.succ != [j]):
                continue
            last = k if k is not None and k.ops else None       # the call, unless each has its own back
            if not slot(e, p, q, 4, last) or not slot(m, p, q, 5, last) or e.term[0] != m.term[0] or k is None and e.term[0] == "goto" and (
                    e.succ != [j] or m.succ != [j]):
                continue
            after = b.ops[b.ops.index(p) + 1:]
            if any(v.op in EFFECTS for v in after):
                continue
            v = Val("unfunc", [q], 8, blk=b)
            v.n, v.pc = max([p.n, *(x.n for x in after)]) + 0.5, p.pc
            b.ops.append(v)
            gone = (e, n, m, k)
            self.spent.add(p)
            if k is not None and len(k.pred) > 2:       # another object's too
                gone = (e, n, m)
                left = [i for i, x in enumerate(k.pred) if x not in gone]
                k.pred = [k.pred[i] for i in left]
                for phi in k.phis:
                    phi.a = [phi.a[i] for i in left]
                    if len(phi.a) == 1:
                        phi.op = "copy"
                k.phis = [x for x in k.phis if x.op == "phi"]
            keep = [j.pred.index(n)]
            keep += [i for i, x in enumerate(j.pred) if x not in gone]
            for phi in j.phis:
                phi.a = [phi.a[i] for i in keep]
                if len(phi.a) == 1:
                    phi.op = "copy"
            j.phis = [x for x in j.phis if x.op == "phi"]
            j.pred = [b if i == keep[0] else j.pred[i] for i in keep]
            b.term, b.succ = ("goto",), [j]
            self.f.blocks = [x for x in self.f.blocks if x not in gone]

    def rebase(self):
        """A this-adjusting thunk with its function inlined: the object starts before the argument.
        Members count from there."""
        x = self.f.args.get("x0")
        offs = [v.imm[1] for b in self.f.blocks for v in b.ops if v.op == "vinit" and v.a[0] is x]
        if x is not None and not offs and self.o["rebased"]:      # `sub x19, x0, #0x10`: the calls get the object
            offs = [(v.a[1].imm + (1 << 63) & (1 << 64) - 1) - (1 << 63) for v in self.f.vals()
                    if v.op == "add" and v.w == 8 and self.resolve(v.a[0]) is x and v.a[1].op == "const"]
            for _, mn, ops in self.f.entry.insns:       # every use of it was a load's or a store's address
                if mn == "sub" and ops[1] == "x0" and ops[2].startswith("#"):
                    offs.append(-int(ops[2][1:], 0))
                if mn == "bl" or ops and ops[0] == "x0":
                    break
            if offs and (min(offs) % 8 or any(
                    v.op in ("load", "store") and v.a[0] is x and v.imm[0] < min(offs) for v in self.f.vals())):
                offs = []
            self.rebased = bool(offs) and min(offs) < 0
        if x is None or not offs or min(offs) >= 0:
            return
        d = -min(offs)
        base = Val("rebase", [x], 8, -d, blk=self.f.entry)
        base.n = 0
        seen = {}

        def at(k):
            if not k:
                return base
            if k not in seen:
                seen[k] = Val("add", [base, Val("const", (), 8, k)], 8, blk=self.f.entry)
            return seen[k]
        for v in list(self.f.vals()):
            if v is base:
                continue
            if v.op in ("copy16", "clear", "memfn"):
                raise LiftError("bulk move in a thunk")
            if v.op in ("load", "store", "vinit", "atomic") and v.a[0] is x:
                v.a[0] = base
                v.imm = (v.imm[0], v.imm[1] + d) if v.op == "vinit" else (v.imm[0] + d, *v.imm[1:])
            if v.op == "add" and v.a[0] is x and v.a[1].op == "const" and v.w == 8:
                k = v.a[1].imm + d & (1 << 64) - 1
                if k >> 63:
                    raise LiftError("before the object")
                v.a = [base, Val("const", (), 8, k)]
                if not k:
                    v.op, v.a = "copy", [base]
                continue
            v.a = [at(d) if y is x else y for y in v.a]
        self.f.inside = [(base, k + d, o) if self.resolve(b) is x else (b, k, o) for b, k, o in self.f.inside]
        for b in self.f.blocks:
            if b.term[0] == "ret" and hasattr(b, "ret_x0") and self.resolve(b.ret_x0) is x:
                b.ret_x0 = at(d)

    def address_of(self, v):
        v = self.resolve(v)
        if v.op in ("got", "addr"):
            return v.imm
        if v.op == "add" and v.a[1].op == "const" and self.resolve(v.a[0]).op in ("got", "addr"):
            return self.resolve(v.a[0]).imm + v.a[1].imm
        return None

    def members_of_globals(self):
        """An address made from another global's (`ldr x8, [x21, #0x40]!`) is a member's there."""
        for v in self.f.vals():
            if v.op == "addr" and v.n in self.f.within:
                v.op, v.a, v.imm = "add", list(self.f.within[v.n]), None

    # ---- function-local statics
    def statics(self):
        """The blocks that construct a type getter's static (`if (!guard) { if (acquire) { type = ...;
        release } }`) as one `getter` effect, whose result replaces the static's address."""
        self.parents = {}           # getter -> its parent: a getter, a function's address, or None
        found = True
        any_found = False
        while found:
            found = False
            self.same_address()
            for b in self.f.blocks:
                if b.term[0] == "cond" and self.static(b):
                    found = any_found = True
                    break
        if not any_found:
            return
        self.addresses()

    def static(self, a):
        c = self.resolve(a.term[1])
        if c.op != "bit" or c.imm[0] or self.resolve(c.a[0]).op != "atomic":
            return False
        load = self.resolve(c.a[0])
        guard = self.address_of(load.a[0]) if load.imm[1:3] == (1, "load") else None
        if guard is None or load not in a.ops:
            return False
        guard += load.imm[0]
        if known(self.env.data_names.get(guard - self.env.base, ())) is not None:
            return False        # not a type's (statics.py)
        join, b = a.succ if c.imm[1] else a.succ[::-1]
        self.kept_over(b, guard)
        if b.pred != [a] or b.term[0] != "cond" or not self.guard_call(b, "__cxa_guard_acquire", guard):
            return False
        t = self.resolve(b.term[1])
        if t.op != "cond" or t.imm[0] not in ("eq", "ne") or self.resolve(self.resolve(t.a[0]).a[0]).op != "callres":
            return False
        out, x = b.succ if t.imm[0] == "eq" else b.succ[::-1]
        if out is not join or x.pred != [b]:
            return False
        ops, gone = [], [b, x]
        while True:
            for v in x.ops:
                if self.is_guard(v, "__cxa_guard_release", guard):
                    break       # what follows is the join, or a copy of it
                ops.append(v)
            else:
                if x.term[0] != "goto" or len(x.succ[0].pred) != 1:
                    return False
                x = x.succ[0]
                gone.append(x)
                continue
            break
        at = self.env.guards.get(guard - self.env.base, guard - 8 - self.env.base) + self.env.base
        stores = [v for v in ops if v.op == "store"]
        if len(stores) != 1 or len(stores[0].a) != 2 or stores[0].imm[:2] != (0, 8) or self.address_of(stores[0].a[0]) != at:
            return False
        key = self.env.getter(at)
        try:
            parent = self.parent(self.resolve(stores[0].a[1]), [v for v in ops if v is not stores[0]])
        except LiftError:
            return False            # another static of eight bytes (statics.py)
        if self.parents.setdefault(key, parent) != parent:
            raise LiftError("getter of two parents")
        call = b.ops[-1]
        g = Val("getter", (), 8, key, blk=a)
        g.n, g.pc, g.sret = call.n, call.pc, None
        g.va = (at,)
        a.ops.remove(load)
        a.ops.append(g)
        a.term, a.succ = ("goto",), [join]
        for s in {s for y in gone for s in y.succ}:
            keep = [i for i, p in enumerate(s.pred) if p not in gone]
            for p in s.phis:
                p.a = [p.a[i] for i in keep]
                if len(p.a) == 1:
                    p.op = "copy"
            s.phis = [p for p in s.phis if p.op == "phi"]
            s.pred = [s.pred[i] for i in keep]
        self.unreachable()
        return True

    def unreachable(self):
        """Drop the blocks nothing leads to any more."""
        reach, work = {self.f.entry}, [self.f.entry]
        while work:
            for s in work.pop().succ:
                if s not in reach:
                    reach.add(s)
                    work.append(s)
        gone = [b for b in self.f.blocks if b not in reach]
        self.f.blocks = [b for b in self.f.blocks if b in reach]
        for s in {s for y in gone for s in y.succ if s in reach}:
            keep = [i for i, p in enumerate(s.pred) if p in reach]
            for p in s.phis:
                p.a = [p.a[i] for i in keep]
                if len(p.a) == 1:
                    p.op = "copy"
            s.phis = [p for p in s.phis if p.op == "phi"]
            s.pred = [s.pred[i] for i in keep]

    def parent(self, v, ops):
        """What a type's constructor got: another getter's result, null, or a function's."""
        if v.op == "const" and not v.imm and not ops:
            return None
        if len(ops) != 1:
            raise LiftError("static type's parent of %d effects" % len(ops))
        x = ops[0]
        if x.op == "getter" and self.address_of(v) == x.va[0]:
            return x.imm
        if x.op == "call" and v.op == "callres" and v.a[0] is x and x.imm:
            return x.imm
        raise LiftError("static type's parent")

    def is_guard(self, v, name, guard):
        return v.op == "call" and v.imm is not None and self.env.dyn.plt.get(v.imm - self.env.base) == name \
            and self.address_of(v.a[0]) == guard

    def guard_call(self, b, name, guard):
        return len(b.ops) == 1 and self.is_guard(b.ops[0], name, guard)

    def same_address(self):
        """A symbol's address that is loaded again on some paths into a block, as that address."""
        for b in self.f.blocks:
            for p in list(b.phis):
                seen, work, at = {p.n}, list(p.a), {}
                while work:
                    x = self.resolve(work.pop())
                    if x.n in seen:
                        continue
                    seen.add(x.n)
                    if x.op == "phi":
                        work += x.a
                    else:
                        at[x.op, x.imm if x.op in ("got", "addr") else x.n] = x
                if len(at) == 1 and next(iter(at))[0] in ("got", "addr"):
                    x = next(iter(at.values()))
                    p.op, p.a, p.imm = "copy", [x], None
                    b.phis.remove(p)

    def addresses(self):
        """Uses of the statics' addresses as uses of the last getter before each."""
        self.same_address()
        self.order()
        got = {}
        for b in self.f.blocks:
            for v in b.ops:
                if v.op in ("getter", "once"):
                    got.setdefault(v.va[0], []).append(v)

        def before(at, blk, n):
            """The last getter of `at` that dominates position n of blk."""
            while True:
                here = [g for g in got[at] if g.blk is blk and g.n < n]
                if here:
                    return max(here, key=lambda g: g.n)
                up = self.idom[blk]
                if up is blk:
                    return None
                blk, n = up, 1 << 60
        seen = {}

        def visit(v, blk, n):
            """v as it's used at n in blk."""
            v = self.resolve(v)
            at = self.address_of(v)
            if at in got:
                g = before(at, blk, n)
                if g is not None:
                    return g
            if v.n in seen or v.op in ("const", "local", "arg"):
                return v
            seen[v.n] = v
            if v.op == "phi":
                if v.blk not in self.idom:
                    return v
                v.a = [visit(x, p, 1 << 60) for x, p in zip(v.a, v.blk.pred)]
            elif v.op in ("got", "addr", "sp", "undef", "init", "sret", "fconst"):
                pass
            elif v.blk is not None and v.blk in self.idom:
                v.a = [visit(x, v.blk, v.n) for x in v.a]
            return v
        for b in self.f.blocks:
            for v in b.ops:
                visit(v, b, v.n)
                if v.sret is not None:
                    v.sret = self.resolve(v.sret)
            if b.term[0] in ("cond", "switch"):
                b.term = (b.term[0], visit(b.term[1], b, 1 << 60))
            elif b.term[0] == "ret":
                b.ret_x0 = visit(b.ret_x0, b, 1 << 60)

    def merge_chains(self, clean=True):
        """A block and its only successor, when that has no other predecessor, as one."""
        for a in list(self.f.blocks):
            if a not in self.f.blocks:
                continue
            while a.term[0] == "goto" and len(a.succ[0].pred) == 1 and a.succ[0] is not a:
                b = a.succ[0]
                if b is self.f.entry or b.phis or a.ops and b.ops and a.ops[-1].n > b.ops[0].n:
                    break
                for v in self.all if clean else self.f.vals():
                    if v.blk is b:
                        v.blk = a
                a.ops += b.ops
                a.term, a.succ, a.cases, a.default = b.term, b.succ, b.cases, b.default
                for k in RETS:
                    if hasattr(b, k):
                        setattr(a, k, getattr(b, k))
                for s in a.succ:
                    s.pred = [a if p is b else p for p in s.pred]
                self.f.blocks.remove(b)

    def empties(self):
        """Without the blocks that only go on to the next: what a tail merged call leaves."""
        for b in list(self.f.blocks):
            if b.term[0] != "goto" or b.ops or b.phis or b is self.f.entry or b.succ[0] is b or len(b.pred) < 2 \
                    or b in b.pred or any(p.succ.count(b) != 1 or b.succ[0] in p.succ for p in b.pred):
                continue
            s = b.succ[0]
            i = s.pred.index(b)
            for phi in s.phis:
                v = phi.a[i]
                phi.a = phi.a[:i] + phi.a[i + 1:] + [v] * len(b.pred)
                v.uses += [phi] * (len(b.pred) - 1)
            s.pred = s.pred[:i] + s.pred[i + 1:] + b.pred
            for p in b.pred:
                p.succ[p.succ.index(b)] = s
            self.f.blocks.remove(b)
        self.order()

    # ---- idioms
    def kinds(self):
        """The walk up a type's parents (`for (; t; t = t->parent) if (t == kind) ...`) as one test:
        `iskind` of (type, kind)."""
        for h in list(self.f.blocks):
            if h not in self.f.blocks or h.ops or h.term[0] != "cond" or len(h.pred) < 2:
                continue
            c = self.resolve(h.term[1])
            p = self.resolve(c.a[0])
            if c.op != "cond" or c.imm[0] not in ("eq", "ne") or p.op != "phi" or p.blk is not h or not self.zero(c.a[1]):
                continue
            no, b = h.succ if c.imm[0] == "eq" else h.succ[::-1]
            if b.pred != [h] or b.ops or b.term[0] != "cond":
                continue
            c = self.resolve(b.term[1])
            if c.op != "cond" or c.imm[0] not in ("eq", "ne") or p not in [self.resolve(x) for x in c.a]:
                continue
            kind = next((x for x in map(self.resolve, c.a) if x is not p), None)
            yes, n = b.succ if c.imm[0] == "eq" else b.succ[::-1]
            if kind is None or n.pred != [b] or n.term[0] != "goto" or n.succ != [h] or len(n.ops) != 1:
                continue
            nxt, k = n.ops[0], h.pred.index(n)
            if nxt.op != "load" or nxt.imm[:2] != (0, 8) or self.resolve(nxt.a[0]) is not p or self.resolve(p.a[k]) is not nxt \
                    or kind.op == "phi" and kind.blk is h:
                continue
            others = [x for x in h.phis if x is not p]
            if any(self.resolve(x.a[k]) is not x for x in others) and any(self.used(x) for x in others
                                                                          if self.resolve(x.a[k]) is not x):
                continue
            for x in no.phis:       # what walked is null there
                x.a = [Val("const", (), 8, 0, blk=h) if no.pred[i] is h and self.resolve(y) is p else y for i, y in enumerate(x.a)]
                self.nulled |= {y.n for y in x.a if y.op == "const" and y.blk is h}
            rest = [x for i, x in enumerate(p.a) if i != k]
            if len(rest) == 1:
                t = rest[0]
            else:
                t = Val("phi", rest, 8, None, blk=h)
                h.phis.append(t)
            for x in others:
                x.a = [y for i, y in enumerate(x.a) if i != k]
                if len(x.a) == 1:
                    x.op = "copy"
            h.phis = [x for x in h.phis if x is not p and x.op == "phi"]
            p.op, p.a = "copy", [t]
            v = Val("iskind", [t, kind], 4, blk=h)
            h.term = ("cond", Val("cond", [v, Val("const", (), 4, 0)], 4, ("ne", "sub"), blk=h))
            h.pred = [x for x in h.pred if x is not n]
            h.succ = [yes, no]
            for x in no.phis:           # the walk ended at the null parent
                x.a = [Val("const", (), 8, 0) if q is h and self.resolve(y) is t else y for y, q in zip(x.a, no.pred)]
            yes.pred = [h if x is b else x for x in yes.pred]
            self.f.blocks = [x for x in self.f.blocks if x is not b and x is not n]

    def turned_kinds(self):
        """The same walk after clang turned the loop: `if (t) do { if (t == kind) ... t = t->parent; } while (t);`."""
        for h in list(self.f.blocks):
            if h not in self.f.blocks or h.ops or h.term[0] != "cond" or len(h.pred) < 2:
                continue
            c = self.resolve(h.term[1])
            if c.op != "cond" or c.imm[0] not in ("eq", "ne") or c.imm[1] != "sub":
                continue
            p = next((x for x in map(self.resolve, c.a) if x.op == "phi" and x.blk is h), None)
            kind = next((x for x in map(self.resolve, c.a) if x is not p), None)
            yes, n = h.succ if c.imm[0] == "eq" else h.succ[::-1]
            if p is None or kind is None or kind.op == "phi" and kind.blk is h or n is yes or n.pred != [h] or len(n.ops) != 1 \
                    or n.phis or n.term[0] != "cond" or h not in n.succ or n.succ[0] is n.succ[1]:
                continue
            nxt, k = n.ops[0], h.pred.index(n)
            no = n.succ[n.succ[0] is h]
            if nxt.op != "load" or nxt.imm[:2] != (0, 8) or self.resolve(nxt.a[0]) is not p or self.resolve(p.a[k]) is not nxt \
                    or self.is_null(n, no) is not nxt or len(h.phis) > 1 and any(self.resolve(x.a[k]) is not x for x in h.phis if x is not p):
                continue
            m = no.pred.index(n)
            null = [x for x in no.phis if self.resolve(x.a[m]) is nxt]      # it ran out: null
            for x in null:
                x.a[m] = Val("const", (), 8, 0)
            readers = [v for v in self.f.vals() if any(self.resolve(y) in (p, nxt) for y in v.a) and v not in (p, nxt)
                       and v is not c and v is not self.resolve(n.term[1]) and not (v.op == "call" and v.snap and all(
                           self.resolve(y) not in (p, nxt) for y in v.a))]
            ends = {self.resolve(b.term[1]) for b in self.f.blocks if b.term[0] in ("ret", "switch") and b.term[1] is not None}
            if any(v.op != "phi" or self.used(v) or v in ends for v in readers) or ends & {p, nxt}:
                for x in null:
                    x.a[m] = nxt
                continue
            rest = [x for i, x in enumerate(p.a) if i != k]
            if len(rest) == 1:
                t = rest[0]
            else:
                t = Val("phi", rest, 8, None, blk=h)
                h.phis.append(t)
            for x in h.phis:
                if x is not p and x is not t:
                    x.a = [y for i, y in enumerate(x.a) if i != k]
                    if len(x.a) == 1:
                        x.op = "copy"
            h.phis = [x for x in h.phis if x is not p and x.op == "phi"]
            p.op, p.a = "copy", [t]
            v = Val("iskind", [t, kind], 4, blk=h)
            h.term = ("cond", Val("cond", [v, Val("const", (), 4, 0)], 4, ("ne", "sub"), blk=h))
            h.pred = [x for x in h.pred if x is not n]
            h.succ = [yes, no]
            no.pred = [h if x is n else x for x in no.pred]
            self.f.blocks.remove(n)
            # what tested the first type for null goes to the same place
            e = h
            while len(e.pred) == 1 and e.pred[0].term[0] == "goto" and not e.pred[0].ops and not e.pred[0].phis:
                e = e.pred[0]
            for g in list(e.pred):
                if len(e.pred) == 1 and g.term[0] == "cond" and no in g.succ and e in g.succ and self.is_null(g, no) is self.resolve(t) \
                        and no.pred.count(g) == no.pred.count(h) == 1:
                    i, j = no.pred.index(g), no.pred.index(h)
                    for x in no.phis:
                        if self.resolve(x.a[i]) is self.resolve(t):
                            x.a[i] = Val("const", (), 8, 0)
                    if all(self.one_value(x.a[i], x.a[j]) for x in no.phis):
                        for x in no.phis:
                            x.a = [y for m, y in enumerate(x.a) if m != i]
                            if len(x.a) == 1:
                                x.op = "copy"
                        no.phis = [x for x in no.phis if x.op == "phi"]
                        no.pred.pop(i)
                        g.term, g.succ = ("goto",), [e]

    def one_value(self, x, y):
        """One value, one constant, or one value truncated twice."""
        x, y = self.resolve(x), self.resolve(y)
        return x is y or x.op == y.op == "const" and x.imm == y.imm or (
            x.op == y.op == "trunc" and x.w == y.w and self.resolve(x.a[0]) is self.resolve(y.a[0]))

    def zero(self, v):
        v = self.resolve(v)
        return v.op == "const" and v.imm == 0

    def used(self, phi):
        """Whether anything but phis reads phi (before clean-up: uses aren't known)."""
        return phi in self.readings()

    def readings(self):
        """What anything but phis reads."""
        return {self.resolve(y) for v in self.f.vals() if v.op != "phi" and not (v.op == "call" and v.snap) for y in v.a}

    def unthread(self):
        """Undo jump threading: `x = a && b ? y : 0; if (x) ...` goes straight to the test's false side
        where a or b is false. The test gets its phi back."""
        for c in list(self.f.blocks):
            if c.term[0] != "cond":
                continue
            t = self.resolve(c.term[1])
            if t.op != "cond" or t.imm[0] not in ("eq", "ne") or not self.zero(t.a[1]):
                continue
            v = self.resolve(t.a[0])
            low, k = c.succ if t.imm[0] == "eq" else c.succ[::-1]
            if v.blk is not c or v.op == "phi" or low is k or len(low.pred) < 2 or low.phis or not all(
                    p is c or self.dominates(p, c) for p in low.pred) or low.pred.count(c) != 1 or any(
                        c in body and not body.issuperset(low.pred) for body in self.headers.values()):
                continue
            m = Block(c.addr + 1)
            zero = Val("const", (), v.w, 0)
            m.pred = [c] + [p for p in low.pred if p is not c]
            x = Val("phi", [v] + [zero] * (len(m.pred) - 1), v.w, None, v.fp, blk=m)
            for y in self.all:
                if y is not x and y.op != "cond" or y.op == "cond" and y is not t:
                    if y.op == "phi":
                        y.a = [x if z is v and p is c else z for z, p in zip(y.a, y.blk.pred)]
                    elif y.blk is not c or y is c.term[1]:
                        y.a = [x if z is v else z for z in y.a]
            for b in self.f.blocks:
                if b.term[0] == "ret" and b.term[1] is v and b is not c:
                    b.term = ("ret", x)
            m.phis = [x]
            nt = Val("cond", [x, t.a[1]], 4, t.imm, blk=m)
            m.term, m.succ = ("cond", nt), list(c.succ)
            for p in low.pred:
                if p is not c:
                    p.succ = [m if s is low else s for s in p.succ]
            low.pred = [m]
            k.pred = [m if p is c else p for p in k.pred]
            c.term, c.succ = ("goto",), [m]
            self.f.blocks.append(m)
            self.clean()
            self.order()

    def rethread(self):
        """The same for what a loop found, by a function inlined around it: `p = find(); if (p)`, where the
        ways that find nothing go straight to the test's false side."""
        for c in list(self.f.blocks):
            if c.term[0] != "cond" or len(c.pred) != 1 or c.succ[0] is c.succ[1]:
                continue
            t = self.resolve(c.term[1])
            if t.op != "cond" or t.imm[0] not in ("eq", "ne") or t.imm[1] != "sub" or not self.zero(t.a[1]):
                continue
            v = self.resolve(t.a[0])
            low, k = c.succ if t.imm[0] == "eq" else c.succ[::-1]
            if v.op != "phi" or v.w != 8 or v.fp or v.blk is c or v.blk not in self.f.blocks or len(k.pred) != 1 or low.pred.count(c) != 1:
                continue
            i = low.pred.index(c)
            same = [p for j, p in enumerate(low.pred) if p is not c and low.pred.count(p) == 1 and all(
                self.same(x.a[i], x.a[j]) for x in low.phis)]
            head = v.blk
            if not any(self.dominates(head, p) and any(self.dominates(head, q) for q in head.pred) for p in same) \
                    or not self.dominates(head, c) or any(self.dominates(c, p) for p in same):
                continue
            m = Block(c.addr + 1)
            zero = Val("const", (), 8, 0)
            m.pred = [c, *same]
            x = Val("phi", [v] + [zero] * len(same), 8, None, blk=m)
            for y in self.all:
                if y is t or y is x:
                    continue
                if y.op == "phi":
                    y.a = [x if z is v and self.dominates(k, p) else z for z, p in zip(y.a, y.blk.pred)]
                elif y.blk is k or y.blk in self.f.blocks and self.dominates(k, y.blk):
                    y.a = [x if z is v else z for z in y.a]
            for b in self.f.blocks:
                if b.term[0] == "ret" and b.term[1] is v and self.dominates(k, b):
                    b.term = ("ret", x)
            m.phis = [x]
            m.term, m.succ = ("cond", Val("cond", [x, t.a[1]], 4, t.imm, blk=m)), list(c.succ)
            for p in same:
                p.succ = [m if s is low else s for s in p.succ]
            keep = [j for j, p in enumerate(low.pred) if p is c or p not in same]
            for y in low.phis:
                y.a = [y.a[j] for j in keep]
            low.pred = [m if low.pred[j] is c else low.pred[j] for j in keep]
            k.pred = [m]
            c.term, c.succ = ("goto",), [m]
            self.f.blocks.append(m)
            if not c.ops and not c.phis and m not in (q := c.pred[0]).succ:     # the loop's way out, straight to the test
                q.succ = [m if s is c else s for s in q.succ]
                m.pred[0] = q
                self.f.blocks.remove(c)
                self.relocate(c, m)
            self.clean()
            self.order()

    def is_null(self, b, s):
        """The value that's zero where b goes to s."""
        if b.term[0] != "cond" or b.succ[0] is b.succ[1]:
            return None
        t = self.resolve(b.term[1])
        if t.op != "cond" or t.imm[1] != "sub" or t.imm[0] not in ("eq", "ne") or not self.zero(t.a[1]):
            return None
        return self.resolve(t.a[0]) if s is b.succ[t.imm[0] == "ne"] else None

    def rejoin(self):
        """`if (p) p->retain(); old = m; m = p; if (old) old->release();` where m is null when p is:
        clang goes from the first test to a store of its own. As the source has it."""
        for f in list(self.f.blocks):
            if len(f.ops) != 1 or f.ops[0].op != "store" or len(f.pred) != 1 or f.phis or f.term[0] not in ("goto", "ret"):
                continue
            a, st = f.pred[0], f.ops[0]
            p = self.is_null(a, f)
            if p is None or p.op == "const" or len(st.a) != 2 or st.imm[1] != 8 or self.resolve(st.a[1]) is not p:
                continue
            t = a.succ[a.succ[0] is f]
            if t.pred != [a] or t is f or len(t.ops) < 3 or t.phis:
                continue
            ld, s2 = t.ops[-2:]
            if ld.op != "load" or s2.op != "store" or len(ld.a) != 1 or len(s2.a) != 2 or not ld.imm[:2] == st.imm[:2] == s2.imm[:2] \
                    or self.resolve(s2.a[1]) is not p or not self.resolve(s2.a[0]) is self.resolve(st.a[0]) is self.resolve(ld.a[0]):
                continue
            j = next((x for x in t.succ if self.is_null(t, x) is ld), None)
            if j is None:
                continue
            if f.term[0] == "goto":
                if f.succ[0] is not j:
                    continue
                i, k = j.pred.index(f), j.pred.index(t)
                if any(self.resolve(x.a[i]) is not self.resolve(x.a[k]) and self.used(x) for x in j.phis):
                    continue
                for x in j.phis:
                    if self.resolve(x.a[i]) is not self.resolve(x.a[k]):    # what a call left in a register
                        x.a[k] = Val("undef", (), 8, None, x.fp, self.f.entry)
                    del x.a[i]
                    if len(x.a) == 1:
                        x.op = "copy"
                j.phis = [x for x in j.phis if x.op == "phi"]
                del j.pred[i]
            elif j.term[0] != "ret" or j.ops:
                continue
            else:
                for r in RETS:
                    if hasattr(f, r) and hasattr(j, r) and self.resolve(getattr(f, r)) is not self.resolve(getattr(j, r)):
                        setattr(j, r, Val("undef", (), 8, None, r.startswith("ret_d"), self.f.entry))
            self.on_null.add(p.n)
            # f takes the place of what they share
            f.ops, t.ops = t.ops[-2:], t.ops[:-2]
            for v in f.ops:
                v.blk = f
            f.pred = [t, a]
            f.term, f.succ = t.term, t.succ
            for x in f.succ:
                x.pred = [f if y is t else y for y in x.pred]
            t.term, t.succ = ("goto",), [f]

    def alike(self, x, y, p, seen):
        """Whether x is what y is with a null p. `seen`: the first's values -> the second's."""
        x, y = self.resolve(x), self.resolve(y)
        if x is y or seen.get(x.n) is y:
            if x is y is p:
                self.on_null.add(p.n)
            return True
        if x.op == "const":
            if y is p:
                return not x.imm
            if y.op == "add" and y.a[1].op == "const" and self.resolve(y.a[0]) is p:
                return x.imm == y.a[1].imm
            return y.op == "const" and x.imm == y.imm and x.w == y.w
        return x.n not in seen and x.op == y.op and x.op in PURE and x.op not in ("phi", "callres", "arg", "local") and x.imm == y.imm \
            and x.w == y.w and len(x.a) == len(y.a) and all(self.alike(a, b, p, seen) for a, b in zip(x.a, y.a))

    def same_op(self, x, y, p, seen):
        if x.op != y.op or x.w != y.w or x.fp != y.fp or len(x.a) != len(y.a):
            return False
        if x.op in ("load", "store"):
            a, b = self.resolve(x.a[0]), self.resolve(y.a[0])
            whole = (lambda v: self.resolve(self.resolve(v).a[0]) if self.resolve(v).op == "trunc" else v) if x.op == "store" \
                and x.imm[1] <= 4 else (lambda v: v)
            if x.imm[1:] != y.imm[1:] or not all(self.alike(i, j, p, seen) or self.alike(whole(i), whole(j), p, seen)
                                                 for i, j in zip(x.a[1:], y.a[1:])):
                return False
            if a.op == "const" and a.n not in seen:
                k = self.resolve(b.a[1]).imm if b.op == "add" and b.a[1].op == "const" and self.resolve(b.a[0]) is p else 0
                return (b is p or k) and a.imm + x.imm[0] == k + y.imm[0]
            return x.imm == y.imm and self.alike(a, b, p, seen)
        if x.op == "clear":
            return x.imm == y.imm and self.alike(x.a[0], y.a[0], p, seen)
        if x.op == "call":
            return x.imm is not None and x.imm == y.imm and self.same_result(x.sret, y.sret) and all(
                self.alike(i, j, p, seen) or self.resolve(i).op == "undef" for i, j in zip(x.a, y.a))
        return False

    def same_result(self, x, y):
        """Whether two calls return in the same place: a register, or an object of the frame or the caller's."""
        if x is y is None:
            return True
        return self.o["placed"] and x is not None and y is not None and (
            self.resolve(x) is self.resolve(y) or (at := self.frame(x)) is not None and at == self.frame(y))

    def meet(self):
        """`if (p) p->retain(); x = p->m; if (p) p->release();`: clang has a path of its own for a null
        p, with x read from an address near zero. The two paths as one, with p's test before and after."""
        for f in list(self.f.blocks):
            if len(f.pred) != 1 or f.phis or not f.ops or f.term[0] not in ("goto", "ret", "cond"):
                continue
            a = f.pred[0]
            p = self.is_null(a, f)
            if p is None or p.op == "const":
                continue
            t = a.succ[a.succ[0] is f]
            if t is f or t.pred != [a] or t.phis or t.term[0] != f.term[0] or len(t.ops) <= len(f.ops):
                continue
            seen, shared, i = {}, [], 0
            for x in f.ops:
                while i < len(t.ops) and not self.same_op(x, t.ops[i], p, seen):
                    i += 1
                if i == len(t.ops):
                    break
                seen[x.n] = t.ops[i]
                for r in self.f.vals():
                    if r.op == "callres" and self.resolve(r.a[0]) is x:
                        q = next((u for u in self.f.vals() if u.op == "callres" and self.resolve(u.a[0]) is t.ops[i]
                                  and u.imm == r.imm and u.w == r.w), None)
                        if q is not None:
                            seen[r.n] = q
                shared.append(t.ops[i])
                i += 1
            if len(shared) != len(f.ops):
                continue
            swap = False
            if f.term[0] == "cond":
                ok, swap = self.same_test(f, t, p, seen)
                if not ok:
                    continue
            lo, hi = t.ops.index(shared[0]), t.ops.index(shared[-1])
            rest = [v for v in t.ops if v not in shared]
            late, need = [v for v in t.ops[hi + 1:]], set()
            mixed = any(v.op != "load" and lo < t.ops.index(v) < hi for v in rest)
            work = [x for v in late for x in (*v.a, v.sret) if x is not None]
            while work:
                x = self.resolve(work.pop())
                if x.n not in need and x.blk is t and x.op != "arg":
                    need.add(x.n)
                    work += x.a
            pre = [v for v in rest if v not in late and not (v.op == "load" and v.n in need and v.n > shared[0].n - 4)]
            post = [v for v in rest if v not in pre]
            if not mixed and any(self.resolve(x).n in {v.n for v in post} for v in (*pre, *shared) for x in v.a):
                continue
            # the same end
            pairs = self.same_ways(f.succ[::-1] if swap else f.succ, f, t, p, seen)
            if pairs is None:
                continue
            if mixed:
                if self.weave(a, f, t, p, shared, seen, pairs):
                    return True
                continue
            self.drop_path(f, t, p, seen, pairs)
            t.ops, f.ops = pre, shared
            f.pred = [t, a]
            f.term, f.succ = t.term, t.succ
            t.term, t.succ = ("goto",), [f]
            end = f
            if post:
                q, end = Block(f.addr + 1), Block(f.addr + 2)
                q.ops, end.term, end.succ = post, f.term, f.succ
                for r in RETS:
                    if hasattr(f, r):
                        setattr(end, r, getattr(f, r))
                q.pred, q.term, q.succ = [f], ("goto",), [end]
                end.pred = [q, f]
                c = self.resolve(a.term[1])
                f.term, f.succ = ("cond", Val("cond", list(c.a), c.w, c.imm, blk=f)), [end if x is f else q for x in a.succ]
                self.f.blocks += [q, end]
            for s in end.succ:
                s.pred = [end if x is t else x for x in s.pred]
            if not pre:
                a.term, a.succ, f.pred = ("goto",), [f], [a]
                self.f.blocks.remove(t)
            where = {v.n: b for b in ([t] if pre else []) + [f] + ([q] if post else []) for v in b.ops}
            for v in self.f.vals():
                if v.n in where:
                    v.blk = where[v.n]
                elif v.blk is t:            # what they compute goes along
                    v.blk = max((where[u.n] for u in self.f.vals() if u.n in where and v in map(self.resolve, u.a)),
                                key=lambda b: b is not t, default=end)
            self.known_first(a, pre, [t, f, q, end] if post else [t, f])
            return True
        return False

    def merge_null(self):
        """`Ref r = c ? f() : Ref(); x = r->m;` and r's destructor: where c is false, clang reads m near
        address zero and leaves the destructor's test out. That path joins the other where r is read."""
        for t in self.f.blocks:
            if t.term[0] != "cond":
                continue
            j = next((s for s in t.succ if self.is_null(t, s) is not None), None)
            ld = self.is_null(t, j) if j is not None else None
            if ld is None or ld.op != "load" or len(ld.a) != 1 or ld not in t.ops or t.succ.count(j) != 1:
                continue
            at = t.ops.index(ld)
            tail = t.ops[at + 1:]
            if not tail or any(v.op not in ("load", "store") for v in tail):
                continue
            jt = j.pred.index(t)
            for f in self.f.blocks:
                if f is t or f is j or len(f.ops) < len(tail) or t in f.succ:
                    continue
                own = f.term[0] == "cond" and not j.ops and j.term[0] == "cond" and j not in f.succ
                if not own and not (f.term[0] == "goto" and f.succ[0] is j or f.term[0] == j.term[0] == "ret" and not j.ops):
                    continue
                seen, k, ok = {}, len(f.ops) - len(tail), True
                for x, y in zip(f.ops[k:], tail):
                    ok = ok and self.same_op(x, y, ld, seen)
                    seen[x.n] = y
                if not ok or not any(self.resolve(x.a[0]).op == "const" for x in f.ops[k:]):
                    continue

                def through(v, j=j, jt=jt):
                    v = self.resolve(v)
                    return self.resolve(v.a[jt]) if v.op == "phi" and v.blk is j else v
                edges = [(j, j.pred.index(f), None)] if f.term[0] == "goto" else []
                if own:
                    x, y = self.resolve(f.term[1]), self.resolve(j.term[1])
                    if x.op != "cond" or y.op != "cond" or x.imm[1] != y.imm[1] or not all(
                            self.alike(a, through(b), ld, seen) for a, b in zip(x.a, y.a)):
                        continue
                    same = x.imm[0] == y.imm[0]
                    if not same and self.negate(x).imm[0] != y.imm[0] or (f.succ if same else f.succ[::-1]) != j.succ:
                        continue
                    edges = [(s, s.pred.index(f), s.pred.index(j)) for s in f.succ]
                if any(not self.alike(x.a[i], through(x.a[jt if q is None else q]), ld, seen) and self.used(x)
                       for s, i, q in edges for x in s.phis):
                    continue
                slot = self.resolve(ld.a[0])
                put = next((v for v in reversed(f.ops[:k]) if v.op in ("store", "call")), None)
                if put is None or put.op != "store" or self.resolve(put.a[0]) is not slot or put.imm[:2] != ld.imm[:2] \
                        or not self.zero(put.a[1]):
                    if slot.op != "local" or any(v.op in ("store", "call") for v in f.ops[:k]):
                        continue
                    put = Val("store", [slot, Val("const", (), 8, 0)], 8, (*ld.imm[:2], False), blk=f)
                    put.n, put.pc = f.ops[k].n - 0.5, f.ops[k].pc
                    f.ops.insert(k, put)
                    k += 1
                for s, i, q in edges:
                    for x in s.phis:
                        if not self.alike(x.a[i], through(x.a[jt if q is None else q]), ld, seen):
                            x.a[jt if q is None else q] = Val("undef", (), 8, None, x.fp, self.f.entry)
                        del x.a[i]
                        if len(x.a) == 1:
                            x.op = "copy"
                    s.phis = [x for x in s.phis if x.op == "phi"]
                    del s.pred[i]
                if f.term[0] == "ret":
                    for r in RETS:
                        if hasattr(f, r) and hasattr(j, r) and not self.alike(getattr(f, r), through(getattr(j, r)), ld, seen):
                            setattr(j, r, Val("undef", (), 8, None, r.startswith("ret_d"), self.f.entry))
                m = Block(t.addr + 1)
                m.ops, m.term, m.succ, m.pred = t.ops[at:], t.term, t.succ, [t, f]
                for v in m.ops:
                    v.blk = m
                inner = {v.n for v in m.ops}
                grown = True
                while grown:                # what they compute goes along
                    grown = False
                    for v in self.f.vals():
                        if v.blk is t and v.op != "phi" and v not in t.ops and v.n not in inner and any(
                                self.resolve(x).n in inner for x in v.a):
                            v.blk = m
                            inner.add(v.n)
                            grown = True
                for s in m.succ:
                    s.pred = [m if x is t else x for x in s.pred]
                t.ops, t.term, t.succ = t.ops[:at], ("goto",), [m]
                f.ops, f.term, f.succ = f.ops[:k], ("goto",), [m]
                self.f.blocks.append(m)
                return True
        return False

    def nulls(self):
        """Zero for what's known to be zero where paths meet or return, as clang has it: a flag that
        shares its variable with the pointer that was tested isn't a pointer."""
        self.order()
        known = {}
        for b in self.f.blocks:
            if len(b.pred) == 1 and (v := self.is_null(b.pred[0], b)) is not None:
                known[b] = v

        def null(v, b):
            while True:
                if known.get(b) is v:
                    return True
                up = self.idom[b]
                if up is b:
                    return False
                b = up
        for b in self.f.blocks:
            for phi in b.phis:
                for i, p in enumerate(b.pred):
                    v = self.resolve(phi.a[i])
                    if phi.n not in self.searched and v.op not in ("const", "undef", "init") and not v.fp and (self.is_null(p, b) is v or null(v, p)):
                        rest = [x for x in map(self.resolve, phi.a) if x is not v and x.op not in ("const", "undef")]
                        if v.op == "load" and any(x.op == "load" and x.imm == v.imm and self.resolve(x.a[0]) is self.resolve(
                                v.a[0]) for x in rest):
                            continue        # loaded again: reloads()
                        phi.a[i] = Val("const", (), 4 if rest and all(x.w == 4 for x in rest) else v.w, 0)
                        self.nulled.add(phi.a[i].n)
            if b.term[0] == "ret" and hasattr(b, "ret_x0"):
                v = self.resolve(b.ret_x0)
                if v.op not in ("const", "undef", "init", "callres", "arg") and null(v, b):
                    b.ret_x0 = Val("const", (), v.w, 0)
                    self.nulled.add(b.ret_x0.n)

    def reloads(self):
        """Undo the partial redundancy elimination of loads: where one path loads a member again and
        the others still have its value, the source loads it once, after them."""
        def held(v, m, p):
            """Whether v is the member's value already at the end of p: loaded, or just stored."""
            if v.op == "load" and v.a[0] is m.a[0] and v.imm == m.imm:
                return not any(u.op == "store" and u.a[0] is m.a[0] and u.a[1] is not v and u.imm[0] < m.imm[0] + m.imm[1]
                               and m.imm[0] < u.imm[0] + u.imm[1] and u.n > v.n and (u.blk is p or self.dominates(u.blk, p))
                               for u in m.a[0].uses)
            return any(u.op == "store" and u.a[1] is v and u.a[0] is m.a[0] and u.imm[:2] == m.imm[:2] for u in v.uses)
        if self.steps_after(held):
            self.clean()
        done = False
        for b in self.f.blocks:
            for phi in list(b.phis):
                for v, p in zip(phi.a, b.pred):
                    if v.op == "load" and v.uses == [phi] and v.blk is p and p.term[0] == "goto" and p is not b \
                            and v.w == phi.w and not any(e.n > v.n and e.op in EFFECTS for e in p.ops) \
                            and (v.a[0].blk is None or v.a[0].blk is not p and self.dominates(v.a[0].blk, b)) \
                            and all(x is v or held(x, v, q) for x, q in zip(phi.a, b.pred)):
                        p.ops.remove(v)
                        v.blk = b
                        b.ops.append(v)
                        b.ops.sort(key=lambda x: x.n)
                        phi.op, phi.a = "copy", [v]
                        done = True
                        break
        if done:
            self.clean()
            self.order()

    def reheaded(self):
        """The same for a loop: what was loaded before it, and used there, and is loaded again at its end is loaded
        at its top."""
        def same(x, y):
            return x is y or x.op == y.op and x.op in ("got", "addr") and x.imm == y.imm

        def written(x, q):
            return any(e.op in EFFECTS and (b is not x.blk or e.n > x.n) for b in self.f.blocks for e in b.ops
                       if self.dominates(x.blk, b) and self.dominates(b, q))
        for b in self.f.blocks:
            for phi in list(b.phis):
                if len(b.pred) != 2 or phi.op != "phi":
                    continue
                for v, p, x, q in ((phi.a[1], b.pred[1], phi.a[0], b.pred[0]), (phi.a[0], b.pred[0], phi.a[1], b.pred[1])):
                    if v.op != "load" or x.op != "load" or v.imm != x.imm or not same(v.a[0], x.a[0]) or v.uses != [phi] or len(set(x.uses)) < 2 \
                            or v.w != phi.w or v not in p.ops or not self.dominates(b, p) or any(e.n > v.n and e.op in EFFECTS for e in p.ops) \
                            or v.a[0].blk is not None and v.a[0].op not in ("got", "addr") and (
                                v.a[0].blk is p or not self.dominates(v.a[0].blk, q)) or x.blk is None or written(x, q):
                        continue
                    p.ops.remove(v)
                    v.blk, v.a = b, list(x.a)
                    v.n = min(e.n for e in (*b.ops, *b.phis, self.resolve(b.term[1]) if b.term[0] == "cond" else phi)) - .5
                    b.ops.insert(0, v)
                    phi.op, phi.a = "copy", [v]
                    self.headed = True
                    break
        if self.headed:
            self.clean()
            self.order()

    def steps_after(self, held):
        """`--x->n;` after a loop: the way around the loop has `n - 1` already, and only the other one reads n again.
        A phi of the sums becomes the sum of a phi, which `reloads` makes a load."""
        done = False
        for b in self.f.blocks:
            for phi in list(b.phis):
                for v, p in zip(phi.a, b.pred):
                    if v.op not in ("add", "sub") or v.uses != [phi] or v.a[0].op != "load" or v.a[1].op != "const" or v.a[0].uses != [v] or \
                            v.a[0].blk is not p or p.term[0] != "goto" or p is b:
                        continue
                    if len(b.phis) > 1 or not all(x is v or x.op == v.op and x.w == v.w and x.a[1].op == "const" and x.a[1].imm == v.a[1].imm
                                                  and held(x.a[0], v.a[0], q) for x, q in zip(phi.a, b.pred)):
                        continue
                    n = Val("phi", [x.a[0] for x in phi.a], v.a[0].w, phi.imm, phi.fp, b)
                    n.n = phi.n - 0.001
                    b.phis.append(n)
                    v.a, v.blk = [n, v.a[1]], b
                    phi.op, phi.a = "copy", [v]
                    done = True
                    break
        return done

    def equals(self):
        """Where `self->f == self` held, clang would have used `self` for a pointer read before the test:
        the source reads the member again (std::function's destructor)."""
        done = False
        for b in self.f.blocks:
            c = b.term[1] if b.term[0] == "cond" else None
            if c is None or c.op != "cond" or c.imm not in (("eq", "sub"), ("ne", "sub")) or c.w != 4 and c.a[0].w != 8:
                continue
            p, q = c.a
            e = b.succ[0] if c.imm[0] == "eq" else b.succ[1]
            if p.op != "load" or q.op == "const" or q.op != "arg" and not (q.op == "load" and q.n < p.n) or p.w != 8 or e.pred != [b] \
                    or p.blk is None or any(x.op in EFFECTS and x.n > p.n for x in b.ops) or p.blk is not b:
                continue
            uses = [u for u in p.uses if u.blk is e and u.op != "phi"]
            if not uses:
                continue
            v = Val("load", list(p.a), p.w, p.imm, p.fp, e)
            v.pc, v.n = uses[0].pc, min(u.n for u in uses) - 0.5
            for u in uses:
                u.a = [v if x is p else x for x in u.a]
            e.ops.append(v)
            e.ops.sort(key=lambda x: x.n)
            done = True
        if done:
            self.clean()
            self.order()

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
        mine = self.env.own(self.f.addr).regs()
        fewer = dict(self.o.get("fewer", ()))
        self.integers = None
        self.could = {}             # how many arguments each could pass, with what its registers hold
        for b in self.f.blocks:
            for c in b.ops:
                if c.op != "call" or not c.snap or len(c.a) != 17:
                    continue
                sig = self.tabled(c.a[0])
                if sig is not None:
                    c.a = c.a[:1] + [self.resolve(c.a[int(r[1:]) + (1 if r[0] in "xw" else 9)]) for r in sig]
                    continue
                if self.keeps_count(c):
                    c.a = c.a[:2]
                    continue
                br = c.snap[2]
                out = {}
                for bank, regs in (("x", c.a[2:9]), ("d", c.a[9:])):
                    keep, last = [], 0
                    for i, v in enumerate(regs, 1 if bank == "x" else 0):
                        if bank == "x" and c.snap[3] is not None and i >= c.snap[3] < 8:
                            break
                        ls = leaves(v, set())
                        if any(x.op in ("undef", "init") for x in ls) \
                                or len(ls) > 1 and any(x.op == "arg" and x.imm not in mine for x in ls) \
                                or not ls or all(x.op == "callres" for x in ls) and bank == "d" and i == 0 \
                                and not self.fp_call(ls) or bank == "d" and any(self.gives_integer(x) for x in ls):
                            break
                        keep.append(self.resolve(v))
                        if f"{bank}{i}" in c.snap[4] \
                                or any(not (x.op == "arg" and x.imm == f"{bank}{i}") for x in ls):
                            last = len(keep)
                    if bank == "x" and br is not None and 0 < br < 8:
                        last = max(last, min(br - 1, len(keep)))
                    if c.pc in fewer:       # (emit.py's agreed())
                        last = min(len(keep), fewer[c.pc][bank == "d"])
                    self.could[c.pc] = (*self.could.get(c.pc, ()), len(keep))
                    out[bank] = keep[:last]
                    if bank == "d" and any(v.w == 16 for v in keep[:last]) and all(
                            v.w >= 8 and v.op not in ("arg", "phi") and (v.op == "fconst" or self.read_elsewhere(v, c)) for v in keep[:last]):
                        out[bank] = []          # what a computation before the call left in the registers
                c.a = c.a[:2] + out["x"] + out["d"]

    def gives_integer(self, v):
        """Whether v is what a call left in d0 whose result something computes with is in x0: a call in a loop whose
        first round finds the function's own argument there still, and the next ones that."""
        if v.op != "callres" or v.imm != "d0":
            return False
        if self.integers is None:
            read = {self.resolve(x).n for u in self.f.vals() if u.op not in ("copy", "phi", "call", "callres") for x in u.a if x is not None}
            self.integers = {self.resolve(u.a[0]).n for u in self.f.vals() if u.op == "callres" and u.imm == "x0" and u.n in read}
        return self.resolve(v.a[0]).n in self.integers

    def keeps_count(self, c):
        """Whether c adds or drops a reference: `p->field_48.vf2()` or `vf3()` of the program's counted objects, which
        read nothing else that the registers hold."""
        slot, (_, off) = self.resolve(c.a[0]), self.based(c.a[1])
        return off == 0x48 and slot.op == "load" and len(slot.a) == 1 and slot.imm[:2] in ((0x10, 8), (0x18, 8)) and (
            (vt := self.resolve(slot.a[0])).op == "load" and len(vt.a) == 1 and self.based(vt.a[0], vt.imm[0]) == self.based(c.a[1]))

    def read_elsewhere(self, v, c):
        """Whether anything but the call c reads v."""
        return any(u is not c and any(x is not None and self.resolve(x) is v for x in u.a) for u in self.f.vals() if u.op != "copy")

    def tabled(self, v):
        """What the functions read that the pointer v, an entry of a constant table, may be."""
        v = self.resolve(v)
        if v.op != "load":
            return None
        v, off = self.resolve(v.a[0]), v.imm[0]
        while v.op == "add":
            v = self.resolve(v.a[0])
        return self.env.table(v.imm + off) if v.op in ("addr", "got") else None

    @staticmethod
    def fp_call(ls):
        return False

    # ---- cleanup
    def resolve(self, v):
        while v is not None and v.op == "copy":
            v = v.a[0]
        return v

    def based(self, v, off=0):
        """(base, offset) of an address."""
        v = self.resolve(v)
        while v.op == "add" and self.resolve(v.a[1]).op == "const":
            off += self.resolve(v.a[1]).imm
            v = self.resolve(v.a[0])
        return v, off

    def roots(self):
        for b in self.f.blocks:
            yield from b.ops
            if b.term[0] in ("cond", "switch"):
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
                v.sret = self.resolve(v.sret)
                visit(v.sret)
            if v.op == "phi":
                v.blk.phis.append(v)
            stack.append(v)
        effects = []
        for b in self.f.blocks:
            for v in b.ops:
                if v.op not in ("load", "fb"):
                    effects.append(v)
            if b.term[0] in ("cond", "switch"):
                b.term = (b.term[0], self.resolve(b.term[1]))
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
            if len(b.phis) > 1 and self.carried:
                arrange(b.phis, self.carried, b in self.tops)

    def bits(self):
        """`mvn w8, w0 ; and w0, w8, #1` is `!f()` of a bool."""
        def leaf(x, depth=0):
            return x.op in ("callres", "arg") or x.op == "load" and x.imm[1] == 1 or x.op == "phi" and depth < 4 and all(
                leaf(y, depth + 1) or y.op == "const" and y.imm in (0, 1) for y in x.a) or x.op in ("and", "or", "xor", "trunc", "zext") and all(
                leaf(y, depth + 1) for y in x.a)
        for v in list(self.all):
            if v.op == "and" and v.a[1].op == "const" and v.a[1].imm == 1 and v.a[0].op == "not" and leaf(v.a[0].a[0]):
                x = Val("and", [v.a[0].a[0], v.a[1]], v.w, None, False, v.blk)
                x.pc = v.pc
                v.op, v.a = "xor", [x, v.a[1]]

    def phi_widths(self):
        phis = [v for v in self.all if v.op == "phi" and not v.fp and not (v.imm and v.imm[0] == "d")]
        cand = set(p.n for p in phis)

        def narrow(x):
            return x.w == 4 and x.op != "phi" or x.op in ("undef", "init") or x.n in cand or x.op == "zext" \
                or x.op == "const" and x.imm < 1 << 32 and x.moved != "x"       # `mov x0, xzr`
        # a call's result or an argument is only known to be 64 bits wide where something reads them all
        ends = {b.term[1].n: b.term[1] for b in self.f.blocks if len(b.term) > 1 and hasattr(b.term[1], "n")}
        low = set()

        def computed(x):
            x = x.a[0] if x.op == "zext" else x
            return x.w == 4 and x.op in ("and", "add", "lshr", "load")

        halved = {p.n for p in phis if p.n not in ends}         # the phis of which no use takes more than 32 bits
        while (more := {p.n for p in phis if p.n in halved and not all(u.op == "trunc" or u.n in halved for u in p.uses)}):
            halved -= more

        def unknown(x):
            return x.op in ("callres", "arg") and x.w == 8 and not x.fp and (x.moved != "x" or self.o["halved"])
        self.can_halve = not self.o["halved"] and any(p.n in halved and any(x.op == "arg" and x.w == 8 and x.moved == "x" for x in p.a) for p in phis)

        def word(p):
            """Whether the variable p has 32 bits, of values that are read as 64."""
            if any(x.op == "const" and x.moved == "w" for x in p.a):    # `mov w0, wzr`
                return not any(x.op == "const" and x.moved == "x" for x in p.a) and any(
                    x.w == 8 and x.op not in ("phi", "undef", "init", "const") for x in p.a)
            return any(map(unknown, p.a)) and all(narrow(x) or unknown(x) for x in p.a) and (
                p.uses and p.n in halved or p.n in ends and any(map(computed, (*p.a, *ends.values()))) or any(x.n in low for x in p.a))
        again = True
        while again:
            again = False
            for p in phis:
                if p.n not in low and word(p):
                    low.add(p.n)
                    again = True
                    p.a = [Val("trunc", [x], 4, blk=x.blk) if x.w == 8 and x.op not in ("phi", "undef", "const", "zext") else x
                           for x in p.a]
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
                    if v.op == "call" and v.snap and i:
                        continue        # a call through a pointer: nothing says that it takes 64 bits
                    if v.op not in ("phi", "zext", "sext") and v.w == 8 and not v.op == "load" \
                            or v.op in ("load", "store") and i != 1 or v.op == "load" and i == 1 \
                            or v.op == "cond" and False:
                        if v.op == "cond":
                            continue
                        v.a[i] = Val("zext", [x], 8, blk=x.blk)
        # fp phis and arguments: single or double by how they're read
        read = doubles(self.all)
        whole = {v.a[0].n for v in self.all if v.op == "fview" and v.w == 16 and v.a[0].op in ("arg", "phi", "callres", "undef")}
        for v in self.all:
            if v.op == "fview" and v.w < 16 and v.a[0].n in whole:      # of a vector that is read whole too
                x = v.a[0]
                x.w = 16
                v.op, v.imm = ("lane", 0) if v.w == 4 else ("vlow", None)
                v.vt = F2 if v.w == 8 else None
            elif v.op == "fview" and (v.a[0].op in ("arg", "phi", "callres", "undef") or v.a[0].w == v.w):
                x = v.a[0]
                x.w = v.w
                v.op, v.a = "copy", [x]
        ch = True
        while ch:
            ch = False
            for v in self.all:
                if v.op == "phi" and (v.fp or v.imm and v.imm[0] == "d" or any(x.w == 16 for x in v.a)):
                    v.fp = True
                    ws = {x.w for x in v.a if x.op not in ("phi", "undef")}
                    if len(ws) == 1 and v.w not in ws:
                        v.w = ws.pop()
                        ch = True
        if self.o["floats"]:
            floats(self, read)
        self.vector_phis()

    def vector_phis(self):
        """Variables that hold all of a vector on one path are vectors on every one, if none of them is read as a scalar."""
        phis = {v.n: v for v in self.all if v.op == "phi" and v.fp}
        while phis:
            _, v = phis.popitem()
            web, work = [v], [v]
            while work:
                x = work.pop()
                for y in (*x.a, *x.uses):
                    if y.n in phis:
                        web.append(phis.pop(y.n))
                        work.append(y)
            outer = {x.n: x for p in web for x in p.a if x.op not in ("phi", "undef")}
            if not any(x.w == 16 for x in (*web, *outer.values())):
                continue
            if self.leftover(web, outer.values()):
                continue
            whole = any(u.op == "lane" or u.w >= 16 for p in web for u in p.uses)
            if whole:
                for p in web:
                    for u in p.uses if p.w == 4 else ():
                        if u.op not in ("phi", "lane", "call") and u.w < 16:    # reads lane 0 of it
                            for k, x in enumerate(u.a):
                                if x is p:
                                    u.a[k] = y = Val("lane", [p], 4, 0, True, u.blk)
                                    y.pc, y.n = u.pc, u.n - 0.5
            elif any(p.w == 4 for p in web):          # lane 0 of it
                for p in web:
                    p.w = 4
                    for k, x in enumerate(p.a):
                        if x.op != "phi" and x.w == 16:
                            p.a[k] = y = Val("lane", [x], 4, 0, True, p.blk.pred[k])
                            y.pc, y.n = x.pc, x.n + 0.5 if x.blk is y.blk else max((e.n for e in y.blk.ops), default=0) + 0.5
                continue
            for x in outer.values():
                if x.op in ("callres", "arg") and x.w < 16 and x.vt is None and (whole or self.unknown_width(x)):
                    x.w = 16
                elif x.op == "fconst" and not x.imm:
                    x.op, x.a, x.w, x.imm, x.vt = "vconst", [], 16, bytes(16), F4
            if all(x.w == 16 for x in outer.values()):
                for p in web:
                    p.w = 16

    def leftover(self, web, outer) -> bool:
        """Whether the variable web only is what earlier code left in a register: no type fits all it's set to, and
        only calls through pointers seem to take it. They don't."""
        def left(x):
            c = self.resolve(x.a[0]) if x.op == "callres" and x.imm == "d0" else None
            return c is not None and any(r.imm == "x0" and r.uses for r in self.callres(c))
        ns = {p.n for p in web}
        users = {u.n: u for p in web for u in p.uses if u.n not in ns}
        if not all(u.op == "call" and u.snap for u in users.values()):
            return False
        if not any(map(left, outer)) and all(x.w == 16 or x.op == "fconst" and not x.imm or x.op in ("callres", "arg") and x.vt is None and
                                             self.unknown_width(x) for x in outer):
            return False
        for c in users.values():
            k = next(k for k, x in enumerate(c.a) if self.resolve(x).n in ns)
            for x in c.a[k:]:
                y = self.resolve(x)
                y.uses = [u for u in y.uses if u is not c]
            c.a = c.a[:k]
        return True

    def unknown_width(self, x) -> bool:
        """Whether nothing says that x, of a floating-point register, is a double."""
        if x.op == "arg":
            return x.imm not in dict(zip(self.env.own(self.f.addr).regs(), self.env.own(self.f.addr).flat()))
        c = self.resolve(x.a[0])
        return c.op == "call" and x.imm == "d0" and (bool(c.snap) or c.imm is not None and c.imm < self.env.HELPERS and
                                                     self.env.returned(c.imm) not in ("f32", "f64"))

    def growth(self):
        """How a container grows by 60%, checking for overflow: `grow` of the old capacity."""
        def by(v, op, k):
            return v.a[0] if v.op == op and v.a[1].op == "const" and v.a[1].imm == k else None

        def arms(v, cc, other, k):
            """(n, what v is where `n >> 61 cc k`, what else)"""
            c = v.a[0]
            if v.op != "select" or c.op != "cond" or c.imm[1] != "sub" or c.imm[0] not in (cc, other) or c.a[1].op != "const" \
                    or c.a[1].imm != k or (n := by(c.a[0], "lshr", 61)) is None:
                return None
            return (n, *(v.a[1:] if c.imm[0] == cc else v.a[:0:-1]))
        done = False
        for v in self.all:
            if v.op != "select" or v.w != 8 or (x := arms(v, "eq", "ne", 0)) is None:
                continue
            n, small, big = x
            m, y = by(small, "lshr", 2), arms(big, "ls", "hi", 4) if big.op == "select" else None
            if m is None or y is None or m.op != "umulh" or by(m, "umulh", 0xCCCCCCCCCCCCCCCD) is None or y[0] is not n:
                continue
            if by(m.a[0], "shl", 3) is n and by(y[1], "shl", 3) is n and y[2].op == "const" and y[2].imm == (1 << 64) - 1:
                v.op, v.a = "grow", [n]
                done = True
        if done:
            self.clean()

    def left_over(self) -> bool:
        """Whether x0 at each ret is what the paths happened to leave there: this function's own `this` on one and
        a member that a call would have been made on, were it not null, on another."""
        found, todo = {}, [b.ret_x0 for b in self.f.blocks if b.term[0] == "ret" and hasattr(b, "ret_x0")]
        while todo:
            v = self.resolve(todo.pop())
            if v.n not in found:
                found[v.n] = v
                todo += v.a if v.op == "phi" else []
        vals = [v for v in found.values() if v.op not in ("phi", "callres", "undef", "init")]
        loads = [v for v in vals if v.op == "load"]
        if not loads or len(loads) + 1 != len(vals) or not any(v.op == "arg" and v.imm == "x0" for v in vals):
            return False
        this = {self.resolve(v.a[v.imm is None]).n for b in self.f.blocks for v in b.ops
                if v.op == "call" and len(v.a) > (v.imm is None)}
        return all(v.n in this for v in loads)

    def returns(self):
        """What each ret returns: x0 (or d0) when some path sets it."""
        rets = [b for b in self.f.blocks if b.term[0] == "ret"]
        tails = [b for b in self.f.blocks if b.term[0] == "tail"]
        mode = self.o["ret"]
        self.wide = False
        if self.f.addr - self.env.base in getattr(self.env, "destroys", ()) and not self.o.get("plain"):
            mode = "void"       # a destructor
        elif self.env.own(self.f.addr, self.o.get("plain")).kind in ("ctor", "dtor"):
            mode = "void"       # what's left in x0 is no result
        elif mode == "auto" and (sig := self.env.own(self.f.addr, self.o.get("plain"))).targs:
            mode = {"void": "void", "f32": "d0", "f64": "d0"}.get(sig.ret, "x0")    # a template's name says it
        untailed = self.untailed_calls(rets)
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

        if mode in ("auto", "d0") and rets and self.several(rets, leaves):
            return
        # `mov x0, xzr` is a zero of 64 bits; other constants are moved to w0 whatever their type is
        zeros = [v for s in x for v in s if v.op == "const" and v.imm == 0]
        self.wide = bool(zeros) and all(v.w == 8 and v.n not in self.nulled for v in zeros) and all(v.op in ("const", "callres") for s in x for v in s)

        def half(v):            # x1 after a call whose result has two parts
            return v.op == "undef" and v.imm == "x1" and v.snap is not None and has_second(self, v.snap)

        def junk(v, r):
            return v.op in ("undef", "init") and not (r == "x0" and half(v)) or v.op == "arg" and v.imm == r or v.op == "callres" or v in self.spent
        x_set = any(not junk(v, "x0") for s in x for v in s)
        d_set = any(not junk(v, "d0") for s in d for v in s)
        if d_set and mode == "auto":        # what a store or a call read may only be left in the register
            used = {self.resolve(x).n for v in self.f.vals() if v.op != "phi" for x in v.a if x is not None}
            d_set = any(not junk(v, "d0") and v.n not in used for s in d for v in s)
            if {v.w == 16 for s in d for v in s} == {True, False} and any(v.op == "arg" for s in d for v in s):
                d_set = False           # a loop's vector on one path, the float it began with on another
        # `mov v0.16b, v8.16b` before the registers are restored: a float that was kept is returned
        # (one before a call is the call's argument)
        def last(insns):
            for _, mn, ops in reversed(insns):
                if mn in ("bl", "blr"):
                    return False
                if mn == "mov" and re.fullmatch(r"v0\.16b,? v([89]|1[0-5])\.16b", " ".join(ops)):
                    return True
            return False
        kept = mode == "auto" and any(last(b.insns) for b in rets)
        d_set |= kept
        if untailed and mode == "auto" and not d_set and not any(map(self.empty_result, set().union(*x))):
            mode = "x0"
        takes = self.env.own(self.f.addr, self.o.get("plain")).regs()

        def whole(vals, r):
            """Whether every path leaves a value: not what its caller had in a register that isn't a parameter."""
            return all((v.op != "undef" or r == "x0" and half(v)) and (v.op != "arg" or v.imm != r or r in takes) for s in vals for v in s)
        d_ok = d_set and whole(d, "d0")
        # after a call whose result is in memory x0 holds nothing
        x_ok = x_set and whole(x, "x0") and not any(v.op == "callres" and v.a[0].sret is not None for s in x for v in s)
        if mode == "auto":
            if x_set and not any(map(half, set().union(*x))) and (self.idle or self.env.returns_nothing(self.f.addr) or any(map(self.empty_result, set().union(*x)))):
                x_set = x_ok = False        # left over
            if d_ok and (kept or not x_set or self.only_returned(d, x, junk)):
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
        second = {v for b in rets if hasattr(b, "ret_x1") for v in leaves(b.ret_x1, set())}
        if self.ret == "x0" and x_ok and self.o["pairs"] and second and all(hasattr(b, "ret_x1") for b in rets) and not self.env.own(self.f.addr).kind and not any(
                junk(v, "x1") and v.op != "callres" for v in second):
            self.ret = "pair"       # 16 bytes by value: x1 isn't written for nothing
        elif self.ret == "x0" and x_ok and self.o["pairs"] and not self.env.own(self.f.addr).kind and self.maybe_second(rets, junk):
            self.ret = "pair"
        if self.ret == "pair":
            for b in rets:
                v = Val("pair", [b.ret_x0, b.ret_x1], 8, blk=b)
                v.n = max([e.n for e in b.ops] + [v.n])  + 0.5
                b.term = ("ret", v)
        for b in rets:
            if self.ret in ("x0", "d0"):
                b.term = ("ret", b.ret_x0 if self.ret == "x0" else b.ret_d0)
        for v in {v for s in d for v in s} if self.ret == "d0" else ():
            if v.op == "const16":
                v.op, v.fp, v.vt = "vconst", True, "float32x4_t"

    def empty_result(self, v) -> bool:
        """Whether v is what a function that returns nothing left in x0."""
        c = self.resolve(v.a[0]) if v.op == "callres" and v.imm == "x0" else None
        return c is not None and c.op == "call" and not c.snap and c.imm is not None and c.imm != self.f.addr and c.imm < self.env.HELPERS \
            and (self.env.returned(c.imm) == "void" or self.env.returns_nothing(c.imm))

    def several(self, rets, leaves) -> bool:
        """A result in several registers: a struct of up to four floats, doubles or vectors. What the last
        of them holds is read nowhere else."""
        got = [[leaves(getattr(b, r), set()) for b in rets] for r in RETS[2:]]
        work, seen, used = [*self.f.vals(), *(getattr(b, r) for b in rets for r in RETS if hasattr(b, r))], set(), set()
        while work:
            v = self.resolve(work.pop())
            if v.n not in seen:
                seen.add(v.n)
                ops = [self.resolve(x) for x in v.a if x is not None]
                if v.op != "phi":
                    used |= {x.n for x in ops}
                work += ops

        def fresh(v):
            return v.op not in ("undef", "init", "arg", "callres") and v.n not in used
        n = 1
        while n < 4 and all(any(fresh(v) for v in s) for s in got[n]):
            n += 1
        vals = {v for s in got[:n] for x in s for v in x}
        if n == 1 or any(v.op in ("undef", "init") for v in vals):
            return False
        ws = {v.w for v in vals if v.op not in ("arg", "callres")}
        if len(ws) != 1:
            return False
        w = ws.pop()
        self.ret = "several"
        for b in rets:
            parts = [getattr(b, r) for r in RETS[2:2 + n]]
            x = Val("several", [y if self.resolve(y).op not in ("arg", "callres", "phi") else
                                Val("fview", [y], w, None, True, b) for y in parts], w * n, (w, n), True, b)
            b.term = ("ret", x)
        return True

    def parts(self):
        """The results of calls that come in d0 to d3, as members of one struct."""
        calls: dict = {}
        for v in self.all:
            if v.op == "undef" and v.snap is not None and v.uses and v.imm != "x1":
                calls.setdefault(v.snap.n, []).append(v)
        for vs in calls.values():
            c = vs[0].snap
            first = [r for r in self.callres(c) if r.fp]
            ws = {v.w for v in (*vs, *first)}
            if len(ws) != 1 or c.op != "call":
                continue
            w, n = ws.pop(), max(int(v.imm[1:]) for v in vs) + 1
            whole = Val("callres", [c], w * n, ("d0", w, n), True, c.blk)
            whole.vt, whole.pc, whole.n = "several", c.pc, c.n + 0.25
            for v in (*vs, *first):
                k = int(v.imm[1:])
                v.op, v.a, v.imm, v.snap, v.fp = "part", [whole], (k, w, n), None, True
                v.blk, v.n, v.pc = c.blk, c.n + 0.5 + k / 16, c.pc
        if calls:
            self.clean()

    # ---- graph
    def eq_test(self, b):
        """(value, constant, the successor where they're equal, the other one) of a test for one constant."""
        t = self.resolve(b.term[1]) if b.term[0] == "cond" else None
        if t is None or t.op != "cond" or t.imm[0] not in ("eq", "ne") or t.imm[1] != "sub" or (c := self.resolve(t.a[1])).op != "const":
            return None
        return self.resolve(t.a[0]), c.imm, *(b.succ if t.imm[0] == "eq" else b.succ[::-1])

    def tests(self):
        """`if (x == 3) B; else if (x == 2) A;`: clang makes a switch of it, which tests the case that
        comes next in the code last."""
        addrs = sorted(b.addr for b in self.f.blocks)
        for h in self.f.blocks:
            p = self.eq_test(h)
            if p is None or p[3] is h or p[3].ops or p[3].phis or p[3].pred != [h]:
                continue
            g = p[3]
            q = self.eq_test(g)
            if q is None or not self.one_value(q[0], p[0]) or q[2] is q[3] or len({h, g, p[2], q[2], q[3]}) != 5 or not q[2].pred == [g] \
                    or q[2].addr != next((a for a in addrs if a > g.addr), None):
                continue
            a, b = p[2], q[2]
            h.term, g.term = g.term, h.term
            i, j = a.pred.index(h), b.pred.index(g)
            a.pred[i], b.pred[j] = g, h
            other = q[3]
            h.succ = [b, g] if self.resolve(h.term[1]).imm[0] == "eq" else [g, b]
            g.succ = [a, other] if self.resolve(g.term[1]).imm[0] == "eq" else [other, a]

    def unset(self):
        """A variable that a path leaves without a value has what was in its register: the caller's, for one a call keeps."""
        phis = [p for b in self.f.blocks for p in b.phis]
        done = False
        for p in phis:
            if any(x.op == "init" for x in p.a):
                p.a = [Val("undef", (), 8, None, x.fp, self.f.entry) if x.op == "init" else x for x in p.a]
                done = True
        if done:
            self.clean()

    def low_word(self, v):
        """What the low 32 bits of v are, the same for both widths of a computation."""
        v = self.resolve(v)
        if v.op == "const":
            return v.imm & 0xFFFFFFFF
        if v.op in ("zext", "trunc") and v.a[0].w >= 4:
            return self.low_word(v.a[0])
        if v.op == "and" and v.a[1].op == "const":
            m, x = v.a[1].imm & 0xFFFFFFFF, self.low_word(v.a[0])
            return x if m == 0xFFFFFFFF else ("and", x, m)
        if v.op == "lshr" and v.a[1].op == "const" and (v.w == 4 or v.a[0].op == "zext" and v.a[0].a[0].w == 4):
            return "lshr", self.low_word(v.a[0]), v.a[1].imm
        return v.n

    def switches(self):
        """`if (x > n) goto default;` before a jump table is a part of the switch."""
        for b in list(self.f.blocks):
            if b.term[0] != "switch" or b.default is not None:
                continue
            x = b.term[1]
            a = b.pred[0] if len(b.pred) == 1 else None
            if a is None or a.term[0] != "cond" or b.phis or any(v.op != "load" for v in b.ops):
                raise LiftError("switch without its test")
            c = a.term[1]
            y = x.a[0] if x.op == "zext" else x
            if c.op == "cond" and c.a[0].w == 4 and c.a[0] is not y and self.low_word(c.a[0]) == self.low_word(x):
                y = c.a[0]          # `and w8, w1, #0xff` for the test, `and x8, x1, #0xff` for the table
            if c.op != "cond" or c.imm[1] != "sub" or c.a[1].op != "const" or not (
                    c.a[0] is y or c.a[0] is x or self.same(c.a[0], y)):
                raise LiftError("switch on another value")
            other = a.succ[0] if a.succ[1] is b else a.succ[1]
            if other in b.succ:
                if other.phis and not self.same_phi(other, a, b):
                    raise LiftError("switch's default")
                i = other.pred.index(b)
                del other.pred[i]
                for p in other.phis:
                    del p.a[i]
            for s in b.succ:
                s.pred = [a if p is b else p for p in s.pred]
            for v in self.all:
                if v.blk is b:
                    v.blk = a
            a.ops += b.ops
            a.term, a.succ, a.cases = ("switch", y), list(b.succ), b.cases
            if other not in a.succ:
                a.succ.append(other)
            a.default = a.succ.index(other)
            self.f.blocks.remove(b)
            self.clean()

    def bit_test(self, c):
        """(x, the values up to its limit for which c holds) of `x <= limit && (1 << x & mask) != 0`, or of its opposite
        as (x, values, False)."""
        if c.op not in ("land", "lor") or any(x.op not in ("cond", "bit") for x in c.a):
            return None
        for r, t in (c.a, c.a[::-1]):
            if c.op == "lor":
                r, t = self.negate(r), self.negate(t)
            m = self.masked(t)
            if m is None or r.op != "cond" or r.imm not in (("ls", "sub"), ("lo", "sub")) or r.a[1].op != "const":
                continue
            x, mask, on = m
            y = r.a[0]
            while y.op in ("zext", "trunc"):
                y = y.a[0]
            limit = r.a[1].imm - (r.imm[0] == "lo")
            if y is not x or limit > 63:
                continue
            values = {n for n in range(limit + 1) if (mask >> n & 1) == on}
            return (r.a[0], values, c.op == "land") if values else None
        return None

    @staticmethod
    def masked(t):
        """(x, mask, whether a bit has to be set) of the test `(1 << x & mask) != 0`."""
        if t.op == "bit" and not t.imm[0] and t.a[0].op == "lshr" and t.a[0].a[0].op == "const":      # `mask >> x & 1`
            x = t.a[0].a[1]
            while x.op in ("zext", "trunc"):
                x = x.a[0]
            return x, t.a[0].a[0].imm, bool(t.imm[1])
        if t.op != "cond" or t.imm[0] not in ("eq", "ne") or t.imm[1] not in ("sub", "and"):
            return None
        a, k = t.a
        if t.imm[1] == "sub":
            if k.op != "const" or k.imm or a.op != "and":
                return None
            a, k = a.a
        if a.op == "const":
            a, k = k, a
        if a.op != "shl" or k.op != "const" or a.a[0].op != "const" or a.a[0].imm != 1:
            return None
        x = a.a[1]
        while x.op in ("zext", "trunc"):
            x = x.a[0]
        return x, k.imm, t.imm[0] == "ne"

    def one_of(self, b, c):
        """`x < 2 || x > 4` for the test `x - 2 >= 3` whose outcome isn't what's next, `sub; cmp #3; b.hs`: a comparison with
        a limit is never that (as_laid), so that clang made it of two. in_span() finds it again."""
        if not self.o["spans"] or c.op != "cond" or c.imm != ("hs", "sub"):
            return None
        x, n = c.a
        if n.op != "const" or n.imm < 2 or (less := self.lessened(x)) is None or sum(x in v.a for v in self.f.vals() if v is not c):
            return None
        x, k = less
        self.spanned.add((k, k + n.imm - 1))
        tests = [Val("cond", [x, Val("const", (), x.w, m)], 4, (cc, "sub"), blk=b) for cc, m in (("lo", k), ("hi", k + n.imm - 1))]
        out = Val("lor", tests, 4, blk=b)
        for y in (*tests, out):
            y.pc = c.pc
        return out

    def from_lowest(self, x, values, on):
        """The values of x that such a test is for, where it's x less its lowest one that is tested."""
        less = self.lessened(x) if self.o["spans"] else None
        return (x, values, on) if less is None else (less[0], {n + less[1] for n in values}, on)

    @staticmethod
    def lessened(v):
        """(x, k) of v = x - k, for a small number k."""
        if v.op not in ("add", "sub") or v.a[1].op != "const":
            return None
        k = v.a[1].imm if v.op == "sub" else -v.a[1].imm & (1 << 8 * v.w) - 1
        return (v.a[0], k) if 0 < k < 64 else None

    def bit_tests(self):
        """`if (x <= 17 && (1 << x & 0x28001) != 0)` is what clang makes of a switch with few targets."""
        done = False
        for b in list(self.f.blocks):
            if b not in self.f.blocks or b.term[0] != "cond" or b.succ[0] is b.succ[1]:
                continue
            c, c2, b2 = b.term[1], None, None
            for i, s in enumerate(b.succ):          # its two tests in two blocks
                if s.term[0] == "cond" and s.pred == [b] and not s.ops and not s.phis and b.succ[1 - i] in s.succ \
                        and s.succ[0] is not s.succ[1] and self.masked(s.term[1]) and self.same_phi(b.succ[1 - i], b, s):
                    b2, r = s, c if not i else self.negate(c)
                    k = s.succ.index(b.succ[1 - i])
                    c2 = Val("land", [r, s.term[1] if k else self.negate(s.term[1])], 4, blk=b)
                    yes, no = s.succ[1 - k], b.succ[1 - i]
            t = self.bit_test(c2 or c)
            if t is None and (x := self.one_of(b, c)) is not None:
                b.term = ("cond", x)
            if t is None or b2 is not None and yes is no:
                continue
            x, values, on = self.from_lowest(*t)
            if b2 is not None:
                k = no.pred.index(b2)
                del no.pred[k]
                for p in no.phis:
                    del p.a[k]
                yes.pred = [b if p is b2 else p for p in yes.pred]
                self.f.blocks.remove(b2)
            else:
                yes, no = b.succ if on else b.succ[::-1]
            b.succ = [yes, no]
            b.cases = [0 if n in values else 1 for n in range(max(values) + 1)]
            b.default = 1
            b.term = ("switch", x)
            done = True
        if done:
            self.clean()

    def switch(self, b, stops, loop):
        """The statements of a jump table's cases, in the original's order."""
        sets = {s: self.reach(s, stops, loop) for s in b.succ}
        ways = {}
        for s in b.succ:
            for y in sets[s]:
                ways[y] = ways.get(y, 0) + 1
        shared = [y for y, n in ways.items() if n > 1 and not (loop is not None and y in loop)]
        # where the cases meet: what every path that meets another gets to, but for a `return x;` some share
        for some in (shared, [y for y in shared if y.term[0] != "ret" or y.ops]):
            ends = [s for s in b.succ if any(y in sets[s] for y in some)]
            follow = min((y for y in some if all(y in sets[s] for s in ends)), key=lambda y: y.idx, default=None)
            if follow is not None:
                break
        if follow is None and shared and not self.o["goto"]:
            raise LiftError("goto between cases")
        leaves = follow is None and not shared and loop is not None and loop[1] is not None and ways.get(loop[1], 0) > 1
        if leaves:
            follow = loop[1]        # `break;` after the switch
        if stops and follow is not None and follow is not stops[0] and follow in stops and not leaves:
            if not self.o["goto"]:
                raise LiftError("goto out of a switch")
            follow = None

        def at(s):
            return (s.succ[0].addr if getattr(s, "edge", False) else s.addr), s.idx
        order = sorted((s for s in b.succ if s is not follow or s.phis), key=at)
        if self.o.get("cases"):
            # a case that is a value alone has no block of its own: it's where its number puts it
            least = {s: min((n for n, c in (b.cases.items() if isinstance(b.cases, dict) else enumerate(b.cases))
                             if c != b.default and b.succ[c] is s), default=None) for s in order}
            for s in [s for s in order if getattr(s, "edge", False) and least[s] is not None]:
                order.remove(s)
                i = next((i for i, x in enumerate(order) if least[x] is not None and least[x] > least[s]), None)
                order.insert(len(order) if i is None else i, s)
        rest = b.succ[b.default] if b.default is not None else None
        if rest in order and not any(rest in sets[s] for s in order if s is not rest) and not any(
                s in sets[rest] for s in order if s is not rest) and (
                self.o["last"] if self.o["last"] != "auto" else any(self.builds(s, follow) for s in order)):
            order.remove(rest)          # the objects of a function lie in the order of its text
            order.append(rest)
        tops = {s: self.top(s, follow) for s in order if s is not rest}
        if len(set(tops.values())) == len(tops) > 1 and None not in tops.values() and not any(
                s in sets[t] for s in order for t in order if s is not t):
            cases = iter(sorted(tops, key=lambda s: -tops[s]))
            order = [s if s is rest else next(cases) for s in order]
        inner = (loop[0] if loop is not None else None, follow)
        if self.o.get("cases") == "number" and not any(s in sets[t] for s in order for t in order if s is not t):
            least = {b.succ[k]: n for n, k in sorted(b.cases.items() if isinstance(b.cases, dict) else enumerate(b.cases), reverse=True)}
            order.sort(key=lambda s: (s is rest, least.get(s, 0)))
        out = []
        for i, s in enumerate(order):
            k = b.succ.index(s)
            labels = [n for n, c in sorted(b.cases.items() if isinstance(b.cases, dict) else enumerate(b.cases)) if c == k and k != b.default] + (["default"] if k == b.default else [])
            nxt = order[i + 1] if i + 1 < len(order) else None
            falls = nxt is not None and nxt in sets[s] and nxt is not follow
            body = self.go(b, s, [nxt if falls else None, *stops], inner)
            out.append((labels, body))
        node = ("switch", b.term[1], out)
        if follow is None or stops and follow is stops[0]:
            return [node]
        if leaves:
            return [node, ("break",)]
        if follow in self.emitted:
            if self.o["goto"]:
                return [node, *self.jump(follow)]
            raise LiftError("goto to a switch's end")
        return [node, *self.region(follow, stops, loop)]

    def top(self, s, end):
        """Where in the frame the first temporary of the arm of a switch that starts with s was."""
        seen, work, at = {end}, [s], []
        while work:
            x = work.pop()
            if x not in seen:
                seen.add(x)
                at += [self.laid[y.n] for v in x.ops for y in v.a if y is not None and y.n in self.laid]
                work += x.succ
        return max(at, default=None)

    def builds(self, s, end):
        """Whether the arm of a switch that starts with s passes an object by value."""
        seen, work = {end}, [s]
        while work:
            x = work.pop()
            if x in seen:
                continue
            seen.add(x)
            if any(v.op == "call" and any(y.op in ("temp", "made") for y in v.a) for v in x.ops):
                return True
            work += x.succ
        return False

    def split_returns(self):
        """A return block of phis alone becomes a return in each predecessor."""
        for b in list(self.f.blocks):
            if b.term[0] != "ret" or b.ops or len(b.pred) < 2 or not self.o["returns"]:
                continue
            v = b.term[1]
            pair = v is not None and v.op == "pair" and all(p in v.a and p.uses == [v] for p in b.phis)
            if v is not None and v.op != "phi" and self.tops & set(b.pred):
                continue
            if not pair and v is not None and ((v.op != "phi" or v.blk is not b) and b.phis or v.op in ("temp", "made", "either") and not self.o["copies"]):
                continue
            if v is not None and v.op == "phi" and v.blk is b and v.uses != [v] and len(v.uses) > 1:
                continue
            for i, p in enumerate(b.pred):
                nb = Block(b.addr)
                nb.idx = b.idx
                nb.term = ("ret", v.a[i] if v is not None and v.op == "phi" and v.blk is b else v)
                if pair:
                    nb.term = ("ret", Val("pair", [x.a[i] if x in b.phis else x for x in v.a], 8, blk=nb))
                nb.pred = [p]
                self.f.blocks.append(nb)
                for k, s in enumerate(p.succ):
                    if s is b:
                        p.succ[k] = nb
                        break
            self.f.blocks.remove(b)

    def split_aborts(self):
        """A block that ends in a call that doesn't return, shared by checks that clang merged, as one for
        each. The compare tells how the source wrote a check against a constant: `if (n >= 16) abort();`
        ends as `cmp #16; b.hs`, and `if (n < 16) { ... } else abort();` as `cmp #15; b.hi`."""
        done = False
        for b in list(self.f.blocks):
            if b.term[0] != "noreturn" or len(b.pred) < 2 or b is self.f.entry or len(b.ops) > 4 \
                    or len(set(b.pred)) != len(b.pred):
                continue
            rest = []
            for i, p in enumerate(b.pred):
                c = p.term[1] if p.term[0] == "cond" else None
                if c is not None and c.op == "cond" and c.a[1].op == "const":
                    c = c if p.succ[0] is b else self.negate(c)
                    if c.imm[0] in ("hi", "gt", "lo", "lt"):
                        rest.append(i)
                        continue
                nb = self.clone(b, i)
                nb.idx = b.idx
                self.f.blocks.append(nb)
                p.succ[p.succ.index(b)] = nb
                done = True
            if not rest:
                self.f.blocks.remove(b)
            for phi in b.phis:
                phi.a = [phi.a[i] for i in rest]
                if len(rest) == 1:
                    phi.op = "copy"
            b.pred = [b.pred[i] for i in rest]
        if done:
            self.clean()

    def heads(self):
        """Four words cleared through their own address, which was there some blocks before the
        test of one of them, or right there: `void* p = &m_head; ... if (m_head.manager) { memset(p, 0, 0x20); ... }`."""
        at = {}
        for base, off, k in self.f.inside:
            at.setdefault((self.resolve(base).n, off), set()).add(k)
        here = defaultdict(set)     # by the block that computes the address
        for (base, off), blk in self.f.formed.items():
            here[blk and blk.addr].add((self.resolve(base).n, off))
        done = False
        for b in self.f.blocks:
            if len(b.pred) != 1:
                continue
            zero = {}
            for v in b.ops:
                if v.op == "store" and len(v.a) == 2 and v.imm[1] == 8 and v.a[1].op == "const" and not v.a[1].imm:
                    zero[v.a[0].n, v.imm[0]] = v
            for (n, off), ks in at.items():
                four = [zero.get((n, off + k)) for k in range(0, 0x20, 8)]
                if off <= 0 or not {0, 0x10} <= ks or max(ks) >= 0x20 or None in four:
                    continue
                p, base = self.idom[b.pred[0]], four[0].a[0]
                first = min(four, key=lambda v: v.n)
                if not self.o["heads"]:
                    if (n, off) not in here[b.addr] or off + 0x10 > 504:       # (out of an stp's reach: any store would do that)
                        continue
                    p = b
                elif p is b.pred[0] or base.blk is not None and not self.dominates(base.blk, p):
                    continue        # clang would compute it where it's used
                d = Val("add", [base, Val("const", (), 8, off)], 8, blk=p)
                d.n = max((e.n for e in p.ops), default=0) + 0.5 if p is not b else first.n - 0.5
                c = Val("clear", [d], 0x20, 0x20, blk=b)
                c.n, c.pc = first.n, first.pc
                b.ops[b.ops.index(first)] = c
                b.ops = [v for v in b.ops if v not in four]
                if p is not b:
                    self.pinned.add(d.n)
                done = True
        if done:
            self.clean()

    def split_edges(self):
        """Blocks on critical edges into blocks with phis, for their assignments."""
        for b in list(self.f.blocks):
            if b.term[0] not in ("cond", "switch"):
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
            if v.op in ("store", "vinit", "atomic", "getter", "copy16", "clear", "emptied", "unfunc", "record", "visit", "make", "pick", "release", "alloca", "lock", "as", "once", "hash", "text", "built", "instance", "current", "treenext", "hashfind", "vectorfind", "vectorindex", "vectorat", "enter", "leave"):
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
                if a.term[0] != "cond" or a not in self.f.blocks or a in self.tops:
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
                        c = Val("land", [go, on], 4, blk=a)
                        c = self.negate(c)      # the branch taken goes to `other`
                        succ = [other, x]
                    else:
                        c = Val("land", [go, on], 4, blk=a)
                        succ = [x, other]
                    self.pin(on, {v.n for v in b.ops})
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
            if not changed and self.o["bytest"] and any(
                    a in self.f.blocks and a not in self.tops and a.term[0] == "cond" and self.either(a) for a in list(self.f.blocks)):
                changed = self.chosen = True

    def either(self, a) -> bool:
        """`if (c ? x : y)`: both ways of a test end in a test of their own, with the same two ends."""
        t, f = a.succ
        if t is f or any(b.term[0] != "cond" or b.pred != [a] or b.phis or b is a or self.is_header(b) or not self.inlinable_block(b)
                         for b in (t, f)):
            return False
        if {*t.succ} != {*f.succ} or len({*t.succ}) != 2 or a in t.succ or t in t.succ or f in t.succ \
                or any(x.phis and not self.same_phi(x, t, f) for x in t.succ):
            return False
        # clang lays x out before y: a's branch goes to y
        t, f = f, t
        c = self.negate(a.term[1])
        x, y = t.term[1], f.term[1] if f.succ[0] is t.succ[0] else self.negate(f.term[1])
        new = Val("either", [c, x, y], 4, blk=a)
        for b, v in ((t, x), (f, y)):
            self.pin(v, {o.n for o in b.ops})
            self.forced |= {o.n for o in b.ops}
        for v in (c, x, y):
            v.uses = [u for u in v.uses if u is not a.term[1]] + [new]
        for s in t.succ:
            i = s.pred.index(f)
            del s.pred[i]
            for p in s.phis:
                del p.a[i]
            s.pred[s.pred.index(t)] = a
        a.term, a.succ = ("cond", new), t.succ
        for b in (t, f):
            self.relocate(b, a)
            a.ops += b.ops
            self.f.blocks.remove(b)
        return True

    def pin(self, v, own, seen=None):
        """The loads and results a later operand of `&&` reads that were there before the first."""
        seen = set() if seen is None else seen
        if v.n in seen:
            return
        seen.add(v.n)
        for x in v.a:
            if x.op in ("load", "fb", "callres") and x.n not in own and x.n not in self.forced:
                if x.op in ("load", "fb") or x.a[0].n not in own | self.forced:
                    self.pinned.add(x.n)
            elif x.op not in ("phi", "load", "fb", "call"):
                self.pin(x, own, seen)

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

        def pair(x, y):
            if x.op == y.op == "cond":
                self.turns[y.n] = self.turns.get(x.n, x.n)
            elif {x.op, y.op} == {"land", "lor"}:
                for p, q in zip(x.a, y.a):
                    pair(p, q)
        pair(c, r)
        return r

    def split_objects(self):
        """A stack slot several calls return their result in is that many objects: each use
        belongs to the last such call before it. What uses it with no such call before is another object's."""
        calls = {}
        for b in self.f.blocks:
            for v in b.ops:
                if v.op == "call" and v.sret is not None and v.sret.op == "local":
                    calls.setdefault(v.sret.n, []).append(v)
        for cs in calls.values():
            loc = cs[0].sret
            new = {None: Val("local", (), 8, loc.imm, blk=loc.blk)}
            for c in cs:
                new[c.n] = Val("local", (), 8, loc.imm, blk=loc.blk)
            # the address itself, and addresses made from it
            direct = [v for v in self.all if loc in v.a]
            made = [v for v in direct if v.op == "add"]
            users = [v for v in direct if v.op != "add"] + [u for m in made for u in self.all if m in u.a]
            if any(u.op in ("phi", "add", "select") for u in users) or loc.imm[0] in self.o["place"]:
                continue
            at = {}
            for u in users:
                best = None
                for c in cs:
                    if (c.blk is u.blk and c.n < u.n or c.blk is not u.blk and self.dominates(c.blk, u.blk)) and (
                            best is None or (best.blk is c.blk and best.n < c.n
                                             or best.blk is not c.blk and self.dominates(best.blk, c.blk))):
                        best = c
                at[u.n] = best.n if best else None
            self.parted |= None in at.values()
            if None in at.values() and not self.o["apart"]:
                raise Twice(loc)
            if len(cs) == 1 and None not in at.values():
                continue
            self.all += new.values()
            for u in users:
                x = new[at[u.n]]
                for i, y in enumerate(u.a):
                    if y is loc:
                        u.a[i] = x
                    elif y in made:
                        m = Val("add", [x, y.a[1]], 8, blk=u.blk)
                        self.all.append(m)
                        u.a[i] = m
            for c in cs:
                c.sret = new[c.n]
            self.clean()

    def reuse(self, old, new):
        """`new` replaces `old`: the operands' uses follow (recursively for new inner nodes)."""
        if new is old:
            return
        if old in new.a:
            old.uses = [new]
            return
        for x in new.a:
            if x.op in ("cond", "land", "lor", "either", "lnot", "bit") and x not in old.a:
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
            n = self.idom.get(b, b)     # none for a block that nothing reaches any more
            if n is b:
                return False
            b = n

    # ---- locals
    def converted_twice(self, v) -> bool:
        """Whether v is used once, by a conversion whose result is used several times."""
        while len(v.uses) == 1 and v.n not in self.termed and v.uses[0].op in ("zext", "trunc"):
            v = v.uses[0]
        return v.op in ("zext", "trunc") and len(v.uses) + (v.n in self.termed) > 1

    def decide(self):
        """self.mat: the values that get a local (or are statements)."""
        self.mat = set()
        self.root = {}
        self.termed = {b.term[1].n for b in self.f.blocks if b.term[0] in ("cond", "ret", "switch") and b.term[1] is not None}
        end = 1 << 60
        blocks = self.f.blocks
        for v in self.all:
            if v.op == "callres":
                v.blk = v.a[0].blk      # its own may have gone into the call's
        ends = {}
        for b in blocks:
            if len(b.term) > 1 and hasattr(b.term[1], "n"):
                ends.setdefault(b.term[1].n, set()).add(b)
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
            if self.o["ways"] and v.uses and v.uses[0].op == "phi" and len(v.uses) == 1 and v.n not in self.mat and v.op not in EFFECTS:
                q = v.uses[0]           # set at the end of the way it comes from
                at = [p for p, x in zip(q.blk.pred, q.a) if x is v]
                return (at[0], end) if len(at) == 1 else None
            if v.n in self.mat and v.op != "call" or v.op in ("store", "vinit", "copy16", "clear", "emptied", "unfunc", "record", "visit", "release", "text", "built", "enter", "leave"):
                return (v.blk, v.n)
            if v.op == "call":
                return (v.blk, v.n)
            us = v.uses
            if not us:                  # a terminator's
                at = ends.get(v.n, (v.blk,))
                return (next(iter(at)), end) if len(at) == 1 else None
            ps = {position(u) for u in us}
            return ps.pop() if len(ps) == 1 else None

        first = set()
        # in reverse program order, so that users are decided first
        vals = sorted((v for v in self.all if v.op not in ("store", "vinit", "phi", "const", "copy16", "clear", "emptied", "unfunc", "record", "visit", "make", "pick", "release", "text", "built", "enter", "leave")), key=lambda v: -v.n)
        for v in vals:
            if v.op == "rebase" or v.n in self.pinned and self.o["pins"]:
                self.mat.add(v.n)
            elif v.op == "part" and not v.fp:
                continue                # written where it's used
            elif v.op in ("load", "fb"):
                if v.n in self.forced and len(v.uses) == 1 or v.op == "load" and self.is_vptr(v) or self.is_vslot(v) \
                        or v.uses and (v.uses[0].op == "memfn" or v.uses[0].op == "store" and v.uses[0].vt == "copy"):
                    continue
                us = v.uses
                if self.o["objects"] and len(us) == 2:
                    # an object only called through: its vptr's load isn't a use in the source
                    us = [u for u in us if not (u.op == "load" and u.a[0] is v and self.is_vptr(u))]
                if v.n in self.twice and len({p for u in us if (p := position(u))}) == 1:
                    continue
                ok = self.o["inline_loads"] and len(us) == 1 and us[0].op not in ("phi", *TWICE) and not (v.op == "fb" and (self.first_argument(v) or us[0].op == "vlanes"))
                if ok and self.o["args"] and self.argument(v):
                    self.mat.add(v.n)
                    first.add(v.n)
                    continue
                if ok:
                    p = position(us[0]) if us[0].op != "call" else (us[0].blk, us[0].n)
                    later = self.later_operands(v) if self.o["operands"] and p == (v.blk, end) else ()
                    ok = p is not None and p[0] is v.blk and not any(
                        v.n < e.n < p[1] and e.n not in later and e.op not in LOOKUPS and not (self.o["sink"] and self.disjoint(e, v)) for e in effects.get(v.blk, ()))
                    if ok and self.o["order"]:
                        # not past another load that has a name: the scheduler keeps their order
                        ok = not any(v.n < e.n < p[1] and e.op == "load" and e.n in self.mat and e.n not in first for e in v.blk.ops)
                if not ok:
                    self.mat.add(v.n)
            elif v.op in ("atomic", "getter", "lock", "as", "once", "same", "hash", "instance", "current", "treenext", "hashfind", "vectorfind", "vectorindex", "vectorat"):
                if v.op == "atomic" and v.imm[2] in ("cas", "store") or not self.o["inline_loads"]:
                    continue
                if not v.uses and v is v.blk.term[-1] and v.blk.term[0] == "ret" and not any(
                        v.n < e.n for e in effects[v.blk]):
                    self.mat.discard(v.n)
                    continue
                if len(v.uses) != 1 or v.uses[0].op == "phi" or v.n in self.termed:
                    continue
                p = position(v.uses[0]) if v.uses[0].op != "call" else (v.uses[0].blk, v.uses[0].n)
                if p is not None and p[0] is v.blk and not any(
                        v.n < e.n < p[1] and not (v.op == e.op == "vectorat") for e in effects[v.blk]):
                    self.mat.discard(v.n)
            elif v.op == "callres":
                c = v.a[0]
                if c.n in self.forced and len(v.uses) == 1:
                    continue
                if v.uses and c.a and self.resolve(c.a[0]).op == "fresh":
                    self.mat.add(v.n)       # that object is gone after the statement
                    continue
                if len(v.uses) == 1 and v.uses[0].op == "part" and len(v.uses[0].uses) + (v.uses[0].n in self.termed) > 1:
                    self.mat.add(v.n)       # its member is written where it's used, each time
                    continue
                if len(v.uses) == 1 and self.o["held_results"] and self.converted_twice(v):
                    self.mat.add(v.n)       # so is a narrower number
                    continue
                ok = self.o["inline_calls"] and len(v.uses) == 1 and len(self.callres(c)) == 1 \
                    and v.n not in self.termed and v.uses[0].op not in ("phi", *TWICE) or (len(v.uses) == 0 and c.blk.term[0] in ("cond", "ret", "switch")
                                                  and v is c.blk.term[1])
                if ok and v.uses:
                    p = position(v.uses[0])
                    ok = p is not None and p[0] is c.blk and not any(
                        c.n < e.n < p[1] for e in c.blk.ops if (e.op != "load" or self.uses_mem(e, c)) and not (self.core_locked and self.destroys(e)))
                elif ok:
                    ok = not any(c.n < e.n for e in c.blk.ops if e.op != "load" and not (self.core_locked and self.destroys(e)))
                if ok and self.o["calls"] is True and self.reads_first(v, c):
                    ok = False
                if not ok:
                    self.mat.add(v.n)
            elif v.op == "cond" and self.o["keyed"] == "made" and compares.made_first(v):
                self.mat.add(v.a[1].n)
            elif v.op == "select" and v.fp and v.a[0].op == "cond" and v.a[0].a[0].fp and v.a[0].imm[0] in ("lt", "hi") \
                    and self.o["unless"] and not (len(v.uses) == 1 and v.uses[0].op == "phi" and v.uses[0] in v.a):
                self.mat.add(v.n)       # `if (a >= b) x = y;` (Emitter.unless)
            elif v.op in ("add", "sub") and v.blk in effects and self.o["steps"] and self.stepped(v) is not None \
                    and v.a[1].op == "const" and v.a[0] is self.stepped(v) and (
                        any(v.n < e.n for e in effects[v.blk]) or v.blk.term[0] == "cond" and (
                            self.stepped(v).a.count(v) > 1 or v.blk is not self.latch(self.stepped(v), v))):
                self.mat.add(v.n)       # a loop's counter stepped before the body's effects
            elif v.op == "add" and v.w == 8 and v.a[1].op == "const" and self.o["addresses"] and (
                    self.before(v) or self.carries(v)):
                self.mat.add(v.n)
            elif v.op in PURE and v.op not in CHEAP and self.o["early"] and v.blk in effects and not (
                    v.op == "add" and v.a[1].op == "const" and v.w == 8) and v.op not in ("cond", "land", "lor", "either", "lnot", "bit") \
                    and self.kept(v, position):
                self.mat.add(v.n)
            elif v.op in ("urem", "srem") and self.o["rests"] and self.rest_first(v):
                self.mat.add(v.n)       # `table[n]` with an n computed before the table's address is read
            elif self.o["far"] and len(v.uses) == 1 and self.far(v, position(v)):
                self.mat.add(v.n)
            elif v.op in ("lane", "vhelp") and len(v.uses) == 1 and v.uses[0].op in TWICE:
                self.mat.add(v.n)
            elif v.op in PURE and v.op not in CHEAP and len(v.uses) > 1:
                if v.op == "add" and v.a[1].op == "const" and v.w == 8:
                    continue        # an address: written where it's used
                if v.op in ("cond", "bit", "land", "lor", "either", "lnot"):
                    continue
                self.mat.add(v.n)
        for v in self.all:
            # a call whose result is written where it's used can't pass a load that has a name
            if v.op == "callres" and v.n not in self.mat and len(v.uses) == 1 and v.a[0].n not in self.forced \
                    and (p := position(v.uses[0])) is not None and any(
                        v.a[0].n < e.n < p[1] and e.op == "load" and e.n in self.mat for e in v.a[0].blk.ops):
                self.mat.add(v.n)
        # small changes (search.py), by the values' ranks
        self.rank = {v.n: i for i, v in enumerate(sorted(self.all, key=lambda v: v.n))}
        self.moves, self.placed, self.later = {}, [], set()
        for k, i, *d in self.o["mut"]:
            if k == "mat":
                v = next(v for v in self.all if self.rank[v.n] == i)
                self.mat ^= {v.n}
            elif k == "move":
                self.moves[i] = self.moves.get(i, 0) + d[0]
            elif k == "flip":
                self.o["flip"] ^= 1 << i
            elif k == "each":
                self.o["each"] ^= 1 << i
            elif k == "later":
                self.later.add(i)

    def later_operands(self, v):
        """The calls that come after v in its block's `v && f()`: they're written in the operands behind v's."""
        def reached(x, out):
            if x.n not in out:
                out.add(x.n)
                for y in x.a:
                    reached(y, out)
            return out
        c, later = v.blk.term[1] if v.blk.term[0] == "cond" else None, set()
        while c is not None and c.op in ("land", "lor") and v.n not in reached(c.a[1], set()):
            later |= reached(c.a[1], set()) & self.forced
            c = c.a[0]
        return later - reached(c, set()) if c is not None else later

    @staticmethod
    def first_argument(v) -> bool:
        """Whether the call that takes the table's field v has an address before it that's computed later: a call's
        arguments are computed in their order, and nothing moves over an accessor's branches."""
        u = v.uses[0]
        return u.op in CALLS and any(x.op == "add" and x.n > v.n for x in u.a[:u.a.index(v)])

    def reads_first(self, v, c) -> bool:
        """Whether the call c, written in its place, would come after a load to its left that comes later:
        `x->flags = x->flags & -8 | f()` for what's `n = f(); ...`."""
        def loads(x):
            return x.op == "load" and x.n not in self.mat and x.n > c.n or x.op in PURE and x.op not in ("load", "phi") and x.n not in self.mat and any(
                loads(y) for y in x.a)
        while len(v.uses) == 1 and v.uses[0].op in PURE and v.uses[0].n not in self.mat:
            u = v.uses[0]
            if u.op in ("add", "mul", "and", "or", "xor", "sub", "shl", "lshr", "ashr") and u.a[1] is v and loads(u.a[0]):
                return True
            v = u
        return False

    def late_arguments(self):
        """Arguments read right before their call, below the stores that the scheduler moved below them:
        a vector's `end = begin; allocator->deallocate(begin, limit - begin)`."""
        for b in self.f.blocks:
            for v in [v for v in b.ops if v.op == "load" and len(v.uses) == 1 and self.argument(v)]:
                u = v
                while u.op not in CALLS:
                    u = u.uses[0]
                i = b.ops.index(v)
                between = b.ops[i + 1:b.ops.index(u)]
                last = max((k for k, e in enumerate(between) if e.op in EFFECTS), default=-1)
                if last >= 0 and all(e.op == "store" and self.disjoint(e, v) for e in between[:last + 1] if e.op in EFFECTS):
                    b.ops.remove(v)
                    b.ops.insert(i + last + 1, v)
                    n, v.n = v.n, between[last].n + 0.5
                    for known in (self.forced, self.pinned, self.twice):
                        if n in known:
                            known.add(v.n)

    def argument(self, v):
        """Whether v is an argument of a virtual call on an object loaded in the same block: the source
        read it before the object, as a function inlined around the call does."""
        if v.op == "sub":
            return False        # (end - begin) is computed in the call, from an end read before
        while v.op in ("load", "shl", "add", "sub", "mul", "zext", "sext", "trunc") and len(v.uses) == 1:
            u = v.uses[0]
            if u.op in CALLS:
                if u.blk is not v.blk or not u.snap or u.a.index(v) < 2:
                    return False
                this = u.a[1]
                while this.op == "add":
                    this = this.a[0]
                return this.op == "load" and this.blk is u.blk
            v = u
        return False

    def stepped(self, v):
        """The loop variable whose next value v is, if only the loop's end tests it too."""
        phis = [u for u in v.uses if u.op == "phi"]
        ends = [u for u in v.uses if u.op == "cond" and u.n in self.termed]
        return phis[0] if len({p.n for p in phis}) == 1 and len(phis) + len(ends) == len(v.uses) and len(ends) < 2 else None

    def before(self, v) -> bool:
        """Whether a call's address argument was computed before a store or an argument that comes first."""
        u = v.uses[0] if len(v.uses) == 1 else None
        if u is None or u.op not in CALLS or u.blk is not v.blk:
            return False
        i = u.a.index(v)
        return any(e.op in ("store", "clear", "copy16", "hash") and v.n < e.n < u.n for e in v.blk.ops) or any(
            x.op == "add" and x.w == 8 and x.a[1].op == "const" and x.blk is v.blk and x.n > v.n for x in u.a[:i])

    def carries(self, v) -> bool:
        """Whether the address v, which a call takes, was computed in a block before all that read it: `this`
        of a function inlined there. clang computes an address where the source has it."""
        return bool(v.uses) and v.n not in self.holds and all(u.op in (*CALLS, "load", "store", "hash") and u.blk is not v.blk for u in v.uses) \
            and any(u.op in CALLS for u in v.uses) \
            and not any(v.blk not in body and u.blk in body for body in self.headers.values() for u in v.uses)

    def kept(self, v, position) -> bool:
        """Whether a call comes between what computes v and its only use: a register kept v over it."""
        if v.uses and len(v.uses) > 1:
            return False
        if v.uses:
            u = v.uses[0]
            p = (u.blk, u.n) if u.op == "call" else position(u)
            if p is None or p[0] is not v.blk:
                # what `find()->x = v & 1` stores is computed before find()'s paths, and clang moves nothing
                # to where paths meet
                return self.o["ahead"] and p is not None and u.op != "phi" and isinstance(p[0], Block) and len(p[0].pred) > 1 \
                    and p[0] not in self.headers and v.blk in self.f.blocks
            end = p[1]
        elif v.blk.term[0] == "ret" and v.blk.term[1] is v:
            end = 1 << 60
        else:       # returned where other paths meet, but computed before they part
            return any(b.term[0] == "ret" and b.term[1] is v for b in self.f.blocks)
        us = v.uses[0].a if v.uses else ()

        def inside(e):
            """A later argument of the same call: clang evaluates them in order anyway."""
            return any(x.op == "callres" and x.a[0] is e and x.n not in self.mat for x in us)
        return any(e.op in CALLS and v.n < e.n < end and not inside(e) for e in v.blk.ops)

    def far(self, v, p) -> bool:
        """Whether v is computed some blocks before its only use, at p, and not because it doesn't change in a loop."""
        return v.op in ("and", "or", "xor", "sub", "mul", "shl", "lshr", "ashr", "sext", "not", "neg", "bool") and p is not None \
            and p[0] != "phi" and p[0] is not v.blk and all(v.blk in body for body in self.headers.values() if p[0] in body)

    @staticmethod
    def latch(phi, v):
        """The block v reaches the phi from (through the block of an edge)."""
        p = phi.blk.pred[phi.a.index(v)]
        return p.pred[0] if getattr(p, "edge", False) else p

    @staticmethod
    def disjoint(e, v):
        """A store to another member of the object v loads from: the scheduler moves loads over it."""
        return e.op == "store" and e.a[0] is v.a[0] and len(e.a) == 2 and len(v.a) == 1 and (
            e.imm[0] + e.imm[1] <= v.imm[0] or v.imm[0] + v.imm[1] <= e.imm[0])

    def is_vptr(self, v):
        """A load of a vptr: its uses are slot loads, called on the same object."""
        return bool(v.uses) and all(u.op == "load" and u.a[0] is v and self.is_vslot(u) for u in v.uses)

    def is_vslot(self, v):
        if v.op != "load" or v.imm[1] != 8 or v.imm[0] % 8 or len(v.a) != 1:
            return False
        vp = v.a[0]
        if vp.op != "load" or vp.imm[1] != 8 or len(vp.a) != 1:
            return False
        if not v.uses or not all(u.op in CALLS and u.snap and u.a[0] is v for u in v.uses):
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
    def run(self, mut=()):
        """The statements of the function, with the small changes `mut` (search.py). Everything
        before decide() is done once, and undone for another `mut`."""
        if self.ready is None:
            self.prepare()
            keep = {k: x.copy() if isinstance(x, (set, dict, list)) else x for k, x in vars(self).items()}
            self.ready = keep, [(v, list(v.uses)) for v in self.all]
        else:
            keep, uses = self.ready
            for k, x in keep.items():
                if k != "ready":
                    setattr(self, k, x.copy() if isinstance(x, (set, dict, list)) else x)
            for v, us in uses:
                v.uses = list(us)
        self.o["mut"] = mut
        return self.tree()

    def prepare(self):
        self.spent = set()          # what only an effect of functions() read
        self.bitfields = {}         # the stores to bit fields (flags())
        self.argblocks = {}         # the parameter blocks on the stack (argblocks.py): a local -> its class
        self.extra = 0
        self.core_locked = False
        self.spanned = set()        # the limits of what one_of() found
        self.tested = {t[1].pc: t[1].imm[0] for b in self.f.blocks if (t := b.term)[0] == "cond" and t[1].op == "cond"
                       and t[1].imm[1] == "sub" and t[1].imm[0] not in ("eq", "ne") and t[1].a[1].op == "const" and t[1].a[1].imm}
        self.outlived = set()       # locals whose slot a temporary has after them (webs.py, constructed)
        self.bytes = set()
        self.square_roots()
        self.rematerialized()
        if self.o["met"]:
            self.same_sums()
        guard_spills(self)
        self.statics()
        if self.o["within"]:
            self.members_of_globals()
        if self.o["scalars"]:
            scalars(self)
        if self.o["packed"]:
            packed.packed(self)
        if self.o["blocks"]:
            argblocks.apart(self)
        self.searched = set()       # what searches in lists left (finds.py)
        self.can_search = not self.o["finds"] and self.searchable()
        if self.o["finds"]:
            self.searches()
        self.can_enter = False
        self.array_found = set()    # the pointers of the searches in arrays (arrays.py)
        self.can_go_on = not self.o["arrays"] and any(self.array_search(b) for b in self.f.blocks)
        if self.o["arrays"]:
            self.array_searches()
        if self.o["bundles"]:
            self.bundles()
        self.adds_last = {}         # the calls that add an item to an array (grown.py)
        self.reserves = {}          # those that make room for the items
        if self.o["grown"]:
            self.grown()
            self.reserved()
        if self.o["arrays"] == "exists":
            self.exists(self.array_tests)
        self.calls_apart()
        self.onces()
        self.kinds()
        self.counted_loops()
        self.instances()
        if self.o["ambient"]:
            self.ambient()
            if self.o["emptied"]:
                self.empty_vectors()
        if self.o["corelocks"]:
            self.core_locks()
        self.counts_behind()
        self.successors()
        if self.o["hashfinds"]:
            self.hash_finds()
        if self.o["vectorfinds"]:
            self.vector_finds()
        if self.o["vectorats"]:
            self.vector_ats()
        if self.o["recursed"] and not (self.o["recursion"] and self.o["rejoin"]):
            self.recursed()
        self.locks()
        self.held()
        if self.o["turned"]:
            self.turned_kinds()
        if self.o["hashes"]:
            self.hashed()
        if self.o["tables"]:
            self.flattened = Tables(self).run()
        self.texts()
        self.member_calls()
        self.vcalls()
        self.moved_names()
        self.box_slots()
        self.vinits()
        self.nexes = False          # whether NEX's strings are used as its header has them (nexstrings.py)
        if self.o["nexes"] and self.o["refs"] and self.o["strings"]:
            self.nex_strings()
        self.fixed = False          # and Pia's (fixedstrings.py)
        if self.o["fixed"] and self.o["refs"] and self.o["strings"]:
            self.fixed_strings()
        self.urls = False           # and NEX's URLs (stationurls.py)
        if self.o["urls"] and self.o["refs"] and self.o["strings"]:
            self.station_urls()
        self.listed = False          # and its lists (nexlists.py)
        self.voided = {}           # function that a header declares to return a void* -> what it returns here (nexlists.py)
        self.pushed_lists = set()   # those that aren't on the stack, but have something put at their end
        if self.o["lists"] and self.o["refs"] and self.o["strings"]:
            self.nex_lists()
        self.member_pointers()
        self.members()
        if self.o["delegates"]:
            self.delegates()
        if self.o["zeros"]:
            self.zeros()
        self.unregisters = False
        self.registered()
        if self.o["funcs"]:
            self.functions()
        self.rebase()
        if self.o["downcasts"]:
            self.cast_down()
        if self.o["news"]:
            self.news()
        self.entered = False
        if self.o["valued"]:
            self.valued()
        if self.o["current"]:
            self.current()
        if self.o["rejoin"]:
            self.released_last()
            if self.o["recursion"] and not self.recursions() and self.o["recursed"]:
                self.recursed()
            self.rejoin()
            while self.unsplit() or self.meet() or self.merge_null() or self.trap_paths():
                pass
        self.lambda_refs = set()    # the stores of references that a callable gets copies of
        self.captured = {}          # the call that makes a callable (closures.py) -> the sizes of what it captures, and which are copied references
        if self.o["refs"] and self.o["strings"] and self.o["closures"]:
            self.closures()
        if self.o["refs"]:
            self.spawns()
            self.refs()
            self.assignments()
            self.seen_as()
        self.idle = self.o["idle"] and self.left_over()
        self.makers()
        if self.o["nulls"]:
            self.nulls()
        self.returns()
        if blanks(self):
            self.clean()
        if self.o["printouts"]:
            self.printouts()
        self.temporaries()
        self.clean()
        views(self.all, self.resolve)
        self.clean()
        settle(self.all, self.resolve)
        halfword(self.f, self.all, self.resolve)
        self.clean()
        defined(self.all, self.resolve)
        if self.o["math"]:
            rotations(self)
            far_stores(self)
        after = loads_after(self) if self.o["waits"] else set()
        for v in self.all:          # a tst of bit 0 is a tbz's test
            if v.op == "cond" and v.imm[1] == "and" and v.imm[0] in ("eq", "ne") and v.a[1].op == "const" and v.a[1].imm == 1:
                v.a[1].uses = [u for u in v.a[1].uses if u is not v]
                v.op, v.a, v.imm = "bit", v.a[:1], (0, v.imm[0] == "ne")
        self.phi_widths()
        float_results(self)
        self.parts()
        halves_of(self)
        if self.o["halves"]:
            halves(self, self.o["halves"] == "all")
        if self.o["bits"]:
            self.bits()
        if self.o["reread"]:
            self.reread()
        self.bit_reads()
        self.clean()
        literals(self)
        if self.o["zeroes"] and not self.o["heads"]:       # heads() looks for the stores
            self.cleared_whole()
            self.zeroes_twice()
        if safe_bools(self):
            self.clean()
        self.growth()
        if self.casts():
            self.clean()
        if absent(self):
            self.clean()
        if self.o["divs"]:
            divisions(self.all, self.resolve)
            self.clean()
        self.unset()
        if left_over([v for v in self.all if v.op == "call"], self.env, self.resolve):
            self.clean()
        for v in self.all:
            if v.op == "sp":
                raise LiftError("stack address")
            if v.op in ("undef", "init") and v.imm != "left":
                if any(u.op != "phi" for u in v.uses) or not v.uses:
                    raise LiftError("reads " + v.op)
        self.forced = set()
        # values that need a local (pin)
        self.pinned = {v.a[0].n for v in self.all if v.op == "add" and v.w == 8 and v.a[0].op == "add" and v.a[0].imm == "step"
                       and v.a[1].op == "const"} | {v.n for v in self.all if v.op == "callres" and v.a[0].n in self.lapsed} | {
                       v.n for v in self.all if v.op == "load" and v.n in self.lapsed}
        self.ahead = argblocks.before(self)
        self.pinned |= self.ahead | self.members_first | after
        if self.o["wide"]:
            self.early_conversions()
        self.two_ends = False
        self.tops = set()           # the blocks of the conditions that unrotate() made
        self.parts_of = set()       # the addresses of members that accesses go through (parts.py)
        self.finds = set()          # the pointers of loops that come from an inlined function
        self.ends = set()           # those that it gives back as the end where there is nothing
        self.order()
        if self.o["carried"]:
            self.carried = carried(self.f.blocks, self.dominates)
            self.clean()
        if self.o["peeled"]:
            if self.unpeel():
                self.clean()
            if self.around():
                self.clean()
        if self.o["heads"] or self.o["here"]:
            self.heads()
        if self.o["parts"]:
            self.member_parts()
        self.invoked, self.holds, self.shared = {}, set(), set()
        if self.o["invoke"] and self.invocations():
            self.clean()
            if self.visits():
                self.clean()
        if self.o["reroll"]:
            self.reroll()
        if self.o["ivs"]:
            self.ivs()
            if self.o["second"]:
                self.second_pointers()
        if self.o["ended"]:
            self.ended()
        if self.o["unrotate"]:
            self.unrotate()
        if self.o["pre"]:
            self.reloads()
        self.headed = False
        if self.o["topped"]:
            self.reheaded()
        if self.o["equals"]:
            self.equals()
        if self.parents or self.once:
            self.merge_chains()
            self.order()
        if self.o["trees"]:
            self.chains()
            self.order()
        if self.o["tests"]:
            self.tests()
        if self.o["evens"]:
            self.evens()
        if self.o["unthread"]:
            self.unthread()
        if self.o["exits"]:
            self.rethread()
        self.split_objects()
        if self.o["rvalues"] and rvalues(self):
            self.clean()
        if self.o["rvalues"] in ("all", "own"):
            if built_for_calls(self, self.o["rvalues"] == "own"):
                self.clean()
        elif self.o["rvalues"] and built_for_calls(self, False, True):
            self.for_calls = True
        if self.o["rvalues"] and constructed(self):
            self.clean()
        if self.o["webs"] and webs(self):
            self.order()
        self.clean()
        self.switches()
        if self.o["masks"]:
            self.bit_tests()
        if self.o["trees"]:
            self.trees()
        self.table_type = None      # the type of a result that a table held
        if self.o["lookups"]:
            lookups(self)
        if self.core_locked:
            self.returns_apart()
        self.split_returns()
        self.clean()
        if self.o["flags"]:
            self.flags()
            if self.o["packed"]:
                packed.Reads(self).run()
        self.order()
        if self.o["empties"]:
            self.empties()
        if self.o["aborts"] is True:
            self.split_aborts()
        if self.o["null_second"]:
            null_second(self)
        self.short_circuit()
        if self.o["aborts"] == "late":      # `if (a || b) abort();`
            self.split_aborts()
        self.order()
        if self.o["unthread"] and self.o["jumps"]:
            self.unjump()
            self.short_circuit()
            self.order()
        self.split_edges()
        self.order()
        if self.o["args"] == "late":
            self.late_arguments()
        if self.o["ends"]:
            ends(self)
        if self.o["widened"]:
            widened(self)
        if self.o["hoist"]:
            hoist(self, self.o["hoist"] == "all")
        if self.o["wide"]:
            self.wide_results()
        if self.o["inits"]:
            self.member_order()
        if self.o["inits"] == "all":
            self.init_order()

    def reread(self):
        """`str x0, [sp, #8]` next to `tst w0, #0xff`: a struct that a call returned, of which the source then
        reads the first member. A test of the call's result itself would be `tst x0, #0xff`."""
        for s in [v for v in self.all if v.op == "store" and v.imm[1] == 8 and len(v.a) == 2 and v.a[0].op == "local"
                  and v.a[1].op == "callres" and v.a[1].blk is v.blk]:
            t = s.blk.term
            c = t[1] if t[0] == "cond" else None
            if c is None or c.op != "cond" or c.imm[1] != "and" or c.a[1].op != "const" or c.a[1].imm not in (0xFF, 0xFFFF) \
                    or c.a[0].op != "trunc" or c.a[0].a[0] is not s.a[1]:
                continue
            x = Val("load", [s.a[0]], 4, (s.imm[0], 1 if c.a[1].imm == 0xFF else 2, False), blk=s.blk)
            x.n, x.pc = s.n + 0.5, s.pc
            s.blk.ops.insert(s.blk.ops.index(s) + 1, x)
            c.a, c.imm = [x, Val("const", (), 4, 0)], (c.imm[0], "sub")

    def tree(self):
        self.decide()
        self.emitted = set()
        self.budget = 5 * self.o["dup"]
        self.jumps = set()          # the blocks some `goto` names
        tree = self.region(self.f.entry, [], None)
        if self.jumps:
            tree = self.labels(tree, set())
        tree = self.tidy(tree)
        if self.o["guards"]:
            tree = self.exits_first(tree)
        elif self.o["neat"]:
            tree = self.early(tree)
        if self.o["orient"]:
            tree = self.orient(tree)
        if self.o["refused"]:
            tree = self.refused_apart(tree)
        if self.o["neat"]:
            if self.ret is None and not self.memory:
                tree = self.strip(tree)
        if self.slots or self.hashed_objects or self.entered or self.strings:
            tree = self.scoping(tree)
        if self.regains or self.o["regained"] and len({x.imm[0] for x in self.all if x.op == "local"}) < sum(x.op == "local" for x in self.all):
            tree = self.blocks_of(tree)
        if self.argblocks:
            tree = argblocks.scoped(self, tree)
        if self.core_locked:
            tree = self.lock_scopes(tree)
        return tree

    def early(self, stmts):
        """`if (c) { long; return a; } return b;` as `if (!c) { return b; } long; return a;`."""
        out = []
        for i, s in enumerate(stmts):
            if s[0] == "if":
                x, y = self.early(s[2]), self.early(s[3])
                rest = stmts[i + 1:]
                if not y and self.leaves(x) and not self.dies(x) and len(rest) == 1 and rest[0][0] in ("ret", "break", "continue") \
                        and (rest[0][0] != "ret" or rest[0][1] is None or rest[0][1].op in ("const", "phi")) \
                        and (len(x) > 1 or x[0][0] in ("if", "loop", "while", "dowhile", "tail")):
                    return out + [("if", self.negate(s[1]), list(rest), [])] + x
                out.append(("if", s[1], x, y))
            elif s[0] == "loop":
                out.append(("loop", self.early(s[1])))
            elif s[0] == "switch":
                out.append((*s[:2], [(k, self.early(x)) for k, x in s[2]]))
            else:
                out.append(s)
        return out

    def in_span(self, c) -> bool:
        """Whether c is `x >= 2 && x <= 4` for the test of one_of(): the source tested the opposite."""
        return c.op == "land" and all(x.op == "cond" and x.a[1].op == "const" for x in c.a) and [x.imm[0] for x in c.a] == ["hs", "ls"] \
            and tuple(x.a[1].imm for x in c.a) in self.spanned

    @staticmethod
    def bad(c):
        """A comparison clang would have written the other way round (`>= 16` is `> 15` to it):
        the source tested the opposite."""
        return c.op == "cond" and c.imm[1] == "sub" and c.imm[0] in ("hs", "ls", "ge", "le") \
            and c.a[1].op == "const" and (c.a[1].imm != 0 or c.imm[0] == "le")

    LAID = {"hs": "lo", "ls": "hi", "ge": "lt", "le": "gt"}

    def as_laid(self, c, x, y, rest):
        """The `if` of a comparison with a number in the order that its branch tells, None where it tells nothing. clang tests
        for the way to the arm that isn't next: `if (n < 3) { A } else { B }` is `cmp #2; b.hi B`, `if (n >= 3) { B } else { A }`
        is `cmp #3; b.lo A`. `cmp #3; b.hs B` with A next is what it makes of a branch to A with B next when it lays A there after
        all: `if (!(n < 3)) { B } else { A }`."""
        how = self.tested.get(c.pc) if self.o["laid"] and c.op == "cond" and c.imm[1] == "sub" and c.a[1].op == "const" else None
        if how is None or any(self.has_break(z) or self.has_continue(z) for z in (x, y, rest)):
            return None
        if self.dies(x) and not y and c.imm[0] == how and how not in self.LAID and rest:
            # the `abort()` isn't next in the source either: `cmp #15; b.hi`
            k = next((k for k, z in enumerate(rest) if z[0] != "def"), len(rest) - 1) + 1
            return "whole", [("if", self.negate(c), self.orient(rest[:k]), x), *self.orient(rest[k:])]
        if any(self.dies(z) for z in (x, y, rest)):
            return None
        if how in self.LAID:
            if c.imm[0] == how:                     # x is the arm that isn't next
                return ("if", self.not_of(self.negate(c)), x, y)
            if y:
                return ("if", self.not_of(c), y, x)
            if self.leaves(x) and rest and self.leaves(rest := self.orient(rest)):
                return "whole", [("if", self.not_of(c), rest, []), *x]
            return None
        if self.LAID.get(c.imm[0]) == how:          # x is next
            return ("if", c, x, y)
        return ("if", self.negate(c), y, x) if y else None

    def not_of(self, c):
        """`!(c)`, which isn't the opposite comparison to clang."""
        n = Val("lnot", [c], 4, blk=c.blk)
        n.pc = c.pc
        self.all.append(n)
        c.uses.append(n)
        return n

    def opposite(self, c):
        """c negated: `!(x >= 2 && x <= 4)` as it is, which isn't `x < 2 || x > 4` to clang."""
        return self.not_of(c) if self.in_span(c) else self.negate(c)

    def orient(self, stmts):
        out = []
        for i, s in enumerate(stmts):
            if s[0] == "if":
                c, x, y = s[1], self.orient(s[2]), self.orient(s[3])
                if (z := self.as_laid(c, x, y, stmts[i + 1:])) is not None:
                    if z[0] == "whole":
                        return [*out, *z[1]]
                    out.append(z)
                    continue
                if (self.bad(c) or self.in_span(c)) and not self.dies(x):
                    rest, other = stmts[i + 1:], self.opposite(c)
                    if y:
                        c, x, y = other, y, x
                    elif self.leaves(x) and rest:
                        rest = self.orient(rest)
                        if self.leaves(rest) or x[-1] != ("ret", None):
                            if self.leaves(rest):
                                return [*out, ("if", other, rest, []), *x]
                        else:
                            return [*out, ("if", other, rest, [])] + (x if len(x) > 1 else [])
                out.append(("if", c, x, y))
            elif s[0] == "loop":
                out.append(("loop", self.orient(s[1])))
            elif s[0] == "switch":
                out.append((*s[:2], [(k, self.orient(x)) for k, x in s[2]]))
            elif s[0] == "dowhile":
                out.append((*s[:1], self.orient(s[1]), *s[2:]))
            elif s[0] == "while":
                out.append((*s[:2], self.orient(s[2])))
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
        vals.sort(key=lambda v: v.n)
        if self.o["members"]:
            self.in_order(vals, self.o["members"] == "kept")
        if self.o["bytewise"]:
            byte_by_byte(vals)
        self.placed += [(self.rank[v.n], v.pc) for v in vals if len(vals) > 1]
        for v in [v for v in vals if self.rank[v.n] in self.moves]:
            i = vals.index(v)
            vals.insert(max(0, min(len(vals), i + self.moves[self.rank[v.n]])), vals.pop(i))
        for v in vals:
            if v is tail:
                continue
            if v.op in ("store", "vinit", "copy16", "clear", "emptied", "unfunc", "record", "visit", "release", "text", "built", "enter", "leave"):
                out.append((v.op, v))
            elif v.op in ("make", "pick"):
                out.append((v.op, v))
            elif v.op == "call":
                res = self.callres(v)
                if v.n in inlined:
                    continue
                if any(r.n in self.mat for r in res):
                    continue            # its callres is the statement
                out.append(("call", v))
            elif v.op in ("getter", "atomic", "lock", "as", "once", "same", "hash", "instance", "current", "treenext", "hashfind", "vectorfind", "vectorindex", "vectorat") and (not v.uses and v.n not in self.termed or v.op == "atomic" and v.imm[2]
                                                   in ("cas", "store")):
                out.append(("atomic", v))
            else:
                out.append(("def", v))
        return self.outlined(out) if self.outline else out

    @staticmethod
    def in_order(vals, kept):
        """Members of one object read one after the other, sorted by their offsets: a struct's copy, or arguments.
        `kept`: only those kept over a virtual call on that object (its deleter, say)."""
        i = 0
        while i < len(vals):
            j = i + 1
            while vals[i].op == "load" and j < len(vals) and vals[j].op == "load" and len(vals[j].a) == len(vals[i].a) == 1 \
                    and vals[j].a[0] is vals[i].a[0]:
                j += 1
            u = vals[j] if j < len(vals) else None
            if j > i + 1 and (not kept or u is not None and u.op in CALLS and u.snap and len(u.a) > 1 and u.a[1] is vals[i].a[0]):
                vals[i:j] = sorted(vals[i:j], key=lambda v: v.imm[0])
            i = j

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
            if s in self.headers and b not in self.headers[s] and self.o["phis"]:
                # clang puts a loop's phis in front of each other: the last variable's is copied first
                at = [self.f.writes.get((b, p.imm)) for p, _ in sets]
                if None not in at and len(set(at)) == len(at):
                    sets = [x for _, x in sorted(zip(at, sets), key=lambda x: x[0], reverse=self.o["phis"] is True)]
            else:
                for k in range(len(sets) - 2, -1, -1):
                    if self.later and self.rank.get(sets[k][0].n) in self.later:
                        sets[k:k + 2] = sets[k:k + 2][::-1]
            out += self.parallel(sets)
        if stops and s is stops[0]:
            return out
        if self.o["goto"] and s in self.emitted and s in self.headers and not (loop is not None and s is loop[0]):
            return out + self.jump(s)
        if loop is not None and s is loop[0]:
            return out + [("continue",)]
        if loop is not None and s is loop[1]:
            return out + [("break",)]
        if s in self.emitted or s in stops:
            n = self.size_of(s)
            self.budget -= n
            if n > self.o["dup"] or self.budget < 0 or s in self.headers:
                if self.o["goto"]:
                    return out + self.jump(s)
                raise LiftError("goto")
            return out + self.region(s, stops, loop, dup=True)
        return out + self.region(s, stops, loop)

    def jump(self, s):
        self.jumps.add(s)
        return [("goto", s)]

    def labels(self, stmts, seen):
        """Without the labels no `goto` names. Each of the others has one place."""
        out = []
        for s in stmts:
            if s[0] == "label":
                if s[1] not in self.jumps:
                    continue
                if s[1] in seen:
                    raise LiftError("goto to two places")
                seen.add(s[1])
                out.append(s)
            elif s[0] == "if":
                out.append((*s[:2], self.labels(s[2], seen), self.labels(s[3], seen)))
            elif s[0] == "loop":
                out.append(("loop", self.labels(s[1], seen)))
            elif s[0] == "switch":
                out.append((*s[:2], [(k, self.labels(x, seen)) for k, x in s[2]]))
            else:
                out.append(s)
        return out

    @staticmethod
    def has_label(stmts):
        return any(s[0] == "label" or s[0] in ("if", "loop", "while", "dowhile", "switch") and any(
            Shaper.has_label(x) for x in ([b for _, b in s[2]] if s[0] == "switch" else [y for y in s if isinstance(y, list)]))
            for s in stmts)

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
                                             and len(e.pred) <= 1)]
            # a check that aborts is written where it is, in the loop
            real = real or [e for e in exits if e.term[0] != "noreturn" or len(e.pred) > 1 or not self.o["aborts"]] or exits
            follow = max(real, key=lambda e: (self.size_of(e), -e.idx))
            if self.o["meeting"] and len(real) > 1:
                # ways out that do something each and meet: `if (found) { ...; break; }` in the loop
                meet = set.intersection(*(self.reach(e, stops, outer) for e in real))
                if meet and (join := min(meet, key=lambda x: x.idx)) is not follow and join is not h:
                    follow = join
            while not follow.ops and follow.term[0] == "goto" and follow.succ[0] in exits and not follow.succ[0].phis:
                follow = follow.succ[0]         # another exit leads there at once
            # exits through edge blocks that meet in one place
            if getattr(follow, "edge", False) and len(exits) > 1:
                follow = follow.succ[0]
                if stops and follow is not stops[0] and follow in self.emitted and not self.o["goto"]:
                    raise LiftError("loop exits")
        inner = self.block(h, [h, *([follow, *stops] if self.o["goto"] and follow is not None else [])], (h, follow))
        self.emitted.add(h)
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
                if n > self.o["dup"] or self.budget < 0:
                    if self.o["goto"]:
                        return out + self.jump(follow)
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
        out = [("label", b)] if self.o["goto"] and b not in self.emitted else []
        self.emitted.add(b)
        out += self.body(b)
        t = b.term
        if t[0] == "goto":
            return out + self.go(b, b.succ[0], stops, loop)
        if t[0] == "ret":
            return out + [("ret", t[1])]
        if t[0] == "tail":
            return out + [("tail", t[1])]
        if t[0] == "noreturn":
            return out + [("trap",)]
        if t[0] == "switch":
            return out + self.switch(b, stops, loop)
        taken, fall = b.succ
        c = t[1]
        both = self.reach(taken, stops, loop) & self.reach(fall, stops, loop)
        follow = min(both, key=lambda x: x.idx) if both else None
        if follow is not None and loop is not None and follow in loop and not (stops and follow is stops[0]):
            follow = None
        if self.o["each"] >> self.flips & 1:
            follow = None       # what comes after the `if`, in each arm: `if (c) { p->a = x; return; } p->a = y; return;`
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
                if n > self.o["dup"] or self.budget < 0:
                    if self.o["goto"]:
                        return out + self.jump(follow)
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
        if s[0] in ("ret", "tail", "break", "continue", "trap", "goto"):
            return True
        if s[0] == "if":
            return Shaper.leaves(s[2]) and Shaper.leaves(s[3])
        if s[0] == "switch":
            return any("default" in k for k, _ in s[2]) and not any(Shaper.has_break(x) for _, x in s[2]) \
                and Shaper.leaves(s[2][-1][1])
        return s[0] == "loop" and not Shaper.has_break(s[1])

    @staticmethod
    def dies(stmts):
        """Whether the statements are a check's failure: `abort();`."""
        return bool(stmts) and stmts[-1][0] == "trap" and len(stmts) <= 2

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
            if s[0] == "switch" and any(Shaper.has_continue(x) for _, x in s[2]):
                return True
        return False

    def tidy(self, stmts):
        out, dead = [], False
        for s in stmts:
            if dead and not self.has_label([s]):
                continue
            dead = False
            if s[0] == "if":
                c, x, y = s[1], self.tidy(s[2]), self.tidy(s[3])
                if not x and not y:
                    out.append(("eval", c))
                    continue
                if not x or self.dies(y) and not self.dies(x):
                    c, x, y = self.negate(c), y, x
                if self.leaves(x) and y:
                    out.append(("if", c, x, []))
                    out += y
                    dead = self.leaves(y)
                    continue
                if self.leaves(y) and not self.leaves(x):
                    out.append(("if", self.negate(c), y, []))
                    out += x
                    continue
                out.append(("if", c, x, y))
            elif s[0] == "loop":
                out.append(self.tidy_loop(self.tidy(s[1])))
            elif s[0] == "switch":
                out.append((*s[:2], [(k, self.tidy(x)) for k, x in s[2]]))
                dead = self.leaves(out[-1:])
            else:
                out.append(s)
                dead = s[0] in ("ret", "tail", "break", "continue", "trap", "goto")
        if self.o["bottoms"]:
            for i in range(len(out) - 1, -1, -1):
                if out[i][0] == "loop" and (new := self.top_tested(out[i][1], out[i + 1:])) is not None:
                    out[i:] = new
        if self.o["bottoms"]:
            for i in range(len(out) - 1, -1, -1):
                if out[i][0] == "loop" and (new := self.bottom(out[i][1], out[i + 1:])) is not None:
                    out[i:] = new
                    if i and self.o["whiles"]:
                        out = self.guarded(out)
        if self.o["whiles"]:
            out = self.guards(out)
        if self.o["bottoms"]:
            out = [("while", s[1], self.steps_last(s[2])) if s[0] == "while" else s for s in out]
        return out

    def steps_last(self, body):
        """A `while`'s body with the step of its variable at the end alone: `p1 = p + 1; ... p = p1;` as `... p = p + 1;`."""
        for s in body:
            if s[0] == "set" and s[2].op in ("add", "sub") and s[2].a[0] is s[1] and s[2].a[1].op == "const" \
                    and ("def", s[2]) in body and not self.mentions([x for x in body if x is not s and x != ("def", s[2])], s[2]):
                body = [x for x in body if x != ("def", s[2])]
                self.mat.discard(s[2].n)
        return body

    def mentions(self, stmts, v) -> bool:
        """Whether the statements read v."""
        def reads(x, first=True, depth=0):
            return x is v or depth < 16 and (first or x.n not in self.mat and x.op != "phi") and any(
                reads(y, False, depth + 1) for y in x.a)

        def walk(x):
            if isinstance(x, Val):
                return reads(x)
            return isinstance(x, (list, tuple)) and any(map(walk, x))
        return any(walk(s[2] if s[0] == "set" else s[1:]) for s in stmts)

    def bottom(self, body, rest):
        """`for (;;) { if (a) break; ... if (!c) { x; return; } sets } rest` with the test of c at the loop's end as the
        source has it: `do { if (a) { rest } ... sets } while (c); x; return;`."""
        k = next((k for k in range(len(body) - 1, -1, -1) if body[k][0] != "set"), None)
        if k is None or body[k][0] != "if" or body[k][3]:
            return None
        c, x = body[k][1:3]
        pre, sets = body[:k], list(body[k + 1:])
        if not self.leaves(x) or self.has_break(x) or self.has_continue(x) or x[-1][0] not in STAY or self.has_label(x) \
                or self.has_continue(pre) or self.reads_old(c, sets) or self.o["late"] and sets:
            return None
        pre = self.no_breaks(pre, rest)
        if pre is None:
            return None
        return [self.make_do(pre, self.negate(c), sets), *x]

    def no_breaks(self, body, rest):
        """The loop's body with `rest`, what follows the loop, in place of each `break`."""
        def count(stmts):
            return sum(1 if s[0] == "break" else count(s[2]) + count(s[3]) if s[0] == "if" else 0 for s in stmts)

        def put(stmts):
            return [y for s in stmts for y in (rest if s[0] == "break" else [
                ("if", s[1], put(s[2]), put(s[3]))] if s[0] == "if" else [s])]
        n = count(body)
        if not n:
            return None if rest else body
        if not rest or not self.leaves(rest) or rest[-1][0] not in STAY or self.has_break(rest) or self.has_continue(rest) \
                or self.has_label(rest) or n > 1 and len(rest) > 1:
            return None
        return put(body)

    def top_tested(self, body, rest):
        """`for (;;) { if (!c) { x; return; } ... if (a) break; ... } rest` as `while (c) { ... if (a) { rest } ... } x; return;`."""
        if not body or body[0][0] != "if" or body[0][3]:
            return None
        c, x = body[0][1:3]
        if not self.leaves(x) or self.has_break(x) or self.has_continue(x) or x[-1][0] not in STAY or self.has_label(x):
            return None
        body = self.no_breaks(body[1:], rest)
        return body and [("while", self.negate(c), body), *x]

    def guarded(self, stmts):
        """`if (!c0) { x; return; } set p = init; do { ... } while (c); x; return;` as a while loop."""
        i = next((i for i, s in enumerate(stmts) if s[0] == "dowhile"), None)
        if i is None:
            return stmts
        j = i
        while j and stmts[j - 1][0] == "set":
            j -= 1
        g = stmts[j - 1] if j else None
        if g is None or g[0] != "if" or g[3] or not self.alike_stmts(g[2], stmts[i + 1:]):
            return stmts
        d = stmts[i]
        c = self.loop_cond(self.negate(g[1]), d[2], {x[1].n: x[2] for x in stmts[j:i]}, {x[1].n: x[2] for x in d[3]})
        return stmts if c is None else [*stmts[:j - 1], *stmts[j:i], ("while", c, d[1]), *stmts[i + 1:]]

    def alike_stmts(self, x, y):
        """Whether both return the same."""
        return len(x) == len(y) == 1 and x[0][0] == y[0][0] == "ret" and (
            x[0][1] is y[0][1] or None not in (x[0][1], y[0][1]) and self.one_value(x[0][1], y[0][1]))

    def tidy_loop(self, body):
        if body and body[0][0] == "if" and body[0][2] == [("break",)] and not body[0][3] and any(
                b.term[0] == "cond" and [v.n for v in b.term[1].a] == [v.n for v in body[0][1].a] for b in self.tops):
            rest = body[1:]
            while rest and rest[-1][0] == "continue":
                rest = rest[:-1]
            return ("while", self.negate(body[0][1]), rest)
        # the last statement decides: `if (c) continue/fall; break`
        while body and body[-1][0] == "continue":
            body = body[:-1]
        if body and body[-1][0] == "break" and len(body) > 1 and body[-2][0] == "if" and not body[-2][3]:
            c, x = body[-2][1], body[-2][2]
            if x and x[-1][0] == "continue" and not self.has_continue(x[:-1]) and not self.has_break(x):
                pre = body[:-2]
                if x[:-1] and (self.o["late"] or self.outlives(x[:-1])):
                    return ("loop", [*pre, ("if", self.negate(c), [("break",)], []), *x[:-1]])
                if not self.has_continue(pre):
                    return self.make_do(pre, c, x[:-1])
        if body and body[-1][0] == "if":
            c, x, y = body[-1][1], body[-1][2], body[-1][3]
            if x == [("break",)] and not y and not self.has_continue(body[:-1]):
                return self.make_do(body[:-1], self.negate(c), [])
        for k in range(len(body) - 1, -1, -1):
            s = body[k]
            if s[0] == "if" and s[2] == [("break",)] and not s[3] and all(x[0] == "set" for x in body[k + 1:]):
                if not self.has_continue(body[:k]) and not self.reads_old(s[1], body[k + 1:]) and not (
                        body[k + 1:] and (self.o["late"] or self.outlives(body[k + 1:]))):
                    return self.make_do(body[:k], self.negate(s[1]), list(body[k + 1:]))
                break
            if s[0] != "set":
                break
        return self.found(body) or ("loop", body)

    def outlives(self, steps):
        """Whether the code after the loop reads a variable that these statements step: they can't go in front of the way out."""
        def at(u, seen):
            if u.blk is not None:
                return {u.blk}
            if u.n in seen:
                return set()
            seen.add(u.n)
            return {b for x in u.uses for b in at(x, seen)} | {b for b in self.f.blocks if b.term[0] in ("cond", "ret", "switch") and b.term[1] is u}

        for s in steps:
            if s[0] != "set" or s[1].blk not in self.headers:
                continue
            p, body = s[1], self.headers[s[1].blk]
            if any(u.op != "phi" and not at(u, set()) <= body for u in p.uses) or any(
                    u.op == "phi" and any(x is p and b not in body for x, b in zip(u.a, u.blk.pred)) for u in p.uses):
                return True
        return False

    def found(self, body):
        """`for (;;) { if (a) { p = q; break; } if (b) { p = nullptr; break; } ++i; }` with b at the end, where
        the original tested it (clang would peel a pass off the other): `p = nullptr; ++i; } while (!b);`."""
        k = len(body)
        while k and body[k - 1][0] == "set":
            k -= 1
        if not self.o["exits"] or not k or body[k - 1][0] != "if":
            return None
        c, x, y = body[k - 1][1:4]
        last, pre = body[k:], body[:k - 1]
        if y or len(x) < 2 or x[-1] != ("break",) or any(s[0] != "set" for s in x[:-1]) or self.has_continue(pre):
            return None
        names = {s[1].n for s in x[:-1]}

        def broken(stmts):
            """Whether every other way out sets the same variables."""
            for i, s in enumerate(stmts):
                if s[0] == "break" and names - {t[1].n for t in stmts[:i] if t[0] == "set"}:
                    return False
                if s[0] == "if" and not (broken(s[2]) and broken(s[3])):
                    return False
                if s[0] == "switch" and not all(broken(t) for _, t in s[2]):
                    return False
            return True
        if not broken(pre) or names & {s[1].n for s in last} or self.reads_old(c, [*x[:-1], *last]):
            return None
        return self.make_do([*pre, *x[:-1]], self.negate(c), list(last))

    def reads_old(self, c, sets):
        """Whether c reads a variable that `sets` changes, as it was before."""
        old = {s[1].n for s in sets if s[2] is not s[1]}
        new = {s[2].n for s in sets}

        def visit(v, depth):
            return v.n not in new and (v.n in old or v.n not in self.mat and depth < 12 and any(
                visit(x, depth + 1) for x in v.a))
        return visit(c, 0)

    def make_do(self, body, c, sets):
        """do { body; sets } while (c), c rewritten in terms of the values set."""
        self.after = getattr(self, "after", {})
        body = body + sets
        return ("dowhile", body, c, sets)

    def guards(self, stmts):
        """`set p = init; if (c0) do { ...; p = next } while (c)` as a while loop."""
        out = []
        for i, s in enumerate(stmts):
            if s[0] == "if" and not s[3] and out and out[-1][0] == "atomic" and stmts[i + 1:i + 3] and stmts[min(
                    i + 2, len(stmts) - 1)][0] == "dowhile" and s[2] == stmts[i + 3:] and self.leaves(s[2]):
                spin = self.spin(out[-1], self.negate(s[1]), [stmts[i + 1]], stmts[i + 2])      # both ways return
                if spin is not None:
                    return [*out[:-1], spin, *s[2]]
            if s[0] == "if" and not s[3] and s[2] and s[2][-1][0] == "dowhile":
                pre, d = s[2][:-1], s[2][-1]
                spin = self.spin(out[-1], s[1], pre, d) if out else None
                if spin is not None:
                    out[-1] = spin
                    continue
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

    def spin(self, s, c0, pre, d):
        """`T c = x; while (!compare_exchange(&x, &c, f(c))) {}`, of which clang wrote the first pass in front."""
        if s[0] != "atomic" or s[1].imm[2] != "cas" or len(pre) != 1 or len(d[3]) != 1 \
                or not d[1] or d[1][0][0] != "atomic" or [x for x in d[1][1:] if x not in d[3]]:
            return None
        a, b, p = s[1], d[1][0][1], pre[0][1] if pre[0][0] == "set" else None
        (x, i), (y, j) = self.based(a.a[0], a.imm[0]), self.based(b.a[0], b.imm[0])
        if a.imm[1:] != b.imm[1:] or i != j or not self.same(x, y) or p is None or d[3][0][1] is not p or self.resolve(b.a[1]) is not p \
                or self.resolve(pre[0][2]) is not a or self.resolve(d[3][0][2]) is not b or not self.fails(c0, a) or not self.fails(d[2], b):
            return None
        new = a.a[2] if self.same(a.a[2], b.a[2]) else self.loop_cond(a.a[2], b.a[2], {p.n: a.a[1]}, {p.n: p})
        return None if new is None else ("spin", a, p, new)

    def fails(self, c, v) -> bool:
        """Whether c says that the exchange v failed."""
        turned = False
        c = self.resolve(c)
        while c.op in ("lnot", "trunc", "zext", "bool") or c.op == "cond" and c.imm[0] in ("eq", "ne") and self.resolve(
                c.a[1]).op == "const" and self.resolve(c.a[1]).imm in (0, 1):
            turned ^= c.op == "lnot" or c.op == "cond" and (c.imm[0] == "eq") != bool(self.resolve(c.a[1]).imm)
            c = self.resolve(c.a[0])
        return turned and c.op == "casok" and self.resolve(c.a[0]) is v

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
            if x.op in ("call", "callres", "casok"):
                return None
            a = [match(p, q, depth + 1) for p, q in zip(x.a, y.a)]
            if None in a and x.op == "cond" and x.imm[0] in ("eq", "ne") and x.imm[1] == "sub" and self.o["bottoms"]:
                a = [match(p, q, depth + 1) for p, q in zip(x.a, y.a[::-1])]    # clang turned the second test around
            if None in a:
                return None
            v = Val(x.op, a, x.w, x.imm, x.fp, y.blk)
            v.uses = [None]
            self.new_vals = getattr(self, "new_vals", []) + [v]
            return v
        r = match(c0, c1)
        if r is None and self.o["bottoms"]:
            r = self.count_test(c0, c1, init, nxt, by_n)
        return None if r is c0 else r

    def count_test(self, c0, c1, init, nxt, by_n):
        """loop_cond() where clang wrote the first test of a counter as one of the count: `n != 0`, `n >= 1`."""
        if c0.op != "cond" or c1.op != "cond" or c0.imm[1] != "sub" or c1.imm[1] != "sub":
            return None

        def core(v):
            while v.op in ("zext", "sext", "trunc", "copy"):
                v = v.a[0]
            return v
        x, y = c1.a
        i = next((n for n in init if n in nxt and self.same(nxt[n], x)), None)
        if i is None or init[i].op != "const" or not self.same(core(c0.a[0]), core(y)) or c0.a[1].op != "const":
            return None
        k, n = init[i].imm, c0.a[1].imm
        # k cc y as a test of y
        same = {"lt": (("gt", k), ("ge", k + 1)), "ge": (("le", k), ("lt", k + 1)), "lo": (("hi", k), ("hs", k + 1)),
                "hs": (("ls", k), ("lo", k + 1)), "ne": (("ne", k),), "eq": (("eq", k),)}.get(c1.imm[0], ())
        if not k:
            same += {"lo": (("ne", 0),), "hs": (("eq", 0),)}.get(c1.imm[0], ())
        if (c0.imm[0], n) not in same:
            return None
        v = Val("cond", [by_n[i], y], c1.w, c1.imm, blk=c1.blk)
        v.uses = [None]
        self.new_vals = getattr(self, "new_vals", []) + [v]
        return v

    @staticmethod
    def same(x, y):
        if x is y:
            return True
        if x.op != y.op or x.imm != y.imm or x.w != y.w or len(x.a) != len(y.a):
            return False
        if x.op in ("load", "fb", "call", "callres", "phi", "undef", "store", "atomic", "casok", "getter", "copy16", "clear", "emptied", "unfunc", "record", "visit", "make", "pick", "release", "alloca", "lock", "as", "once", "same", "hash", "text", "built", "instance", "current", "treenext", "hashfind", "vectorfind", "vectorindex", "vectorat", "enter", "leave"):
            return False
        return all(Shaper.same(p, q) for p, q in zip(x.a, y.a))
