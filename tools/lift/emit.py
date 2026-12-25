"""Structured SSA (shape.py) to C++ text: placeholder structs, locals, expressions."""
from __future__ import annotations

import copy
import re
import struct
from pathlib import Path

from .bases import Bases
from .blocks import Blocks
from .bodies import Bodies
from .getters import FLAG, GET, Getters
from .built import Built
from .creators import Creators
from .ctors import Ctors, built_in_place
from .env import BYVALUE, CLASSES, ENUMS, NONTRIVIAL, components, forward, member, nontrivial, words
from .ir import OBJECT, Builder, Fewer, LiftError, Twice, Val
from .layouts import plain
from .namedlambdas import MARK as LAMBDA_HOLDS
from .names import IMPORTED
from .shape import Shaper
from .callables import INVOKE, VISIT, scoped
from .corelocks import LOCK as SCOPED_LOCK, declared_void, included as core_lock_header
from .casts import AS
from .counts import COUNT_BY
from .instances import INDEX, INSTANCE, KEY, REPORT, SEVERAL, TABLE
from .held import HELD, LOCK_IF, LOCK_KNOWN, LOCK as LOCK_WITH
from .locks import LOCK
from .codes import RESULT_CODE, Codes
from .behind import overloads
from .refs import CLASS, COPIED, COUNT, COUNTED, REF, RELEASE, RETAIN
from .members import METHOD_ADDRESS, MEMBER
from .bitreads import READ
from .bundles import FIND
from .grown import ALLOC, Items, existing
from .pairs import Pairs
from .hashes import BASIS, HASH
from .hashfinds import CONST_HELPER as FIND_CONST_NODE, HELPER as FIND_NODE
from .labels import NAME, NAMES
from .movednames import NAME as MOVED
from .fulls import PASSED
from .news import text as making
from .sigs import EMPTY
from .assigns import ASSIGN
from .closures import CALLABLE, CLASS as CALLABLE_TEXT
from .funcobjs import CAPTURES, FUNCTION_OF, HOLDS
from .seenas import SEEN, SEEN_AS
from .spawns import BY_VALUE, STEP, TEMPORARY
from .splits import RECORD
from . import absent, adjusted, argblocks, blank, compares, current, labels, movednames, packed, rings, rotations, safebool, sigs, statics, vectorats, vectorfinds, vectors
from .messages import Messages
from .owners import DELETER, FREER, PAIR, Owners
from .placed import Placed
from .strings import STRING, METHODS as STRING_METHODS
from .tables import Accessors
from .fixedstrings import FIXED_STRINGS
from .nexlists import LISTS
from .stationurls import URL
from .printouts import PRINTED
from .temps import BUILD, CODE, CODE_TAKEN, KNOWN, NEX_STRING, PASS, PASS_ALL, PIA_RESULT, REGISTERED, known, provided, unbuilt
from .titles import TITLED, Titles
from .untailed import Results

UT = {1: "u8", 2: "u16", 4: "u32", 8: "u64"}
ST = {1: "s8", 2: "s16", 4: "s32", 8: "s64"}
FT = {4: "f32", 8: "f64", 16: "float32x4_t"}
SIZE = {"u8": 1, "s8": 1, "bool": 1, "u16": 2, "s16": 2, "u32": 4, "s32": 4, "f32": 4, "u64": 8, "s64": 8, "f64": 8, "float32x4_t": 16}
SIGNED = {"lt", "ge", "gt", "le"}
CMP = {"eq": "==", "ne": "!=", "hi": ">", "ls": "<=", "hs": ">=", "lo": "<", "gt": ">", "le": "<=", "ge": ">=",
       "lt": "<", "mi": "<", "pl": ">="}
FCMP = {"eq": "==", "ne": "!=", "gt": ">", "ge": ">=", "mi": "<", "ls": "<="}
FCMP_NOT = {"le": ">", "lt": ">=", "pl": "<", "hi": "<="}
SWAP = {"hi": "lo", "lo": "hi", "hs": "ls", "ls": "hs", "gt": "lt", "lt": "gt", "ge": "le", "le": "ge", "eq": "eq",
        "ne": "ne"}

# what the type getters' statics are (src/gflib3/Unk_239a418.h)
TYPE = """struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};"""

# what an array's `Find` returns (render's iterated())
ITERATOR = """template <typename T>
struct Unk_Iterator {
    T* item;
    Unk_Iterator& operator++() {
        ++item;
        return *this;
    }
};"""

# one that's compared as a whole, by reference: clang takes the two searches' ends apart (arrays.py)
ARRAY_ITERATOR = """template <typename T>
struct Unk_ArrayIterator {
    T* item;
    Unk_ArrayIterator& operator++() {
        ++item;
        return *this;
    }
    T& operator*() const { return *item; }
    bool operator==(const Unk_ArrayIterator& other) const { return item == other.item; }
    bool operator!=(const Unk_ArrayIterator& other) const { return item != other.item; }
};"""

# A type getter that's inline in its class, where the file has no function that calls it out of line.
USED = "__attribute__((used)) static "
# what comes back in x0 and x1
KIND = """inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}"""


# How a container's capacity grows: by 60%, or to the end where that would overflow.
BITS = """inline u32 Unk_Bits(f32 value) {
    union { f32 value; u32 bits; } u = {value};
    return u.bits;
}
inline u64 Unk_Bits(f64 value) {
    union { f64 value; u64 bits; } u = {value};
    return u.bits;
}"""
FROM_BITS = """inline f32 Unk_FromBits(u32 bits) {
    union { u32 bits; f32 value; } u = {bits};
    return u.value;
}
inline f64 Unk_FromBits(u64 bits) {
    union { u64 bits; f64 value; } u = {bits};
    return u.value;
}"""
GROW = """inline u64 Unk_Grow(u64 capacity) {
    constexpr u64 limit = ~0ull / 8;
    if (capacity <= limit) {
        return capacity * 8 / 5;
    }
    return capacity / 5 > limit ? ~0ull : capacity * 8;
}"""
BLOCK16 = "template <u32 N> struct alignas(16) Unk_Block16 { u64 words[N / 8]; };"
BLOCK2 = "template <u32 N> struct Unk_Block2 { u16 words[N / 2]; };"
BLOCK1 = "template <u32 N> struct Unk_Block1 { u8 bytes[N]; };"
HELPERS = {"Unk_As": AS, "Unk_Get": GET, "Unk_Flag": FLAG, "Unk_Pass": PASS, "Unk_Build": BUILD, "Unk_PassAll": PASS_ALL, "Unk_Invoke": INVOKE, "Unk_VisitAll": VISIT, "Unk_Retain": RETAIN, "Unk_Release": RELEASE, "Unk_Counted": COUNTED, "Unk_Copied": COPIED, "Unk_Temporary": TEMPORARY, "Unk_ByValue": BY_VALUE, HOLDS: FUNCTION_OF, "Unk_Assign": ASSIGN, "Unk_Titled": TITLED, "Unk_Grow": GROW, "Unk_Record": RECORD, "Unk_239a418_Held": HELD, "Unk_LockWith": LOCK_WITH,
           "Unk_Block16": BLOCK16, "Unk_Block2": BLOCK2, "Unk_Block1": BLOCK1, "Unk_Deleter": DELETER, "Unk_Freer": FREER, "Unk_Owner": PAIR, "Unk_LockIf": LOCK_IF, "Unk_LockKnown": LOCK_KNOWN, "Unk_Bits": BITS, "Unk_FromBits": FROM_BITS,
           "Unk_Member": MEMBER, "Unk_MethodAddress": METHOD_ADDRESS, "Unk_Hash": HASH, "Unk_ResultCode": RESULT_CODE, "Unk_CountBy": COUNT_BY, EMPTY: f"struct {EMPTY} {{}};", "Unk_ReadBits": READ, "Unk_FindInBundle": FIND, "Unk_FindNode": FIND_NODE, "Unk_FindConstNode": FIND_CONST_NODE, "Unk_Item": vectorfinds.ITEM, "Unk_KeyIs": vectorfinds.KEY_IS, "Unk_KeyedIndex": vectorfinds.INDEX_OF, "Unk_KeyedIndexTo": vectorfinds.INDEX_OF_ENDED}


COMPOUND = {"add": "+", "or": "|", "and": "&", "xor": "^"}
FLOATS = {"fadd": "+", "fsub": "-", "fmul": "*", "fdiv": "/"}

class T:
    """What a value (or a field) is: a union-find node."""
    __slots__ = ("up", "st", "ptr", "signed", "small", "isbool", "notbool", "fp", "named", "member", "text", "code")

    def __init__(self):
        self.text = False       # a literal's address
        self.code = False       # a function's: what else was in the same slot is of no matter
        self.up = None
        self.st = None
        self.ptr = False
        self.signed = False
        self.small = None
        self.isbool = False
        self.notbool = False
        self.fp = False
        self.named = None
        self.member = None      # the type of a pointer to a member function


class S:
    """A placeholder struct: what's reached through one pointer."""
    __slots__ = ("up", "fields", "virt", "name", "stride", "sub", "named", "told", "methods", "scalar", "extent", "big", "vt", "nests", "ref", "fold", "flags", "owners", "freers", "aligned", "rings", "grown")
    all: list = []

    def __init__(self):
        self.up = None
        self.fields = {}      # (offset, size) -> T
        self.virt = {}        # slot -> (return kind holder, [param types])
        self.sub = {}         # offset -> T of a pointer to it
        self.ref = False      # a reference: refs.py's class
        self.nests = {}       # offset -> size of a struct inside, copied whole
        self.owners = set()   # offsets of what frees the object of the member before (owners.py)
        self.aligned = set()  # offsets of structs inside that are aligned to 16
        self.freers = set()   # those without an assignment of their own
        self.flags = {}       # (offset, size) -> the bit fields there: {lowest bit: width}
        self.name = None
        self.stride = None
        self.named = None     # a class a callee's name gives
        self.told = None      # and one that its code does
        self.methods = {}
        self.scalar = False
        self.extent = None    # a stack object's size
        self.vt = ()          # the offsets of its vptrs, for a class known by its vtables
        self.big = False      # returned in memory
        self.grown = {}       # offset -> the array there that has items added (grown.py)
        self.rings = {}       # offset -> the elements of the list whose node is there (rings.py)
        self.fold = False     # the pointer's fields are the elements of an array: p[1].field_0
        S.all.append(self)


COMPUTED = ("add", "sub", "mul", "and", "or", "xor", "shl", "lshr", "ashr")


class Emitter(Built, Creators, Ctors, Bases, Blocks, Results, Placed, Owners, Codes, Titles, Messages, Pairs, Bodies, Getters, Accessors, Items):
    def __init__(self, f, env, opts=None, shape=None):
        self.f, self.env, self.opts = f, env, opts or {}
        S.all = []
        self.shape = shape or Shaper(f, env, opts)
        self.t: dict[int, T] = {}
        self.addressed = False      # a temporary's address goes to a `void*`
        self.names = {}
        self.decls = {}      # callee/global declarations, by text key
        self.cret: dict[object, T] = {}
        self.in_memory = {}  # callee -> what it returns there
        self.bytes, self.gets = set(), set()        # the values that inline functions return, by small changes (getters.py)
        self.owned = {}      # what assigns a deleter (owners.py)
        self.free = []       # the parameters that could have the type they're used as (`typed`)
        self.flagged = set()
        self.held_root = False      # whether references to an Unk_239a418 are made of others
        self.alias = {}
        self.dirty = set()
        self.more = []       # options that only this function has, to try too (built.py)
        self.spellings = []  # the options a function of a known template has (creators.py)

    # ---- types
    def find(self, t):
        while t.up is not None:
            t = t.up
        return t

    def sfind(self, s):
        while s.up is not None:
            s = s.up
        return s

    def node(self, v):
        if v.n not in self.t:
            self.t[v.n] = T()
        return self.find(self.t[v.n])

    def union(self, a, b):
        a, b = self.find(a), self.find(b)
        if a is b:
            return a
        b.up = a
        a.ptr |= b.ptr
        a.text |= b.text
        a.code |= b.code
        a.signed |= b.signed
        a.isbool |= b.isbool
        a.notbool |= b.notbool
        a.fp |= b.fp
        a.text |= b.text
        a.named = a.named or b.named
        a.member = a.member or b.member
        if b.st is not None:
            if a.st is None:
                a.st = b.st
            else:
                self.sunion(a.st, b.st)
        return a

    def sunion(self, a, b):
        a, b = self.sfind(a), self.sfind(b)
        if a is b:
            return a
        b.up = a
        for part in ("fields", "sub"):
            for k, t in list(getattr(b, part).items()):
                a = self.sfind(a)           # a field's class may be this one: then a has gone into another
                mine = getattr(a, part)
                if k in mine:
                    self.union(mine[k], t)
                else:
                    mine[k] = t
        a = self.sfind(a)
        for k, x in b.virt.items():
            a.virt.setdefault(k, x)
        a.nests = {**b.nests, **a.nests}
        a.owners |= b.owners
        a.freers |= b.freers
        a.aligned |= b.aligned
        a.rings = {**b.rings, **a.rings}
        a.grown = {**b.grown, **a.grown}
        for k, x in b.flags.items():
            self.bitfields(a, k, x)
        a.stride = a.stride or b.stride
        a.extent = max(a.extent or 0, b.extent or 0) or None
        a.big |= b.big
        a.ref |= b.ref
        a.named = a.named or b.named
        a.told = a.told or b.told
        a.fold |= b.fold
        a.vt = a.vt or b.vt
        a.methods.update(b.methods)
        return a

    @staticmethod
    def bitfields(s, k, new):
        """The struct s has the bit fields `new` ({lowest bit: width}) at k."""
        x = s.flags.setdefault(k, {})
        for lo, n in new.items():
            if x.setdefault(lo, n) != n:
                raise LiftError("bit fields overlap")
        at = sorted(x.items())
        if any(a + n > b for (a, n), (b, _) in zip(at, at[1:])):
            raise LiftError("bit fields overlap")

    def struct(self, v):
        t = self.node(v)
        t.ptr = True
        if t.st is None:
            t.st = S()
        return self.sfind(t.st)

    @staticmethod
    def field_of(s, off, size):
        return s.fields.setdefault((off, size), T())

    def literal(self, v):
        try:
            return self.env.data(v.imm)[0] == "str"
        except LiftError:
            return False

    def infer(self):
        vals = self.vals = [v for v in self.shape.all if v.op != "copy"]
        first = {}
        for v in vals:          # a global has one type wherever its address is taken
            if v.op in ("got", "addr") and self.is_symbol(v.imm):
                self.union(self.node(first.setdefault(v.imm, v)), self.node(v))
        for r, ty in zip(self.params[1 if self.sig.cls and not self.sig.static else 0:], self.sig.flat()):
            if nontrivial(ty) and (v := self.f.args.get(r)) is not None and v.uses:
                self.name_struct(self.struct(v), ty)
        this = self.f.args.get("x0")
        if self.sig.cls and not self.sig.static and this is not None:
            self.struct(this).named = self.sig.cls      # and not a base's, whose functions it calls
        sr = self.f.args.get("x8")
        if self.sig.targs and nontrivial(self.sig.ret) and sr is not None and sr.op == "sret":
            self.name_struct(self.struct(sr), self.sig.ret)
        for v in vals:
            if v.op == "callres" and v.vt == "several":
                c = v.a[0]
                v.vt = self.several_type(v.imm[1:], f"Unk_{self.f.addr - self.env.base:x}_Call" if c.snap else
                                         f"Unk_{c.imm - self.env.base:x}")
        self.read_from = {v.a[0].imm for v in vals if v.op == "load" and len(v.a) == 1 and v.a[0].op == "addr"
                          and (v.imm[1] > 1 or v.fp)}
        data = {}
        for v in vals:
            if v.op == "addr" and self.literal(v):
                self.node(v).ptr = self.node(v).text = True
                continue
            if v.op == "part" and not v.fp:
                self.pair_part(v)
                continue
            if v.op in ("addr", "got") and data.setdefault(v.imm, v) is not v:
                self.union(self.node(data[v.imm]), self.node(v))
            if v.op == "vinit":
                g, off = v.imm
                s = self.struct(v.a[0])
                if self.ctor is not None and v is self.ctor[1] or self.layers is not None and self.layers[0][0][0] == g \
                        and v.a[0] is self.f.args.get("x0"):
                    s.vt = tuple(o for o, _ in self.env.groups[g])
                continue
            if v.op == "load" and (v.imm[0] == 0 or self.opts.get("subs")) and v.imm[1] == 8 and self.is_vptr(v):
                self.struct(v.a[0])
                continue
            if v.op in ("copy16", "clear"):
                for x in v.a:
                    self.node(x).ptr = True
                    if v.op == "copy16" and x.op == "local":
                        st = self.struct(x)
                        st.extent = max(st.extent or 0, v.imm)
                    if v.op == "copy16" and x.op == "add" and x.a[1].op == "const" and 0 < x.a[1].imm < 1 << 31 \
                            and self.opts.get("nests", True):
                        self.struct(x.a[0]).nests.setdefault(x.a[1].imm, v.imm)
                        if v.vt == 16:
                            self.struct(x.a[0]).aligned.add(x.a[1].imm)
                continue
            if v.op == "alloca":
                self.node(v).ptr = True
                continue
            if v.op == "visit":
                self.node(v.a[0]).ptr = self.node(v.a[1]).ptr = True
                continue
            if v.op in ("unfunc", "record"):
                if v.op == "unfunc" and v.a[0].op == "local" and not v.a[0].imm[0] % 16 and not any(
                        x.op == "local" and 0 < x.imm[0] - v.a[0].imm[0] < 0x30 for x in self.shape.all):
                    s = self.struct(v.a[0])     # a std::function
                    s.aligned.add(0)
                    s.extent = max(s.extent or 0, 0x30)
                for x in v.a[:2]:
                    if x.op != "const":
                        self.node(x).ptr = True
                continue
            if v.op in ("lock", "as"):
                self.node(v).ptr = self.node(v.a[0]).ptr = True
                by = v.imm if v.op == "as" else v.imm[0]
                if isinstance(by, Val):
                    self.call_types(by)
                continue
            if v.op == "text":
                self.name_struct(self.struct(v.a[0]), f"char[{v.imm[1]}]")
                continue
            if v.op == "emptied":
                self.node(v.a[0]).ptr = self.placement = True
                self.ambients |= {current.NOW, current.EMPTY}
                continue
            if v.op == "current":
                self.node(v).ptr = True
                self.ambients.add(v.imm)
                continue
            if v.op == "instance":
                self.node(v).ptr = self.instanced = True
                continue
            if v.op == "treenext":
                self.node(v).ptr = self.treed = True
                self.struct(v.a[0])
                self.union(self.node(v), self.node(v.a[0]))
                continue
            if v.op == "hashfind":
                self.node(v).ptr = self.node(v.a[0]).ptr = self.hashed = True
                self.struct(v)
                continue
            if v.op == "vectorfind":
                self.node(v).ptr = self.node(v.a[0]).ptr = self.searching = True
                self.struct(v)
                continue
            if v.op == "vectorat":
                self.node(v).ptr = self.node(v.a[0]).ptr = self.searching = True
                self.struct(v)
                if v.imm > 4 and v.imm % 8:
                    self.strided = True
                continue
            if v.op == "vectorindex":
                self.node(v.a[0]).ptr = self.searching = True
                continue
            if v.op == "vectorend":
                self.node(v).ptr = self.node(v.a[0]).ptr = True
                continue
            if v.op == "fb":
                self.fb_infer(v)
                continue
            if v.op in ("hash", "ismember"):
                self.node(v.a[0]).ptr = True
                if v.op == "hash" and v.imm is not None and v.imm[0] == "bundle":
                    self.node(v).ptr = True
                continue
            if v.op == "getter":
                self.struct(v).named = "Unk_239a418_Type"
                f = self.struct(v).fields.setdefault((0, 8), T())
                self.union(f, self.node(v))
                continue
            if v.op == "once":
                self.node(v).ptr = True
                if (k := self.shape.once[v.imm][1]).__class__ is statics.Known:
                    self.name_struct(self.struct(v), k.held)
                continue
            if v.op == "memfn":
                self.node(v.a[0]).ptr = True
                self.struct(v.a[0])
                self.node(v.a[1]).member = "?"
                continue
            if v.op == "memptr":
                cal = self.env.callee(v.imm)
                self.helpers.add("Unk_Member")
                self.callees.setdefault(v.imm, (cal, cal.ret or "void"))
                self.node(v).member = f"Unk_Member<{cal.cls}, {cal.ret or 'void'} ({cal.text()}){' const' if cal.const else ''}>"
                continue
            if v.op == "rebase":
                self.node(v).ptr = self.node(v.a[0]).ptr = True
                continue
            if v.op == "same":
                self.node(v.a[0]).ptr = True
                self.name_struct(self.struct(v.a[0]), PIA_RESULT)
                continue
            if v.op == "iskind":
                for x in v.a:
                    if x.op != "const":
                        self.node(x).ptr = True
                continue
            if v.op == "atomic":
                off, size = v.imm[:2]
                if v.a[0].op == "const":
                    raise LiftError("absolute address")
                ft = self.struct(v.a[0]).fields.setdefault((off, size), T())
                if size < 4:
                    self.find(ft).notbool = True
                elif v.imm[2] == "load":
                    self.union(ft, self.node(v))
                continue
            if v.op in ("load", "store"):
                off, size, signed = v.imm
                base = v.a[0]
                if base.op == "const":
                    raise LiftError("absolute address")
                if len(v.a) > (1 if v.op == "load" else 2):
                    self.node(base).ptr = True
                    continue
                if v.op == "load" and self.is_vslot(v):
                    continue
                s = self.struct(base)
                ft = s.fields.setdefault((off, size), T())
                val = v if v.op == "load" else v.a[1]
                if v.vt == "assign" and v.op == "store":
                    self.find(ft).ptr = True
                    if val.op == "made":
                        self.reference(val.sret)
                        self.union(ft, self.struct(val.sret).fields[0, 8])
                    continue
                if v.op == "store" and (f := self.shape.bitfields.get(v.n)) is not None:
                    self.bitfields(s, (off, size), {f[0]: f[1]})
                    s.big = True
                    self.find(ft).notbool = True
                    continue
                if v.n in self.shape.bitfields:         # packed.py
                    self.bitfields(s, (off, size), dict([self.shape.bitfields[v.n]]))
                    self.find(ft).notbool = s.big = True
                    continue
                if v.fp:
                    self.find(ft).fp = True
                    if v.op == "load":
                        self.node(v).fp = True
                    continue
                if v.op == "load" and signed:
                    self.find(ft).signed = True
                if val.op == "const" and val.imm != 0:
                    self.find(ft).notbool |= val.imm != 1
                elif val.op not in ("const", "fconst") and (v.op == "load" and size == v.w or v.op == "store"
                                                            and size == val.w):
                    self.union(ft, self.node(val))
                elif v.op == "load":
                    self.find(ft).small = size
                    if size == 1:
                        # clang knows that a bool is 0 or 1, and compares it with 0 instead of testing the bit
                        if self.bool_uses(v) and not self.masked(v) and not any(u.op == "bit" for u in v.uses):
                            self.find(ft).isbool = True
                        elif not self.may_be_bool(v):
                            self.find(ft).notbool = True
                elif size == 1:
                    if val.op != "bool" and not self.is_bool(val):
                        self.find(ft).notbool = True
                    else:
                        self.find(ft).isbool = True
            elif v.op in ("phi", "select"):
                for x in v.a[(1 if v.op == "select" else 0):]:
                    if x.op not in ("const", "undef", "fconst"):
                        self.union(self.node(v), self.node(x))
            elif v.op == "cond":
                cc, kind = v.imm
                if kind == "sub" and cc in SIGNED:
                    for x in v.a:
                        if x.op != "const":
                            self.node(x).signed = True
                if kind == "sub" and v.a[0].w == 8 and cc not in SIGNED \
                        and all(x.op not in ("const",) for x in v.a):
                    self.later.append((v.a[0], v.a[1]))
                    if self.opts.get("pointers") and cc in ("eq", "ne") and all(
                            x.op in ("load", "arg", "phi", "callres") for x in v.a):
                        for x in v.a:       # equal pointers are the less likely case, equal numbers aren't
                            self.node(x).ptr = True
            elif v.op in ("ashr", "sdiv", "srem", "scvtf", "sext"):
                if v.op != "sext" or v.imm == 8 * v.a[0].w:
                    self.node(v.a[0]).signed = True
                if v.op in ("sdiv", "srem"):
                    self.node(v.a[1]).signed = True
            elif v.op == "add" and v.w == 8 and v.a[1].op == "const":
                self.adds.append(v)
            elif v.op in ("call", "made"):
                self.call_types(v)
            elif v.op == "temp" and v.imm[1] == "convert":
                if v.a[0].op == "made":
                    self.name_struct(self.struct(v.a[0].sret), v.imm[0])
            elif v.op == "release" and v.imm in NAMES:
                self.name_struct(self.struct(v.a[0]), v.imm)
            elif v.op == "release" and self.shape.is_string(v.a[0]):
                self.name_struct(self.struct(v.a[0]), self.shape.strings[v.a[0].n])
            elif v.op == "release":
                self.reference(v.a[0])
            elif v.op == "local" and v.n in self.shape.argblocks:
                self.name_struct(self.struct(v), self.shape.argblocks[v.n])
            elif v.op == "make" and v.imm == REF:
                self.reference(v.a[0], v.a[1])
            elif v.op == "pick":
                self.reference(v.a[0])
                self.either(v.a[2:])
            elif v.op == "either":
                self.either(v.a[1:])
            elif v.op == "temp" and v.imm[1] == "make" and v.imm[0].startswith(REF):
                x = v.a[0]
                if x.op == "moved":
                    self.reference(x.a[0])
                elif x.op == "made":
                    self.reference(x.sret)
                elif x.op == "counted":
                    self.node(x.a[0]).ptr = True
                elif x.op != "const":
                    self.node(x).ptr = True
                    if (nm := v.imm[0][len(REF):-1]).isidentifier():
                        self.hint(self.struct(x), nm)
            elif v.op == "temp" and v.imm[1] == "construct":
                self.param_types(self.env.callee(v.imm[2]).flat(), v.a)
            elif v.op == "make" or v.op == "temp" and v.imm[1] == "copy":
                self.name_struct(self.struct(v.a[0]), v.imm if v.op == "make" else v.imm[0])
        absent.classes(self, vals)
        self.alike()
        self.objects_of()
        if self.shape.returned is not None and self.shape.result_class:
            self.name_struct(self.struct(self.shape.returned), self.shape.result_class)
        for v in self.adds:
            b = v.a[0]
            if b.op in ("rebase", "load", "arg", "phi", "callres", "got", "addr", "select", "local", "sret"):
                off = v.a[1].imm if v.a[1].imm < 1 << 63 else v.a[1].imm - (1 << 64)
                if self.node(v) is self.node(b):
                    st = self.node(b).st
                    if self.node(b).ptr and st is not None and off > 0:
                        st = self.sfind(st)
                        if st.stride is None or st.stride > off:
                            st.stride = off
                elif (self.node(v).ptr or self.node(b).ptr) and off > 0:
                    s = self.struct(b)
                    self.node(v).ptr = True
                    if off in s.sub:
                        self.union(s.sub[off], self.node(v))
                    else:
                        s.sub[off] = self.node(v)
                    if v.n in self.shape.parts_of and off % 8 == 0 and self.subfits(s, off) and off not in s.vt:
                        # not some bytes: clang adds up the offsets from the address of those
                        s.fields.setdefault((off, 8), T())
        for x, y in self.later:
            if self.opts.get("rings", True) and (rings.apart(self, x, y) or rings.apart(self, y, x)):
                continue
            if self.node(x).ptr or self.node(y).ptr:
                self.union(self.node(x), self.node(y))
        self.plain_numbers(vals)
        self.find_owners()
        for v in self.vals:
            if v.n in self.shape.null_pointers and not (ft := self.find(self.struct(v.a[0]).fields[v.imm[0], 8])).fp:
                ft.ptr = True
        if self.opts.get("nests", True):
            at = {}
            for b, off, k in self.f.inside:
                at.setdefault((self.f.real(b).n, off), set()).add(k)
            live = {v.n: v for v in vals}
            for (n, off), ks in at.items():     # four words cleared through their own address
                if n in live and off > 0 and {0, 0x10} <= ks and max(ks) < 0x20 and self.node(live[n]).ptr:
                    self.struct(live[n]).nests.setdefault(off, 0x20)
        for v in vals:          # what an index is added to is the array
            e = self.element(v) if self.opts.get("bases", True) else None
            if e is not None and (self.node(v).ptr or e[2] > 8 and not e[2] % 4) and e[0].op in (
                    "load", "arg", "phi", "callres", "select"):
                self.node(e[0]).ptr = self.node(v).ptr = True
        if self.opts.get("spots", True):
            self.spots()
        if self.opts.get("alias", True):
            self.reread_types()
        self.one_class()
        if self.opts.get("rings", True):
            rings.find(self)
            self.ringing = [s for s in S.all if s.rings]
        self.elements()
        if self.shape.flattened:
            self.fb_types()

    def spots(self):
        """A pointer to a member that is read through it is of the member's type, wherever else it points:
        clang knows what `*p` holds where it tested the member."""
        for v in self.adds:
            if self.node(v).st is None or self.node(v.a[0]).st is None or v.a[1].imm >> 63:
                continue
            s, b = self.struct(v), self.struct(v.a[0])
            if s is not b and len(s.fields) == 1 and not (s.sub or s.virt or s.named or s.big):
                (off, size), t = next(iter(s.fields.items()))
                x = b.fields.get((v.a[1].imm, size))
                if not off and x is not None and self.find(x) is not self.find(t):
                    self.union(x, t)

    def reread_types(self):
        """A member read again after a store to the same member of something else: clang couldn't tell the
        two objects apart, so they're of one type."""
        for b in self.f.blocks:
            read, over = {}, {}
            for v in b.ops:
                if v.op == "load" and len(v.a) == 1:
                    k = (v.a[0].n, v.imm[0], v.imm[1])
                    if k in read and len(over.get(k, ())) == 1:
                        x, y = self.node(v.a[0]), self.node(over[k][0].a[0])
                        if x.st is not None and y.st is not None and not (self.sfind(x.st).named and self.sfind(y.st).named):
                            self.sunion(self.sfind(x.st), self.sfind(y.st))
                    read[k], over[k] = v, []
                elif v.op == "store" and len(v.a) == 2:
                    for k in read:
                        if k[1:] == (v.imm[0], v.imm[1]) and k[0] != v.a[0].n:
                            over[k].append(v)
                elif v.op != "load":
                    read, over = {}, {}

    def alike(self):
        """One type for the object that a function returns in memory, wherever it's called."""
        first = {}
        for v in self.vals:
            if v.op in ("call", "made") and v.sret is not None:
                self.struct(v.sret).big = True
                if not v.snap:
                    self.sunion(self.struct(first.setdefault(("result", v.imm), v.sret)), self.struct(v.sret))
        calls = [v for v in self.vals if v.op in ("call", "made") and v.sret is not None and v.snap and self.is_vslot(v.a[0])]
        while calls:
            slots, again = {}, False
            for c in calls:
                x = self.sfind(slots.setdefault((id(self.struct(c.a[1])), c.a[0].imm[0]), self.struct(c.sret)))
                if x is not self.struct(c.sret):
                    self.sunion(x, self.struct(c.sret))
                    again = True
            if not again:
                break

    def is_symbol(self, a):
        try:
            return self.env.data(a)[0] == "sym"
        except LiftError:
            return False

    def one_class(self):
        """The objects of one named class share its declaration."""
        while True:
            seen, again = {}, False
            for s in S.all:
                if s.up is None and s.named:
                    o = seen.setdefault(s.named, s)
                    if o is not s:
                        self.sunion(o, s)
                        again = True
            if not again:
                return

    def element(self, v):
        """(array, index, stride) of an address `array + index * stride`, else None."""
        if v.op != "add" or v.w != 8 or v.a[1].op == "const":
            return None
        for x, y in ((v.a[0], v.a[1]), (v.a[1], v.a[0])):
            if y.op in ("shl", "mul") and y.a[1].op == "const" and y.n not in self.names \
                    and not (x.op in ("shl", "mul") and x.a[1].op == "const"):
                k = 1 << y.a[1].imm if y.op == "shl" else y.a[1].imm
                if 1 < k < 0x10000:
                    return x, y.a[0], k
            if y.op == "mul" and y.a[0].op == "const" and 1 < y.a[0].imm < 0x10000 and x.op != "const":
                return x, y.a[1], y.a[0].imm
        return None

    def elements(self):
        """Structs reached by indexing get the array's stride; `starts`: where in the
        array's object it begins."""
        self.next_elements()
        self.fold()
        by = {}
        for v in self.vals:
            t = self.find(self.t[v.n]) if v.n in self.t else None
            if t is not None and t.st is not None:
                by.setdefault(id(self.sfind(t.st)), set()).add(id(t))
        for v in self.vals:
            e = self.element(v)
            if e is None or self.node(v).st is None:
                continue
            st = self.sfind(self.node(v).st)
            offs = [(o, z) for o, z in st.fields] + [(o, 1) for o in st.sub]
            k = e[2]
            if not offs or st.virt or st.vt or st.named or st.stride not in (None, k):
                continue
            o = min(offs)[0] // k * k
            # an element's own address, which nothing is read at: the array starts there
            own = {x.a[1].imm for x in self.adds if x.a[0] is v and any(u.op not in ("load", "store") or u.op == "store" and u.a[0] is not x for u in x.uses)}
            if len(own) == 1 and all(0 <= a - c and a + z <= c + k for c in own for a, z in offs) and not any(a in own for a, _ in offs):
                o = own.pop()
            if any(a < o or a + z > o + k for a, z in offs):
                continue
            if o:
                if len(by[id(st)]) != 1 or any(
                        u.op in ("load", "store", "atomic") and self.element(u.a[0]) is None
                        and self.node(u.a[0]).st is not None and self.sfind(self.node(u.a[0]).st) is st for u in self.vals):
                    continue
                st.fields = {(a - o, z): t for (a, z), t in st.fields.items()}
                st.sub = {a - o: t for a, t in st.sub.items()}
                st.owners, st.freers = {a - o for a in st.owners}, {a - o for a in st.freers}
            st.stride = k
            self.starts[v.n] = o, e

    def next_elements(self):
        """`p + 1` of a pointer that steps by one element elsewhere is the next element, not a member after the first."""
        for v in self.adds:
            b, off = v.a[0], v.a[1].imm
            if v.n not in self.t or b.n not in self.t or self.node(b).st is None or b.op in ("got", "addr", "local", "sret", "rebase"):
                continue
            s = self.struct(b)
            if not s.stride or off >> 63 or off % s.stride or off not in s.sub or s.virt or s.vt or s.named or s.ref or s.nests \
                    or any(o % s.stride + z > s.stride for o, z in s.fields) or any(o % s.stride for o in s.sub):
                continue
            t = self.find(s.sub[off])
            x = self.sfind(t.st) if t.st is not None else None
            if x is not None and x is not s and (x.virt or x.vt or x.named or x.ref or x.sub or any(o + z > s.stride for o, z in x.fields)):
                continue
            del s.sub[off]
            self.union(self.node(b), self.node(v))

    def fold(self):
        """A pointer that steps by less than what's read through it points to an array."""
        whole = set()
        for v in self.vals:
            if v.op in ("addr", "got", "local", "sret", "rebase", "arg") and v.n in self.t and (st := self.node(v).st) is not None \
                    and (v.op != "arg" or v.imm == "x0"):
                whole.add(id(self.sfind(st)))
        for s in S.all:
            k = s.stride
            if s.up is None and k and k < max([o + z for o, z in s.fields], default=0):
                s.stride = None         # unless it's an array: the pointer steps by bytes
            if s.up is not None or not k or s.virt or s.vt or s.named or s.ref or id(s) in whole:
                continue
            back = self.opts.get("arrays", True) and any(o < 0 for o, _ in s.fields) and any(o >= 0 for o, _ in s.fields)
            if s.sub or s.nests or s.owners:        # `last[-1]` next to `*p`
                if not back or any(o % k and not 0 < o < k for o in s.sub) or any(o + z > k or o < 0 for o, z in s.nests.items()) or \
                        any(o < 0 or o + 0x18 > k for o in s.owners):
                    continue
            if all(0 <= o and o + z <= k for o, z in s.fields) or any(o < (-k if back else 0) or o % k + z > k for o, z in s.fields):
                continue
            new = {}
            for (o, z), t in s.fields.items():
                new.setdefault((o % k, z), []).append(t)
            at = sorted(new)
            if any(a + z > b for (a, z), (b, _) in zip(at, at[1:])) or any(
                    len({self.find(t).fp for t in ts}) > 1 for ts in new.values()):
                continue
            old = {*s.fields}
            for ts in new.values():
                for t in ts[1:]:
                    self.union(ts[0], t)
            s = self.sfind(s)
            if {*s.fields} - old:           # what the elements point to is of this class too: no array of them
                s.stride = None
                continue
            s.fields = {key: ts[0] for key, ts in new.items()}
            s.fold, s.stride = True, k

    def index(self, v):
        """`array[i]` for an address with an entry in `starts`."""
        o, (x, i, _) = self.starts[v.n]
        want = self.sname(self.node(v).st) + "*"
        b = self.ex(x, "void*")
        if o:
            b = (self.shift(b, o), 12, "u8*")
        b = self.cast(b, want) if b[2] != want else b
        while i.op in ("zext", "sext") and i.n not in self.names and (i.op == "zext" or i.imm == 32):
            sg = i.op == "sext"
            e = self.num(i.a[0], 4, sg)
            return f"{self.p(b, 16)}[{e[0]}]", 16, want[:-1]
        return f"{self.p(b, 16)}[{self.num(i, 8)[0]}]", 16, want[:-1]

    def found_in_bundle(self, v):
        """The search for a value by its key (bundles.py)."""
        self.helpers.add("Unk_FindInBundle")
        _, key, size = v.imm
        ty, value = self.vtype(v), f"Unk_Stride<{size:#x}>"
        st = self.node(v).st
        s = self.sfind(st) if st is not None else None
        if ty.startswith("Unk_") and s is not None and not (s.scalar or s.named or s.virt or s.vt or s.extent) and s.stride in (None, size) \
                and all(o + z <= size for o, z in s.fields):
            s.stride = size
            value = ty[:-1]
        elif SIZE.get(ty[:-1]) == size:
            value = ty[:-1]
        self.strided |= value.startswith("Unk_Stride<")
        e = f"Unk_FindInBundle<u{8 * key}, {value}>({self.ex(v.a[0], 'void*')[0]}, {self.ex(v.a[1], 'u32')[0]})"
        return self.cast((e, 16, value + "*"), ty)

    def stride(self, v):
        """`array + i` for an address whose element isn't known but by its size. As a sum of integers
        clang would share the product with other elements' addresses."""
        if (e := self.element(v)) is None or v.n in self.starts:
            return None
        x, i, k = e
        want = f"Unk_Stride<{k:#x}>*" if not self.steps_by(x, k) else self.sname(self.node(x).st) + "*"
        b = self.cast(self.ex(x, "void*"), want)
        self.strided |= want.startswith("Unk_Stride<")
        if i.op in ("zext", "sext") and i.n not in self.names and (i.op == "zext" or i.imm == 32) and i.a[0].w == 4:
            n = self.num(i.a[0], 4, i.op == "sext")
        else:
            n = self.num(i, 8)
        return f"{self.p(b, 12)} + {self.p(n, 13)}", 12, want

    def steps_by(self, x, k):
        """Whether x points to a struct that is declared with the size k."""
        t = self.node(x)
        s = self.sfind(t.st) if t.st is not None and self.opts.get("arrays", True) else None
        return s is not None and s.stride == k and s.fields and not (s.scalar or s.named or s.ref or s.virt or s.vt or s.extent) \
            and all(0 <= o and o + n <= k and not k % n for o, n in s.fields)

    def plain_numbers(self, vals):
        """What's compared with a large constant, a hash, is a number, even where a `void*` parameter takes it:
        clang takes two pointers to be different more often than not, which moves the other case to the end."""
        for v in vals if self.opts.get("numbered", "pointers" not in self.opts) else ():
            if v.op != "cond" or v.imm not in (("eq", "sub"), ("ne", "sub")) or v.a[0].w != 8:
                continue
            x, c = v.a if v.a[1].op == "const" else v.a[::-1]
            if c.op != "const" or not 1 << 40 < c.imm < (1 << 64) - (1 << 16) or x.op in ("const", "addr", "got", "local"):
                continue
            t = self.node(x)
            s = self.sfind(t.st) if t.st is not None else None
            if t.ptr and (s is None or not (s.fields or s.virt or s.sub or s.named or s.ref)):
                t.ptr = False

    def pointerish(self, v):
        return v.op in ("got", "addr", "local") or self.node(v).ptr

    def bool_copy(self, v):
        """The bool parameter that v is, normalised where a function that takes it by value was inlined."""
        if v.op == "and" and v.w == 4 and v.a[1].op == "const" and v.a[1].imm == 1 and all(self.byte_store(u, v) for u in v.uses):
            e = self.ex(v.a[0], "bool")
            x = v.a[0].a[0] if v.a[0].op == "trunc" else v.a[0]
            return e if e[2] == "bool" and x.op == "arg" else None
        return None

    def byte_store(self, u, v):
        return u.op == "store" and u.imm[1] == 1 and u.a[1] is v or u.op == "trunc" and all(self.byte_store(x, u) for x in u.uses)

    def bool_uses(self, v, seen=None, root=None):
        """Every use of v reads bit 0 alone, if only through a variable or `|`."""
        if not v.uses:
            return bool(self.opts.get("rbool")) and self.with_bools(v)
        root, seen = root or v, set() if seen is None else seen
        seen.add(v.n)
        tested = root.op != "callres" or self.opts.get("rbool")
        for u in v.uses:
            if u.n in seen or u.op == "bit" and u.imm[0] == 0:
                continue
            if (u.op == "and" or u.op == "cond" and u.imm[1] == "and" and tested) and \
                    u.a[1].op == "const" and u.a[1].imm == 1:
                continue
            if u.op == "xor" and u.a[1].op == "const" and u.a[1].imm != 1:
                return False
            if u.op == "call" and not u.snap and self.bool_param(u, v):
                continue
            if (u.op in ("trunc", "zext", "phi", "and", "or", "xor", "not") or u.op == "select" and v is not u.a[0]) and \
                    self.bool_uses(u, seen, root):
                continue
            return False
        return True

    def may_be_bool(self, v):
        """Whether the uses of a loaded byte don't tell: it's passed as a bool, compared with 0 or stored."""
        return all(u.op == "call" and not u.snap and self.bool_param(u, v) or u.op == "store" and u.imm[1] == 1 and u.a[1] is v or
                   u.op == "cond" and u.imm[0] in ("eq", "ne") and u.a[1].op == "const" and u.a[1].imm == 0 for u in v.uses)

    def with_bools(self, v):
        """Whether the function returns v, `&` or `|` of values one of which is a bool: the others are too."""
        def leaves(x):
            if x.op in ("and", "or", "zext", "trunc"):
                for y in x.a:
                    yield from leaves(y)
            else:
                yield x
        return v.op in ("and", "or") and any(b.term[0] == "ret" and b.term[1] is v for b in self.f.blocks) and any(
            x.op in ("bool", "bit", "cond", "land", "lor", "either", "lnot") or x.op in ("phi", "select") and self.is_bool(x) for x in leaves(v))

    def masked(self, v):
        """Whether bit 0 of the loaded v is taken by an `and`: clang knows a bool to be 0 or 1."""
        return self.opts.get("masked", True) and any(
            u.op == "and" and u.a[1].op == "const" and u.a[1].imm == 1 or u.op in ("zext", "trunc") and self.masked(u) for u in v.uses)

    def bool_param(self, c, v):
        """Whether the call c takes v as a bool."""
        return self.param_is(c, v, "bool")

    def param_is(self, c, v, t):
        """Whether v is an argument of the call c whose parameter's type is t."""
        try:
            cal = self.env.callee(c.imm)
        except LiftError:
            return False
        ps = [None] * bool(cal.cls and not cal.static) + cal.flat()
        return {p for p, x in zip(ps, c.a) if x is v} == {t}

    LESS = {"lo": (0, 1, 1), "hi": (1, 0, 1), "hs": (0, 1, 0), "ls": (1, 0, 0)}

    def least(self, v):
        """`std::min<u8>(a, b)` or `std::max` for a select that compares the low 8 or 16 bits of what
        it picks from: the references compare as ints, and what they point to is picked as it is."""
        c, arms = v.a[0], v.a[1:]
        if c.op != "cond" or c.imm[1] != "sub" or c.imm[0] not in self.LESS:
            return None

        def whole(y):
            return y.a[0] if y.op == "trunc" else y

        def low(y):         # (what's picked, its mask)
            if y.op == "and" and y.a[1].op == "const" and y.a[1].imm in (0xFF, 0xFFFF):
                return whole(y.a[0]), y.a[1].imm
            return whole(y), 0
        sides = [low(x) for x in c.a]
        masks = {m for _, m in sides if m}
        if len(masks) != 1:
            return None
        mask = masks.pop()
        t = "u8" if mask == 0xFF else "u16"

        def same(x, side, y):
            return x is y or x.op == y.op == "const" and x.imm == y.imm <= mask or side[1] and whole(x) is side[0]
        where = [[k for k in (0, 1) if same(x, sides[k], c.a[k])] for x in arms]
        if where not in ([[0], [1]], [[1], [0]]) or not (self.low_uses(v) == t or v.uses and all(
                u.op == "call" and not u.snap and self.param_is(u, v, t) for u in v.uses)):
            return None
        # c is `sides[less] < sides[more]` when strict, its opposite otherwise
        less, _, strict = self.LESS[c.imm[0]]
        when, other = (where[0][0], where[1][0]) if strict else (where[1][0], where[0][0])
        self.algorithms = True
        texts = [self.const(c.a[k].imm, 4)[0] if c.a[k].op == "const" else self.cast(self.ex(c.a[k]), t)[0] for k in (other, when)]
        return f"std::{'min' if when == less else 'max'}<{t}>({', '.join(texts)})", 16, t

    def low_uses(self, v):
        """8, 16 or -8... when every use of v keeps only that many low bits, else None."""
        ms = set()
        if not v.uses:
            return None
        for u in v.uses:
            if u.op == "and" and u.a[1].op == "const" and u.a[1].imm in (0xFF, 0xFFFF):
                ms.add("u8" if u.a[1].imm == 0xFF else "u16")
            elif u.op == "cond" and u.imm[1] == "and" and u.a[1].op == "const" and u.a[1].imm in (0xFF, 0xFFFF):
                ms.add("u8" if u.a[1].imm == 0xFF else "u16")
            elif u.op == "sext" and u.imm in (8, 16):
                ms.add("s8" if u.imm == 8 else "s16")
            elif u.op == "store" and u.a[1] is v and u.a[0] is not v and u.imm[1] < 4 and len(u.a) == 2:
                ms.add(UT[u.imm[1]])
            elif u.op == "trunc" or u.op in ("add", "sub") and u.a[0] is v and u.a[1].op == "const" and u.w == 4:
                m = self.low_uses(u)        # `sub w8, w0, #1 ; and w8, w8, #0xff`: a u8 less 1
                if m is None:
                    return None
                ms.add(m)
            else:
                return None
        return ms.pop() if len(ms) == 1 else None

    def low_only(self, v, t, seen=None) -> bool:
        """Whether v may be of the type t, "u8" or "u16": every use masks it, or passes it as one of that size."""
        seen = {v.n} if seen is None else seen
        for u in v.uses:
            if u.n in seen:
                continue
            if u.op == "call" and not u.snap and (self.param_is(u, v, t) or t == "u8" and self.param_is(u, v, "bool")):
                continue
            if u.op == "store" and u.a[1] is v and u.a[0] is not v and UT.get(u.imm[1]) == t and len(u.a) == 2:
                continue
            if u.op in ("trunc", "phi", "add", "sub", "mul", "shl"):      # sums whose upper bits nobody reads
                seen.add(u.n)
                if self.low_only(u, t, seen):
                    continue
                return False
            if not (u.op in ("and", "cond") and (u.op == "and" or u.imm[1] == "and") and u.a[1].op == "const" and u.a[1].imm == (0xFF if t == "u8" else 0xFFFF)):
                return False
        return bool(v.uses)

    def short_operand(self, v, a, t, y):
        """The second operand y of the sum v of a, the first of which is a load of the type t: clang puts that one second,
        unless the sum is one of 8 or 16 bits."""
        if v.op in ("add", "and", "or", "xor") and v.w == 4 and a[0].op == "load" and t in ("u8", "u16") and a[1].op in COMPUTED \
                and a[1].n not in self.names and y[2] in ("s32", "u32") and self.low_only(v, t):
            return self.cast(y, t)
        return y

    def masked_int(self, v, seen=None) -> bool:
        """Whether v is masked and then converted to a float as an int (a u8 or u16 of its own would convert as unsigned), or
        the first operand beside something computed (clang puts a promoted one second)."""
        seen = {v.n} if seen is None else seen
        for u in v.uses:
            if u.op == "and" and u.a[1].op == "const" and u.a[1].imm in (0xFF, 0xFFFF) and any(
                    x.op == "scvtf" or x.op in ("add", "mul", "or", "xor") and x.w == 4 and x.a[0] is u and x.a[1].op in COMPUTED for x in u.uses):
                return True
            if u.op in ("phi", "trunc") and u.n not in seen:
                seen.add(u.n)
                if self.masked_int(u, seen):
                    return True
        return False

    def stored_short(self, p):
        """"u16" or "u8" for a variable that is only stored as one, some bits of it cleared with a mask whose upper half is
        ones (`and w8, w8, #0xfffffffe`): clang does that in the variable's own width, and drops those of a word's mask."""
        if p.w != 4 or p.fp or not self.opts.get("short"):
            return None
        web, work, masks, sizes = {p.n}, [p], set(), set()
        while work:
            v = work.pop()
            if v.op == "and" and v.a[1].op == "const":
                masks.add(v.a[1].imm)
            for u in v.uses:
                if u.op == "store" and len(u.a) == 2 and u.a[1] is v and u.a[0] is not v and u.imm[1] < 4:
                    sizes.add(u.imm[1])
                elif not (u.op in ("and", "or", "xor", "phi") or u.op == "select" and v is not u.a[0]):
                    return None
                elif u.n not in web:
                    web.add(u.n)
                    work.append(u)
            work += [x for x in v.a if x.op in ("and", "or", "xor", "phi") and x.n not in web and not web.add(x.n)]
        size = sizes.pop() if len(sizes) == 1 else 4
        return UT[size] if size < 4 and any(m >> 8 * size == (1 << 32 - 8 * size) - 1 for m in masks) else None

    def reference(self, at, p=None):
        """The slot `at` holds a reference (to what p points to)."""
        t = self.find(self.struct(at).fields.setdefault((0, 8), T()))
        t.ptr = True
        if p is not None and p.op == "moved":
            self.reference(p.a[0])
            self.union(t, self.struct(p.a[0]).fields[0, 8])
        elif p is not None and p.op == "counted":
            self.node(p.a[0]).ptr = True
        elif p is not None and p.op != "const":
            self.node(p).ptr = True
            self.union(t, self.node(p))

    def either(self, arms):
        """What the two values of a reference point to is one class."""
        ts = []
        for x in arms:
            if x.op == "made":
                self.reference(x.sret)
                ts.append(self.struct(x.sret).fields[0, 8])
            elif x.op == "temp" and x.a[0].op == "moved":
                self.reference(x.a[0].a[0])
                ts.append(self.struct(x.a[0].a[0]).fields[0, 8])
            elif x.op == "temp" and x.a[0].op not in ("const", "counted"):
                self.node(x.a[0]).ptr = True
                ts.append(self.node(x.a[0]))
        for t in ts[1:]:
            self.union(ts[0], t)

    def objects_of(self):
        """References that are objects of refs.py's class, once some are."""
        sh = self.shape
        for v in self.vals:
            if v.op in ("call", "made") and v.sret is not None and v.sret.n in sh.hashed_objects:
                self.name_struct(self.struct(v.sret), sh.hashed_objects[v.sret.n])
            elif v.op in ("call", "made") and v.sret is not None and sh.is_string(v.sret):
                self.name_struct(self.struct(v.sret), sh.strings[v.sret.n])
            if v.op == "load" and v.a[0].op == "made":
                self.name_struct(self.struct(v.a[0]), NAME)
            for x in v.a[1:] if v.op == "make" and v.imm == NAME else v.a if v.op == "temp" and v.imm == (NAME, "make") else ():
                if self.copies_name(x):
                    self.node(x).ptr = True
        self.classy = bool(sh.scoped - sh.hashed_objects.keys() - sh.strings.keys() or sh.counts or sh.taken)
        if not self.classy:
            return
        slots = [v for v in sh.all if v.n in sh.scoped and v.n not in sh.hashed_objects | sh.strings.keys()]
        for v in slots:
            self.reference(v)
        held = [v.a[0] for v in sh.all if v.op == "moved"] + [v.sret for v in sh.all if v.n in sh.unused_results or v.op == "made" and any(
            u.op == "either" or u.op == "temp" and u.imm[1] == "make" or u.op == "store" and u.vt == "assign" for u in v.uses)]
        for s in [*(self.struct(v) for v in (*slots, *held)), *(s for s in S.all if s.up is None and (s.named or "").startswith(REF))]:
            s = self.sfind(s)
            s.ref, s.big, s.scalar = True, True, False
            t = self.find(s.fields.setdefault((0, 8), T()))
            t.ptr = True
            if s.named and (nm := s.named[len(REF):-1]).isidentifier():
                if t.st is None:
                    t.st = S()
                self.hint(self.sfind(t.st), nm)
            if set(s.fields) != {(0, 8)} or s.virt:
                if s.virt or s.grown or s.vt or any(0 < o + z and o < 8 for o, z in s.fields if (o, z) != (0, 8)):
                    raise LiftError("a reference's other fields")
                self.carriers[id(s)] = f"Unk_{self.f.addr - self.env.base:x}_Holder" + (str(len(self.carriers)) if self.carriers else "")

    def carrier(self, x, ty):
        """The class of the object at x: ty, or the one that starts with a reference (ty) and has more members."""
        return self.carriers.get(id(self.sfind(self.struct(x))), ty)

    @staticmethod
    def name_struct(s, name):
        if name in SIZE or name[-1] in "*&" or name.startswith("void"):
            return
        if s.named not in (None, name):
            raise LiftError("two classes for an object")
        s.named, s.big, s.scalar = name, True, False

    def hint(self, s, name):
        """What a pointer points to, unless another class (a base, say) is known: uses are cast."""
        if s.named in (None, name):
            self.name_struct(s, name)

    def known_result(self, x) -> bool:
        """Whether a call whose name says what it returns puts it in the slot x."""
        x = self.shape.resolve(x)
        x = self.shape.resolve(x.sret) if x.op == "made" else x
        return any(c.op in ("call", "made") and c.sret is not None and self.shape.resolve(c.sret) is x and c.imm is not None
                   and (self.env.callee(c.imm).ret or "").startswith(REF) for c in self.vals)

    def is_vptr(self, v):
        return self.shape.is_vptr(v)

    def is_vslot(self, v):
        return self.shape.is_vslot(v)

    @staticmethod
    def masked_byte(r) -> bool:
        """Whether `and w1, w0, #0xff` reads the result r: of a bool clang takes bit 0."""
        return any(u.op == "and" and u.a[1].op == "const" and u.a[1].imm == 0xFF
                   for x in r.uses for u in ((x, *x.uses) if x.op == "trunc" else (x,)))

    def result_key(self, c):
        """What tells the type of c's result: the function, or the call itself, where there's no name for the function or
        it allocates blocks of several sizes."""
        if c.snap:
            return "v", c.n
        if c.imm not in self.allocates:
            calls = [x for x in self.shape.all if x.op == "call" and not x.snap and x.imm == c.imm and x.a]
            sizes = {x.a[-1].imm for x in calls if x.a[-1].op == "const"}
            self.allocates[c.imm] = self.opts.get("sizes", True) and len(sizes) > 1 and 0 not in sizes and len(calls) == len(
                {x.a[-1].n for x in calls}) and all(s < 1 << 20 and s % 4 == 0 for s in sizes) and all(
                r.w == 8 and not r.fp and any(u.op in ("store", "phi", "load", "add") for u in r.uses) for x in calls for r in self.shape.callres(x))
        return ("v", c.n) if self.allocates[c.imm] else c.imm

    def call_types(self, c):
        if self.ctor is not None and c is self.ctor[0] or c is self.base_call:
            self.node(c.a[0]).ptr = True
            return
        res = self.shape.callres(c)
        if c.snap:                              # through a pointer
            key = ("v", c.n)
            self.node(c.a[0]).code = True
        else:
            key = self.result_key(c)
        for v in self.vals:
            if v.op == "bool" and v.n in self.shape.mat and self.bool_uses(v):
                self.node(v).isbool = True
        for r in res:
            if r.vt == "words" or r.vt in self.words:
                continue
            t = self.cret.get(key)
            if t is None:
                self.cret[key] = self.node(r)
            elif not r.fp:
                self.union(t, self.node(r))
            m = "bool" if self.bool_uses(r) else self.low_uses(r)
            if m == "u8" and self.opts.get("rets", True) and not c.snap and self.env.returned(c.imm) == "bool" and not self.masked_byte(r):
                m = "bool"
            t = self.env.result_width(c.imm) if not c.snap and not r.fp and self.opts.get("results", True) else None      # lift/returned.py
            if m in ("u8", "u16") and (t == "u32" or self.masked_int(r)):
                m = None
            elif t in ("u8", "u16") and not m and self.low_only(r, t):
                m = t
            nt = self.node(r)
            if m == "bool":
                nt.isbool = True
            elif r.uses or r in [b.term[1] for b in self.f.blocks if b.term[0] == "ret"]:
                nt.notbool = True
                if not m and r.uses:
                    if not nt.small or key in self.lows:
                        nt.small = "full"
                    self.lows[key] = False
                elif m and self.lows.get(key) is not False:
                    nt.small, self.lows[key] = m, True
        if c.snap and self.is_vslot(c.a[0]):
            this = c.a[1]
            s = self.struct(this)
            s.virt.setdefault(c.a[0].imm[0] // 8, c)
        elif c.snap:
            pass
        else:
            cal = self.env.callee(c.imm)
            if cal.name.startswith("__cxa_guard"):
                raise LiftError("static local")
            ps = cal.flat() if cal.name != SEEN or not self.known_result(c.a[0]) else [None]       # of any reference
            if cal.cls and not cal.static:
                if c.a:
                    self.node(c.a[0]).ptr = True
                    st = self.struct(c.a[0])
                    if st.named is None and not any(p.base is c for p in self.plans):
                        st.named = cal.cls
                    ps = [None] + ps
            if c.n in self.shape.taken:
                for x in res:
                    self.node(x).ptr = True
                    if (nm := cal.ret[len(REF):-1]).isidentifier():
                        self.hint(self.struct(x), nm)
            elif cal.ret and cal.ret[-1] in "*&":
                for x in res:
                    x = self.struct(x)
                    if x.named is None and cal.ret[:-1].split("<")[0].isidentifier() and cal.ret[:-1] not in (*SIZE, "void", "char"):
                        x.named = cal.ret[:-1]
            if cal.ret and c.sret is not None:
                x = self.struct(c.sret)
                if x.named not in (None, cal.ret):
                    raise LiftError("two classes for a result")
                x.named = cal.ret
            elif c.sret is not None:        # one class, whichever object a call's result goes to
                x = self.struct(c.sret)
                x.big |= c.sret.op == "sret"
                if x.named is None and cal.cls and c.imm is not None and self.opts.get("keys", True) and self.env.declared_result(c.imm) == cal.cls:
                    x.named = cal.cls       # `Node child(...) const;`
                if x.named is None and c.imm is not None and self.opts.get("told", True) and self.env.copied_result(c.imm) in KNOWN:
                    x.named = x.told = self.env.copied_result(c.imm)
                y = self.sfind(self.in_memory.setdefault(c.imm, x))
                if x.named is None or y.named in (None, x.named):
                    self.sunion(y, x)
            self.param_types(ps, c.a)

    def param_types(self, ps, args):
        """What the arguments of a function with parameters of the types ps are."""
        for p, x in zip(ps, args):
            if p is None:
                continue
            if p == "bool" and x.op == "load" and x.imm[1] == 1 and len(x.a) == 1:
                self.find(self.struct(x.a[0]).fields.setdefault((x.imm[0], 1), T())).isbool = True
            if x.op == "made" and p.endswith("&") and not p.endswith("&&"):
                self.name_struct(self.struct(x.sret), p[:-1].removeprefix("const "))
            elif x.op == "made" and (nontrivial(p) or p == MOVED + "&&"):
                self.name_struct(self.struct(x.sret), p.rstrip("&"))
            if x.op in ("temp", "made", "either", "rvalue"):
                continue
            if p and p[-1] in "*&" and x.op != "const":
                self.node(x).ptr = True
                p = p.replace("const ", "").rstrip("&") + "*" * p.endswith("&")
                if self.is_known(p[:-1]) and KNOWN[p[:-1]].header != argblocks.HEADER:
                    self.name_struct(self.struct(x), p[:-1])
                if x.op == "local" and p[:-1] in SIZE and p != "u8*":
                    ft = self.struct(x).fields.setdefault((0, SIZE[p[:-1]]), T())
                    ft.signed |= p[0] == "s"
                    ft.fp |= p[0] == "f"

    def is_bool(self, v):
        if v.op in ("bool", "bit", "cond", "land", "lor", "either", "lnot", "iskind", "same", "ismember", "safebool"):
            return True
        if v.op == "const":
            return v.imm in (0, 1) and v.w != 8     # `mov x0, xzr` is a null pointer or a u64
        if v.op == "arg":       # clang knows a bool parameter to be 0 or 1: only a use as a number masks it
            return any(t == "bool" and self.f.args.get(r) is v for _, r, t in self.parameters())
        if v.op == "phi":
            return v.n in self.boolphi or self._phi_bool(v)
        if v.op in ("zext", "trunc"):
            return self.is_bool(v.a[0])
        if v.op == "select":
            return self.is_bool(v.a[1]) and self.is_bool(v.a[2])
        if v.op == "and" and v.a[1].op == "const" and v.a[1].imm == 1:
            return True
        if v.op == "xor" and v.a[1].op == "const" and v.a[1].imm == 1:
            return self.is_bool(v.a[0])
        if v.op in ("and", "or"):
            return self.is_bool(v.a[0]) and self.is_bool(v.a[1])
        if v.op == "load" and v.n in self.shape.bitfields:
            return self.shape.bitfields[v.n][1] == 1
        if v.op == "load" and v.imm[1] == 1 or v.op == "callres":
            t = self.node(v) if v.op == "callres" else None
            if v.op == "load":
                s = self.node(v.a[0]).st
                ft = self.sfind(s).fields.get((v.imm[0], 1)) if s is not None else None
                t = self.find(ft) if ft is not None else None
            return t is not None and t.isbool and not t.notbool
        return False

    def _phi_bool(self, v):
        before = set(self.boolphi)
        self.boolphi.add(v.n)
        ok = all(self.is_bool(x) for x in v.a if x.op != "undef")
        if not ok:
            self.boolphi &= before      # with those that were ones only if v is
        return ok

    # ---- names of types
    def tname(self, t, w=8):
        t = self.find(t)
        if w == 16 and t.member:
            return t.member
        if t.named:
            return t.named
        if t.ptr:
            if t.st is not None:
                return self.sname(t.st) + "*"
            return "const char*" if t.text and not t.code else "void*"
        if t.fp:
            return FT[w]
        if t.isbool and not t.notbool and w <= 4:
            return "bool"
        if t.small in SIZE and w == 4:
            return t.small
        return ST[w] if t.signed else UT[w]

    def sname(self, s):
        s = self.sfind(s)
        if s.named:
            return s.named
        if s.ref:
            t = self.find(s.fields[0, 8])
            return f"{REF}{self.tname(t)[:-1]}>"
        if s.scalar:
            (off, size), t = next(iter(s.fields.items()))
            return self.tname(t, size)
        if s.name is None:
            s.name = f"{self.base}_S{self.ns}"
            self.ns += 1
        return s.name

    def assign_names(self):
        """Structs named by how they're reached."""
        self.ns = 0
        self.base = f"Unk_{self.f.addr - self.env.base:x}"
        work = []
        for r in sorted(self.params, key=lambda r: (r[0], r)):
            v = self.f.args.get(r)
            if v is not None and self.node(v).st is not None:
                work.append((self.node(v).st, self.base + ("_Self" if r == "x0" else f"_Arg{r[1:]}")))
        for v in sorted(self.vals, key=lambda v: v.n):
            t = self.node(v)
            if t.st is None or v.op == "arg":
                continue
            if v.op == "local":
                work.append((t.st, f"{self.base}_Local{-v.imm[0]:x}"))
            elif v.op == "sret":
                work.append((t.st, f"{self.base}_Return"))
            elif v.op in ("got", "addr"):
                a = v.imm
                work.append((t.st, f"Unk_{a - self.env.base:x}_Data"))
        later = []
        for v in sorted(self.vals, key=lambda v: v.n):
            t = self.node(v)
            if t.st is not None and v.op == "callres":
                c = v.a[0]
                known = not c.snap and c.imm is not None
                if c.n in self.shape.adds_last:
                    later.append((t.st, f"{self.base}_Item"))
                    continue
                later.append((t.st, f"Unk_{c.imm - self.env.base:x}_Result" if known and c.imm < self.env.HELPERS else
                              f"{(self.env.callee(c.imm).types or [self.env.callee(c.imm).name])[0]}_Object" if known
                              else f"{self.base}_Result{len(later) or ''}"))
        used = set()
        while work or later:
            s, name = (work or later).pop(0)
            s = self.sfind(s)
            if s.name is not None:
                continue
            while name in used:
                name += "_"
            used.add(name)
            s.name = name
            for (off, _), t in sorted(s.fields.items()):
                t = self.find(t)
                if t.st is not None:
                    work.append((t.st, f"{name}_{off:x}".replace("-", "m")))
            for off, t in sorted(s.sub.items()):
                t = self.find(t)
                if t.st is not None:
                    work.append((t.st, f"{name}_{off:x}".replace("-", "m")))
        where = {}
        for v in self.vals:
            if v.op == "local" and (t := self.node(v)).st is not None:
                where.setdefault(self.sfind(t.st), []).append(v.imm)
        for s in S.all:
            if s.up is None:
                if not s.flags and not s.virt and not s.named and len(s.fields) == 1 and not s.sub and self.opts.get("slots", True):
                    n = next(iter(s.fields))[1]
                    k = max(n, 4)       # clang aligns a byte on the stack like a word, and a struct to 8
                    if any((off + room - n) // k * k != off for off, room in where.get(s, [])):
                        continue        # a scalar would be further up in its slot
                if not s.virt and not s.named and len(s.fields) == 1 and not s.sub and not s.flags and not s.big and not s.rings and id(s) not in self.item_classes:
                    (off, size), t = next(iter(s.fields.items()))
                    ft = self.find(t)
                    if off == 0 and (s.stride is None or s.stride == size) and not self.recursive(s, ft):
                        s.scalar = True

    def recursive(self, s, t, depth=0):
        while t.st is not None and depth < 8:
            x = self.sfind(t.st)
            if x is s:
                return True
            if len(x.fields) != 1:
                return False
            t = self.find(next(iter(x.fields.values())))
            depth += 1
        return False

    # ---- expressions: (text, precedence, type)
    def p(self, e, least):
        return e[0] if e[1] >= least else f"({e[0]})"

    def const(self, v, w, want=None):
        if want == "bool" and v in (0, 1):
            return ("true" if v else "false"), 16, "bool"
        s = v - (1 << 8 * w) if v >> (8 * w - 1) & 1 else v
        if want and want.endswith("*"):
            return ("nullptr", 16, want) if v == 0 else (f"reinterpret_cast<{want}>({v:#x})", 16, want)
        if -0x1000 < s < 0:
            if want in ("s32", "s64", "s8", "s16", "f32") or want is None:
                return str(s), 15, "s32"
            return (f"static_cast<{UT[w]}>({s})", 16, UT[w])
        txt = str(v) if v < 10 else f"{v:#x}"
        if w == 8 and v >> 32:
            return txt, 16, "u64"
        if v >> 31:
            return txt, 16, "u32"
        return txt, 16, "s32"

    def cast(self, e, want):
        """e as type want."""
        text, prec, t = e
        if t == want or want is None:
            return e
        if want.startswith("const ") and want.endswith("**") and t.endswith("*") and not t.startswith("const "):
            return f"const_cast<{want}>({self.cast(e, want[6:])[0]})", 16, want
        if text[:1] == "&" and text[1:] in IMPORTED.values() and want.endswith("*") and not want.startswith("const "):
            text = f"const_cast<void*>(static_cast<const void*>({text}))"
            if want == "void*":
                return text, 16, want
            return f"static_cast<{want}>({text})", 16, want
        if t.startswith("const ") and t.endswith("*") and want.endswith("*") and not want.startswith("const "):
            text, prec, t = f"const_cast<{t[6:]}>({text})", 16, t[6:]
            e = text, prec, t
            if t == want:
                return e
        if "(*" in want:        # a function's own address, not one cast to void* first
            if text.startswith("reinterpret_cast<void*>(&") and text.endswith(")"):
                text = text[len("reinterpret_cast<void*>("):-1]
            return f"reinterpret_cast<{want}>({text})", 16, want
        if want.endswith("*") or t.endswith("*"):
            if t == "const char*" and want.endswith("*") and not want.startswith("const "):
                e = f"const_cast<char*>({text})", 16, "char*"
                return e if want in ("void*", "char*") else (f"reinterpret_cast<{want}>({e[0]})", 16, want)
            if want == "void*" and t.endswith("*") or t == "nullptr":
                return e
            if t == "void*" and want.endswith("*"):
                return f"static_cast<{want}>({text})", 16, want
            if want in SIZE and SIZE[want] < 8:
                return f"static_cast<{want}>(reinterpret_cast<u64>({text}))", 16, want
            if t in SIZE and SIZE[t] < 8:
                return f"reinterpret_cast<{want}>(static_cast<u64>({text}))", 16, want
            return f"reinterpret_cast<{want}>({text})", 16, want
        if t == "u32" and want in ("u8", "u16") and (m := re.fullmatch(r"static_cast<u32>\((\w+)\)", text)):
            text = m.group(1)
        return f"static_cast<{want}>({text})", 16, want

    def name_of(self, v):
        return self.names.get(v.n)

    def ex(self, v, want=None):
        """The expression for v; `want` steers constants and casts pointers."""
        if v.n in self.alias:
            v = self.alias[v.n]
        elif v.n in self.dirty:
            raise LiftError("reads a loop variable after its step")
        if v.op == "const":
            return self.const(v.imm, v.w, want)
        if v.op == "phi" and v.n not in self.names and self.starts_unset(v):
            self.valueless.add(self.phi_name(v)[0])
        if v.op == "undef" and v.imm == "left" and v.n not in self.names:      # a variable that has no value yet (leftregs.py)
            nm = self.local(v)
            self.types[nm] = want if want in SIZE and SIZE[want] == v.w else self.vtype(v)
            self.names[v.n] = nm, 16, self.types[nm]
        nm = self.name_of(v)
        e = nm if nm is not None else self.got(v, self.inline(v))
        if want is None:
            return e
        t = e[2]
        if want.endswith("*") != t.endswith("*"):
            return self.cast(e, want)
        if want.endswith("*") and t != want and (want != "void*" or t.startswith("const ")):
            return self.cast(e, want)
        if want in vectors.SHORT and t in vectors.SHORT and want != t:
            return vectors.reinterpret(e[0], t, want), 16, want
        if want == "bool" and t != "bool":
            if self.is_bool(v):
                return f"{self.p(e, 9)} != 0", 8, "bool"
            return e
        return e

    def starts_unset(self, p):
        """Whether a loop's variable has no value yet when the loop starts, and gets one in it."""
        return p.blk in getattr(self.shape, "headers", {}) and any(x.op == "undef" for x in p.a) and any(
            x.op != "undef" and x is not p for x in p.a)

    def num(self, v, w, signed=None):
        """v as an integer operand of width w; signed True/False forces the kind."""
        e = self.ex(v)
        t = e[2]
        if t.endswith("*"):
            e = self.cast(e, "u64")
            t = "u64"
        if v.op == "const":
            if signed is False and e[0].startswith("-"):
                return self.const(v.imm, w, UT[w])
            if signed is True and t in UT.values() and v.imm >> 8 * w - 1 & 1:
                return self.cast(e, ST[w])
            return e
        if signed is True and t in ("u32", "u64"):
            return self.cast(e, ST[SIZE[t]])
        if signed is False and t in ("s32", "s64", "s8", "s16"):
            return self.cast(e, UT[max(SIZE[t], 4)])
        return e

    @staticmethod
    def arith(a, b, w):
        if w == 8:
            if "u64" in (a, b):
                return "u64"
            return "s64" if "s64" in (a, b) else "s32"
        return "u32" if "u32" in (a, b) else "s32"

    def field(self, base, off, size, lvalue=True):
        """base->field at off."""
        if base.op == "made":       # of what a call returns
            s = self.struct(base)
            return f"{self.inline(base)[0]}.{self.fname(s, off, size)}", 16, self.ftype(s, off, size)
        if base.op == "once" and (k := self.shape.once[base.imm][1]).__class__ is statics.Known and (m := k.member(off, size)):
            b = self.ex(base)[0]
            return (f"{b[1:]}.{m[0]}" if b[0] == "&" else f"{b}->{m[0]}"), 16, m[1]
        off -= self.starts.get(base.n, (0,))[0]
        t = self.node(base)
        s = self.sfind(t.st) if t.st is not None else None
        k = 0
        if s.fold:
            k, off = divmod(off, s.stride)
        ft = self.find(s.fields[(off, size)])
        fty = self.ftype(s, off, size)
        if base.op == "addr" or base.op == "got":
            g = self.global_(base)
            if s.scalar:
                return g, 16, fty
            if not self.fits(s, off, size) and "::" not in g:
                return f"*reinterpret_cast<{fty}*>({self.shift(('&' + g, 15, ''), off)})", 15, fty
            return f"{g}.{self.fname(s, off, size)}", 16, fty
        if base.op in ("local", "sret"):
            nm = self.object(base)
            if s.scalar:
                return nm, 16, self.types[nm] if base.n in self.homes else fty
            if nm in self.lengths and self.types[nm] == UT.get(size):
                return f"{nm}[{off // size}]", 16, self.types[nm]
            if (k := self.known_field(s, off, size)) is not None:
                return f"{nm}.{k}", 16, fty
            if not self.fits(s, off, size):
                return f"*reinterpret_cast<{fty}*>({self.shift(('&' + nm, 15, ''), off)})", 15, fty
            if s.named in (URL, *LISTS):
                return f"*reinterpret_cast<{fty}*>({self.shift(('&' + nm, 15, ''), off)})", 15, fty
            return f"{nm}.{self.fname(s, off, size)}", 16, fty
        if base.n in self.starts and base.n not in self.names:
            e = self.index(base)
            if s.scalar:
                return e[0], 16, fty
            if self.fits(s, off, size) and not s.vt:
                return f"{e[0]}.{self.fname(s, off, size)}", 16, fty
            b = (f"&{e[0]}", 15, e[2] + "*")
        else:
            b = self.ex(base)
        if k:
            b = self.cast(b, fty + "*" if s.scalar else self.sname(s) + "*")
            e = f"{self.p(b, 16)}[{k}]"
            return (e if s.scalar else f"{e}.{self.fname(s, off, size)}"), 16, fty
        if s.scalar:
            if b[2] != fty + "*":
                b = self.cast(b, fty + "*")
            return f"*{self.p(b, 15)}", 15, fty
        want = self.sname(s) + "*"
        if b[2] != want:
            b = self.cast(b, want)
        if (k := self.known_field(s, off, size)) is not None:
            return f"{b[0][1:]}.{k}" if re.fullmatch(r"&\w+", b[0]) else f"{self.p(b, 16)}->{k}", 16, fty
        if s.named in (URL, *LISTS) and self.is_known(s.named) or not self.fits(s, off, size):
            tt = fty
            return f"*reinterpret_cast<{tt}*>({self.shift(b, off)})", 15, fty
        if b[0] == "this":
            return self.fname(s, off, size), 16, fty
        del ft
        return f"{self.p(b, 16)}->{self.fname(s, off, size)}", 16, fty

    def is_known(self, name) -> bool:
        """Whether a class is used as a header has it."""
        return name in KNOWN and (name != NEX_STRING or self.shape.nexes) and (name != URL or self.shape.urls) and (name not in LISTS or self.shape.listed) and (name not in FIXED_STRINGS or self.shape.fixed) and (name not in (CODE, CODE_TAKEN) or self.shape.coded)

    def known_field(self, s, off, size):
        """The field's name in a class that's defined as it is."""
        if (off, size) == (0, 8) and (s.ref or (s.named or "").startswith(REF)):
            return "m_ptr"
        if s.named == STRING and self.shape.strings and (off, size) == (0, 8):
            return "m_ptr"
        if s.grown and any(o <= off < o + 0x10 for o in s.grown):
            return self.fname(s, off, size)
        return KNOWN[s.named].fields.get((off, size)) if self.is_known(s.named) else None

    def shift(self, b, off):
        """b moved by off bytes."""
        if not off:
            return b[0]
        p = b[0] if b[2] == "u8*" else f"reinterpret_cast<u8*>({b[0]})"
        return f"{p} {'+' if off > 0 else '-'} {abs(off):#x}"

    def ftype(self, s, off, size):
        if s.ref and (off, size) == (0, 8) and s.named and s.named.startswith(REF):
            return s.named[len(REF):-1] + "*"
        if (o := rings.at(self, s, off)) is not None:
            return rings.links(self, s, o) + "*"
        if s.named == STRING and self.shape.strings and (off, size) == (0, 8):
            return "void*"
        if s.named == NAME and self.shape.hashed_objects and off in labels.TYPES:
            return labels.TYPES[off]
        if s.named == MOVED and MOVED in self.shape.name_texts and off in movednames.TYPES:
            return movednames.TYPES[off]
        t = self.find(s.fields[(off, size)])
        if size == packed.SIZE:
            return "u64"
        if size < 4:
            if size == 1 and t.isbool and not t.notbool:
                return "bool"
            return ST[size] if t.signed else UT[size]
        return self.tname(t, size)

    def fits(self, s, off, size):
        """Whether the struct can declare this field (no overlap with an earlier one)."""
        if off < (8 if s.virt or s.vt else 0) or any(off < o + 8 and off + size > o for o in s.vt):
            return False
        at = sorted(s.fields)
        if (off, size) not in s.fields:
            at = [x for x in at if x < (off, size)] + [(off, size)]
        kept = []               # each one is declared unless it overlaps one that is
        for o, n in at:
            ok = o >= (8 if s.virt or s.vt else 0) and not any(o < x + 8 and o + n > x for x in s.vt) and (o % n == 0 or n == packed.SIZE) and not any(
                o2 < o + n and o < o2 + s2 for o2, s2 in kept)
            if (o, n) == (off, size):
                return ok and (off, size) in s.fields
            if ok:
                kept.append((o, n))
        return False

    def fname(self, s, off, size):
        if s.owners and (o := self.deleter_at(s, off)) is not None:
            return f"field_{o:x}.field_{off - o:x}"
        o = next((o for o in (*s.rings, *s.grown) if o <= off < o + 0x10), None)
        return f"field_{off:x}" if o is None else f"field_{o:x}.field_{off - o:x}"

    def object(self, v):
        """The name of a stack object (or of the result returned in memory), typed."""
        if v.n not in self.objects:
            t = self.node(v)
            t.ptr = True
            if v.op == "sret":
                nm = "result"
            else:
                self.counts["l"] = self.counts.get("l", -1) + 1
                nm = f"l{self.counts['l']}"
            if t.st is None:
                t.st = S()
            s = self.sfind(t.st)
            size = v.imm[1] if v.op == "local" else 0
            if v is self.f.spare and self.opts.get("spare", True) and max((o + n for o, n in s.fields), default=0) <= size - 8:
                size -= 8       # the end of it is nobody's
                self.more += [] if "spare" in self.opts else [{"spare": False}]
            if not s.fields and not s.virt and not s.sub and not s.named or \
                    v.op == "local" and not s.scalar and not s.virt and not s.named:
                s.extent = max(size if v.op == "local" else 0x18, s.extent or 0)
            elif v.op == "local" and s.named and not s.ref and not s.scalar and not self.is_known(s.named) and self.opts.get("sized", True):
                s.extent = min(size, s.extent or size)      # a class of the program's: what there is room for
            if v.op == "local" and v.imm[0] % 8 == 4 and not (s.fields or s.virt or s.sub or s.named or s.extent % 4) \
                    and self.opts.get("slots", True):
                ty = "u32"          # clang aligns a struct on the stack to 8
                if s.extent > 4:
                    self.lengths[nm] = s.extent // 4
            elif v.op == "local" and v.imm[0] % 8 == 4 and (n := self.uniform(s, size)) and self.opts.get("slots", True):
                ty = UT[n]              # an array isn't: a message's bytes
                self.lengths[nm] = size // n
            else:
                ty = self.sname(s)
            self.objects[v.n] = nm
            self.types[nm] = ty
            if v.op == "local":
                self.offsets[nm] = v.imm[0]
        return self.objects[v.n]

    def doubt_told(self):
        """A class that a callee's code told isn't the object's when it has other fields: its slot of the stack is
        used again for something else."""
        if any(s.told for s in S.all):
            self.more.append({"told": False})
        for s in S.all:
            if s.up is None and s.told and s.named == s.told and not (
                    s.fields.keys() <= KNOWN[s.told].fields.keys() and (s.extent or 0) <= KNOWN[s.told].size + 8):
                s.named = None

    @staticmethod
    def uniform(s, room):
        """The size of the elements when a stack object of several fields, all of one size, may be an array; else 0."""
        n = next(iter(s.fields))[1] if len(s.fields) > 1 else 0
        plain = not (s.virt or s.vt or s.sub or s.named or s.flags or s.ref or s.rings or s.nests or s.scalar)
        return n if n in (1, 2, 4) and plain and not room % n and all(k == n and not off % n for off, k in s.fields) else 0

    def data(self, a):
        """env.data, but what the function reads as numbers is no string, even if it looks like one."""
        if a in self.read_from and self.env.data(a)[0] == "str":
            return "sym", f"Unk_{a - self.env.base:x}"
        return self.env.data(a)

    def global_(self, v):
        """The name of the global v is the address of, declared."""
        g = self.data(v.imm)
        if g[0] == "func":
            raise LiftError("function deref")
        if g[0] != "sym":
            raise LiftError("string deref")
        self.globals[g[1]] = (v, v.op == "addr")
        return g[1]

    def invoke(self, c, rt):
        """The call c of a callable (callables.py)."""
        self.helpers.add("Unk_Invoke")
        texts = [self.ex(c.a[0], "void*")[0]]
        for x, size in zip(c.a[1:], self.shape.invoked[c.n]):
            e = self.ex(x)
            if e[2].endswith("*"):
                ok = size == 8 and x.op != "const"
            else:
                ok = SIZE.get(e[2]) == size and not e[0].isdigit()
            texts.append((e if ok else self.cast(e, (FT if x.fp else UT)[size]))[0])
        return f"Unk_Invoke<{rt}>({', '.join(texts)})", 16, rt

    def visit(self, v):
        """The call that a `visit` (callables.py) is."""
        self.helpers |= {"Unk_Invoke", "Unk_VisitAll"}
        t, most = v.imm
        cal = self.env.callee(t)
        rt = cal.ret or "void"
        self.callees.setdefault(t, (cal, rt))
        f = f"&{cal.name}"
        if rt != "void" or cal.params != ["void*", "void*"]:
            f = f"reinterpret_cast<void (*)(void*, void*)>({f})"
        return f"Unk_VisitAll<{most:#x}>({self.ex(v.a[0], 'void*')[0]}, {f}, {self.ex(v.a[1], 'void*')[0]})"

    def known_static(self, k):
        """The address of a class's static (KNOWN_STATICS), its class declared with the function that holds it."""
        self.statics[k.cls if not k.of else "Unk_239a418_Weak"] = k.text       # (raw texts are sorted: after the reference's)
        if k.of:
            self.weak_statics.add(k.of)
        if k.named:
            self.shape.hashed_objects = self.shape.hashed_objects or {None: NAME}
        else:
            self.classy = True
        return f"&{k.function}(){k.where}", 15, k.held + "*"

    def static_of(self, at):
        """The address of the static at `at`, through the inline function that holds it."""
        ty, init, counter = self.shape.once[at]
        if isinstance(init, statics.Known):
            return self.known_static(init)
        if ty is None:
            name = f"Unk_{at - self.env.base:x}"
            self.statics[name] = statics.values(name, init, counter)
            return f"&{name}()", 15, name + "_Value*"
        if init[0] == statics.VPTR:
            name = f"Unk_{at - self.env.base:x}"
            self.statics[name] = statics.interface(name, ty, init[1], counter)
            return f"&{name}()", 15, ty + "*"
        g = self.data(counter.imm)
        if g[0] != "sym" or "::" in g[1]:
            raise LiftError("static local's counter")
        name, hid = f"Unk_{at - self.env.base:x}", ' __attribute__((visibility("hidden")))' if counter.op == "addr" else ""
        self.statics[name] = f"extern {ty} {g[1]}{hid};\n" + statics.text(name, ty, init % g[1])
        return f"&{name}()", 15, ty + "*"

    def after(self, x, y) -> bool:
        """Whether x, as it's printed, has a load that comes after a call in y."""
        def leaves(v, want, out):
            if v.n in self.names or v.op == "const":
                return out
            if v.op == "callres":
                if want == "call":
                    out.append(v.a[0].n)
                return out
            if v.op == "load" and want == "load":
                out.append(v.n)
            if v.op not in ("phi", "arg", "local"):
                for u in v.a:
                    leaves(u, want, out)
            return out
        calls = leaves(y, "call", [])
        return bool(calls) and any(n > min(calls) for n in leaves(x, "load", []))

    def inline(self, v):
        op, a, w = v.op, v.a, v.w
        if v.n in self.comm and op in ("add", "mul", "and", "or", "xor", "fadd", "fmul"):
            a = a[::-1]
        if op in ("add", "mul", "and", "or", "xor") and self.opts.get("calls") == "swap" and self.after(a[0], a[1]):
            a = a[::-1]             # `call() | load`: the operands are evaluated in this order
        ex, p = self.ex, self.p
        if op == "arg":
            raise LiftError("unnamed argument")
        if op in vectors.OPS or v.vt is not None and op in ("fneg", *vectors.ARITH):
            return vectors.expr(self, v if a is v.a else self.turned(v, a))
        if op == "zext":
            e = ex(a[0])
            t = e[2]
            if t in ("s32", "s16", "s8") and a[0].op != "const":
                e = self.cast(e, "u32")
            return self.cast(e, "u64") if e[2] in SIZE else e
        if op == "trunc":
            e = ex(a[0])
            if e[2] in SIZE and SIZE[e[2]] <= 4:
                return e
            return self.cast(e, "u32")
        if op == "sext":
            e = ex(a[0])
            nt = ST[v.imm // 8]
            if e[2] != nt:
                e = self.cast(e, nt)
            return e if w == 4 else self.cast(e, "s64")
        if op == "fb":
            return self.fb_text(v)
        if op == "load":
            if len(a) == 2:
                return self.indexed(v, a[0], a[1])
            e = self.field(a[0], v.imm[0], v.imm[1])
            f = self.shape.bitfields.get(v.n)
            return e if f is None else (f"{e[0]}_{f[0]}", e[1], "bool" if f[1] == 1 else "u32")
        if v.n in self.starts:
            e = self.index(v)
            return f"&{e[0]}", 15, e[2] + "*"
        gep = op == "add" and w == 8 and a[1].op != "const" and (v.n in self.geps) != bool(self.opts.get("geps") or (
            a[0].op == "add" and a[0].a[1].op == "const" and self.node(a[0].a[0]).st is not None and self.opts.get("bases", True)))
        if op == "add" and v.n not in self.geps and self.opts.get("strides", True) and (e := self.stride(v)) is not None:
            return e
        if gep or op == "add" and w == 8 and a[1].op != "const" and (
                self.node(v).st is not None or self.opts.get("sums", True) and (
                    self.node(v).ptr and (self.pointerish(a[0]) or self.pointerish(a[1])) or
                    self.pointerish(a[0]) and not self.pointerish(a[1]) and self.names.get(a[0].n, "   ")[2] != "u64")) and self.opts.get("bytes", True):
            x, y = a if self.pointerish(a[0]) or not self.pointerish(a[1]) else (a[1], a[0])
            if gep:                     # the array comes first
                x, y = a if x is not a[0] or not self.pointerish(a[0]) else a[::-1]
            b = self.ex(x, "void*")
            if b[2] != "u8*":
                b = self.cast(b, "u8*") if b[2].endswith("*") else (f"reinterpret_cast<u8*>({b[0]})", 16, "u8*")
            if v.n in self.comm:
                return f"{p(self.num(y, 8), 12)} + {p(b, 13)}", 12, "u8*"
            return f"{p(b, 12)} + {p(self.num(y, 8), 13)}", 12, "u8*"
        if op in ("add", "sub") and w == 8 and a[1].op == "const" and op == "add":
            e = self.address(v)
            if e is not None:
                return e
        if op in ("add", "sub", "mul", "and", "or", "xor"):
            sym = {"add": "+", "sub": "-", "mul": "*", "and": "&", "or": "|", "xor": "^"}[op]
            pr = {"add": 12, "sub": 12, "mul": 13, "and": 7, "or": 5, "xor": 6}[op]
            if op == "and" and a[1].op == "const" and a[1].imm in (0xFF, 0xFFFF):
                e = ex(a[0])
                nt = UT[1 if a[1].imm == 0xFF else 2]
                if e[2] == nt or SIZE.get(e[2], 8) < SIZE[nt] and e[2][0] in "ub":
                    return e
                return self.cast(e, nt)
            if op == "and" and a[1].op == "const" and a[1].imm == 1 and self.is_bool(a[0]):
                return ex(a[0])
            if op == "xor" and a[1].op == "const" and a[1].imm == 1 and self.is_bool(a[0]):
                e = ex(a[0], "bool")
                if e[2] == "bool":
                    return f"!{p(e, 15)}", 15, "bool"
            if op == "add" and a[1].op == "const":
                s = a[1].imm - (1 << 8 * w) if a[1].imm >> (8 * w - 1) & 1 else a[1].imm
                if -0x10000 < s < 0:
                    x = self.num(a[0], w)
                    return f"{p(x, 12)} - {self.const(-s, w)[0]}", 12, self.arith(x[2], "s32", w)
            if op == "sub":
                d = self.modulo(v)
                if d is not None:
                    return d
            x, y = self.num(a[0], w), self.num(a[1], w)
            y = self.short_operand(v, a, x[2], y)
            t = self.arith(x[2], y[2], w)
            if w == 8 and t == "s32":
                x = self.cast(x, "u64")
                t = "u64"
            return f"{p(x, pr)} {sym} {p(y, pr + (op != 'mul'))}", pr, t       # `a + (b - c)` adds the difference to a
        if op in ("shl", "lshr", "ashr"):
            if op == "lshr" and a[0].op == "rev" and w == 4 and a[1].op == "const" and a[1].imm == 16 and a[0].n not in self.names:
                x = self.num(a[0].a[0], 4, False)
                return f"__builtin_bswap16({x[0] if x[2] == 'u16' else self.cast(x, 'u16')[0]})", 16, "u16"
            if op == "lshr":
                d = self.divide(v)
                if d is not None:
                    return d
            if op == "ashr" and (d := self.halve(v)) is not None:
                return d
            x = self.num(a[0], w, True if op == "ashr" else False if op == "lshr" else None)
            if w == 8 and x[2] in SIZE and SIZE[x[2]] < 8:
                x = self.cast(x, "u64")
            k = a[1]
            while k.op in ("zext", "trunc") and k.n not in self.names:
                k = k.a[0]
            if k.op == "neg" and k.n not in self.names:     # only the low bits count: what was 64 - n
                y = self.num(k.a[0], k.w)
                if k.w == 8 and SIZE[y[2]] < 8:     # libc++'s __clz(unsigned long) returns one
                    y = self.cast(y, "u64")
                y = f"{8 * w} - {p(y, 13)}", 12, "s32"
            else:
                y = self.num(a[1], w)
            t = x[2] if SIZE[x[2]] >= 4 else "s32"
            return f"{p(x, 11)} {'<<' if op == 'shl' else '>>'} {p(y, 12)}", 11, t
        if op in ("udiv", "sdiv", "urem", "srem"):
            x, y = self.num(a[0], w, op[0] == "s"), self.num(a[1], w, op[0] == "s")
            if a[1].op == "const" and y[0].startswith("0x"):
                y = (str(int(y[0], 16)), *y[1:])
            return f"{p(x, 13)} {'/' if op[1:] == 'div' else '%'} {p(y, 14)}", 13, self.arith(x[2], y[2], w)
        if op == "not":
            x = self.num(a[0], w)
            return f"~{p(x, 15)}", 15, x[2] if SIZE[x[2]] >= 4 else "s32"
        if op == "neg":
            x = self.num(a[0], w)
            return f"-{p(x, 15)}", 15, x[2] if SIZE[x[2]] >= 4 else "s32"
        if op == "bool":
            return self.cond(a[0])
        if op in ("cond", "bit", "land", "lor", "either", "lnot"):
            return self.cond(v)
        if op == "select":
            least = self.least(v)
            if least is not None:
                return least
            want = self.vtype(v)
            if self.is_bool(v):
                want = "bool"
            swap = self.opts.get("arms", True) and all(
                x.op not in ("const", "fconst", "phi", "arg") and x.n not in self.names and x.blk is v.blk for x in a[1:]) and a[1].n > a[2].n
            if a[0].op == "cond" and a[0].a[0].fp:
                swap = False            # `>` isn't the opposite of `<=` for a NaN: the code says which it was
            elif self.shape.bad(a[0]) and self.opts.get("arms", True):
                swap = v.n not in self.comm     # `x > 0x1f3 ? 2 : 3` is `cinc ls`, `x <= 0x1f3 ? 3 : 2` a `cinc lo` after `cmp #0x1f4`
            elif v.n in self.comm:
                swap = not swap
            if swap:                    # the arm that was computed first comes first
                a = [self.shape.negate(a[0]), a[2], a[1]]
            c = self.cond(a[0])
            x, y = ex(a[1], want), ex(a[2], want)
            if want == "void*":
                x, y = (e if e[2] in ("void*", "nullptr") or e[0] == "nullptr" else
                        (f"static_cast<void*>({self.cast(e, e[2].removeprefix('const '))[0]})", 16, want) for e in (x, y))
            t = want if want.endswith("*") or want == "bool" else x[2] if a[1].op != "const" else y[2]
            if want.endswith("*") and "nullptr" == x[0] == y[0]:
                t = "nullptr"
            return f"{p(c, 3)} ? {p(x, 3)} : {p(y, 2)}", 2, t
        if op == "null":
            t = self.vtype(v)
            return f"static_cast<{t}>(nullptr)", 16, t
        if op in ("local", "sret"):
            nm = self.object(v)
            return (nm, 16, self.types[nm] + "*") if nm in self.lengths else (f"&{nm}", 15, self.types[nm] + "*")
        if op in ("got", "addr") and self.data(v.imm)[0] == "func":
            cal = self.env.callee(v.imm)
            if cal.cls and not cal.static and not cal.kind and cal.decl is None:
                self.helpers.add("Unk_MethodAddress")      # the first half of a pointer that paths choose
                self.callees.setdefault(v.imm, (cal, cal.ret or "void"))
                return f"Unk_MethodAddress(&{cal.cls}::{cal.name})", 16, "u64"
            if cal.cls or cal.kind or cal.decl is not None:
                raise LiftError("address of a member")
            self.callees.setdefault(v.imm, (cal, "void"))
            if op == "addr":
                self.locals_.add(v.imm)     # not through the GOT: the original's is file-local
            return f"reinterpret_cast<void*>(&{cal.name})", 16, "void*"
        if op == "memptr":
            cal = self.env.callee(v.imm)
            return f"&{cal.cls}::{cal.name}", 15, self.tname(self.node(v), 16)
        if op == "got":
            g = self.global_(v)
            t = self.vtype(v)
            if "::" in g:
                t = t if t.endswith("*") and t not in ("void*", "const char*") else "u8*"
                if g == "nn::util::detail::SinCosSampleTable":      # an array of structs
                    t = "void*"
                    return f"const_cast<void*>(static_cast<const void*>(&{g}))", 16, t
                return f"const_cast<{t}>(&{g})", 16, t
            return f"&{g}", 15, t if t.endswith("*") and t not in ("void*", "const char*") else "u8*"
        if op == "addr":
            g = self.data(v.imm)
            if g[0] == "str":
                return f'"{g[1]}"', 16, "const char*"
            t = self.vtype(v)
            return f"&{self.global_(v)}", 15, t if t.endswith("*") and t not in ("void*", "const char*") else "u8*"
        if op == "fconst":
            return self.fconst(v.imm, w), 16, FT[w]
        if op in ("fadd", "fsub", "fmul", "fdiv"):
            sym, pr = {"fadd": ("+", 12), "fsub": ("-", 12), "fmul": ("*", 13), "fdiv": ("/", 13)}[op]
            x, y = ex(a[0]), ex(a[1])
            return f"{p(x, pr)} {sym} {p(y, pr + 1)}", pr, FT[w]
        if op == "fnmul":
            x, y = ex(a[0]), ex(a[1])
            return f"-({p(x, 13)} * {p(y, 14)})", 15, FT[w]
        if op in ("fmin", "fmax", "fminnm", "fmaxnm") and w in (4, 8):
            x, y = p(ex(a[0]), 10), p(ex(a[1]), 10)
            if op.endswith("nm") == (v.n in self.comm):     # what it gives for a NaN: the second operand
                x, y = y, x
            return f"{x} {'<' if op[:4] == 'fmin' else '>'} {y} ? {x} : {y}", 3, FT[w]
        if op == "fneg":
            return f"-{p(ex(a[0]), 15)}", 15, FT[w]
        if op in ("fabs", "fsqrt", "frintp", "frintm", "frintz", "frinta"):
            fn = "__builtin_" + {"fabs": "fabs", "fsqrt": "sqrt", "frintp": "ceil", "frintm": "floor", "frintz": "trunc",
                                 "frinta": "round"}[op] + ("f" if w == 4 else "")
            return f"{fn}({ex(a[0])[0]})", 16, FT[w]
        if op == "fcvt":
            return self.cast(ex(a[0]), FT[w])
        if op in ("scvtf", "ucvtf"):
            x = self.num(a[0], a[0].w, op == "scvtf")
            if op == "scvtf" and x[2] in ("u8", "u16"):     # of the s32 it was promoted to: alone it converts as unsigned
                x = self.cast(x, "s32")
            return self.cast(x, FT[w])
        if op in ("fcvtzs", "fcvtzu"):
            return self.cast(ex(a[0]), (ST if op == "fcvtzs" else UT)[w])
        if op == "callres":
            return self.call(a[0], v)
        if op == "either":
            e, ty = self.choice(*a)
            return e, 3, ty
        if op == "made":
            ty = self.sname(self.struct(v.sret))
            self.ret_override[v.n] = ty
            return self.call(v)[0], 16, ty
        if op == "temp":
            ty, how = v.imm[:2]
            if how == "holds":
                e = self.function_object(v)
                return e, 16, e.split("(")[0]
            if how == "construct":
                cal = self.env.callee(v.imm[2])
                return f"{ty}({self.arg_texts(v, a, cal)})", 16, ty
            if how == "convert":
                return self.inline(a[0])[0], 16, ty
            if how == "empty" and "<" in ty:        # (a template's text is there)
                return f"{ty}()", 16, ty
            if how == "empty":
                self.empties[ty] = f"struct {ty} {{\n    ~{ty}() {{}}\n}};"
                return f"{ty}()", 16, ty
            if how == "blank":
                self.empties[ty] = blank.text(ty)
                return f"{ty}()", 16, ty
            if how == "copy":
                e = ex(a[0], ty + "*")
                if e[2].removeprefix("const ") != ty + "*":
                    e = self.cast(e, ty + "*")
                return (e[0][1:], 16, ty) if e[0].startswith("&") else (f"*{p(e, 15)}", 15, ty)
            if ty == REF and a[0].op in ("made", "moved", "counted"):
                self.held_root = True
            if ty == REF and a[0].op in ("made", "moved"):       # of another class than what it's made of, which it would be itself
                x = a[0].sret if a[0].op == "made" else a[0].a[0]
                self.held_root = True
                ty = f"{REF}{'Unk_239a418' if self.sname(self.struct(x)) != f'{REF}Unk_239a418>' else 'void'}>"
            elif ty == REF and a[0].op == "counted":       # moved out of one of another class
                e = ex(a[0].a[0])
                ty = f"{REF}{'void' if e[2] == 'Unk_239a418*' else 'Unk_239a418'}>"
            elif ty == REF:
                to = self.tname(self.node(a[0])) if a[0].op != "const" else ""
                ty = f"{REF}{to[:-1] if to.endswith('*') else 'void'}>"
            return self.make(ty, a[0]), 16, ty
        if op == "rebase":
            if self.opts.get("rebased") == "number":    # clang doesn't see that the members are the argument's too
                return f"{p(self.cast(ex(a[0]), 'u64'), 12)} - {-v.imm:#x}", 12, "u64"
            return f"{p(self.cast(ex(a[0]), 'u8*'), 12)} - {-v.imm:#x}", 12, "u8*"
        if op == "same":
            e = self.cast(ex(a[0]), PIA_RESULT + "*")
            return f"{e[0][1:] if e[0].startswith('&') else '*' + p(e, 15)} == {self.make(PIA_RESULT, a[1].a[0])}", 7, "bool"
        if op == "safebool":
            self.statics["Unk_ToBool"] = safebool.text(f"Unk_{v.imm - self.env.base:x}")
            return f"Unk_ToBool({ex(a[0])[0]})", 16, "bool"
        if op == "ismember":
            _, fn, ty = self.member_pointer(v)
            return f"*{p(self.cast(ex(a[0]), ty), 15)} == {fn}", 10, "bool"
        if op == "iskind":
            self.kinds = True
            return f"Unk_IsKind({ex(a[0], 'Unk_239a418_Type*')[0]}, {ex(a[1], 'Unk_239a418_Type*')[0]})", 16, "bool"
        if op == "casok":
            return self.casok[a[0].n], 16, "bool"
        if op == "lock":
            self.kinds = True
            by, own = v.imm
            fn = "Unk_LockKnown" if own is None else "Unk_LockIf" if own else "Unk_LockWith"
            self.helpers |= {"Unk_239a418_Held", fn}
            if isinstance(by, str):
                self.getters.add(by)
            else:
                if not self.env.callee(by.imm).ret:
                    self.ret_override[by.n] = "bool" if own else "Unk_239a418_Type*"
                by = self.call(by)[0].split("(")[0]
            ty = self.vtype(v)
            return f"{fn}<{ty[:-1]}, {by}>({ex(a[0], 'void*')[0]})", 16, ty
        if op == "as":
            self.kinds = True
            self.helpers.add("Unk_As")
            by = v.imm
            if isinstance(by, str):
                self.getters.add(by)
            else:
                if not self.env.callee(by.imm).ret:
                    self.ret_override[by.n] = "Unk_239a418_Type*"
                by = self.call(by)[0].split("(")[0]
            ty = self.vtype(v)
            return f"Unk_As<{ty[:-1]}, {by}>({ex(a[0], 'void*')[0]})", 16, ty
        if op == "hash" and v.imm is not None and v.imm[0] == "bundle":
            return self.found_in_bundle(v)
        if op == "hash" and v.imm is not None:
            self.helpers.add("Unk_ReadBits")
            return f"Unk_ReadBits<u{v.imm[1]}, {v.imm[2]}>({ex(a[0], 'const u8*')[0]}, {ex(a[1], 'u64')[0]})", 16, f"u{v.imm[1]}"
        if op == "hash":
            self.helpers.add("Unk_Hash")
            more = "" if a[1].op == "const" and a[1].imm == BASIS else ", " + ex(a[1], "u64")[0]
            return f"Unk_Hash({ex(a[0], 'const char*')[0]}{more})", 16, "u64"
        if op == "current":
            ty = self.vtype(v)
            return (f"{v.imm}()", 16, ty) if ty == "void*" else (f"reinterpret_cast<{ty}>({v.imm}())", 16, ty)
        if op == "instance":
            ty = self.vtype(v)
            return f"Unk_GetInstance<{ty[:-1]}, {v.imm:#x}>()", 16, ty
        if op == "treenext":
            ty, base = self.vtype(v), "std::__1::__tree_node_base<void*>*"
            return f"reinterpret_cast<{ty}>(std::__1::__tree_next_iter<std::__1::__tree_end_node<{base}>*>(reinterpret_cast<{base}>({ex(a[0], ty)[0]})))", 16, ty
        if op == "hashfind":
            key, const = v.imm
            self.helpers.add(h := "Unk_FindConstNode" if const else "Unk_FindNode")
            at = ex(a[0], to := "const void*" if const else "void*")[0]
            at = f"static_cast<{to}>({at})" if "unordered_map" in at else at        # no lookup in a map that may not be complete
            return f"{h}<{self.vtype(v)[:-1]}, {key}>({at}, {ex(a[1], key)[0]})", 16, self.vtype(v)
        if op == "vectorfind":
            self.helpers |= {"Unk_Item", "Unk_KeyIs"}
            kind = f"{'s' if v.imm[3] else 'u'}{v.imm[2] * 8}"
            return vectorfinds.found(v, ex(a[0], "void*")[0], ex(a[1], kind)[0], self.vtype(v), kind), 16, self.vtype(v)
        if op == "vectorat":
            self.helpers |= {"Unk_Item"} if v.imm % 8 == 0 else set()
            return vectorats.expr(v, ex(a[0], "void*")[0], ex(a[1], "u64")[0], self.vtype(v)), 16, self.vtype(v)
        if op == "vectorindex":
            self.helpers |= {"Unk_Item", "Unk_KeyIs", h := "Unk_KeyedIndexTo" if v.imm[4] else "Unk_KeyedIndex"}
            kind = f"{'s' if v.imm[3] else 'u'}{v.imm[2] * 8}"
            return f"{h}<{v.imm[0]:#x}, {v.imm[1]:#x}, {kind}>({ex(a[0], 'const void*')[0]}, {ex(a[1], kind)[0]})", 16, "s32"
        if op == "vectorend":
            return f"reinterpret_cast<{self.vtype(v)}>(&*{vectorfinds.items(ex(a[0], 'void*')[0], v.imm)}->end())", 16, self.vtype(v)
        if op == "getter":
            self.getters.add(v.imm)
            root = v.imm == "Unk_239a418_RootType"
            return f"{'&' if root else ''}{v.imm}()", 15 if root else 16, "Unk_239a418_Type*"
        if op == "once":
            return self.static_of(v.imm)
        if op == "atomic":
            off, size, kind, order = v.imm
            lhs = self.field(a[0], off, size)
            at, ty = f"&{lhs[0]}", lhs[2]
            if kind == "load":
                return f"__atomic_load_n({at}, __ATOMIC_{order})", 16, ty
            if kind == "counted":
                self.helpers.add("Unk_CountBy")
                ty = ty if SIZE.get(ty) == size and size >= 4 and ty != "f32" and ty != "f64" else UT[size]
                k = a[1].imm - (a[1].imm >> 8 * size - 1 << 8 * size)
                return f"Unk_CountBy<{ty}>(reinterpret_cast<std::atomic<{ty}>&>({lhs[0]}), {k})", 16, ty
            y = ex(a[1], ty)
            if kind == "store":
                return f"__atomic_store_n({at}, {y[0]}, __ATOMIC_{order})", 16, "void"
            fn = "exchange_n" if kind == "exchange" else "fetch_" + kind
            return f"__atomic_{fn}({at}, {y[0]}, __ATOMIC_{order})", 16, ty
        if op == "clz":
            return f"__builtin_clz{'ll' if w == 8 else ''}({ex(a[0])[0]})", 16, "s32"
        if op == "rev":
            return f"__builtin_bswap{8 * w}({self.num(a[0], w, False)[0]})", 16, UT[w]
        if op == "rev16" and w == 4:
            x = self.num(a[0], w, False)
            return f"({p(x, 7)} & 0xff00ff) << 8 | {p(x, 11)} >> 8 & 0xff00ff", 5, "u32"
        if op == "several":
            ty = FT[v.imm[0]]
            return "{" + ", ".join(vectors.arg(self, x, ty)[0] if v.imm[0] == 16 else ex(x, ty)[0] for x in a) + "}", 16, self.fret
        if op == "part":
            k, size, _ = v.imm
            if not v.fp:
                return f"{p(ex(a[0]), 16)}.field_{8 * k:x}", 16, self.part_type(v)
            return f"{p(ex(a[0]), 16)}.field_{k * size:x}", 16, FT[size]
        if op == "alloca":
            return f"__builtin_alloca({self.num(a[0], 8)[0]})", 16, "void*"
        if op == "grow":
            self.helpers.add("Unk_Grow")
            return f"Unk_Grow({self.num(a[0], 8, False)[0]})", 16, "u64"
        if op == "umulh":
            x, y = (self.num(b, 8, False) for b in a)
            return f"static_cast<u64>(static_cast<unsigned __int128>({x[0]}) * {self.p(y, 13)} >> 64)", 16, "u64"
        if op == "ror" and a[1].op == "const":
            x = self.p(self.num(a[0], w, False), 12)
            return f"{x} >> {a[1].imm} | {x} << {8 * w - a[1].imm}", 6, UT[w]
        if op == "bits":
            to = a[0]
            if v.fp == to.fp or to.w != w:
                raise LiftError("fmov between banks")
            self.helpers.add("Unk_FromBits" if v.fp else "Unk_Bits")
            if v.fp:
                if (e := ex(to, FT[w]))[2] == FT[w]:
                    return e        # the integer is a float's own word: clang loads one that it stores again as that
                e = self.num(to, w, False)
                return f"Unk_FromBits({e[0] if e[2] == UT[w] else self.cast(e, UT[w])[0]})", 16, FT[w]
            return f"Unk_Bits({ex(to, FT[w])[0]})", 16, UT[w]
        raise LiftError("render " + op)

    @staticmethod
    def turned(v, a):
        """v with the operands a."""
        x = Val(v.op, a, v.w, v.imm, v.fp, v.blk)
        x.vt, x.n = v.vt, v.n
        return x

    @staticmethod
    def fconst(x, w):
        t = repr(x)
        if "e" in t or "inf" in t or "nan" in t:
            import struct as st
            if w == 4 and "inf" not in t and "nan" not in t:
                t = "%.9g" % x
                if "." not in t and "e" not in t:
                    t += ".0"
            elif "inf" in t or "nan" in t:
                raise LiftError("float literal")
            del st
        elif w == 4:
            import struct as st
            for n in range(1, 10):
                c = f"%.{n}g" % x
                if st.pack("<f", float(c)) == st.pack("<f", x):
                    t = c
                    break
            if "." not in t and "e" not in t:
                t += ".0"
        return t + ("f" if w == 4 else "")

    def unless(self, v):
        """A choice made by a branch: clang turns the condition of `if (a >= b) x = y;` into `a < b` or
        unordered, that of `a >= b ? y : x` stays."""
        return self.opts.get("unless", True) and v.op == "select" and v.a[0].op == "cond" and v.a[0].a[0].fp \
            and v.a[0].imm[0] in ("lt", "hi")

    def divide(self, v):
        """x / C from its multiplication by a reciprocal."""
        m, s = v.a
        if s.op == "const" and m.op == "umulh" and m.a[1].op == "const" and m.n not in self.names:
            d = round((1 << 64 + s.imm) / m.a[1].imm)
            if d > 2 and ((1 << 64 + s.imm) + d - 1) // d == m.a[1].imm:
                return f"{self.p(self.num(m.a[0], 8, False), 13)} / {self.const(d, 8)[0]}", 13, "u64"
        if s.op != "const" or v.w != 8 or m.op != "mul" or m.a[0].op != "zext":
            return None
        c = m.a[1]
        if c.op == "zext":
            c = c.a[0]
        if c.op != "const" or s.imm < 32 or c.imm < 3:
            return None
        d = round((1 << s.imm) / c.imm)
        if d < 3 or ((1 << s.imm) + d - 1) // d != c.imm:
            return None
        x = self.num(m.a[0].a[0], 4, False)
        return f"{self.p(x, 13)} / {self.const(d, 4)[0]}", 13, "u32"

    def halve(self, v):
        """x / 2^k of a signed x: `(x < 0 ? x + 2^k - 1 : x) >> k`."""
        s, k = v.a
        if k.op != "const" or s.op != "select" or s.n in self.names or not 0 < k.imm < 31:
            return None
        c, x, y = s.a
        if c.op != "cond" or c.imm[0] not in ("lt", "ge", "mi", "pl") or c.a[1].op != "const" or c.a[1].imm:
            return None
        if c.imm[0] in ("ge", "pl"):
            x, y = y, x
        if c.a[0] is not y or x.op != "add" or x.a[0] is not y or x.a[1].op != "const" or x.a[1].imm != (1 << k.imm) - 1:
            return None
        return f"{self.p(self.num(y, v.w, True), 13)} / {self.const(1 << k.imm, v.w)[0]}", 13, ST[v.w]

    def modulo(self, v):
        """x - x / C * C."""
        x, m = v.a
        if m.op != "mul" or m.a[1].op != "const" and m.a[0].op != "const":
            return None
        q, c = (m.a[0], m.a[1]) if m.a[1].op == "const" else (m.a[1], m.a[0])
        if q.n in self.names:
            return None
        if q.op == "trunc":
            q = q.a[0]
        if q.op != "lshr" or q.a[0].op != "mul" or q.a[0].a[0].op != "zext" or q.a[0].a[0].a[0] is not x:
            return None
        e = self.divide(q)
        if e is None:
            return None
        num = self.num(x, 4, False)
        return f"{self.p(num, 13)} % {self.const(c.imm, 4)[0]}", 13, "u32"

    def indexed(self, v, base, idx):
        off, size, signed = v.imm
        t = (FT if v.fp else ST if signed else UT)[size]
        if off:
            raise LiftError("index and offset")
        if base.op == "addr":
            g = self.data(base.imm)
            if g[0] == "str" and size == 1 and "Unk_" not in g[1]:
                e = self.num(idx, idx.w)
                return f'"{g[1]}"[{e[0]}]', 16, "u8" if signed is False else "char"
            if g[0] != "sym":
                raise LiftError("indexes a string")
            self.arrays[g[1]] = (t, base)
            b = (g[1], 16, t + "*")
        else:
            b = self.ex(base, "void*")
            b = self.cast(b, t + "*")
        i = None
        if self.opts.get("rows", True) and idx.op == "shl" and idx.a[1].op == "const" and size < 1 << idx.a[1].imm <= 256 and idx.n not in self.names:
            # rows of several, of which this is the first: scaled apart from what the index is made of
            i = idx.a[0]
            while i.op == "zext" and i.n not in self.names:
                i = i.a[0]
            const = "const " if base.op == "addr" else ""
            return (f"reinterpret_cast<{const}{t} (*)[{(1 << idx.a[1].imm) // size:#x}]>({b[0]})"
                    f"[{self.num(i, i.w)[0]}][0]"), 16, t
        if size > 1:
            if idx.op == "shl" and idx.a[1].op == "const" and 1 << idx.a[1].imm == size and idx.n not in self.names:
                i = idx.a[0]
            else:
                b = self.cast(self.ex(base, "void*"), "u8*")
                return f"*reinterpret_cast<{t}*>({self.p(b, 12)} + {self.p(self.num(idx, 8), 13)})", 15, t
        else:
            i = idx
        while i.op in ("zext", "sext") and i.n not in self.names and (i.op == "zext" or i.imm == 32):
            sg = i.op == "sext"
            i = i.a[0]
            e = self.num(i, 4, sg)
            return f"{self.p(b, 16)}[{e[0]}]", 16, t
        return f"{self.p(b, 16)}[{self.num(i, 8)[0]}]", 16, t

    def address(self, v):
        """base + constant, as a member's address or a step of an array."""
        b, c = v.a
        off = c.imm if c.imm < 1 << 63 else c.imm - (1 << 64)
        tb = self.node(b)
        if not tb.ptr or b.op in ("const",):
            return None
        if b.n in self.starts and self.starts[b.n][0]:
            off -= self.starts[b.n][0]
            if not off:
                return self.ex(b)
        if off == -OBJECT and self.opts.get("downcasts", True) and not (tb.st is not None and self.sfind(tb.st).stride):
            # the object of an interface: through a number, or clang finds the pointer the interface came from
            return f"{self.p(self.cast(self.ex(b), 'u64'), 12)} - {-off:#x}", 12, "u64"
        if tb.st is None:
            e = self.cast(self.ex(b), "u8*")
            return f"{self.p(e, 12)} {'+' if off > 0 else '-'} {abs(off):#x}", 12, "u8*"
        s = self.sfind(tb.st)
        if s.stride and off % s.stride == 0 and self.node(v) is tb:
            e = self.ex(b)
            k = off // s.stride
            return f"{self.p(e, 12)} {'+' if k > 0 else '-'} {abs(k)}", 12, e[2]
        if off > 0 and s.stride and not off % s.stride and off in s.sub and not s.scalar:
            e = self.ex(b)
            if e[2] == self.sname(s) + "*":     # the next element, not a member
                e, t = (f"{self.p(e, 12)} + {off // s.stride}", 12, e[2]), self.vtype(v)
                return self.cast(e, t) if t.endswith("*") and t not in ("void*", e[2]) else e
        within = KNOWN[s.named].inner.get(off) if s.named in KNOWN else None
        if off > 0 and (off in s.sub or within) and not s.scalar and off not in s.vt:
            want = self.sname(s) + "*"
            if b.op in ("got", "addr"):
                pre = self.global_(b) + "."
            elif b.op in ("local", "sret"):
                pre = self.object(b) + "."
            else:
                e = self.ex(b)
                if e[2] != want:
                    e = self.cast(e, want)
                pre = "" if e[0] == "this" else self.p(e, 16) + "->"
            sizes = [z for (o, z) in s.fields if o == off and self.fits(s, o, z)]
            t = self.vtype(v)
            t = t if t.endswith("*") else "void*"
            if within:
                e = (f"&{pre}{within[0]}", 15, within[1] + "*")
                return self.cast(e, t) if t not in ("void*", e[2]) else e
            if s.named in (URL, *LISTS) and self.is_known(s.named):
                return self.cast((self.shift((f"&{pre[:-1]}" if pre.endswith(".") else pre[:-2] or "this", 15, ""), off), 15, "u8*"), t)
            if off in s.grown:
                return f"&{pre}field_{off:x}", 15, self.array_type(s, off) + "*"
            if off in s.rings:
                return f"&{pre}field_{off:x}", 15, rings.links(self, s, off) + "*"
            if sizes:
                ft = self.ftype(s, off, sizes[0])
                e = (f"&{pre}{self.fname(s, off, sizes[0])}", 15, ft + "*")
            elif (nm := self.subobject(s, off)) is not None:
                e = (f"&{pre}field_{off:x}", 15, nm + "*")
            elif self.subfits(s, off):
                e = (f"{pre}field_{off:x}", 16, "u8*")
            else:
                raise LiftError("overlapping member")
            return self.cast(e, t) if t not in ("void*", e[2]) else e
        e = self.ex(b)
        e = self.cast(e, "u8*") if e[2] != "u8*" else e
        return f"{self.p(e, 12)} {'+' if off > 0 else '-'} {abs(off):#x}", 12, "u8*"

    def subfits(self, s, off):
        if off < (8 if s.virt or s.vt else 0) or off in s.vt:
            return False
        return not any(o < off < o + z and self.fits(s, o, z) for (o, z) in s.fields)

    def subobject(self, s, off):
        """The class of the member at off, of which only the address is taken, if it has virtual functions and room:
        `(&p->field_48)->vf2()`
        (`p->field_48.vf2()` calls the class's own). A cast of the address of some bytes there is another value in the IR, and
        whether clang takes a null p for impossible depends on what reads the address first."""
        if not self.opts.get("subs") or s.stride or off % 8 or not self.subfits(s, off):
            return None
        x = self.sfind(t.st) if (t := self.find(s.sub[off])).st is not None else None
        if x is None or x is s or not x.virt or x.vt or x.named or x.ref or x.stride or x.scalar:
            return None
        end = off + self.extent_of(x)
        after = [o for o in (*(o for o, _ in s.fields), *s.sub, *s.nests) if o > off]
        return None if after and min(after) < end or s.extent and end > s.extent else self.sname(x)

    def extent_of(self, s, depth=0) -> int:
        """The size the placeholder class s will have."""
        end = max([8, s.extent or 0, *(o + n for o, n in s.fields), *(o + 8 for o in s.sub)])
        for o, t in s.sub.items():
            if (x := self.find(t).st) is not None and depth < 8:
                end = max(end, o + self.extent_of(self.sfind(x), depth + 1))
        return end + 7 & ~7

    def vtype(self, v):
        """The C++ type of v's local or expression."""
        if v.op == "part" and not v.fp:
            return self.part_type(v)
        if v.vt is not None and v.fp:
            return v.vt if v.op != "lane" else "f32"
        if v.fp:
            return FT[v.w]
        t = self.node(v)
        if v.op == "arg":
            return self.argtype[v.imm]
        if t.ptr:
            return self.tname(t)
        if v.op in ("phi", "select") and self.is_bool(v):
            return "bool"
        if v.n in self.whole:
            return "u64"
        if v.op == "callres":
            return self.rtype(v.a[0])
        if v.op == "load" and v.imm[1] < 4:
            return (ST if v.imm[2] else UT)[v.imm[1]]
        if v.n in self.shape.ahead and v.w == 4 and (n := self.kept(v)) < 4:
            return UT[n]
        return self.tname(t, v.w)

    def kept(self, v):
        """How many bytes of v something reads."""
        out = 1
        for u in v.uses:
            n = 4
            if u.op == "store" and u.a[1] is v and u.a[0] is not v:
                n = u.imm[1]
            elif u.op == "call" and not u.snap:
                ps = self.env.callee(u.imm).flat()
                n = max((SIZE.get(p, 4) for p, x in zip(ps, u.a) if x is v), default=4)
            out = max(out, min(n, 4))
        return out

    def wider(self, v):
        """(text, what bit 7 of the byte v is there) of the larger number that v was loaded from for one test.
        Clang tests bit 7 of a u8 as the sign of an s8 (`ldrsb`): `ldrb; tbz #7` is a load made narrow."""
        if v.op != "load" or v.imm[1:] != (1, False) or len(v.a) != 1 or len(v.uses) != 1 or v.n in self.names \
                or v.imm[0] < 0 or not self.opts.get("wider", True) or not self.node(v.a[0]).ptr:
            return None
        off, k = v.imm[0], 4 if v.imm[0] % 4 != 3 else 8
        if off % k == k - 1:
            return None
        e = self.ex(v.a[0])
        e = self.cast(e, "u8*") if e[2] != "u8*" else e
        at = f"{self.p(e, 12)} + {off - off % k:#x}" if off >= k else e[0]
        return f"*reinterpret_cast<u{8 * k}*>({at})", 0x80 << 8 * (off % k)

    def cond(self, c):
        """A condition as a bool expression."""
        op, a = c.op, c.a
        p, ex = self.p, self.ex
        if op == "land" or op == "lor":
            sym, pr = ("&&", 4) if op == "land" else ("||", 3)
            x, y = self.cond(a[0]), self.cond(a[1])
            # `a || (b && c)`: parenthesised for the reader (and -Wparentheses)
            ys = p(y, pr) if not (op == "lor" and y[1] == 4) else f"({y[0]})"
            xs = p(x, pr) if not (op == "lor" and x[1] == 4) else f"({x[0]})"
            return f"{xs} {sym} {ys}", pr, "bool"
        if op == "either":
            c, x, y = (self.cond(z) for z in a)
            return f"{p(c, 3)} ? {p(x, 3)} : {p(y, 3)}", 2, "bool"
        if op == "lnot":
            if a[0].op == "cond" and a[0].imm[1] == "fcmp" and a[0].imm[0] in FCMP_NOT:
                x, y = a[0].a       # `!!(x >= y)`
                return f"{p(ex(x), 9)} {FCMP_NOT[a[0].imm[0]]} {p(ex(y), 10)}", 9, "bool"
            return f"!{p(self.cond(a[0]), 15)}", 15, "bool"
        if op == "bit":
            n, on = c.imm
            v = a[0].a[0] if a[0].op == "trunc" else a[0]
            if n == 0 and v.op == "arg" and self.names.get(v.n, "???")[2] == "bool":
                e = self.names[v.n]
                return e if on else (f"!{p(e, 15)}", 15, "bool")
            if n == 0 and self.is_bool(a[0]):
                e = ex(a[0], "bool")
                return e if on else (f"!{p(e, 15)}", 15, "bool")
            if n == 7 and (e := self.wider(a[0])) is not None:
                return (f"{e[0]} & {e[1]:#x}", 7, "u32") if on else (f"!({e[0]} & {e[1]:#x})", 15, "bool")
            x = self.num(a[0], a[0].w)
            if n == 8 * a[0].w - 1:
                x = self.num(a[0], a[0].w, True)
                return f"{p(x, 9)} {'<' if on else '>='} 0", 9, "bool"
            k = self.const(1 << n, a[0].w)[0]
            if on:
                return f"{p(x, 7)} & {k}", 7, "u32"
            return f"!({p(x, 7)} & {k})", 15, "bool"
        if op != "cond":
            e = ex(c)
            return e
        cc, kind = c.imm
        x, y = a
        turned = (c.of or self.shape.turns.get(c.n, c.n)) in self.comm
        if turned:
            if y.op != "const" and kind in ("sub", "fcmp", "and") and cc not in ("mi", "pl", "vs", "vc"):
                x, y = y, x
                cc = {"lt": "gt", "gt": "lt", "le": "ge", "ge": "le", "hi": "lo", "lo": "hi", "hs": "ls", "ls": "hs"}.get(cc, cc)
            elif y.op == "const" and kind == "sub" and cc in ("hi", "ls", "gt", "le") and y.imm + 1 < 1 << 8 * y.w - 1:
                cc = {"hi": "hs", "ls": "lo", "gt": "ge", "le": "lt"}[cc]
                y = Val("const", (), y.w, y.imm + 1)
            elif y.op == "const" and kind == "sub" and cc in ("hs", "lo", "ge", "lt") and 0 < y.imm < 1 << 8 * y.w - 1:
                cc = {"hs": "hi", "lo": "ls", "ge": "gt", "lt": "le"}[cc]
                y = Val("const", (), y.w, y.imm - 1)
        if kind == "fcmp":
            if cc in FCMP:
                return f"{p(ex(x), 9)} {FCMP[cc]} {p(ex(y), 10)}", 9 if cc not in ("eq", "ne") else 8, "bool"
            if cc in FCMP_NOT:
                return f"!({p(ex(x), 9)} {FCMP_NOT[cc]} {p(ex(y), 10)})", 15, "bool"
            if cc in ("vs", "vc"):          # a NaN
                e = ex(x)
                if x is y or y.op == "fconst":
                    return f"{p(e, 9)} {'!=' if cc == 'vs' else '=='} {p(e, 9)}", 8, "bool"
                return f"{'!' * (cc == 'vc')}__builtin_isunordered({e[0]}, {ex(y)[0]})", 15 if cc == "vc" else 16, "bool"
            raise LiftError("fcmp " + cc)
        if kind == "and":
            if cc not in ("eq", "ne"):
                raise LiftError("tst " + cc)
            if y.op == "const" and y.imm in (0xFF, 0xFFFF):
                nt = UT[1 if y.imm == 0xFF else 2]
                e = ex(x)
                if e[2] == "bool" or e[2] in SIZE and SIZE[e[2]] <= SIZE[nt]:
                    pass
                else:
                    e = self.cast(e, nt)
                if e[2] == "bool":
                    return e if cc == "ne" else (f"!{p(e, 15)}", 15, "bool")
                if x.op == "trunc" and x.a[0].w == 8 and y.w == 4:
                    # compared as an int, the low byte of x0 is masked there
                    return (f"static_cast<bool>({e[0]})", 16, "bool") if cc == "ne" else (f"!{p(e, 15)}", 15, "bool")
                return f"{p(e, 9)} {'!=' if cc == 'ne' else '=='} 0", 8, "bool"
            if y.op == "const" and y.imm == 1 and self.is_bool(x):
                e = ex(x, "bool")
                if e[2] == "bool":
                    return e if cc == "ne" else (f"!{p(e, 15)}", 15, "bool")
            if x is y:
                return f"{p(self.num(x, x.w), 9)} {'!=' if cc == 'ne' else '=='} 0", 8, "bool"
            u, w2 = self.num(x, x.w), self.num(y, y.w)
            return f"({p(u, 7)} & {p(w2, 8)}) {'!=' if cc == 'ne' else '=='} 0", 8, "bool"
        if x.op == "casok" and cc in ("eq", "ne"):
            e = ex(x)
            return e if cc == "eq" else (f"!{e[0]}", 15, "bool")
        if y.op == "const" and y.imm == 0 and cc in ("eq", "ne"):
            if (e := self.code_test(x)) is not None:
                return e if cc == "ne" else (f"!{e[0]}", 15, "bool")
            e = ex(x)
            if e[2].endswith("*"):
                return f"{p(e, 9)} {CMP[cc]} nullptr", 8, "bool"
            if self.is_bool(x) and e[2] == "bool":
                return e if cc == "ne" else (f"!{p(e, 15)}", 15, "bool")
            return f"{p(e, 9)} {CMP[cc]} 0", 8, "bool"
        pr = 8 if cc in ("eq", "ne") else 9
        if cc in ("eq", "ne") and not turned:
            for b, q in ((x, y), (y, x)):
                if b.op == "add" and b.a[1].op == "const" and q.op == "load" and len(q.a) == 1 and q.a[0] is b.a[0] \
                        and q.imm[0] == b.a[1].imm + 0x20:
                    # std::function's test whether its callable is in its buffer
                    return f"static_cast<void*>({ex(b)[0]}) {CMP[cc]} {p(ex(q), pr + 1)}", pr, "bool"
        if cc in ("eq", "ne") or cc not in SIGNED:
            ex1, ey = ex(x), ex(y)
            if cc in ("eq", "ne") and x.w == y.w == 8 and "const" not in (x.op, y.op) and not (ex1[2].endswith("*") and ey[2].endswith("*")):
                # clang takes two pointers to be different, more often than two numbers
                kept = {x.op, y.op} <= {"load", "arg", "phi", "callres", "atomic", "select"}
                if kept and "pointers" not in self.opts and {"pointers": "all"} not in self.more:
                    self.more += [{"pointers": "all", **more} for more in ({}, *[{"bottoms": True}] * self.shape.two_ends)]
                if (how := self.opts.get("pointers")) == "all" and kept or how and ex1[2].endswith("*") != ey[2].endswith("*"):
                    ex1, ey = (e if e[2].endswith("*") else self.cast(e, "void*") for e in (ex1, ey))
            if ex1[2].endswith("*") and ey[2].endswith("*"):
                if self.ringing:
                    ex1, ey = rings.compared(self, ex1), rings.compared(self, ey)
                    if ex1[2] == ey[2]:
                        return f"{p(ex1, pr + 1)} {CMP[cc]} {p(ey, pr + 1)}", pr, "bool"
                if x.op == "add" and x.a[1].op == "const" and x.n not in self.names and y.op != "add" and self.opts.get("voids", True):
                    # clang puts what isn't cast first
                    return f"static_cast<void*>({ex1[0]}) {CMP[cc]} {p(ey, pr + 1)}", pr, "bool"
                if ex1[2] != ey[2]:
                    ey = self.cast(ey, "void*") if False else ey
                    ex1 = self.cast(ex1, "void*") if ex1[2] != "void*" and ey[2] == "void*" else ex1
                    if ex1[2] != "void*" and ey[2] != "void*":
                        ey = (f"reinterpret_cast<{ex1[2]}>({ey[0]})", 16, ex1[2])
                return f"{p(ex1, pr + 1)} {CMP[cc]} {p(ey, pr + 1)}", pr, "bool"
        if cc in ("mi", "pl"):
            if y.op != "const" or y.imm:
                raise LiftError("mi")
            x2 = self.num(x, x.w, True)
            return f"{p(x2, 9)} {'<' if cc == 'mi' else '>='} 0", 9, "bool"
        if cc in ("vs", "vc"):
            raise LiftError(cc)
        if (how := self.opts.get("keyed", True)) and (ty := compares.narrow(c)) is not None and not self.is_bool(x):
            self.keyed = True
            first, last = (y, x) if how is True and compares.made_first(c) else (x, y)
            return f"{'!' * (cc == 'ne')}Unk_Equal<{ty}>({ex(first)[0]}, {ex(last)[0]})", 15 if cc == "ne" else 16, "bool"
        sg = None if cc in ("eq", "ne") else cc in SIGNED
        x2, y2 = self.num(x, x.w, sg), self.num(y, y.w, sg)
        if sg is None:
            ka, kb = x2[2][0], y2[2][0]
            if "const" not in (x.op, y.op) and {ka, kb} == {"s", "u"} and SIZE[x2[2]] >= 4 and SIZE[y2[2]] >= 4:
                y2 = self.cast(y2, x2[2])
            elif y.op == "const" and ka == "u" and y2[0].startswith("-"):
                y2 = self.const(y.imm, y.w, "u")
        return f"{p(x2, pr + 1)} {CMP[cc]} {p(y2, pr + 1)}", pr, "bool"

    # ---- calls
    def rtype(self, c):
        for r in self.shape.callres(c):
            if r.vt in self.words:
                return r.vt
        key = self.result_key(c)
        t = self.cret.get(key)
        if t is None:
            return "void"
        t = self.find(t)
        fp = [r for r in self.shape.callres(c) if r.fp]
        if not fp and not c.snap and not self.shape.callres(c):     # as another call of it has it
            fp = [r for r in self.shape.all if r.op == "callres" and r.fp and r.a[0].op == "call" and r.a[0].imm == c.imm and not r.a[0].snap]
        if fp:
            return fp[0].vt or FT[fp[0].w]
        if t.ptr:
            return self.tname(t)
        if t.isbool and not t.notbool:
            return "bool"
        if t.small in SIZE:
            return t.small
        res = self.shape.callres(c)
        wide = any(not all(u.op == "trunc" for u in r.uses) or not r.uses or r.moved == "x" for r in res)
        w4 = [u for r in res for u in r.uses if u.op == "trunc"]
        if not wide:
            return "s32" if any(self.node(u).signed for u in w4) or key in self.signed_results() else "u32"
        return "u64"

    def signed_results(self):
        """The functions some call of which has its result compared or divided as a signed number: what they
        return for the other calls too."""
        if self.csigned is None:
            self.csigned = set()
            for c in self.shape.all:
                if c.op == "call" and not c.snap and any(
                        u.op == "trunc" and self.node(u).signed for r in self.shape.callres(c) for u in r.uses):
                    self.csigned.add(c.imm)
        return self.csigned

    def call(self, c, res=None):
        """The call expression."""
        e = self.call_as_it_is(c, res)
        return (e[0] + ".Release()", 16, e[2][len(REF):-1] + "*") if c.n in self.shape.taken else e

    def call_as_it_is(self, c, res=None):
        if c.n in self.shape.adds_last:
            return self.added_last(c)
        if c.n in self.shape.reserves:
            return self.reserved_room(c)
        cal = self.env.callee(c.imm) if not c.snap else None
        rt = self.ret_override.get(c.n) or (cal.ret if cal and cal.ret else self.rtype(c))
        if c.snap:
            ptr, this, args = c.a[0], c.a[1], c.a[2:]
            if self.is_vslot(ptr):
                slot = ptr.imm[0] // 8
                o = self.ex(this)
                s = self.sfind(self.node(this).st)
                want = self.sname(s) + "*"
                if o[2] != want:
                    o = self.cast(o, want)
                ats, texts = self.args(args)
                self.extended_args(c, 1, ats, texts)
                self.whole_args(c, args, ats, texts)
                if any(t in ("u8", "u16") for t in ats):        # what the code passes is all that shows its type
                    to = self.opts.get("vargs")
                    self.more += [] if "vargs" in self.opts or any("vargs" in x for x in self.more) else [{"vargs": "u32"}, {"vargs": "bool"}]
                    ats[:] = [to if to == "u32" and t in ("u8", "u16") or to and t == "u8" else t for t in ats]
                self.same_arity(s, slot, c, ats)
                call = self.agreed(s, slot, rt, ats, texts)
                whole = [t for t, ty in zip(texts, ats) if t in self.offsets and ty == self.types.get(t)]
                self.virtuals.setdefault(s, {}).setdefault(slot, []).append((
                    self.agreements[s, slot][0] if rt != "void" else rt, ats))
                obj = "" if o[0] == "this" else self.p(o, 16) + "->"
                for nm in whole:
                    self.copied_args[nm] = f"{obj or 'this->'}vf{slot}({', '.join(texts)})", self.agreements[s, slot][0]
                    obj = obj or "this->"
                return call(f"{obj}vf{slot}({', '.join(texts)})")
            if ptr.op == "memfn":
                self.helpers.add("Unk_Member")
                ats, texts = self.args(args)
                x, f = ptr.a
                self.node(f).member = f"Unk_Member<{self.sname(self.struct(x))}, {rt} ({', '.join(ats)})>"
                return f"({self.p(self.ex(x), 14)}->*{self.p(self.ex(f), 15)})({', '.join(texts)})", 16, rt
            if c.n in self.shape.invoked:
                return self.invoke(c, rt)
            ats, texts = self.args(c.a[1:])
            self.extended_args(c, 0, ats, texts)
            self.whole_args(c, c.a[1:], ats, texts)
            fn = self.ex(ptr)
            if not fn[2].endswith("*"):
                pass
            sig = f"{rt} (*)({', '.join(ats)})"
            if fn[2].startswith("const ") and fn[2].endswith("*"):      # a slot of texts and of functions
                fn = self.cast(fn, fn[2][6:])
            for nm in (t for t, ty in zip(texts, ats) if t in self.offsets and ty == self.types.get(t)):
                self.copied_args[nm] = f"reinterpret_cast<{sig}>({fn[0]})({', '.join(texts)})", rt
            return f"reinterpret_cast<{sig}>({fn[0]})({', '.join(texts)})", 16, rt
        if cal.ret and c.sret is None and c.n not in self.shape.taken and cal.ret not in SIZE and cal.ret[-1] not in "*&" and cal.ret != "void" \
                and cal.ret not in self.words:
            raise LiftError("by-value result " + cal.ret[:60])
        args = c.a
        obj = ""
        if cal.cls and not cal.static and args[0].op == "fresh":
            o, obj, args = ("", 16, cal.cls + "*"), f"{cal.cls}().", args[1:]
        elif cal.cls and not cal.static and args[0].op in ("temp", "made"):
            o, obj, args = ("", 16, cal.cls + "*"), self.inline(args[0])[0] + ".", args[1:]
        elif cal.cls and not cal.static:
            o = self.ex(args[0], cal.cls + "*")
            if o[0] == "nullptr":
                o = f"static_cast<{cal.cls}*>(nullptr)", 16, o[2]
            obj = "" if o[0] == "this" else self.p(o, 16) + "->"
            args = args[1:]
            if cal.kind == "ctor":
                obj = f"new ({self.ex(c.a[0], 'void*')[0]}) "
                self.placement = True
                return f"{obj}{cal.cls}({self.arg_texts(c, args, cal)})", 16, cal.cls + "*"
        texts = self.arg_texts(c, args, cal)
        if not cal.ret and self.allocates.get(c.imm) and rt != "void":
            self.callees[c.imm] = (cal, "void*")
            return self.cast((f"{obj}{cal.name}{cal.targs}({texts})", 16, "void*"), rt)
        self.callees[c.imm] = (cal, rt)
        if cal.name == "operator=" and obj and self.opts.get("assign", True) and not cal.targs and len(args) == 1:
            # written as an operator, the right side is evaluated first
            return f"*{obj[:-2]} = {texts}", 2, rt
        if cal.static and cal.cls:
            return f"{cal.cls}::{cal.name}{cal.targs}({texts})", 16, rt
        if cal.cls and cal.name == "operator=" and o[0] != "this" and len(cal.params) == 1 and (cal.ret or "&")[-1] == "&":
            to = o[0][1:] if re.fullmatch(r"&[A-Za-z_][\w.]*", o[0]) else "*" + self.p(o, 15)
            return f"&({to} = {texts})", 15, rt
        if cal.ret and cal.ret.endswith("&"):
            return f"&{obj}{cal.name}{cal.targs}({texts})", 15, cal.ret[:-1] + "*"
        if cal.cls and re.fullmatch(r"vf\d+", cal.name):       # called directly, though it may be virtual
            obj += cal.cls + "::"
        if c.n in self.shape.byval:
            self.helpers.add("Unk_PassAll")
            return f"Unk_PassAll({cal.name}, {texts})", 16, rt
        if c.n in self.shape.handing and not cal.cls and not cal.targs:
            self.helpers.add("Unk_Pass")
            return f"Unk_Pass({cal.name}, {texts})", 16, rt
        if self.opts.get("inside") and (inside := unbuilt(self.last_texts)) and (not cal.cls or obj.endswith("->")):
            self.helpers.add("Unk_Build")
            f = f"&{cal.cls}::{cal.name}{cal.targs}, {obj[:-2]}" if cal.cls else cal.name + cal.targs
            return f"Unk_Build({', '.join([f, *inside])})", 16, rt
        if self.shape.core_locked and rt != "void*" and rt.endswith("*") and declared_void(cal.name, provided):
            return f"static_cast<{rt}>({cal.name}({texts}))", 16, rt
        return f"{obj}{cal.name}{cal.targs}({texts})", 16, rt

    @staticmethod
    def declare_member(d, name, ty, rest):
        """The declaration of a variable whose name isn't at file scope."""
        *scope, own = re.split(r"::(?![^<]*>)", name)
        if "<" in scope[-1]:
            cls, _, args = scope[-1].partition("<")
            args = args[:-1].split(", ")
            d.types |= {x for x in args if x.isidentifier() and not re.fullmatch(r"[usf]\d+|bool", x)}
            head = ", ".join(f"class T{k}" for k in range(len(args)))
            d.ext[cls] = f"template <{head}> struct {cls} {{ static {ty.removeprefix('extern ')} {own}{rest}; }};"
        else:
            d.ext[name] = "".join(f"namespace {c} {{ " for c in scope) + f"{ty} {own}{rest};" + " }" * len(scope)

    def same_arity(self, s, slot, c, ats):
        """Every call of a slot passes as many arguments: the registers that only some calls find something in
        hold what the code before them left there."""
        floats = sum(t in ("f32", "f64") or re.fullmatch(r"\w+x\d+_t", t) is not None for t in ats)
        seen = self.slot_calls.setdefault((s, slot), {})
        seen[c.pc] = len(ats) - floats, floats
        if len(set(seen.values())) > 1:
            most, could = tuple(map(max, zip(*seen.values()))), self.shape.could
            if all(pc in could and could[pc][0] >= most[0] and could[pc][1] >= most[1] for pc in seen):
                raise Fewer(seen, *most)        # one passes on the parameter that it finds in place
            raise Fewer(seen, min(i for i, _ in seen.values()), min(f for _, f in seen.values()))

    def agreed(self, s, slot, rt, ats, texts):
        """Makes a virtual call fit the signature that the slot's first call has: casts the
        arguments (in ats, texts), and returns what casts the result."""
        first = self.agreements.setdefault((s, slot), (rt, list(ats)))
        if len(first[1]) == len(ats):
            for i, (x, y) in enumerate(zip(first[1], ats)):
                if x != y and all(t in SIZE or t.endswith("*") for t in (x, y)):
                    ats[i], texts[i] = x, self.cast((texts[i], 3, y), x)[0]
                elif x != y and x.endswith("&") and y.endswith("&"):
                    ats[i], texts[i] = x, f"reinterpret_cast<{x}>({texts[i]})"
        if rt == "void" or first[0] == rt:
            return lambda text: (text, 16, rt)
        if first[0] == "void":
            self.agreements[s, slot] = rt, first[1]
            return lambda text: (text, 16, rt)
        return lambda text: self.cast((text, 16, first[0]), rt)

    def arg_texts(self, c, args, cal) -> str:
        """The arguments of a call to a function whose parameters are known."""
        if cal.cls == CALLABLE and cal.kind == "ctor" and c.n in self.shape.captured:
            return self.closure(c, args)
        self.callees.setdefault(c.imm[2] if c.op == "temp" else c.imm, (cal, "void"))
        texts, args = [], list(args)
        for t in [*cal.params, *c.va]:
            if not args:
                break
            if parts := words(t):
                here, args = args[:len(parts)], args[len(parts):]
                self.packed.add(t)
                texts.append(f"{t}{{{', '.join(self.part(x, p) for x, p in zip(here, parts))}}}")
                continue
            x = args.pop(0)
            if cal.name == SEEN and (e := self.ex(x)[0]).startswith("&") and e[1:].isidentifier():
                texts.append(e[1:])
                continue
            if t == EMPTY:
                self.helpers.add(EMPTY)
                texts.append(f"{EMPTY}()")
                continue
            if x.op in ("temp", "made", "either"):
                e = self.inline(x)[0]
                if x.op == "temp" and x.imm[0] == NAME or x.op == "made" and x.sret.n in self.shape.hashed_objects:
                    c = t.rstrip("&").removeprefix("const ")
                    if t.endswith("&&"):
                        raise LiftError("a name as " + t[:20])
                    if c != (NAME if x.op == "temp" else self.shape.hashed_objects[x.sret.n]):
                        self.addressed = True
                        e = f"Unk_AddressOf({e})"
                        if t.endswith("&"):
                            e = f"*static_cast<{c}*>({e})"
                        elif t not in ("void*", "const void*"):
                            e = f"{'static' if t.endswith('*') else 'reinterpret'}_cast<{t}>({e})"
                elif (x.op == "temp" and x.imm[1] == "make" or x.op == "made" and (self.shape.is_string(x.sret) or self.struct(x.sret).ref)
                      or x.op == "temp" and x.imm[0] in (STRING, NEX_STRING) or x.op == "either") and t in ("void*", "const void*") \
                        and c.n not in self.shape.byval or x.op == "temp" and x.imm[0] == CALLABLE and CALLABLE not in t:
                    self.helpers.add(how := "Unk_ByValue" if self.opts.get("temps") == "value" else "Unk_Temporary")
                    self.shape.unnamed = True
                    e = f"{how}({e})"       # by reference, whatever the name says, or by value
                    if t not in ("void*", "const void*"):
                        e = f"*reinterpret_cast<{t.rstrip('&')}*>({e})" if t[-1] == "&" else f"reinterpret_cast<{t}>({e})"
                elif x.op == "temp" and x.imm[0] == HOLDS:
                    self.helpers.add("Unk_ByValue")
                    e = f"Unk_ByValue({e})"
                    if t not in ("void*", "const void*"):
                        e = f"static_cast<{t}>({e})" if t.endswith("*") else f"*static_cast<{t.rstrip('&')}*>({e})"
                texts.append(e)
                continue
            if x.op == "rvalue" and x.imm is None:
                self.helpers.add("Unk_Temporary")
                y = self.shape.resolve(x.a[0])
                e = self.ex(y)
                t = "void*" if e[2] == "nullptr" else e[2]
                if SIZE.get(t, 8) != x.w:       # what's stored is narrower than what's computed
                    t = "bool" if x.w == 1 and (y.op == "const" and y.imm in (0, 1) or y.op == "and" and y.a[1].imm == 1) else f"u{8 * x.w}"
                texts.append(f"Unk_Temporary(static_cast<{t}>({e[0]}))")
                continue
            if x.op == "rvalue":
                y = x.a[0]
                e = self.ex(y, x.imm)
                texts.append(e[0] if y.op in ("const", "fconst") or e[2] == x.imm else f"static_cast<{x.imm}>({e[0]})" if e[2] in SIZE else
                             f"reinterpret_cast<{x.imm}>({e[0]})")
                continue
            e = self.ex(x, t if t in SIZE or t.endswith("*") else None)
            if t.endswith("*") and e[2].startswith("const ") and not t.startswith("const "):
                e = self.cast(e, t)
            if "(*" in t:
                e = self.cast(e, t)
            elif t.endswith("*") and e[2] != t and t != "void*" and not (e[2] == "nullptr" or e[0] == "nullptr"):
                e = self.cast(e, t) if e[2] != "const char*" or t != "const void*" else e
            elif t == "Unk_239a418_Ref<Unk_239a418>" and self.opts.get("fulls", True) and re.fullmatch(r"&l\d+", e[0]):
                e = f"{PASSED}({e[0]})", 16, t      # lift/fulls.py makes it there
            elif nontrivial(t):
                raise LiftError("by-value argument " + t[:60])
            elif t in ENUMS:
                e = self.cast(e, t)
            elif t in BYVALUE:
                w = self.env.byvalue(t)
                e = (f"{t}{{{self.cast(e, w)[0] if x.op != 'const' else e[0]}}}", 16, t)
            elif t.endswith("&"):
                e = self.ex(x, (w[:-6] if (w := t.rstrip("&")).endswith("* const") else w if w[-1:] == "*" else w.replace("const ", "")) + "*")
                e = (e[0][1:], 16, t) if re.fullmatch(r"&\w+", e[0]) else (f"*{self.p(e, 15)}", 15, t)
                if t.endswith("&&"):
                    e = (f"static_cast<{t}>({e[0]})", 16, t)
            elif t in SIZE and e[2] in SIZE and SIZE[e[2]] > SIZE[t] and x.op != "const":
                e = self.cast(e, t)
            texts.append(e[0])
        self.last_texts = texts
        return ", ".join(texts)

    def member_pointer(self, v):
        """(the signature, `&Class::Function`, the type of a pointer to such a pointer) of the function v is about."""
        cal = self.env.callee(v.imm)
        self.callees.setdefault(v.imm, (cal, "void"))
        return cal, f"&{cal.cls}::{cal.name}", f"void ({cal.cls}::**)({', '.join(cal.params)}){' const' if cal.const else ''}"

    def part(self, x, ty) -> str:
        """One word of a class passed in registers."""
        e = self.ex(x, ty)
        if e[2] in SIZE and SIZE[e[2]] > SIZE[ty] and x.op != "const":
            e = self.cast(e, ty)
        return e[0]

    def const_width(self, vals, x):
        """The width of a constant argument: `mov w1, #8` passes a 64-bit 8 too. An
        allocator's (size, alignment) and (pointer, size, alignment) are 64-bit."""
        o = self.opts.get("consts", "auto")
        if x.w == 8 or not x.imm or x.imm >> 31:
            return x.w
        if o == "wide":
            return 8
        if o == "auto" and x is vals[-1] and x.imm in (1, 2, 4, 8, 16) and (
                len(vals) == 3 and vals[0].op != "const" and vals[1].w == 8
                or len(vals) == 3 and vals[0].op != "const" and vals[1].op == "const" and vals[1].imm
                or len(vals) == 2 and vals[0].op == "const" and vals[0].imm > x.imm):
            return 8
        if o == "auto" and len(vals) in (2, 3) and x is vals[-2] and vals[-1].op == "const" \
                and vals[-1].imm in (1, 2, 4, 8, 16) and (len(vals) == 3 and vals[0].op != "const" or
                                                          len(vals) == 2 and x.imm > vals[-1].imm):
            return 8
        return x.w

    def args(self, vals):
        types, texts = [], []
        for x in vals:
            if x.op == "const":
                w = self.const_width(vals, x)
                e = self.const(x.imm, x.w)
                types.append(UT[w])
                if e[0].startswith("-"):
                    types[-1] = ST[x.w]
                texts.append(e[0])
                continue
            if x.op in ("temp", "made", "either"):
                e = self.inline(x)
                ours = x.op == "temp" and (x.imm[1] == "make" or x.imm[0] == CALLABLE)      # or by value
                self.shape.unnamed |= ours
                types.append(f"const {e[2]}&" if ours and self.opts.get("temps") != "value" else e[2])
                if e[2] not in (NAME, CALLABLE):
                    self.byvalue.add(e[2])
                texts.append(e[0])
                continue
            e = self.ex(x)
            t = e[2]
            if t.startswith("const ") and t.endswith("*") and t != "const char*":
                e = self.cast(e, t[6:])
                t = e[2]
            if t in ("u8", "u16") and x.op == "and":
                t = "u32"       # nothing masks what goes to a parameter as narrow
            elif self.opts.get("words") and t in ("u8", "u16", "s8", "s16"):
                t = t[0] + "32"
            types.append("const char*" if t == "const char*" else "void*" if t.endswith("*") else t)
            texts.append(e[0])
        return types, texts

    def copies_name(self, v) -> bool:
        """Whether a name made of v is a copy of the one there, not of a literal."""
        return v.op != "addr" or not self.env.is_rodata(v.imm)

    def extended_args(self, c, first, ats, texts):
        """The words that an indirect call takes as 64-bit arguments (sigs.py's `EXTEND`)."""
        if not self.opts.get("extended", True):
            return
        n = (c.pc - self.f.addr) // 4
        shown = sigs.arguments(struct.unpack_from(f"<{n + 1}I", self.f.code), n)[0]
        for i, r in enumerate(sigs.registers([*["void*"] * first, *ats])[first:]):
            if r is not None and ats[i] == "u32" and shown.get(r) in (sigs.EXTEND, *[sigs.MOVE_W] * (self.opts.get("extended") == "all")):
                ats[i], texts[i] = "u64", f"static_cast<u64>({texts[i]})"

    def whole_args(self, c, args, ats, texts):
        """An object of more than 16 bytes goes by value through a pointer to a copy, which an indirect call makes after
        it has loaded the function's address: the local that c alone gets is passed by value then."""
        want = self.opts.get("whole_args")
        for i, x in enumerate(args):
            if want is False or x.op != "local" or x.imm[1] <= 16 or texts[i] != f"&{self.object(x)}":
                continue
            made = [u for u in x.uses if u.op == "store" and u.a[0] is x and u.a[1] is not x]
            if not made or len(made) + 1 != len(x.uses) or c.a[0].pc > (max if want else min)(u.pc for u in made):
                continue
            ats[i], texts[i] = self.types[self.object(x)], self.object(x)

    def name_text(self, v) -> str:
        """The text at the address v, whatever else its bytes could be."""
        if self.copies_name(v):
            return "*" + self.p(self.cast(self.ex(v), f"const {NAME}*"), 15)
        at = v.imm - self.env.base
        raw = self.env.img[at:self.env.img.index(b"\0", at)]
        if not all(32 <= c < 127 for c in raw):
            raise LiftError("a name of other characters")
        return '"' + raw.decode().replace("\\", "\\\\").replace('"', '\\"') + '"'

    def make(self, ty, value) -> str:
        """An object of the class ty built from a value."""
        if ty.startswith(REF):
            return f"{ty}({self.held(ty, value)})"
        if ty == NAME:
            return f"{ty}({self.name_text(value)})"
        if ty == PIA_RESULT and value.op == "const":
            return f"{ty}Value<{value.imm:#x}>()" if value.imm else f"{ty}Value<0>()"
        return f"{ty}({self.ex(value)[0]})"

    def held(self, ty, value) -> str:
        """The pointer a reference is made with."""
        if self.shape.zero(value):
            return ""
        if value.op == "made":
            return self.inline(value)[0]
        if value.op == "moved":
            s = value.a[0]
            if s.op != "local":
                e = self.ex(s, ty + "*")
                return f"static_cast<{ty}&&>(*{self.p(self.cast(e, ty + '*') if e[2] != ty + '*' else e, 15)})"
            if s.n not in self.shape.scoped:
                raise LiftError("reference out of its scope")
            e = self.object(s)
            return f"static_cast<{ty}&&>({e if self.types[e] == ty else f'reinterpret_cast<{ty}&>({e})'})"
        want = ty[len(REF):-1] + "*"
        if value.op == "counted":
            e = self.ex(value.a[0])
            if e[2] != want and e[2].endswith("*") and not e[2].startswith("const "):
                return f"{REF}{e[2][:-1]}>({e[0]})"
            other = "void" if want != "void*" else "Unk_239a418"
            self.held_root = self.held_root or other != "void"
            return f"{REF}{other}>({self.cast(e, other + '*')[0] if other != 'void' or not e[2].endswith('*') else e[0]})"
        e = self.ex(value, want)
        if value.n in self.names and e[0] == self.names[value.n][0] and self.shape.tests_other(value) and e[2].endswith("*"):
            return f"reinterpret_cast<const {ty}&>({e[0]})"
        return (self.cast(e, want) if e[2] != want and e[2] != "nullptr" else e)[0]

    def counted(self, v):
        """The pointer of a reference that's counted before its slot is written."""
        e = self.ex(v.a[0])
        return f"Unk_Counted({e[0]})", 16, e[2]

    def closure(self, c, args) -> str:
        """The arguments of a callable's constructor (closures.py): its functions, and what it captures."""
        self.placement = True
        types, texts = self.captures(args[4:], *self.shape.captured[c.n])
        fns = [e[0].removeprefix("reinterpret_cast<void*>(").removesuffix(")") for e in (self.ex(x, "void*") for x in args[:4])]
        return f"{', '.join(fns)}, Unk_Captures<{', '.join(types)}>{{{', '.join(texts)}}}"

    def captures(self, vals, widths, copied=()):
        """The types and the texts of what a lambda captures; `copied`: the constant ones, which moving it copies."""
        types, texts = [], []
        for i, (y, w) in enumerate(zip(vals, widths)):
            if y.op == "temp":
                e = self.inline(y)
                types.append("const " * (i in copied) + e[2])
                texts.append(e[0])
                continue
            if i in copied:
                e = self.ex(y)
                if e[2][-1:] != "*" or not e[0].isidentifier() or w != 8:
                    raise LiftError("a copied reference of a lambda")
                types.append(f"const {REF}{e[2][:-1]}>")
                texts.append(f"{LAMBDA_HOLDS}({e[0]})")
                continue
            e = self.ex(y)
            t = e[2] if SIZE.get(e[2], 16 if e[2].startswith("float32x4") else 8 if e[2].endswith("*") else 0) == w else f"u{8 * w}"
            if y.op == "const" and t[-1] != "*":
                t = f"u{8 * w}"
            texts.append(e[0] if e[2] == t or y.op == "const" else self.cast(e, t)[0])
            types.append(t)
        return types, texts

    def function_object(self, v):
        """The std::function v (funcobjs.py) as a temporary."""
        _, _, g, widths = v.imm
        self.built.add(g)
        if v.snap == "local":
            self.hidden.add(g)
        self.placement = self.funcs = True
        self.helpers.add(HOLDS)
        types, args = self.captures(v.a, widths)
        types.insert(0, self.env.class_name(g))
        return f"{HOLDS}<{', '.join(types)}>({', '.join(args)})"

    def choice(self, c, x, y):
        """`c ? x : y` of two references: (the text, the class)."""
        if x.op != "made":
            c, x, y = self.shape.negate(c), y, x
        if x.op != "made":
            raise LiftError("a choice of two references")
        ty = self.sname(self.struct(x.sret))
        t = [self.make(ty, z.a[0]) if z.op == "temp" and z.imm[0].startswith(REF) else self.inline(z)[0] for z in (x, y)]
        return f"{self.p(self.cond(c), 4)} ? {t[0]} : {t[1]}", ty

    # ---- statements
    def local(self, v):
        if v.op == "rebase":
            return "self"
        k = "r" if v.op == "callres" else "p" if self.vtype(v).endswith("*") else "v"
        self.counts[k] = self.counts.get(k, -1) + 1
        return f"{k}{self.counts[k]}"

    def handed(self, v):
        """Whether v is only counted with and passed as `void*`: the block an allocator gets back.
        The source's cast makes it another value than the one a comparison reads."""
        some = False
        for u in v.uses:
            if u.op in ("add", "sub") and u.a[1].op != "const":
                continue
            if u.op != "call" or not u.snap or v in u.a[:2]:
                return False
            some = True
        return some

    def stmts(self, tree, path):
        out, counted, end = [], None, 0
        skip = 0
        for i, s in enumerate(tree):
            here = path + (i,)
            k = s[0]
            if s is counted or i < end:
                continue
            if k == "call" and (t := self.titled(tree, i, here)) is not None:
                out.append(t)
                end = i + 4
                continue
            if skip:
                skip -= 1
                continue
            if k == "copy16" and s[1].n in self.owned and (t := self.moved_deleter(s[1], here)) is not None:
                self.note_temps(s, here)
                out.append(t)
                continue
            if k == "store" and s[1].n in self.owned and (t := self.new_deleter(tree, i, here)) is not None:
                out.append(t)
                skip = 2
                continue
            self.note_temps(s, here)
            if k == "call" and self.shape.core_locked and s[1].op == "call" and s[1].imm == self.env.helper(SCOPED_LOCK, ""):
                out.append(("text", f"{SCOPED_LOCK} lock;", here))
                continue
            if k == "call" and s[1].sret is not None:
                out.append(self.sret_call(s[1], here))
                continue
            if k == "call" and (t := self.structor(s[1], here)) is not None:
                out.append(t)
                continue
            if k == "pick":
                if s[1].a[0].n not in self.shape.scoped:
                    raise LiftError("reference out of its scope")
                nm = self.object(s[1].a[0])
                e, ty = self.choice(*s[1].a[1:])
                self.mention(e, here)
                self.where(nm, here, "def")
                self.once.add(nm)
                out.append(("def", nm, self.types[nm], e, here))
                continue
            if k == "block":
                out.append(("scope", self.stmts(s[1], here + (0,)), here))
                continue
            if k == "built":
                nm = self.object(s[1].a[0])
                self.where(nm, here, "def")
                self.once.add(nm)
                out.append(("def", nm, s[1].imm, "\0", here))
                continue
            if k == "scope":
                # another life of the slot has another name
                x = s[1][0][1]
                if not isinstance(x, Val):          # another scope comes first in it
                    out.append(("scope", self.stmts(s[1], here + (0,)), here))
                    continue
                bare = x.sret is not None
                x = x.sret if bare else x.a[0]
                was = self.objects.pop(x.n, None)
                if len(s[1]) == 1 and s[1][0][0] == "call" and bare:      # nothing looks at it: no object of its own
                    c = s[1][0][1]
                    self.ret_override[c.n] = self.sname(self.struct(x))
                    out.append(("text", self.call(c)[0] + ";", here))
                    self.mention(out[-1][1], here)
                    continue
                out.append(("scope", self.stmts(s[1], here + (0,)), here))
                if was is not None:
                    self.objects[x.n] = was
                continue
            if k == "construct":
                out += self.construct(s[1], here)
                continue
            if k in ("enter", "leave"):
                x = s[1].a[0]
                if k == "leave" or x.n not in self.shape.scoped:
                    raise LiftError("current allocator out of its scope")
                self.scopes[x.n] = nm = f"s{len(self.scopes)}"
                out.append(("text", f"{current.NAME} {nm}({self.ex(s[1].a[1], 'void*')[0]});", here))
                self.mention(out[-1][1], here)
                continue
            if k in ("make", "release") and s[1].imm in NAMES:
                if k == "release" or s[1].a[0].n not in self.shape.scoped:
                    raise LiftError("a name out of its scope")
                nm = self.object(s[1].a[0])
                self.where(nm, here, "def")
                self.once.add(nm)
                out.append(("def", nm, NAME, f"\0({self.name_text(s[1].a[1])})", here))
                continue
            if k == "release" or k == "make" and s[1].imm == REF and s[1].a[0].n not in self.shape.scoped:
                x = s[1].a[0]
                if k == "make" and x.op == "sret" and self.struct(x).ref:
                    ty = self.sname(self.struct(x))
                    t = f"new (&{self.object(x)}) {ty}({self.held(ty, s[1].a[1])});"
                    self.placement = True
                    self.mention(t, here)
                    out.append(("text", t, here))
                    continue
                if self.struct(x).ref:
                    raise LiftError("reference out of its scope")
                if self.shape.is_string(x):
                    raise LiftError("a string out of its scope")
                e = self.field(x, 0, 8)
                if k == "make" and s[1].a[1].op == "const":
                    t = f"{e[0]} = nullptr;"
                elif k == "make" and s[1].a[1].op == "counted":
                    self.helpers.add("Unk_Counted")
                    t = f"{e[0]} = {self.cast(self.counted(s[1].a[1]), e[2])[0]};"
                elif k == "make":
                    self.helpers.add("Unk_Retain")
                    t = f"Unk_Retain({e[0]}, {self.ex(s[1].a[1], e[2])[0]});"
                else:
                    self.helpers.add("Unk_Release")
                    t = f"Unk_Release({e[0]});"
                self.mention(t, here)
                out.append(("text", t, here))
                continue
            if k == "make" and s[1].imm == REF:
                nm = self.object(s[1].a[0])
                ty = self.types[nm]
                e = self.held(ty, s[1].a[1])
                self.mention(e, here)
                self.where(nm, here, "def")
                self.once.add(nm)
                out.append(("def", nm, self.carrier(s[1].a[0], ty), f"\0({e})" if e else "\0", here))
                continue
            if k == "make":
                v = s[1]
                x, ty = v.a[0], v.imm
                e = self.ex(v.a[1])[0]
                self.mention(e, here)
                if (x.op == "local" or x.op == "sret" and ty == PIA_RESULT == self.fret) and x.imm[0] not in self.opts.get("place", ()):
                    nm = self.object(x)
                    if nm in self.places or nm in self.once:
                        nm = self.again(x, nm, here)
                    self.where(nm, here, "def")
                    self.once.add(nm)
                    out.append(("def", nm, ty, f"\0({e})", here))
                    continue
                self.placement = True
                out.append(("text", f"new ({self.ex(x, 'void*')[0]}) {self.make(ty, v.a[1])};", here))
                continue
            if k == "def":
                v = s[1]
                if v.op in ("load", "fb", "callres") and not v.uses and i + 1 < len(tree) and tree[i + 1][0] == "ret" \
                        and tree[i + 1][1] is v and not self.result and not (v.op == "callres" and v.a[0].sret):
                    continue        # `return` of it
                if v.op == "callres" and v.a[0].sret is not None:
                    raise LiftError("result in memory read from x0")
                if (c := self.built_by(v)) is not None:
                    self.memory[v.n] = c
                    self.ret_override[v.a[0].n] = "void*"
                e = self.got(v, self.inline(v))
                ty = self.vtype(v)
                if v.op == "callres":
                    ty = e[2]
                elif v.op == "load" and not ty.endswith("*") and e[2] in SIZE:
                    ty = e[2]
                elif e[2].endswith("*") and not ty.endswith("*"):
                    ty = e[2]       # an address that nothing says is one
                elif ty.endswith("*") and e[2] != ty and not (ty == "void*" and e[2].endswith("*")):
                    e = self.cast(e, ty)
                elif v.op not in ("load",) and ty in SIZE and SIZE.get(e[2], 0) == SIZE[ty]:
                    ty = e[2]
                if v.op == "load" and ty.endswith("*") and self.opts.get("voids", True) and self.handed(v):
                    ty = "void*"
                if v.op == "load" and ty == e[2] and i + 1 < len(tree) and self.shape.counts_only(v, tree[i + 1]):
                    counted = tree[i + 1]
                    self.helpers.add("Unk_Copied")
                    e = (f"Unk_Copied({e[0]})", 16, ty)
                if v.n in self.whole and SIZE.get(ty, 8) < 8:
                    ty = "u64"
                if (b := self.bool_copy(v)) is not None:
                    e, ty = b, "bool"
                ty = self.stored_short(v) or ty
                nm = self.local(v)
                if b is not None:
                    self.copied_bools.add(nm)
                self.names[v.n] = (nm, 16, ty)
                self.where(nm, here, "def")
                self.types[nm] = ty
                if self.unless(v) and ty in FT.values():
                    simple = [x.op in ("fconst", "arg", "phi", "load") or x.n in self.names for x in v.a[1:]]
                    k = 1 if simple[1] and not simple[0] else 2
                    c = self.shape.negate(v.a[0]) if k == 2 else v.a[0]
                    out.append(("def", nm, ty, self.ex(v.a[3 - k], ty)[0], here))
                    out.append(("if", self.cond(c)[0], [("def", nm, ty, self.ex(v.a[k], ty)[0], (*here, 0, 0))], [], here))
                    continue
                out.append(("def", nm, ty, e[0], here))
            elif k == "set":
                p, v = s[1], s[2]
                nm, _, ty = self.phi_name(p)
                if self.unless(v) and v.n not in self.names and (v.a[1] is p or v.a[2] is p):
                    k = 1 if v.a[2] is p else 2
                    c = self.shape.negate(v.a[0]) if k == 2 else v.a[0]
                    self.where(nm, here, "use")
                    self.where(nm, (*here, 0, 0), "def")
                    out.append(("if", self.cond(c)[0], [("def", nm, ty, self.ex(v.a[k], ty)[0], (*here, 0, 0))], [], here))
                    continue
                e = self.ex(v, ty)
                if ty in SIZE and e[2] in SIZE and e[2] != ty and SIZE[e[2]] > SIZE[ty] and v.op != "const":
                    e = self.cast(e, ty)
                self.where(nm, here, "def")
                out.append(("def", nm, ty, e[0], here))
            elif k == "vinit":
                g, off = s[1].imm
                e = self.ex(s[1].a[0], "void*")
                if off:
                    e = self.cast(e, "u8*")
                    e = (f"{self.p(e, 12)} {'+' if off > 0 else '-'} {abs(off):#x}", 12, "u8*")
                self.built.add(g)
                if s[1].snap == "local":
                    self.hidden.add(g)
                self.placement = True
                if s[1].vt and self.value_made.setdefault(g, s[1].vt) != s[1].vt:
                    raise LiftError("a class of two sizes")
                out.append(self.new_object(s[1], f"new ({e[0]}) {self.env.class_name(g)}{'()' if s[1].vt else ''}", self.env.class_name(g), here))
            elif k == "atomic":
                v = s[1]
                if v.op == "atomic" and v.imm[2] == "cas":
                    out += self.cas(v, here)
                    continue
                out.append(("text", self.inline(v)[0] + ";", here))
            elif k == "store":
                out.append(("text", self.store(s[1]) + ";", here))
            elif k == "text":
                v = s[1]
                nm = self.object(v.a[0])
                if nm in self.places or nm in self.once:
                    raise Twice(v.a[0])
                self.where(nm, here, "def")
                self.once.add(nm)
                self.cleared = True
                out.append(("def", nm, self.types[nm], "{}", here))
                out.append(("text", f'strcpy({nm}, "{self.env.data(v.imm[0])[1]}");', here))
            elif k == "emptied":
                temp = f"{current.EMPTY}::Allocator()" if s[1].imm else ""
                out.append(("text", f"new ({self.ex(s[1].a[0], 'void*')[0]}) {current.EMPTY}({temp});", here))
            elif k == "clear":
                self.cleared = True
                out.append(("text", f"memset({self.ex(s[1].a[0], 'void*')[0]}, 0, {s[1].imm:#x});", here))
            elif k == "inline":
                out.append(("inline", self.stmts(s[1], here + (0,)), here))
            elif k == "visit":
                out.append(("text", self.visit(s[1]) + ";", here))
                self.mention(out[-1][1], here)
            elif k == "record":
                self.helpers.add("Unk_Record")
                x = s[1]
                out.append(("text", f"Unk_Record({', '.join(self.ex(y)[0] for y in x.a)});", here))
                self.mention(out[-1][1], here)
            elif k == "unfunc":
                self.funcs = True
                e = self.cast(self.ex(s[1].a[0]), "std::function<void()>*")
                out.append(("text", f"{self.p(e, 16)}->~function();", here))
            elif k == "copy16" and (t := self.pair_copy(s[1], here)) is not None:
                out.append(t)
            elif k == "copy16" and s[1].vt == "item":
                x = self.ex(s[1].a[0])
                y = self.cast(self.ex(s[1].a[1]), x[2])
                out.append(("text", f"*{self.p(x, 15)} = *{self.p(y, 15)};", here))
            elif k == "copy16":
                align = s[1].vt or ("" if s[1].imm % 4 == 0 else 2 if s[1].imm % 2 == 0 else 1)
                if align:
                    self.helpers.add(f"Unk_Block{align}")
                else:
                    self.blocks = True
                ty = f"Unk_Block{align}<{s[1].imm:#x}>*"
                x, y = (self.p(self.cast(self.ex(a), ty), 15) for a in s[1].a)
                out.append(("text", f"*{x} = *{y};", here))
            elif k == "call" and s[1].n in self.shape.cleared:
                out.append(("text", self.cleared_loop(s[1]), here))
            elif k == "call":
                t = self.call(s[1])[0]
                if s[1].a and s[1].a[0].n in self.memory and self.memory[s[1].a[0].n] is s[1]:
                    self.mention(t, here)
                    out.append(self.new_object(s[1], t, self.env.callee(s[1].imm).cls, here))
                    continue
                out.append(("text", (t[2:-1] if t.startswith("&(") else t) + ";", here))      # an assignment
            elif k == "eval":
                out.append(("text", self.cond(s[1])[0] + ";", here))
            elif k == "ret":
                if self.result:
                    out.append(("text", f"return {self.result};", here))
                elif s[1] is None:
                    out.append(("text", "return;", here))
                elif s[1].op == "temp" and s[1].imm[0] == REF == self.fret[:len(REF)] and self.shape.zero(s[1].a[0]):
                    out.append(("text", f"return {self.fret}();", here))
                elif s[1].op == "temp" and self.shape.result_class and self.shape.result_class.startswith(REF):
                    e = self.held(self.fret, s[1].a[0]) or f"{self.fret}()"     # of another class: converted
                    out.append(("text", f"return {e};", here))
                elif s[1].op in ("temp", "made", "either"):
                    out.append(("text", f"return {self.inline(s[1])[0]};", here))
                elif self.by_reference and s[1].op == "callres":
                    e = self.call(s[1].a[0], s[1])[0]
                    out.append(("text", f"return {'*' if self.by_reference == 'result' else '&'}{e};", here))
                elif s[1].op == "pair" and s[1].a[1].op == "nothing":
                    out.append(("text", "return {};", here))
                elif s[1].op == "pair":
                    parts = [self.ex(x, t) for x, t in zip(s[1].a, self.pair)]
                    parts = [self.cast(e, t)[0] if e[2] != t and e[0] != "nullptr" and x.op != "const" else e[0]
                             for x, e, t in zip(s[1].a, parts, self.pair)]
                    out.append(("text", f"return {{{', '.join(parts)}}};", here))
                else:
                    v = s[1]
                    while self.whole and v.op in ("zext", "trunc") and v.n not in self.names:
                        v = v.a[0]
                    e = self.ex(v if v.n in self.whole else s[1], self.fret)
                    if self.fret.endswith("*") and e[2] != self.fret and e[0] != "nullptr" and self.fret != "void*":
                        e = self.cast(e, self.fret)
                    out.append(("text", f"return {e[0]};", here))
            elif k == "tail":
                c = s[1]
                if self.result is not None and c.sret is None:      # the result in memory isn't the call's
                    out.append(("text", self.call(c)[0] + ";", here))
                    self.mention(out[-1][1], here)
                    out.append(("text", f"return {self.result};", here))
                    continue
                if self.fret != "void":
                    self.ret_override[c.n] = self.fret
                e = self.call(c)
                self.mention(e[0], here)
                if self.fret != "void":
                    out.append(("text", f"return {e[0]};", here))
                else:
                    out.append(("text", e[0] + ";", here))
                    out.append(("text", "return;", here))
            elif k == "if":
                c = self.cond(s[1])[0]
                self.mention(c, here)
                d = set(self.dirty), dict(self.alias)
                x = self.stmts(s[2], here + (0,))
                self.dirty, self.alias = set(d[0]), dict(d[1])
                y = self.stmts(s[3], here + (1,))
                self.dirty, self.alias = d
                out.append(("if", c, x, y, here))
            elif k == "switch":
                x, lo = s[1], 0
                if x.op == "add" and x.a[1].op == "const":
                    lo = -x.a[1].imm & (1 << 8 * x.w) - 1
                    x = x.a[0]
                elif x.op == "sub" and x.a[1].op == "const":
                    lo, x = x.a[1].imm, x.a[0]
                e = self.ex(x)[0]
                self.mention(e, here)
                d = set(self.dirty), dict(self.alias)
                cases = []
                half = x.op == "sext" and x.imm == 16

                def label(c, x=x, lo=lo, half=half):
                    c = c + lo & (1 << 8 * x.w) - 1
                    return str(c - 0x10000) if half and c >> 15 == 1 else self.const(c, x.w)[0]
                for n, (labels, body) in enumerate(s[2]):
                    self.dirty, self.alias = set(d[0]), dict(d[1])
                    cases.append(([c if c == "default" else label(c) for c in labels],
                                  self.stmts(body, here + (n,))))
                self.dirty, self.alias = d
                out.append(("switch", e, cases, here))
            elif k == "loop":
                out.append(("loop", self.stmts(s[1], here + (0,)), here))
            elif k == "dowhile":
                body = self.stmts(s[1], here + (0,))
                for x in s[3]:
                    self.dirty.add(x[1].n)
                for x in s[3]:
                    if x[2].op != "const":
                        self.alias[x[2].n] = x[1]
                self.dirty -= {p.n for p in self.alias.values()}
                self.check_old(s[2], {x[1].n: x[2] for x in s[3]})
                c = self.cond(s[2])[0]
                self.mention(c, here)
                out.append(("dowhile", body, c, here))
            elif k == "spin":
                out += self.cas(s[1], here, s[2:])
            elif k == "while":
                c = self.cond(s[1])[0]
                self.mention(c, here)
                body = self.stmts(s[2], here + (0,))
                out.append(("while", c, body, here))
            elif k in ("break", "continue"):
                out.append(("text", k + ";", here))
            elif k in ("goto", "label"):
                nm = self.marks.setdefault(s[1], f"label{len(self.marks)}")
                out.append(("text", f"goto {nm};" if k == "goto" else f"{nm}:;", here))
            elif k == "trap":
                last = out[-1] if out else None
                if last is None or not (last[0] == "text" and self.is_noret(tree[i - 1])):
                    out.append(("text", "__builtin_trap();", here))
                else:
                    continue
            else:
                raise LiftError(k)
            t = out[-1]
            if t[0] == "text":
                self.mention(t[1], here)
            elif t[0] == "def":
                self.mention(t[3], here)
            if k in ("loop", "dowhile", "while"):       # declared in front of the loop that keeps their values
                for nm in self.valueless:
                    self.where(nm, here, "use")
        return out

    def cas(self, v, here, spin=None):
        """`T c0 = expected; bool v0 = __atomic_compare_exchange_n(&x, &c0, ...)`: c0 is the value found.
        `spin` (Shaper.spin): until it's done, with a new value made from what c0 (a phi) is then."""
        off, size, _, order, weak = v.imm
        lhs = self.field(v.a[0], off, size)
        ty = lhs[2] if lhs[2] != "bool" else "u8"
        fail = {"ACQ_REL": "ACQUIRE", "RELEASE": "RELAXED"}.get(order, order)
        out = []
        self.counts["c"] = self.counts.get("c", -1) + 1
        nm, ok = f"c{self.counts['c']}", f"b{self.counts['c']}"
        e, new = self.ex(v.a[1], ty), self.ex(v.a[2], ty)
        self.names[v.n] = (nm, 16, ty)
        self.casok[v.n] = ok
        if spin:
            phi, new = spin
            self.names[phi.n] = (nm, 16, ty)
            new = self.ex(new, ty)
            c = (f"!__atomic_compare_exchange_n(&{lhs[0]}, &{nm}, {new[0]}, {'true' if weak else 'false'}, "
                 f"__ATOMIC_{order}, __ATOMIC_{fail})")
            self.types[nm] = ty
            self.where(nm, here, "def")
            self.mention(e[0], here)
            self.mention(c, here)
            return [("def", nm, ty, e[0], here), ("while", c, [], here)]
        for n, t, x in ((nm, ty, e[0]), (ok, "bool", f"__atomic_compare_exchange_n(&{lhs[0]}, &{nm}, {new[0]}, "
                                         f"{'true' if weak else 'false'}, __ATOMIC_{order}, __ATOMIC_{fail})")):
            self.types[n] = t
            self.where(n, here, "def")
            self.mention(x, here)
            out.append(("def", n, t, x, here))
        return out

    def is_noret(self, s):
        return s[0] == "call" and s[1].imm is not None and self.env.noreturn(s[1].imm)

    def sret_call(self, c, here):
        """A call that returns in memory: what declares the local, or builds the object in place."""
        x = c.sret
        s = self.sfind(self.struct(x))
        s.big, s.scalar = True, False
        nm = self.object(x) if x.op in ("local", "sret") else None
        ty = self.types[nm] if nm else self.sname(s)
        plain = c.snap or (self.env.callee(c.imm).ret or "").startswith(REF)        # it gives the reference that the object starts with
        whole = self.carrier(x, ty) if x.op == "local" else ty
        self.ret_override[c.n] = ty if plain else whole
        e = self.call(c)
        self.mention(e[0], here)
        if c.n in self.shape.unused_results:
            return ("text", e[0] + ";", here)
        if x.op == "local" and x.imm[0] not in self.opts.get("place", ()):
            if nm in self.places:
                nm = self.again(x, nm, here)
            self.where(nm, here, "def")
            self.once.add(nm)
            if whole != ty and plain:
                self.aggregates.add(whole)
                return ("def", nm, whole, f"\0{{{e[0]}}}", here)
            return ("def", nm, whole, e[0], here)
        self.placement = True
        at = self.ex(x, "void*")[0]
        self.mention(at, here)
        return ("text", f"new ({at}) {ty}({e[0]});", here)

    def again(self, x, nm, here):
        """The name of a second object in x's slot, in a scope that doesn't meet the first one's: the end
        that two paths share is written once in each."""
        at = [p for p, kind in self.places.get(nm, ()) if kind == "def"]
        scope = at[-1][:-1] if at else ()
        if x.op != "local" or nm not in self.once or not scope or here[:len(scope)] == scope or any(
                p[:len(scope)] != scope for p, _ in self.places[nm]):
            raise Twice(x)
        self.counts["l"] += 1
        new = f"l{self.counts['l']}"
        self.objects[x.n], self.types[new], self.offsets[new] = new, self.types[nm], self.offsets[nm]
        return new

    def structor(self, c, here):
        """The statement for a constructor or destructor call on a local object, None for others."""
        cal = self.env.callee(c.imm) if not c.snap else None
        if cal is None or cal.kind not in ("ctor", "dtor") or not c.a \
                or c.a[0].op != "local" and not (c.a[0].op == "sret" and cal.kind == "ctor" and cal.cls == PIA_RESULT == self.fret) \
                or c.a[0].imm[0] in self.opts.get("place", ()):
            return None
        nm = self.object(c.a[0])
        if self.types[nm] != cal.cls:
            return None
        if cal.kind == "dtor":
            if nm not in self.once and self.opts.get("ends", True) is False:
                return None
            self.callees[c.imm] = (cal, "void")
            if nm not in self.once:
                self.mention(nm, here)
                self.ended.setdefault(nm, []).append(here)
            return ("text", "", here)       # its scope's end
        if nm in self.places or nm in self.once:
            nm = self.again(c.a[0], nm, here)
        placement = self.placement
        t = self.call(c)[0]
        self.placement = placement
        t = t[t.index(f" {cal.cls}(") + len(cal.cls) + 2:-1]
        if t.endswith("()"):
            t = f"({t})"            # not a function's declaration
        self.mention(t, here)
        self.where(nm, here, "def")
        self.once.add(nm)
        return ("def", nm, cal.cls, f"\0{t}", here)

    def check_old(self, v, sets, depth=0):
        """The latch's condition may not read a loop variable's old value."""
        if v.n in self.alias:
            return
        if v.n in sets and sets[v.n] is not v:
            raise LiftError("latch reads the old value")
        if v.n in self.names or depth > 12:
            return
        for x in v.a:
            self.check_old(x, sets, depth + 1)

    def phi_name(self, p):
        if p.n not in self.names:
            ty = self.stored_short(p) or self.vtype(p)
            nm = self.local(p)
            self.names[p.n] = (nm, 16, ty)
            self.types[nm] = ty
        return self.names[p.n]

    def where(self, nm, path, kind):
        self.places.setdefault(nm, []).append((path, kind))

    def mention(self, text, path):
        import re
        for nm in re.findall(r"\b(?:[rpvlcb]\d+|self)\b", text):
            if nm in self.types:
                self.places.setdefault(nm, []).append((path, "use"))

    def store(self, v):
        off, size, _ = v.imm
        if len(v.a) == 3:
            lhs = self.indexed(v, v.a[0], v.a[2])
        else:
            lhs = self.field(v.a[0], off, size)
        t = lhs[2]
        val = v.a[1]
        if v.vt == "assign":
            self.helpers.add("Unk_Assign")
            return f"Unk_Assign({lhs[0]}, {self.inline(val)[0]})"
        f = self.shape.bitfields.get(v.n)
        if f is not None:
            if not lhs[0].endswith(f"field_{off:x}"):
                raise LiftError("bit field of no struct")
            e = self.ex(val, "bool" if f[1] == 1 and self.is_bool(val) else None)
            return f"{lhs[0]}_{f[0]} = {self.cast(e, 'u64')[0] if e[2].endswith('*') else e[0]}"
        if v.vt == "copy" and val.op == "load" and val.n not in self.names:
            self.vector_struct = True
            return f"reinterpret_cast<Unk_Vector&>({lhs[0]}) = reinterpret_cast<Unk_Vector&>({self.ex(val)[0]})"
        if val.op == "const" and size < val.w:
            val = Val("const", (), size, val.imm & ((1 << 8 * size) - 1))
            return f"{lhs[0]} = {self.const(val.imm, size, t if t == 'bool' or t.endswith('*') else None)[0]}"
        c = self.compound(v, val, lhs)
        if c is not None:
            return c
        if t in ("f64", "u64") and val.fp and val.vt == "float32x2_t":
            return f"vst1_f32(reinterpret_cast<f32*>(&{self.p(lhs, 15)}), {self.ex(val)[0]})"
        if val.fp and val.w in FT and (t.endswith("*") or t in ("u32", "s32", "u64", "s64")) and (e := self.ex(val))[2] in ("f32", "f64"):
            return f"*reinterpret_cast<{e[2]}*>(&{self.p(lhs, 15)}) = {e[0]}"      # another object was there
        e = self.bits_of(val, t) or self.ex(val, t)
        if t.endswith("*") and e[2] != t and e[0] != "nullptr" and t != "void*":
            e = self.cast(e, t)
        elif t == "void*" and e[2].startswith("const "):
            e = self.cast(e, t)
        elif t in SIZE and e[2] in SIZE and SIZE[e[2]] == 8 > SIZE[t]:
            e = self.cast(e, t)
        return f"{lhs[0]} = {e[0]}"

    def bits_of(self, val, t):
        """A value that is stored without a conversion though one of its type and t is a float's, else None."""
        if t not in ("f32", "f64") or val.fp or val.w != SIZE[t]:
            return None
        if val.op == "const":
            f = Val("fconst", (), val.w, struct.unpack("<f" if val.w == 4 else "<d", val.imm.to_bytes(val.w, "little"))[0], True)
            return self.inline(f) if val.imm else None
        e = self.ex(val)
        if e[2] == t or e[2] not in SIZE:
            return None
        u = f"*reinterpret_cast<{e[2]}*>("
        if val.op == "load" and e[0].startswith(u):
            return f"*reinterpret_cast<{t}*>({e[0][len(u):]}", 15, t
        self.helpers.add("Unk_FromBits")
        u = UT[val.w]
        return f"Unk_FromBits({e[0] if e[2] == u else self.cast(e, u)[0]})", 16, t

    def compound(self, v, val, lhs):
        """`x |= y` for `x = x | y`."""
        if val.op in FLOATS and val.n not in self.names and lhs[2] in ("f32", "f64") and self.read_last(v, *val.a):
            return f"{lhs[0]} {FLOATS[val.op]}= {self.ex(val.a[1], lhs[2])[0]}"
        if val.op not in ("add", "or", "and", "xor") or val.n in self.names or lhs[2] == "void*":
            return None
        x, y = val.a
        if len(v.a) == 3:       # an array's element: when it's read after the other operand is computed
            if x.op != "load" or x.n in self.names or len(x.a) != 2 or x.a[0] is not v.a[0] or not self.shape.same(x.a[1], v.a[2]) \
                    or x.imm[:2] != v.imm[:2] or y.op == "const" or y.n > x.n or self.is_bool(x):
                return None
            return f"{lhs[0]} {COMPOUND[val.op]}= {self.num(y, val.w)[0]}"
        if x.op != "load" or x.n in self.names or x.a[0] is not v.a[0] or len(x.a) != 1 or x.imm[:2] != v.imm[:2]:
            return None
        sym, w = COMPOUND[val.op], val.w
        if val.op == "xor" and self.is_bool(x):
            return None
        if lhs[2].endswith("*"):        # in elements
            t = self.node(x)
            k = self.sfind(t.st).stride if t.st is not None else None
            s = y.imm - (1 << 8 * w) if y.op == "const" and y.imm >> (8 * w - 1) & 1 else y.imm
            if val.op != "add" or y.op != "const" or not k or s % k or self.node(val) is not t:
                return None
            y = Val("const", (), w, s // k & (1 << 8 * w) - 1)
        if y.op == "const":
            s = y.imm - (1 << 8 * w) if y.imm >> (8 * w - 1) & 1 else y.imm
            if val.op == "add":
                if s in (1, -1):
                    return ("++" if s == 1 else "--") + lhs[0]
                return f"{lhs[0]} {'-' if s < 0 else '+'}= {self.const(abs(s), w)[0]}"
            if val.op == "and" and -0x10000 < s < 0:
                return f"{lhs[0]} &= ~{self.const(~s, w)[0]}"
        return f"{lhs[0]} {sym}= {self.short_operand(val, val.a, lhs[2], self.num(y, w))[0]}"

    def read_last(self, v, x, y):
        """Whether x is what's at v's address, read after the call in y: `x += f()`, where `x + f()` reads it before."""
        if x.op != "load" or x.n in self.names or len(x.a) != 1 or len(v.a) != 2 or x.a[0] is not v.a[0] or x.imm[:2] != v.imm[:2]:
            return False
        work = [y]
        while work:
            z = work.pop()
            if z.op == "call" and z.n < x.n:
                return True
            if z.n not in self.names and z.op not in ("phi", "load"):
                work += z.a
        return False

    # ---- the whole function
    def run(self):
        self.later, self.adds = [], []
        self.ringing, self.ringed, self.nodes = [], set(), set()     # lists (rings.py): their structs, parameters and classes
        self.csigned = None
        self.whole = set()          # values widened where they're made (`wholes`)
        self.lows = {}              # callee -> whether every caller keeps only the low bits of its result
        self.boolphi = set()
        self.callees, self.globals, self.arrays, self.virtuals = {}, {}, {}, {}
        self.slot_calls = {}        # (class, slot) -> its calls: how many integer and floating-point arguments
        self.counts, self.places, self.types = {}, {}, {}
        self.lengths = {}           # the locals that are arrays of words: their lengths
        self.ret_override = {}
        self.allocates = {}         # functions -> whether each call's result has a type of its own
        self.objects = {}
        self.casok = {}
        self.results = {}           # structs returned in registers: name -> definition
        self.words = {}             # those of x0 and x1: name -> member -> its values
        self.helpers = set()        # refs.py's functions
        self.instanced = False      # whether NEX's instances are looked up (instances.py)
        self.searching = False      # whether an item is searched in a vector (vectorfinds.py)
        self.hashed = False         # whether a key is looked up in an unordered_map (hashfinds.py)
        self.treed = False          # whether it goes from a node of a map to the next (successors.py)
        self.classy = False
        self.getters = set()
        self.empties = {}           # classes of no size with a destructor
        self.fb_methods, self.fb_roles, self.fb_names, self.fb_places, self.fb_order = {}, {}, {}, {}, []      # the tables' classes (tables.py)
        self.weak_statics = set()   # the classes that a static is there for each of
        self.statics = {}           # the inline functions around statics (statics.py)
        self.kinds = False
        self.starts = {}
        self.grows, self.item_texts = False, {}     # whether an array's item is added (grown.py), the classes of those not used
        self.strided = False
        self.result = self.pair = None
        self.placement = False
        self.vector_struct = False
        self.math = False           # whether a function of rotations.py is called
        self.algorithms = self.cleared = self.blocks = self.iterators = self.array_iterators = self.funcs = self.keyed = False
        self.offsets = {}           # a stack object's name -> where it is
        self.by_reference = None        # "result": the function returns a reference, "call": what it calls does
        self.ended = {}             # an object -> where its destructor is called
        self.memory = {}            # a call's result -> the constructor's call that builds an object there
        self.temps_at = {}          # a statement's path -> where its temporaries are
        self.locals_ = set()        # the functions whose address isn't in the GOT
        self.agreements = {}        # (struct, slot) -> the result and parameters of its first call
        self.ambients = set()       # the names of the functions that look the allocator up (current.py)
        self.scopes = {}            # the scopes of the thread's current allocator (current.py): their names
        self.plans = []             # the new objects whose constructors were inlined (built.py)
        self.once = set()
        self.aggregates = set()     # those of them that are initialised with braces
        self.carriers = {}          # structs that start with a reference and have more members -> their names
        self.valueless = set()      # loops' variables without a first value
        self.packed = set()         # classes passed in registers
        self.bare = set()           # the types of objects declared without an initialiser
        self.comm = set()           # values whose operands come the other way round (search.py)
        self.geps = set()           # sums whose first operand is a pointer after all (or the second one instead)
        self.marks = {}             # block -> its label
        self.hidden = set()  # the vtables among them that aren't read through the GOT
        self.built = set()
        self.copied_bools = set()   # the locals that `bool_copy` makes
        self.value_made = {}        # the classes whose objects are value-initialised (valued.py) -> their size
        self.byvalue = set()        # classes passed by value: complete, and not copied as bits
        self.ctor = None            # (the base's constructor call or None, the vinit) of a constructor
        self.homes = {}             # its locals that are parameters -> their registers
        self.clayers = ()           # its inlined bases: [(class, its group, its statements)]
        self.aliases = {}           # a parameter's local -> (type, value)
        self.after_noreturn = False
        tree = self.shape.run(self.opts.get("mut", ()))
        if self.shape.adds_last or self.shape.reserves:
            self.allocates[self.env.base + ALLOC] = True        # declared in grown.py's header
        if self.shape.for_byval:
            self.more.append({"byval": True})
        if self.shape.rebased:
            self.more += [{"rebased": "number"}, {"rebased": False}]
        if self.shape.case_order and not self.opts.get("chains"):
            self.more += [{"chains": True}, {"chains": True, "cases": "number"}]
        if self.shape.can_case:
            self.more += [{"cased": True}, {"cased": True, "cases": "number"}]
        if self.shape.treed:
            self.more.append({"cases": "number"})
        if self.shape.can_halve:
            self.more.append({"halved": True})
        if self.shape.can_enter and not self.shape.o["entered"]:
            self.more.append({"entered": True})
        if self.shape.can_go_on:
            self.more += [{"arrays": True}, {"arrays": "exists"}]
        if self.shape.adds_last or self.shape.reserves:
            self.more.append({"grown": False})
        if self.shape.can_search:
            self.more.append({"finds": True})
        both = [x for x in self.more if x in ({"halved": True}, {"entered": True}, {"arrays": True}, {"finds": True})]
        if len(both) > 1:
            self.more.append({k: v for x in both for k, v in x.items()})
        if self.shape.for_calls:
            self.more += [{"rvalues": "own"}, {"rvalues": "all"}]
        sig = self.env.own(self.f.addr, self.opts.get("plain"))          # name, class, parameter types
        self.base_call = None
        self.layers = None          # a destructor's classes: [(group, its statements)] and its base's destructor
        if sig.kind == "ctor":
            tree = self.ctor_form(tree, sig)
        elif sig.kind == "dtor" and self.f.addr - self.env.base in self.env.destroys:
            tree = self.dtor_form(tree, sig)
        self.plan = None        # what else the definition compiles to (classes.py)
        if not self.opts.get("plain") and hasattr(self.env, "classes"):
            self.plan = self.env.classes.plan(self.f.addr - self.env.base, self.opts.get("types", True), self.opts.get("dtor", True))
        self.sig = sig
        if self.opts.get("creators", True) and (made := self.creator(sig) or self.factory(sig) or self.message(sig)) is not None:
            return made
        if self.opts.get("inlined", True):
            tree = self.constructions(tree)
        self.params = sig.regs()
        for r, v in self.f.args.items():
            if v.op == "arg" and v.uses and r not in self.params:
                e = LiftError("argument " + r + " not in the name")
                e.arg = (r, "ptr" if any(u.op in ("load", "store", "vinit") and u.a[0] is v for u in v.uses) else
                         self.low_uses(v) or ("w" if v.moved != "x" and all(u.op == "trunc" for u in v.uses) else "x"), v.w)
                raise e
        self.infer()
        self.doubt_told()
        self.added_items()
        at = {i: n for n, i in self.shape.rank.items()}
        by = {v.n: v for v in self.shape.all}
        for k, i, *more in self.opts.get("mut", ()):
            if k == "comm":
                self.comm ^= {at[i]}
            elif k == "gep":
                self.geps ^= {at[i]}
            elif k == "sign":
                t = self.node(by[at[i]])
                t.signed = not t.signed
            elif k == "bool":
                t = self.node(by[at[i]])
                t.isbool, t.notbool = not t.isbool, t.isbool
            elif k == "get":
                self.gets ^= {at[i]}
            elif k == "byte":
                self.bytes ^= {at[i]}
                self.comm ^= {at[j] for j in more}      # and what compares it, turned round
        self.assign_names()
        if self.shape.flattened:
            self.fb_named()
        body, self.argtype = [], {}
        self.free = []              # the parameters that could have the type they're used as (`typed`)
        self.flagged = set()        # those of a placeholder's name that say a number and are bools
        ptexts = []
        k = 0
        if sig.cls and not sig.static:
            v = self.f.args.get("x0")
            t = sig.cls + "*"
            if v is not None:
                s = self.struct(v)
                if s.named and s.named != sig.cls:
                    raise LiftError("two classes for this")
                s.named = sig.cls
                s.scalar = False
                self.names[v.n] = ("this", 16, t)
            self.argtype["x0"] = t
        regs = self.params[1 if sig.cls and not sig.static else 0:]
        for ty in sig.params:
            nm = f"a{k}"
            k += 1
            if parts := words(ty):
                here, regs = regs[:len(parts)], regs[len(parts):]
                self.packed.add(ty)
                ptexts.append(f"{ty} {nm}")
                for r, p, off in zip(here, parts, CLASSES[plain(ty)].offsets()):
                    self.argtype[r] = p
                    if (v := self.f.args.get(r)) is not None:
                        self.names[v.n] = (f"{nm}.field_{off:x}", 16, p)
                continue
            r = regs.pop(0)
            v = self.f.args.get(r)
            self.argtype[r] = ty
            if ty in ("u8", "u32") and v is not None and v.uses and self.bool_uses(v):
                self.flagged.add(k - 1)
            if v is None or v.n not in self.t and not v.uses:
                ptexts.append(ty if v is None or not v.uses else f"{ty} {nm}")
                if v is None or not v.uses:
                    continue
            else:
                ptexts.append(f"{ty} {nm}")
            t = self.node(v)
            if nontrivial(ty):
                s = self.struct(v)
                s.named = s.named or ty
                s.big, s.scalar = True, False
                if s.named != ty:
                    raise LiftError("two classes for an argument")
                self.byvalue.add(ty)
                self.names[v.n] = (f"&{nm}", 15, ty + "*")
            elif ty in ENUMS:
                self.names[v.n] = (f"static_cast<{ENUMS[ty]}>({nm})", 16, ENUMS[ty])
            elif ty in BYVALUE:
                self.names[v.n] = (f"{nm}.{member(ty)}", 16, BYVALUE[ty][0])
            elif ty.endswith("&"):
                want = self.tname(t) if t.st is not None else ty[:-1] + "*"
                self.names[v.n] = (f"&{nm}", 15, ty[:-1] + "*")
            elif ty.endswith("*") and t.st is not None and not self.sfind(t.st).named:
                want = self.tname(t)
                if want != ty and self.typed(r, ty):
                    ptexts[-1] = f"{want} {nm}"
                    self.names[v.n], self.argtype[r] = (nm, 16, want), want
                elif want != ty:
                    ln = "self" if r == "x0" else f"p{r[1:]}_"
                    self.names[v.n] = (ln, 16, want)
                    if ty.startswith("const "):
                        nm = f"const_cast<{ty[6:]}>({nm})"
                        ty = ty[6:]
                    self.aliases[ln] = want, f"{'static' if ty == 'void*' else 'reinterpret'}_cast<{want}>({nm})"
                    body.append(f"{want} {ln} = {self.aliases[ln][1]};")
                else:
                    self.names[v.n] = (nm, 16, ty)
            else:
                self.names[v.n] = (nm, 16, ty)
        for n, r in self.homes.items():
            if r not in self.params:
                raise LiftError("argument " + r + " not in the name")
            k = self.params.index(r) - 1
            self.objects[n] = f"a{k}"
            self.types[f"a{k}"] = sig.params[k]
        ret = self.shape.ret if not sig.kind else None
        self.fret = "void"
        sr = self.f.args.get("x8")
        if self.shape.returned is not None:
            s = self.struct(self.shape.returned)
            s.big, s.scalar = True, False
            self.fret = self.sname(s)
            ret = None
        elif sr is not None and sr.op == "sret" and (sr.uses or self.shape.memory or any(c.sret is sr for c in self.vals)):
            s = self.sfind(self.struct(sr))
            s.big, s.scalar = True, False
            self.result = self.object(sr)
            self.fret = self.types[self.result]
            body.append(f"{self.fret} {self.result};")
            self.bare.add(self.fret)
            ret = None
        if ret == "several":
            self.fret = self.several_type(next(b.term[1].imm for b in self.f.blocks if b.term[0] == "ret"), f"Unk_{self.f.addr - self.env.base:x}")
        elif ret in ("x0", "d0"):
            self.whole = self.wholes()
            self.fret = self.return_type()
        elif ret == "tail":
            self.fret = self.opts.get("tailret") or "void"
        elif ret == "pair":
            self.fret, self.pair = f"{self.base}_Return", self.pair_types()
        if sig.targs and self.fret != sig.ret:      # a template's name says what it returns
            if (sig.ret in SIZE or sig.ret[-1] in "*&") != (ret in ("x0", "d0", "tail")):
                raise LiftError("another result than the name's")
            self.fret = sig.ret
        for c in self.vals:
            if c.op == "call" and c.imm == self.f.addr and c.sret is None and not c.snap:
                self.ret_override[c.n] = self.fret
        self.bodies, self.outlines, self.copied_args = {}, {}, {}
        for g, stmts in (self.layers or ((), ()))[0][:0:-1]:
            # a base's destructor that was inlined
            x0 = self.f.args["x0"].n
            mine = self.names[x0]
            c = self.env.class_name(g)
            self.names[x0] = (f"static_cast<{sig.cls}*>(this)", 16, sig.cls + "*")
            ls = self.render(self.stmts(self.shape.strip(stmts), ()), [])
            self.bodies[c] = f"inline {c}::~{c.rsplit('::')[-1]}() {{\n" + "\n".join(ls) + "\n}\n"
            self.names[x0] = mine
            self.places, self.once, self.marks = {}, set(), {}
        init = self.ctor_bodies(sig, ptexts) if self.ctor is not None else ""
        stmts = self.stmts(tree, ())
        if self.result in self.once:        # declared where it's built
            body.remove(f"{self.fret} {self.result};")
        lines = self.render(stmts, body)
        for p in self.plans:
            lines = [x.replace(f"(@{p.k}@)", f"({p.args})") for x in lines]
            self.outlines = {n: x.replace(f"(@{p.k}@)", f"({p.args})") for n, x in self.outlines.items()}
        if self.clayers:
            lines = self.carried(lines)
        for nm in self.aliases if self.ctor is not None and self.computed else ():         # only the base's argument used it
            if sum(bool(re.search(rf"\b{nm}\b", x)) for x in lines) == 1:
                lines = [x for x in lines if not re.search(rf"\b{nm}\b", x)]
        for nm, ty in self.types.items():
            if nm in self.objects.values() and ty not in SIZE and (self.is_known(ty) or self.opts.get("scoped")):
                lines = built_in_place(lines, nm, ty) if self.opts.get("declare", True) else lines
        for nm, ty in self.types.items():
            if self.offsets.get(nm) in self.shape.shared:
                lines = scoped(lines, nm, ty)
        for nm in sorted(self.copied_args, key=lambda x: self.offsets[x]):
            lines = self.made_inline(lines, nm)
        if sig.cls:
            head = f"{self.fret + ' ' if not sig.kind else ''}{sig.cls}::{sig.name}{sig.targs}({', '.join(ptexts)})" + (" const" if sig.const else "")
        else:
            head = f"{self.fret} {sig.name}{sig.targs}({', '.join(ptexts)})"
        if sig.targs:
            head = "template <> " + head
        while lines and lines[-1].strip() == "return;":
            lines.pop()
        head += init
        func = head + " {\n" + "\n".join(lines) + "\n}\n"
        for nm in {cal.name for cal, _ in self.callees.values() if not cal.cls}:
            if any(nm in cal.types for cal, _ in self.callees.values()):    # a function named like a class
                func = re.sub(rf"(?<![\w:&])(?<!struct ){nm}(?![\w(])", "struct " + nm, func)
        d = self.declarations()
        if f"{self.sig.cls}::{self.sig.name}" in self.getters:
            func = f"// ({self.sig.cls}::{self.sig.name}, in its class: `used`, the copy is from a TU that calls it out of line)\n"
        if self.funcs and "std::__1::function<void ()>" in d.structs:       # one declared here, whose destructor does nothing
            func = func.replace("_cast<std::function<void()>*>", "_cast<std::function<bool()>*>")
        return d, func

    def typed(self, r, ty) -> bool:
        """Whether the pointer parameter in register r is declared with the type it's used as.
        A `void*` cast to it is another value for clang, whose copy changes which register other
        values get. Only an unnamed function's parameters are free to be anything."""
        if ty != "void*" or self.sig.cls or self.env.named(self.f.addr):
            return False
        self.free.append(r)
        return (r in self.ringed or bool(self.opts.get("typed"))) ^ (sum(m == ("param", r) for m in self.opts.get("mut", ())) % 2 == 1)

    def dtor_form(self, tree, sig):
        """A destructor's statements without what the classes do: the vptrs, the base's destructor.
        Those after another class's vptrs are that base's destructor, inlined."""
        this = self.f.args.get("x0")
        base = self.base_call = None
        while tree and tree[-1] == ("ret", None):
            tree = tree[:-1]
        if tree and tree[-1][0] in ("tail", "call"):
            c = tree[-1][1]
            cal = self.env.callee(c.imm) if not c.snap else None
            if cal is not None and cal.kind == "dtor" and self.shape.resolve(c.a[0]) is this:
                base, tree, self.base_call = cal, self.without(tree[:-1], c), c
        layers, cur = [], []
        for s in tree:
            if s[0] == "vinit" and s[1].a[0] is this and not s[1].imm[1]:
                g = s[1].imm[0]
                self.hidden |= {g} if s[1].snap == "local" else set()
                if not layers:
                    if self.env.class_name(g) != sig.cls or any(x[0] not in ("def", "store") for x in cur):
                        raise LiftError("destructor without its class")
                    layers.append((g, cur))
                else:
                    cur = []
                    layers.append((g, cur))
                continue
            cur.append(s)
        self.stored_own = bool(layers)
        if not layers and base is not None and not cur:
            layers.append((self.env.destroys[self.f.addr - self.env.base], cur))      # nothing of its own
        if not layers:
            raise LiftError("destructor without its class")
        if len({g for g, _ in layers}) < len(layers):
            raise LiftError("destructor of one class twice")
        self.layers = layers, base
        return self.shape.strip(layers[0][1])

    def without(self, tree, c):
        """The statements without the calls of the base's destructor before the returns of paths that clang
        gave a copy of the end."""
        out = []
        for i, s in enumerate(tree):
            if s[0] in ("tail", "call") and s[1].imm == c.imm and not s[1].snap and tree[i + 1:i + 2] in ([], [("ret", None)]) and \
                    self.shape.resolve(s[1].a[0]) is self.shape.resolve(c.a[0]):
                if s[0] == "tail":
                    out.append(("ret", None))
                continue
            out.append(tuple(self.without(x, c) if isinstance(x, list) and x and isinstance(x[0], tuple) else x for x in s))
        return out

    def dtor_classes(self, d):
        """The classes of a destructor, each with its vtables, on the base whose destructor it calls."""
        (layers, base), env = self.layers, self.env
        names = [env.class_name(g) for g, _ in layers]
        groups = [g for g, _ in layers]
        if base is not None:
            names.append(base.cls)
            m = re.fullmatch(r"Unk_([0-9a-f]+)", base.cls)
            g = int(m.group(1), 16) if m else None
            groups.append(g if g in env.groups else None)
        x = d.structs[names[0]]
        self.vtables(x, groups[0])
        items = dict(x.items)
        for i, (nm, g) in enumerate(zip(names, groups)):
            y = d.structs.get(nm)
            if y is None:
                y = d.structs[nm] = StructDecl()
            z = d.structs[names[i - 1]] if i else None
            if i == len(layers) and g is not None and z.vt[0][1] < env.groups[g][0][1]:
                g = None        # named by another class that has the same (empty) destructor
            y.vt = tuple(env.groups[g]) if g is not None else z.vt
            y.dtor, y.family = True, True
            y.pairs = env.pairs.get(g) or z.pairs
            y.pure = {o: env.pure.get((g, o), set()) for o, _ in y.vt}
            y.known = base is not None and i == len(names) - 1      # its destructor is elsewhere
            y.body = 0 < i < len(layers)
            y.hidden = i < len(layers) and g in self.hidden
            y.union = i < len(layers) and self.stored_own and not self.shape.strip(layers[i][1])
            y.items, y.extra = {}, []
            y.methods = {k: v for k, v in y.methods.items() if not k.startswith("~")}
            if i:
                have = [o for o, _ in y.vt]
                z.base, z.base_slots, z.base_pure = nm, y.vt[0][1], y.pure
                z.extra = [(o, n) for o, n in z.vt if o not in have]
                if z.vt[0][1] < y.vt[0][1] or not set(have) <= {o for o, _ in z.vt} or z.extra and z.extra[0][0] < have[-1]:
                    raise LiftError("bases' vtables differ")
                if z.extra:
                    y.size = z.extra[0][0]
        cs = [d.structs[n] for n in names]
        # what a base has isn't known: the last of the classes written here gets every member it can
        last = cs[len(layers) - 1]
        end = cs[-1].vt[-1][0] + 8
        for o, v in items.items():
            for c in cs:
                if c.extra and o >= c.extra[0][0]:
                    if o < c.extra[-1][0] + 8:
                        raise LiftError("member between bases")
                    c.items[o] = v
                    break
            else:
                (last if o >= end and not last.extra else cs[-1]).items[o] = v
        if base is not None and not last.extra:
            cs[-1].size = max(cs[-1].size, min(last.items, default=0) & ~7)
        self.nest(cs)
        if self.opts.get("holes"):
            # A thunk's `this` is a member's address of the class before it: clang makes one address of both where
            # an array covers it (src/gflib3/Unk_239a360.h).
            size = (max([end, *(o + max(1, w) for c in cs for o, (w, _) in c.items.items()), *(c.size for c in cs)]) + 7) & ~7
            holes = {(o - t) % size for t in env.pairs.get(groups[0], ()) if t for o in (0, *items)}
            self.maybe_holes = sorted(holes)
            if isinstance(self.opts["holes"], tuple):
                holes = set(self.opts["holes"])
            elif self.opts["holes"] == "behind":
                holes = adjusted.lay_out(cs, env.pairs.get(groups[0], ()), env.adjusted(groups[0])) or set()
            elif self.opts["holes"] != "all" and (seen := env.adjusted(groups[0])):
                holes = {(o - t) % size for (t, o), this in seen.items() if this}
                holes |= {-t % size for (t, _), this in seen.items() if this} - {
                    (o - t) % size for (t, o), this in seen.items() if not this}
            self.took_holes = tuple(sorted(holes))
            for c in cs:
                c.holes = holes
            if cs[0].rows:
                d.includes.add("<arm_neon.h>")
        what = env.deletes(groups[0])
        if what is not None:
            x.methods["operator delete"] = "static void operator delete(void*) {}"
            if what:
                cal = env.callee(what)
                if cal.cls or cal.params != ["void*"]:
                    raise LiftError("operator delete")
                d.raw[cal.name] = f"void {cal.name}(void*);"        # before the classes
                x.methods["operator delete"] = f"static void operator delete(void* p) {{ {cal.name}(p); }}"
            for nm, g in list(zip(names, groups))[1:len(layers)]:
                if g is not None and env.deletes(g) == "":
                    d.structs[nm].methods["operator delete"] = "static void operator delete(void*) {}"
        if self.plan is not None:
            self.inline_getters(d, names)

    def nest(self, cs):
        """The members from the offset `nest` on in a struct of their own: clang makes the address of that struct
        first and the last member's from it, where a D2 destroys them in turn, but not in its thunks."""
        self.maybe_nests = [o for c in cs if not c.extra for o in sorted(c.items) if not o % 8 and len(c.items) > 1]
        for c in cs:
            if (o := self.opts.get("nest")) in c.items and not c.extra:
                c.nests[o] = (max(k + max(1, w) for k, (w, _) in c.items.items()) - o + 7) & ~7

    def member_class(self, d):
        """The class of a virtual function written as its member: on a placeholder base for each vptr, or,
        when its destructor is implicit, on the base whose destructor it is."""
        env, p = self.env, self.plan
        if p.chain is not None:
            return self.bodies_in_class(d)
        g, nm = p.group, env.class_name(p.group)
        x = d.structs[nm]
        self.vtables(x, g)
        x.dtor, x.family = g in env.pairs, True
        x.pairs = env.pairs.get(g, {0: -2})
        x.pure = {o: env.pure.get((g, o), set()) for o, _ in x.vt}
        x.key = p.slot
        text = next(m for k, m in x.methods.items() if k.startswith(self.sig.name + "("))
        x.methods = {k: m for k, m in x.methods.items() if m is not text and not k.startswith("~")}
        x.virt[p.slot] = "virtual " + text
        if p.base is not None:
            b, bg, inline = p.base
            y = d.structs.get(b)
            if y is None:
                y = d.structs[b] = StructDecl()
            y.vt, y.dtor, y.family = tuple(env.groups[bg]), True, True
            y.pairs = env.pairs.get(bg) or x.pairs
            y.pure = {o: env.pure.get((bg, o), set()) for o, _ in y.vt}
            y.known, y.implicit, y.body = not inline, inline, inline
            have = [o for o, _ in y.vt]
            x.base, x.base_slots, x.base_pure, x.implicit = b, y.vt[0][1], y.pure, True
            x.extra = [(o, n) for o, n in x.vt if o not in have]
            if x.vt[0][1] < y.vt[0][1] or not set(have) <= {o for o, _ in x.vt} or x.extra and x.extra[0][0] < have[-1]:
                raise LiftError("bases' vtables differ")
            end = x.extra[0][0] if x.extra else max(have[-1] + 8, min((o for o in x.items if o >= have[-1] + 8), default=0) & ~7)
            for o in [o for o in x.items if o < end]:
                y.items[o] = x.items.pop(o)
            y.size = max(y.size, end)
            if any(o < x.extra[-1][0] + 8 for o in x.items) if x.extra else False:
                raise LiftError("member between bases")
            if env.deletes(g) == "":
                x.methods["operator delete"] = "static void operator delete(void*) {}"
        self.inline_getters(d, [nm, p.base[0]] if p.base is not None else [nm])
        self.cut_holes(d, [nm, p.base[0]] if p.base is not None else [nm], {o for o, _ in x.vt if o})

    def inline_getters(self, d, names):
        """The class's type getters, inline, and the functions its thunks share, in all of its bases (`names`)."""
        env, p = self.env, self.plan
        twins = env.classes.twins(p.group)
        for k, f, name in p.getters:
            mine = S.all
            e = Emitter(Builder(env.img[f:f + env.sizes[f]], f + env.base, env).run(), env, {"plain": True, "getter": (p.group, name)})
            try:
                decls, func = e.run()
            finally:
                S.all = mine
            body = func[func.index("{") + 1:func.rindex("}")].strip()
            if not re.fullmatch(r"return [\w:]*Unk_GetType\(\);", body):
                raise LiftError("type getter: " + body.split("\n")[0][:40])
            for n, s in decls.structs.items():
                y = d.structs.get(n)
                if y is None:
                    d.structs[n] = s
                    continue
                y.methods.update({m: t for m, t in s.methods.items() if m == "Unk_GetType()" and not t.endswith(";")
                                  or m not in y.methods and m == "Unk_GetType()"})
                y.needs |= s.needs - {n}
            for n, r in decls.raw.items():
                d.raw.setdefault(n, r)
            d.ext.update(decls.ext)
            const = " const" if (env.by_addr[f].name or "").startswith("_ZNK") else ""
            d.structs[names[0]].virt[k] = f"virtual Unk_239a418_Type* {name}(){const} {{ {body} }}"
        x = d.structs[names[0]]
        for i, n in enumerate(names):
            y = d.structs[n]
            y.twins = {at: k for at, k in twins.items()}
            if i:
                y.virt.update({k: re.sub(r" \{ .* \}$", ";", t) for k, t in x.virt.items()})

    def parameters(self):
        """(index, register, type) of each parameter; the object of a member function is number 0."""
        this = bool(self.sig.cls) and not self.sig.static
        return [(i, r, t) for i, (r, t) in enumerate(zip(self.sig.regs(), [None] * this + list(self.sig.params)))]

    def own_regs(self):
        """The registers of the declared parameters, without `this`."""
        return self.sig.regs()[1 if self.sig.cls and not self.sig.static else 0:]

    def pointer_args(self):
        """The parameters declared u64 that the code dereferences (indices)."""
        return [i for i, r, t in self.parameters()
                if t == "u64" and r in self.f.args and self.f.args[r].uses and self.node(self.f.args[r]).st is not None]

    def narrow_args(self):
        """The parameters declared u64 of which the code moves and reads only the low word."""
        return [i for i, r, t in self.parameters()
                if t == "u64" and (v := self.f.args.get(r)) is not None and v.moved == "w" and v.uses
                and all(u.op == "trunc" for u in v.uses)]

    def wide_args(self):
        """The parameters declared narrower that the code moves with all 64 bits (`mov x19, x1`)."""
        return [i for i, r, t in self.parameters()
                if t in ("u32", "s32", "u16", "u8") and (v := self.f.args.get(r)) is not None and v.moved == "x" and v.uses]

    def bool_args(self):
        """The parameters declared as numbers of which the code reads bit 0 alone."""
        return [i for i, r, t in self.parameters()
                if t in ("u64", "u32", "u8") and (v := self.f.args.get(r)) is not None and v.uses and self.bool_uses(v)]

    def small_args(self):
        """The parameters declared u32 that are u8 or u16: {index: type}. Every use reads the low
        bits alone, and one masks them to the type's width or masks what's masked to the same bits
        again after (`and w8, w1, #0x1f; bfi w9, w8, #15, #5`): clang folds the two for a word, and
        doesn't see through the zero extension of a u8."""
        out = {}
        for i, r, t in self.parameters():
            v = self.f.args.get(r)
            if t not in ("u32", "u64") or v is None or not v.uses:
                continue
            if v.n in self.shape.bytes:
                out[i] = "u8"
                continue
            uses = [w for u in v.uses for w in (u.uses if u.op == "trunc" and u.w == 4 else [u])]
            if t == "u32" and (k := self.low_bits(v)):
                out[i] = k
                continue
            if not uses or not all(u.op == "and" and u.a[1].op == "const" for u in uses):
                continue
            masks = [u.a[1].imm for u in uses]
            size = next((k for k in (8, 16) if max(masks) < 1 << k), None)
            if size and any(m == (1 << size) - 1 or u.uses and all(
                    x.op == "and" and x.a[1].op == "const" and x.a[1].imm == m for x in u.uses) or size == 8 and m > 1 and any(
                        x.op == "and" and x.a[0] is u and x.a[1].op == "const" and not m & ~x.a[1].imm for x in u.uses)
                    for u, m in zip(uses, masks)):
                out[i] = f"u{size}"
        return out

    def low_bits(self, v):
        """u8 or u16 where a parameter's uses read that many bits alone and one of them zero-extends it to 64 bits (of
        a word's low bits clang masks the word) or masks what's added to it (a byte from a range)."""
        masks = {0xff: "u8", 0xffff: "u16"}
        kinds, sure = set(), False
        work = [(u, v, False) for u in v.uses]
        while work:
            u, x, moved = work.pop()
            if u.op in ("trunc", "zext") and u.w in (4, 8) and not moved:
                work += [(w, u, False) for w in u.uses]
            elif u.op == "and" and u.a[0] is x and u.a[1].op == "const" and u.a[1].imm in masks:
                kinds.add(masks[u.a[1].imm])
                sure |= u.w == 8 or moved
            elif u.op in ("add", "sub") and u.a[0] is x and u.a[1].op == "const" and not moved:
                work += [(w, u, True) for w in u.uses]
            elif u.op == "store" and u.a[1] is x and u.w in (1, 2) and not moved:
                kinds.add(f"u{u.w * 8}")
            else:
                return None
        return next(iter(kinds)) if sure and len(kinds) == 1 else None

    def several_type(self, imm, name):
        """The struct of `n` floats, doubles or vectors that a function returns in registers."""
        w, n = imm
        nm = f"{name}_{'Vector' if w < 16 else 'Matrix'}{n}"
        self.results[nm] = f"struct {nm} {{\n" + "".join(f"    {FT[w]} field_{k * w:x};\n" for k in range(n)) + "};"
        return nm

    def pair_types(self):
        """The members of a struct of two registers that the function returns."""
        out = []
        for k in (0, 1):
            vals = [b.term[1].a[k] for b in self.f.blocks if b.term[0] == "ret"]
            known = [v for v in vals if v.op not in ("const", "nothing")]
            if any(self.node(v).ptr for v in known):
                out.append("void*")
            else:
                out.append(UT[max((v.w for v in known), default=max(v.w for v in vals))])
        return out

    def wholes(self):
        """The narrow values that are returned with all 64 bits of the register that kept them (`mov w19, w0`
        and later `mov x0, x19`): they're widened where they're made, for a function that returns a u64."""
        if not self.opts.get("wholes", True):
            return set()

        def narrow(v):
            while v.op in ("zext", "trunc") and v.a[0].op in ("zext", "trunc", "load", "callres", "bool"):
                v = v.a[0]
            if v.op == "bool":
                return v
            if v.op == "and" and self.widened_bool(v):
                return self.narrowed_from(v.a[0])
            return v if v.op == "load" and v.imm[1] <= 4 and v.w <= 4 and not v.imm[2] and len(v.a) == 1 or v.op == "callres" and v.moved == "w" and not v.fp else None
        if set(getattr(self.f, "ret_moved", ())) != {"x"}:
            return set()
        out = [narrow(b.term[1]) for b in self.f.blocks if b.term[0] == "ret" and b.term[1] is not None and b.term[1].op != "const"]
        return {v.n for v in out} if None not in out else set()

    def widened_bool(self, v) -> bool:
        """Whether v is a call's bool in all 64 bits, `and x0, x0, #1`: a function that returns a bool has w0."""
        if v.op == "phi":
            return any(self.widened_bool(x) for x in v.a if x.op == "and")
        return v.op == "and" and v.w == 8 and v.a[1].op == "const" and v.a[1].imm == 1 and self.narrowed_from(v.a[0]).op == "callres"

    @staticmethod
    def narrowed_from(v):
        while v.op in ("trunc", "zext"):
            v = v.a[0]
        return v

    def bool_call(self, c) -> bool:
        """Whether c is the result of a call and nothing says that it gives anything but a bool."""
        while c.op in ("trunc", "callres"):
            c = c.a[0]
        return c.op == "call" and (c.snap or self.env.returned(c.imm) in (None, "bool") and self.env.result_width(c.imm) in (None, "u8"))

    def return_type(self):
        vals = [b.term[1] for b in self.f.blocks if b.term[0] == "ret"]
        if self.opts.get("rtype"):
            return self.opts["rtype"]
        if self.shape.untailed and (t := self.untailed_type(vals)) is not None:
            return t
        if self.shape.table_type and all(v.op == "const" for v in vals):
            return self.shape.table_type
        if any(v.fp for v in vals):
            wide = {r: SIZE[t] for r, t in zip(self.own_regs(), self.sig.params) if t in FT.values()}
            # a call leaves d0 as it is, whatever it returns, and so does a copy of a parameter
            known = [wide.get(v.imm, v.w) if v.op == "arg" else v.w for v in vals if v.fp and v.op != "callres"]
            return FT[max(known or (v.w for v in vals if v.fp))]
        if any(v.op == "trunc" and v.w == 4 and v.a[0].op == "callres" and v.pc in self.f.widened for v in vals):
            return "u64"        # `mov w0, w0`: a callee's u32, widened
        nodes = [self.node(v) for v in vals if v.op != "const"]
        if any(t.ptr for t in nodes):
            t = next(t for t in nodes if t.ptr)
            for v in vals:
                if v.op != "const" and self.node(v) is not t and self.node(v).ptr:
                    return "void*"
            return self.tname(t)
        if self.shape.wide:
            for v in vals:
                if v.op == "callres":
                    self.node(v).notbool |= not self.node(v).isbool
            return "u64"
        if self.whole or any(self.widened_bool(v) for v in vals):
            return "u64"
        if any(v.op == "and" and v.w == 8 and v.a[0].op == "callres" and v.a[1].op == "const" and v.a[1].imm == 1 for v in vals):
            return "u64"            # `and x0, x0, #1`: a bool made wider
        if vals and not self.f.locals and all(v.op == "and" and v.w == 4 and v.a[1].op == "const" and v.a[1].imm == 1
                                              and self.bool_call(v.a[0]) for v in vals):
            return "u32"            # as a bool it would have been a tail call
        if all(self.is_bool(v) for v in vals) and not (all(v.op == "const" for v in vals)
                                                       and len({v.imm for v in vals}) == 1):
            return "bool"
        w = max((v.w for v in vals if v.op != "const"), default=8 if self.shape.wide else max(v.w for v in vals))
        zero = {v.moved for v in vals if v.op == "const"} - {None}
        if len(zero) == 1:      # `mov w0, wzr` or `mov x0, xzr`
            w = 4 if zero == {"w"} else 8
        if w == 8 and "x" not in zero and all(v.op in ("callres", "const") and v.moved != "x" for v in vals) and any(
                v.uses and all(u.op == "trunc" for u in v.uses) for v in vals if v.op == "callres"):
            w = 4               # as a u64, a result that's compared as 32 bits would be widened
        if w == 8 and all(v.op == "callres" or v.op == "const" for v in vals):
            for v in vals:
                if v.op == "callres":
                    self.node(v).notbool |= not self.node(v).isbool
        if all(self.is_bool(v) or v.op == "callres" for v in vals) and any(v.op != "callres" for v in vals):
            return "bool"
        narrow = {r: {"u8": 1, "u16": 2}.get(t, 0) for r, t in zip(self.own_regs(), self.sig.params)}

        def size(v):
            """The width of a value that comes from a narrow member or parameter, whose high bits nobody masks."""
            while v.op == "trunc":
                v = v.a[0]
            return v.imm[1] if v.op == "load" and v.imm[1] < 4 else next(
                (z for r, z in narrow.items() if v.op == "arg" and self.f.args.get(r) is v), 0)
        small = {size(v) for v in vals if v.op != "const"}
        if len(small) == 1 and (z := small.pop()):
            return UT[z]
        return (ST if any(t.signed for t in nodes) else UT)[w]

    def render(self, out, head):
        # where each local is declared: at its definition when that dominates every mention textually
        decl = {}
        for nm, ps in self.places.items():
            paths = [p for p, _ in ps]
            common = paths[0][:-1]
            for p in paths:
                q = p[:-1]
                k = 0
                while k < len(common) and k < len(q) and common[k] == q[k]:
                    k += 1
                common = common[:k]
            # `common` may end in the middle of a statement: (…, i, arm); lists end after an arm index
            if len(common) % 2:
                common = common[:-1]
            first = min(p[len(common)] for p in paths)
            here = common + (first,)
            d = [p for p, kind in ps if kind == "def"]
            decl[nm] = (here, here in d and min(paths) == here)
            if nm in self.once and not decl[nm][1]:
                if nm in self.offsets:
                    raise Twice(Val("local", (), 8, (self.offsets[nm], 8)))
                raise LiftError("object built out of its scope")
        if self.opts.get("slots", True):
            decl = self.slots_order(decl)
        if self.opts.get("braces", True):
            out = self.in_blocks(out, decl)
        lines = []
        done = set()
        if self.marks:              # no `goto` may skip an initialisation
            for nm in decl:
                if nm not in self.once and nm in self.types:
                    done.add(nm)
                    self.bare.add(self.types[nm])
                    lines.append(f"    {self.decl(self.types[nm], nm)}{self.unset(self.types[nm])};")

        def block(ss, ind, path):
            for s in ss:
                here = s[-1]
                for nm, (at, inline) in decl.items():
                    if at == here and not inline and nm not in done:
                        done.add(nm)
                        self.bare.add(self.types[nm])
                        lines.append(f"{ind}{self.decl(self.types[nm], nm)}{self.unset(self.types[nm])};")
                if s[0] == "def":
                    _, nm, ty, text, _ = s
                    if decl.get(nm, (None, True))[1] and decl.get(nm, (here,))[0] == here and nm not in done:
                        done.add(nm)
                        lines.append(f"{ind}{self.decl(ty, nm)} = {text};" if text[:1] != "\0" else
                                     f"{ind}{ty} {nm}" + (f"({text[1:]});" if text[1:] else ";"))
                    else:
                        lines.append(f"{ind}{nm} = {text};")
                elif s[0] == "text":
                    if s[1]:
                        lines.append(ind + s[1])
                elif s[0] == "inline":
                    n = len(lines)
                    block(s[1], "    ", here)
                    lines[n:] = [ind + self.outlined(lines[n:])]
                elif s[0] == "construct":
                    n, texts = len(lines), []
                    for y in s[2]:
                        block(y[1], "    ", y[-1])
                        texts.append(lines[n:])
                        del lines[n:]
                    self.written_constructor(s[1], texts)
                elif s[0] == "braces":
                    for nm in s[2]:
                        if nm not in done:
                            done.add(nm)
                            self.bare.add(self.types[nm])
                            lines.append(f"{ind}{self.decl(self.types[nm], nm)}{self.unset(self.types[nm])};")
                    lines.append(ind + "{")
                    block(s[1], ind + "    ", here)
                    lines.append(ind + "}")
                elif s[0] == "scope":
                    if s is ss[-1]:
                        block(s[1], ind, here)
                    else:
                        lines.append(ind + "{")
                        block(s[1], ind + "    ", here)
                        lines.append(ind + "}")
                elif s[0] == "if":
                    lines.append(f"{ind}if ({s[1]}) {{")
                    block(s[2], ind + "    ", here)
                    if s[3]:
                        lines.append(f"{ind}}} else {{")
                        block(s[3], ind + "    ", here)
                    lines.append(ind + "}")
                elif s[0] == "switch":
                    lines.append(f"{ind}switch ({s[1]}) {{")
                    for labels, body in s[2]:
                        ls = [f"{ind}default:" if c == "default" else f"{ind}case {c}:" for c in labels]
                        scope = any(x[0] == "def" for x in body)
                        lines.extend([*ls[:-1], ls[-1] + (" {" if scope else "")])
                        block(body, ind + "    ", here)
                        if scope:
                            lines.append(ind + "}")
                    lines.append(ind + "}")
                elif s[0] == "loop":
                    lines.append(f"{ind}for (;;) {{")
                    block(s[1], ind + "    ", here)
                    lines.append(ind + "}")
                elif s[0] == "dowhile":
                    lines.append(f"{ind}do {{")
                    block(s[1], ind + "    ", here)
                    lines.append(f"{ind}}} while ({s[2]});")
                elif s[0] == "while":
                    lines.append(f"{ind}while ({s[1]}) {{")
                    block(s[2], ind + "    ", here)
                    lines.append(ind + "}")
        lines[:0] = ["    " + x for x in head]
        block(out, "    ", ())
        for v in self.shape.all:
            if (v.n in self.shape.finds or v.n in self.shape.array_found) and v.op == "phi":
                lines = self.iterated(lines, self.phi_name(v)[0], v.n in self.shape.ends)
        return self.counted_down(lines) if self.opts.get("olds") else lines

    @staticmethod
    def counted_down(lines):
        """`do { ... } while (n-- != 1);` for `--n; } while (n != 0);`: clang compares the old value then (`subs`; `b.ne`)."""
        lines, i = list(lines), 1
        while i < len(lines):
            m = re.fullmatch(r"( *\} while \()(\w+) != 0\);", lines[i])
            s = lines[i - 1].strip()
            if m is None or not re.fullmatch(rf"--{m[2]};|{m[2]} = \w+(?: - 1)?;", s):
                i += 1
                continue
            v, gone = m[2], [i - 1]
            if (t := re.fullmatch(rf"{v} = (\w+);", s)) is not None:
                at = [k for k, x in enumerate(lines) if re.search(rf"\b{t[1]}\b", x)]
                if len(at) != 2 or not re.fullmatch(rf" *\w+ {t[1]} = {v} - 1;", lines[at[0]]):
                    i += 1
                    continue
                gone.append(at[0])
            elif s != f"--{v};" and s != f"{v} = {v} - 1;":
                i += 1
                continue
            lines[i] = f"{m[1]}{v}-- != 1);"
            lines = [x for k, x in enumerate(lines) if k not in gone]
            i -= len(gone) - 1
        return lines

    def made_inline(self, lines, nm):
        """The object nm, which is passed by value, made in an inline function that passes it, when its copy isn't the
        lowest object in the frame: clang puts what a call copies below the function's own locals, and an inlined
        function's objects above them."""
        call, rt = self.copied_args[nm]
        want = self.opts.get("whole_args")
        if want != "made" and self.offsets[nm] == min(self.offsets.values()):
            return lines
        at = [i for i, x in enumerate(lines) if re.search(rf"\b{nm}\b", x)]
        k, ind = at[-1], re.match(" *", lines[at[-1]])[0]
        own = f"{self.types[nm]} {nm};"
        if lines[k].count(call) != 1 or not any(lines[i].strip() == own for i in at) or any(
                lines[i].strip() != own and not lines[i].startswith(f"{ind}{nm}.") for i in at[:-1]):
            return lines
        sets = [i for i in at[:-1] if lines[i].strip() != own]
        if not sets or any(re.match(" *", x)[0] < ind or x.endswith("{") for x in lines[sets[0]:k]):
            return lines
        body = [f"    {own}", *("    " + lines[i].strip() for i in sets), f"    {'return ' if rt != 'void' else ''}{call};"]
        try:
            made = self.outlined(body, None if rt == "void" else rt).rstrip(";")
        except LiftError:
            return lines
        return [x.replace(call, made) if i == k else x for i, x in enumerate(lines) if i not in at[:-1]]

    def outlined(self, lines, ret=None):
        """A call of an inline function with these lines, what a constructor does, or that returns a `ret`. Its parameters are
        what they name of the function's locals and parameters."""
        text = "\n".join(lines)
        names = {nm: ty for nm, _, ty in self.names.values()}
        names |= {f"a{i}": ty for i, ty in enumerate(self.sig.params)} | self.types
        params, args = [], []
        for nm in sorted({*re.findall(r"(?<![.>\w])[a-z]\w*", text)} & {*names, "this"}):
            ty = names.get(nm, f"{self.sig.cls}*")
            if re.search(rf"^ *{re.escape(self.decl(ty, nm))}[; (=]", text, re.M):
                continue            # one of its own
            if re.search(rf"^ *{nm} (?:=|\S=) |[+-]{{2}}{nm}\b", text, re.M):
                raise LiftError("inlined function that sets a local")
            if nm in self.offsets or nontrivial(ty):
                ty += "&"
            args.append(nm)
            if nm == "this":
                text, nm = re.sub(r"\bthis\b", "owner", text), "owner"
            params.append(self.decl(ty, nm))
        key = f"Unk_{self.f.addr - self.env.base:x}_Make" + (str(len(self.outlines)) if self.outlines else "")
        if ret is not None:
            key = key.replace("_Make", "_Argument")
        self.outlines[key] = f"inline {ret or 'void'} {key}({', '.join(params)}) {{\n{text}\n}}\n"
        return f"{key}({', '.join(args)}){';' if ret is None else ''}"

    def slots_order(self, decl):
        """The declarations with the stack objects by their address: clang gives the first the highest."""
        names = sorted((nm for nm in decl if nm in self.offsets), key=lambda nm: self.offsets[nm])
        first = low = None
        ended = {self.objects.get(n) for n in self.shape.outlived}
        for nm in names:
            if nm in ended:
                continue            # its scope is what gives its slot away
            at, _ = decl[nm]
            if first is not None and at > first and nm not in self.once and self.offsets[nm] != low:
                k = 0
                while k < min(len(at), len(first)) and at[k] == first[k]:
                    k += 1
                k -= k % 2
                at = first[:k + 1]
                decl[nm] = at, False
            if first is None or at < first:
                first, low = at, self.offsets[nm]
        return {**{nm: decl[nm] for nm in reversed(names)}, **{nm: x for nm, x in decl.items() if nm not in self.offsets}}

    def iterated(self, lines, nm, ends=False):
        """The loop that looks for `nm` as an inlined function that returns an iterator: clang keeps
        the pointer of an iterator returned in a register apart from the one it steps."""
        name = re.compile(rf"\b{re.escape(nm)}\b")
        first = next((i for i, x in enumerate(lines) if re.fullmatch(rf"\s*[\w:<>]+\*+ {re.escape(nm)} = .*;", x)), None)
        if first is None:
            return self.searched(lines, nm) if ends else lines
        ind = lines[first][:len(lines[first]) - len(lines[first].lstrip())]
        i = next((i for i in range(first + 1, len(lines)) if lines[i].startswith(ind + "for (;;)")
                  or lines[i].startswith(ind + "while (")), None)
        if i is None or any(name.search(x) for x in lines[first + 1:i]):
            return lines
        j = lines.index(ind + "}", i)
        inner = lines[i:j + 1]
        if any(re.search(r"\b(return|goto)\b", x) for x in inner):
            return lines
        head, init = lines[first][len(ind):-1].split(f" {nm} = ", 1)
        step = f"{nm} = {nm} + 1;"
        inner = ["    " + (x.replace(step, "++it;") if x.strip() == step else name.sub("it.item", x)) for x in inner]
        if not any(x.strip() == "++it;" for x in inner):
            return lines
        if ends:
            return self.searched(lines, nm)
        if self.shape.o["arrays"] == "exists" and (
                made := existing([*lines[:first], *lines[first + 1:i]], inner, lines[j + 1:], head[:-1], nm, init, self.offsets_in(head[:-1]))) is not None:
            self.array_iterators = True
            return [*made[0], *(ind + x for x in made[1]), *made[2]]
        if self.shape.o["arrays"] and (made := self.compared(inner, lines[j + 1:], head[:-1], nm)) is not None:
            return [*lines[:first], *lines[first + 1:i], f"{ind}{head} {nm} = [&] {{",
                    f"{ind}    Unk_ArrayIterator<{head[:-1]}> it = {{{init}}};", *made[0], f"{ind}    return it;",
                    f"{ind}}}().item;", *made[1]]
        self.iterators = True
        return [*lines[:first], *lines[first + 1:i], f"{ind}{head} {nm} = [&] {{",
                f"{ind}    Unk_Iterator<{head[:-1]}> it = {{{init}}};", *inner, f"{ind}    return it;",
                f"{ind}}}().item;", *lines[j + 1:]]

    def offsets_in(self, ty):
        """The offsets of the members of the class `ty`."""
        return {o for s in S.all if s.up is None and s.fields and not s.scalar and self.sname(s) == ty for o, _ in s.fields}

    def compared(self, inner, after, ty, nm):
        """The search's lines and those after it, with the comparisons of what was found with the end as iterators' ones."""
        m = re.fullmatch(r"( *while \()it\.item != (.*)\) \{", inner[0])
        if m is None:
            return None
        it, end = f"Unk_ArrayIterator<{ty}>", m[2]
        test = re.compile(rf"(?<![.>\w]){re.escape(nm)} ([!=]=) {re.escape(end)}(?=[ );])")
        k = next((k for k, x in enumerate(after) if test.search(x)), None)
        if k is None:
            return None
        self.array_iterators = True
        new = test.sub(lambda v: f"{it}{{{nm}}} {v[1]} {it}{{{end}}}", after[k])
        return [f"{m[1]}it != {it}{{{end}}}) {{", *inner[1:]], [*after[:k], new, *after[k + 1:]]

    def searched(self, lines, nm):
        """The loop that looks for `nm` up to an end as `std::find_if`, which gives back the end where there is nothing."""
        name = re.compile(rf"(?<![.>\w]){re.escape(nm)}\b")
        cut = rf"(?:{re.escape(nm)} [!=]= (\w+)|(\w+) [!=]= {re.escape(nm)})"
        for i, x in enumerate(lines):
            m = re.fullmatch(rf"( *)(?:while \({cut}\) \{{|for \(;;\) \{{)", x)
            if m is None:
                continue
            ind, j = m[1], lines.index(m[1] + "}", i)
            inner, end = lines[i + 1:j], m[2] or m[3]
            if end is None:
                n = re.fullmatch(rf" *if \({cut}\) \{{", inner[0])
                if n is None or inner[1].strip() != "break;" or inner[2].strip() != "}":
                    continue
                inner, end = inner[3:], n[1] or n[2]
            step = f"{nm} = {nm} + 1;"
            if inner[-1].strip() != step or any(re.search(r"\b(return|goto|continue|for|while|do|switch)\b", x) for x in inner) or any(
                    re.search(rf"^ *(?:{re.escape(nm)}|{end}) = ", x) for x in inner[:-1]):
                return lines
            ty = self.types.get(nm)
            if ty is None or ty[-1] != "*":
                return lines
            inner = ["    " + name.sub("it.item", x).replace("break;", "return it;") for x in inner[:-1]]
            it, self.iterators = f"Unk_Iterator<{ty[:-1]}>", True
            return [*lines[:i], f"{ind}{nm} = [&] {{", f"{ind}    for ({it} it = {{{nm}}}; it.item != {end}; ++it) {{", *inner, f"{ind}    }}",
                    f"{ind}    return {it}{{{end}}};", f"{ind}}}().item;", *lines[j + 1:]]
        return lines

    def decl(self, ty, nm):
        if ty.startswith("char["):
            return f"char {nm}{ty[4:]}"
        return f"{ty} {nm}" + (f"[{self.lengths[nm]:#x}]" if nm in self.lengths else "")

    # ---- declarations
    def declarations(self):
        """What the function needs declared, as `Decls`."""
        d = Decls()
        roots = [s for s in S.all if s.up is None]
        used = {}
        for s in roots:
            if not s.scalar and (s.fields or s.virt or s.sub or s.named or s.name):
                nm = self.sname(s)
                if nm.startswith("char["):
                    if s.fields or s.virt:
                        raise LiftError("fields of a text")
                    continue
                if s.ref or nm.startswith(REF) and nm in used:
                    d.types.add(nm)
                    if id(s) in self.carriers:
                        x = d.structs[self.carriers[id(s)]] = self.struct_decl(s, [])
                        x.big, x.over = False, nm
                        x.aggregate = self.carriers[id(s)] in self.aggregates
                        d.types |= {t for t in (nm[len(REF):-1],) if t.isidentifier() and t != "void"}
                        x.items.pop(0, None)
                    continue
                if nm in used and nm.startswith("const ") and not s.fields and not s.virt and not s.sub:
                    continue        # a FlatBuffers class, of two fields
                if nm in used:
                    raise LiftError("two structs of one name")
                used[nm] = s
        methods = {}
        self.fatal = {id(cal) for t, (cal, _) in self.callees.items() if self.env.noreturn(t)}
        for cal, rt in self.callees.values():
            if cal.cls:
                methods.setdefault(cal.cls, []).append((cal, rt))
            d.types |= set(cal.types)
        sig = self.sig
        d.types |= set(sig.types)
        if sig.cls:
            methods.setdefault(sig.cls, []).append((sig, self.fret))
        for c in methods:
            if c not in used:
                s = S()
                s.named = c
                used[c] = s
        for nm, s in used.items():
            d.structs[nm] = self.struct_decl(s, methods.get(nm, []))
        for nm in self.shape.temp_classes & d.structs.keys():
            if (k := CLASSES.get(plain(nm))) is not None and k.memory:
                d.structs[nm].size = max(d.structs[nm].size or 0, k.size)
        for nm in self.byvalue:
            if self.classy and nm.startswith(REF):
                continue
            x = d.structs.setdefault(nm, StructDecl())
            k = CLASSES.get(plain(nm))
            if k is not None and k.memory and k.size > 16 and nm not in self.shape.destroyed and not nm.startswith(NONTRIVIAL):
                x.size = max(x.size or 0, k.size)       # passed through a pointer for its size alone
                continue
            x.copied = True
        for nm in self.packed:
            x = d.structs.setdefault(nm, StructDecl())
            k = CLASSES[plain(nm)]
            items = {o: (SIZE[w], f"{w} field_{o:x}") for o, w in zip(k.offsets(), k.words)}
            if x.items and {o: z for o, (z, _) in x.items.items()} != {o: z for o, (z, _) in items.items()} or x.virt or x.copied:
                raise LiftError("a class passed in registers with other members")
            x.items, x.big = items, False
        for nm in self.bare & d.structs.keys():
            d.structs[nm].bare = True
        if self.pair:
            x = d.structs[self.fret] = StructDecl()
            x.items = {8 * k: (SIZE.get(t, 8), f"{t} field_{8 * k:x}") for k, t in enumerate(self.pair)}
            if any(b.term[0] == "ret" and b.term[1].a[1].op == "nothing" for b in self.f.blocks):
                (a, b), nm = self.pair, self.fret
                x.methods = {f"{nm}()": f"{nm}() : field_0(0) {{}}", f"{nm}({a}, {b})": f"{nm}({a} first, {b} second) : field_0(first), field_8(second) {{}}"}
        for g in self.built:
            nm = self.env.class_name(g)
            x = d.structs.setdefault(nm, StructDecl())
            self.vtables(x, g)
            if any(cal.kind == "ctor" and not cal.params for cal, _ in methods.get(nm, [])):
                raise LiftError("inline and external constructor")
            x.inline, x.hidden = g not in self.value_made, g in self.hidden
            if g in self.value_made:
                if x.items:
                    raise LiftError("members of a value-initialised object")
                x.tail = ("u64 field_8;", f"alignas(16) u8 field_10[{self.value_made[g] - 16:#x}];")
            d.includes.add("<types.h>")
        for nm in {self.types[n] for n in self.types if not self.types[n].endswith("*")} & d.structs.keys():
            # an object declared before its constructor is called, or whose isn't seen
            me = components(nm)[-1].split("<")[0]
            if any(k.startswith(me + "(") for k in d.structs[nm].methods) and not d.structs[nm].inline:
                d.structs[nm].methods.setdefault(f"{me}()", f"{me}() {{}}")
        if self.ctor is not None:
            self.ctor_classes(d, sig.cls)
        if self.layers is not None:
            self.dtor_classes(d)
            d.bodies = self.bodies
        elif self.plan is not None:
            self.member_class(d)
        if self.plans:
            self.constructed_classes(d)
        d.bodies = d.bodies | self.outlines
        if current.NOW in self.ambients:
            t = self.env.base + current.HEAP
            cal = self.callees.setdefault(t, (self.env.callee(t), "void*"))[0]
        if self.scopes or self.ambients:
            d.bodies = {nm: text.replace("HEAP()", f"{cal.name}()") if nm == current.NOW else text for nm, text in current.TOPS.items() if nm in self.ambients} | d.bodies
            if self.scopes:
                d.bodies = {current.NAME: current.TEXT, **d.bodies}
            t = self.env.base + current.TLS
            if self.callees.get(t, ("", "void"))[1] == "void":
                self.callees[t] = self.env.callee(t), current.RESULT + "*"
            d.types |= {"nn::os::TlsSlot"} | ({current.RESULT} - d.structs.keys())
            d.includes.add("<stdlib.h>")
            d.ext.setdefault("Unk_2771620", "extern u32 Unk_2771620;")
        if self.instanced:
            d.bodies = {"Unk_GetInstance": INSTANCE, **d.bodies}
            for t, ret in ((INDEX, "u32*"), (REPORT, "void")):
                self.callees[self.env.base + t] = self.env.callee(self.env.base + t), ret
        for t, (cal, rt) in self.callees.items():
            nr = "[[noreturn]] " if self.env.noreturn(t) else ""
            for name, ps in cal.functions:      # what templates are made with
                at = self.env.base + int(name[4:], 16) if re.fullmatch(r"Unk_[0-9a-f]+", name) else 0
                ret = self.env.callee(at).ret if at - self.env.base in self.env.by_addr else None
                d.types |= {ret} if ret and ret.isidentifier() and ret not in SIZE and ret != "void" else set()
                d.raw[f"&{name}"] = f"{ret or 'void'} {name}({ps});"
            if cal.decl_ret and "__is_forward_iterator" in cal.decl_ret:
                d.includes |= {"<iterator>", "<type_traits>"}
                own = re.search(r"is_constructible<([\w:]+),", cal.decl_ret)      # what the vector holds: complete, for the trait
                if own and own[1] == "nn::nex::String" and own[1] not in d.structs:
                    d.includes.add("<nn/nex/String.h>")
                elif own and own[1].isidentifier() and own[1] not in SIZE:
                    d.structs.setdefault(own[1], StructDecl()).whole = True
            if cal.cls:
                continue
            if t == self.f.addr and not cal.targs:      # itself, whose address it passes on
                if t in self.locals_:
                    d.ext[f"{cal.name}({cal.text()})"] = f'{self.fret} {cal.name}({cal.text()}) __attribute__((visibility("hidden")));'
                continue
            if cal.decl is None:
                hid = ' __attribute__((visibility("hidden")))' if t in self.locals_ else ""
                d.ext[f"{cal.name}({cal.text()})"] = f"{nr}{rt} {cal.name}({cal.text()}){hid};"
            elif cal.decl:
                d.ext[cal.header + cal.name] = cal.decl.replace("$R", ("" if "[[" in cal.decl else nr) + (cal.decl_ret or rt))
        for g in [g for g in (*self.arrays, *self.globals) if g in IMPORTED.values()]:
            d.includes.add("<nn/util.h>")
            self.arrays.pop(g, None)
            self.globals.pop(g, None)
        for g, (t, base) in self.arrays.items():
            hid = ' __attribute__((visibility("hidden")))' if base.op == "addr" else ""
            if "::" in g:
                self.declare_member(d, g, f"extern {t}", "[]" + hid)
                continue
            d.ext[g] = f"extern {'const ' if self.env.is_rodata(base.imm) else ''}{t} {g}[]{hid};"
            if "::" in g:
                d.ext[g] = self.in_namespace(d.ext[g], g)
        for g, (v, hidden) in self.globals.items():
            if g in self.arrays:
                raise LiftError("array and object")
            t = self.node(v)
            ty = self.sname(t.st) if t.st is not None else "u8"
            hid = ' __attribute__((visibility("hidden")))' if hidden else ""
            if "::" in g:
                self.declare_member(d, g, f"extern {ty}", hid)
                continue
            d.ext[g] = f"extern {ty} {g}{hid};" if g != "__dso_handle" else f'extern "C" void* {g}{hid};'
            if "::" in g:           # another module's
                d.ext[g] = self.in_namespace(f"extern const {ty} {g};", g)
        if self.instanced:
            for at, ty in ((TABLE, "u8"), (SEVERAL, "u8"), (KEY, "void*")):
                d.ext.setdefault(f"Unk_{at:x}", f"extern {ty} Unk_{at:x};")
        if self.shape.core_locked:
            core_lock_header(d, provided)
        if self.shape.spawned:
            d.raw |= self.shape.spawned
            d.raw["Unk_239a418_StepRefs"] = STEP
        d.raw |= self.shape.name_texts
        for nm in self.shape.name_texts:
            d.structs.pop(nm, None)
            d.types.discard(nm)
        if self.shape.newly:
            self.classy = True
            d.raw["Unk_e7c160_New"] = making(self.shape.newly)
            d.types |= {"Unk_239a418", "Unk_239a418_Allocator"}
            of = d.structs.pop("Unk_New", None)     # before the template
            create = "template <class T0, class... T1> T0* Create(Unk_239a418_Allocator*, T1&&...);"
            made = {n: m for m in (of.methods.values() if of is not None else ()) for n in re.findall(r"(\w+)\(", m)[:1]}
            for n in self.shape.newly:
                if n != "Create":
                    made.setdefault(n, f"void* {n}(void*, void*, void*);")
            made = sorted(made.values())
            d.raw["Unk_New"] = "".join(f"struct {t};\n" for t in sorted({t for m in made for t in re.findall(r"\b(Unk_\w+)\*", m)})) \
                + "struct Unk_New {\n" + "\n".join(f"    {m}" for m in sorted({create, *made})) + "\n};"
        if self.shape.locked:
            self.getters |= {k for k, at in self.shape.locked.items() if at is None}
            for k, at in self.shape.locked.items():
                if at is not None:
                    d.structs.setdefault(k.rpartition("::")[0], StructDecl()).methods.setdefault(
                        "Unk_GetType()", "static Unk_239a418_Type* Unk_GetType();")
            self.kinds = True
            d.raw["Unk_LockAs"] = LOCK
        if self.shape.cast_from:
            self.kinds = True
            d.raw[SEEN] = SEEN_AS
            self.getters |= self.shape.cast_from
        if self.getters or self.kinds:
            self.type_getters(d, methods)
        for nm in sorted({*d.structs, *d.types, *self.shape.pushed_lists, *self.shape.temp_classes & {PRINTED}} & KNOWN.keys()):
            if KNOWN[nm].header == argblocks.HEADER and not self.shape.argblocks:
                continue        # only named
            if not self.is_known(nm):
                continue
            if nm == REGISTERED and not self.shape.unregisters:
                continue        # its destructor is called: this source didn't have the inline one
            k = known(nm)
            ours = (Path(__file__).parents[2] / "src" / k.header).exists()
            d.includes.add(f'"{k.header}"' if ours else f"<{k.header}>")
            d.types -= k.provides
            if nm in (*LISTS, *FIXED_STRINGS):
                d.types.discard(nm)
                d.structs.pop(nm, None)
            for x in k.provides & d.structs.keys():
                del d.structs[x]
            for key in [key for key in d.ext if ours or nm in (URL, *LISTS) or "nn::" in d.ext[key] or "namespace nn" in d.ext[key]]:
                f = re.search(r"(\w+)\(", d.ext[key][d.ext[key].rindex("{") + 1 if "{" in d.ext[key] else 0:])
                if f and (at := re.search(rf"^[^\s/].*\b{f.group(1)}\(", k.text, re.M)):
                    if at[0].startswith("void* ") and (its := re.match(r"(?!void\*)([\w:]+\*) ", d.ext[key].rpartition("{ ")[2])):
                        self.shape.voided[f.group(1)] = its[1]
                    del d.ext[key]
        if self.classy:
            for nm in [nm for nm in d.structs if nm.startswith(REF)]:
                if nm in methods:
                    raise LiftError("a reference's functions")
                del d.structs[nm]
                d.types.add(nm)
            d.raw["Unk_239a418_Ref"] = CLASS
            d.types |= {"Unk_239a418"} if self.held_root else set()
            if (nm := (self.shape.result_class or "")).startswith(REF) and nm[len(REF):-1].isidentifier():
                d.types.add(nm[len(REF):-1])
        self.pair_structs()
        self.item_methods(d)
        d.raw.update(self.results)
        d.raw |= self.statics | self.empties
        d.types |= self.weak_statics
        if self.shape.flattened:
            self.fb_declare(d)
        for nm in d.raw.keys() & {k.cls for k in statics.KNOWN_STATICS.values()}:
            d.structs.pop(nm, None)
            d.types.discard(nm)
        if self.shape.captured or HOLDS in self.helpers:
            d.raw["Unk_Captures"] = CAPTURES
        if any(re.search(rf"\b{EMPTY}\b", t) for t in (*self.sig.params, *d.ext.values(), *(m for x in d.structs.values() for m in x.methods.values()))):
            self.helpers.add(EMPTY)
            d.types.discard(EMPTY)
        for nm in self.helpers:
            d.raw[nm] = HELPERS[nm]
        for nm in self.nodes:
            d.raw[nm] = rings.text(nm)
        if "Unk_CountBy" in self.helpers:
            d.includes.add("<atomic>")
        if NAME in self.shape.hashed_objects.values():
            d.raw[NAME] = labels.declared(bool(self.shape.name_copies))
            if NAME in methods:
                raise LiftError("a name's functions")
            d.structs.pop(NAME, None)
            d.types.discard(NAME)
        if self.addressed:
            d.raw["Unk_AddressOf"] = labels.ADDRESS
        if self.shape.captured:
            d.raw[CALLABLE] = CALLABLE_TEXT
            d.structs.pop(CALLABLE, None)
            d.types.discard(CALLABLE)
        if STRING in self.shape.strings.values():
            x = d.structs.setdefault(STRING, StructDecl())
            x.methods |= STRING_METHODS
            x.items, x.copied, x.size = {0: (8, "void* m_ptr")}, False, 8
        if self.classy or STRING in self.shape.strings.values() or NAME in d.raw or MOVED in d.raw \
                or self.helpers & {"Unk_Retain", "Unk_Release", "Unk_Counted", "Unk_Copied"}:
            d.raw["Unk_239a418_Count"] = COUNT + overloads(self.shape.behind)
        if self.funcs:
            d.includes.add("<functional>")
        if self.cleared:
            d.includes.add("<string.h>")
        if any("std::type_info" in x for x in (*d.ext.values(), *(m for y in d.structs.values() for m in y.methods.values()))):
            d.includes.add("<typeinfo>")
        if self.algorithms:
            d.includes.add("<algorithm>")
        if self.treed:
            d.includes.add("<map>")
        if self.searching:
            d.includes |= {"<algorithm>", "<vector>"}
        if self.hashed:
            d.includes.add("<unordered_map>")
        if self.iterators:
            d.raw["Unk_Iterator"] = ITERATOR
        if self.array_iterators:
            d.raw["Unk_ArrayIterator"] = ARRAY_ITERATOR
        if self.keyed:
            d.raw["Unk_Equal"] = compares.EQUAL
        if self.blocks:
            d.raw["Unk_Block"] = "template <u32 N> struct Unk_Block { u32 words[N / 4]; };"
        if self.strided:
            d.raw["Unk_Stride"] = "template <u32 N> struct Unk_Stride { u8 _0[N]; };"
        if self.vector_struct:
            d.raw["Unk_Vector"] = vectors.STRUCT
        if self.vector_struct or any(v.w == 16 or v.vt in vectors.SHORT for v in self.vals) or any(
                "32x4_t" in t for t in (*self.sig.params, *d.ext.values(), *map(str, self.statics.values()))):
            d.includes.add("<arm_neon.h>")
        if self.math:
            d.includes.add(f'"{rotations.HEADER}"')
        if (self.placement or self.shape.captured) and not self.grows:      # (grown.py's header has the placement new)
            d.includes.add("<new>")
        if d.ext.pop("abort", None):
            d.includes.add("<stdlib.h>")
        return d

    @staticmethod
    def in_namespace(decl, name):
        """The declaration of what has the qualified name, in its namespaces."""
        *outer, nm = name.split("::")
        return "".join(f"namespace {x} {{ " for x in outer) + decl.replace(name, nm) + " }" * len(outer)

    def type_getters(self, d, methods):
        """The type getters the function inlines, each constructing its static from its parent's."""
        x = d.structs.pop("Unk_239a418_Type", None)
        if x is not None and (set(x.items) - {0} or x.virt or x.methods):
            raise LiftError("a type's other fields")
        d.types.discard("Unk_239a418_Type")
        d.raw["Unk_239a418_Type"] = TYPE
        if self.kinds:
            d.raw["Unk_IsKind"] = KIND
        work = sorted(self.getters)
        done = set()
        while work:
            key = work.pop()
            if key in done:
                continue
            done.add(key)
            p = self.shape.parents.get(key)
            cls = None
            if isinstance(p, int):
                sig = self.env.callee(p)
                if sig.params or sig.cls and sig.cls + "::Unk_GetType" != f"{sig.cls}::{sig.name}":
                    raise LiftError("static type's parent")
                arg = f"{sig.cls}::{sig.name}()" if sig.cls else f"{sig.name}()"
                if sig.cls:
                    cls = sig.cls
                    y = d.structs.setdefault(cls, StructDecl())
                    y.methods.setdefault("Unk_GetType()", "static Unk_239a418_Type* Unk_GetType();")
                elif sig.name.startswith("Unk_239a418_"):
                    raise LiftError("the root type's getter out of line")
                else:
                    d.raw[sig.name] = f"Unk_239a418_Type* {sig.name}();"
            elif p is None:
                arg = "nullptr"
            else:
                work.append(p)
                arg = f"{'&' if p.endswith('_RootType') else ''}{p}()"
                cls = p.rpartition("::")[0]
            scope, _, name = key.rpartition("::")
            ref = name.endswith("RootType")
            text = f"Unk_239a418_Type{'&' if ref else '*'} {name}() {{\n    static Unk_239a418_Type type({arg});\n" \
                   f"    return {'' if ref else '&'}type;\n}}"
            if scope:
                if not scope.isidentifier():
                    raise LiftError("getter in a template")
                y = d.structs.setdefault(scope, StructDecl())
                own = key == f"{self.sig.cls}::{self.sig.name}"     # inline: the copy is from a TU that calls it out of line
                y.methods["Unk_GetType()"] = ("static inline " if self.opts.get("hinted") else USED if own else "static ") + text
                if cls:
                    y.needs.add(cls)
            else:
                d.raw[name] = "inline " + text

    def vtables(self, x, g):
        """x's vtables: the group's."""
        x.vt = tuple(self.env.groups[g])
        x.dtor = g in self.env.dtors
        if x.slots > x.vt[0][1]:
            raise LiftError("more slots than its vtable")
        end = [o for o, _ in x.vt]
        for off in list(x.items):
            if any(o <= off < o + 8 for o in end):
                del x.items[off]

    @staticmethod
    def vtables_shape(x, shape, dtor):
        x.vt, x.dtor = tuple(shape), dtor

    def struct_decl(self, s, methods):
        x = StructDecl()
        virt = self.virtuals.get(s, {})
        if s.virt:
            x.slots = max(s.virt) + 1
            for k, calls in virt.items():
                ps = {tuple(a) for _, a in calls}
                if len(ps) > 1:
                    raise LiftError("slot of two signatures")
                rts = {rt for rt, _ in calls if rt != "void"}
                if len(rts) > 1:
                    raise LiftError("slot of two results")
                x.virt[k] = f"virtual {rts.pop() if rts else 'void'} vf{k}({', '.join(ps.pop())});"
        for cal, rt in methods:
            key = f"{cal.name}({cal.text()}){' const' if cal.const else ''}"
            x.methods[cal.header + key] = f"{key};" if cal.kind else \
                f"{cal.header}{'[[noreturn]] ' if id(cal) in self.fatal else ''}{'static ' if cal.static else ''}{cal.decl_ret or rt} {key};"
        for off in s.grown:
            x.items[off] = (0x10, f"{self.array_type(s, off)} field_{off:x}")
        for (off, size) in sorted(s.fields):
            if any(o <= off < o + 0x10 for o in s.grown):
                continue
            if self.fits(s, off, size):
                x.items[off] = (size, f"{self.ftype(s, off, size)} {self.known_field(s, off, size) or f'field_{off:x}'}")
                if s.owners and (o := self.deleter_at(s, off)) is not None:
                    if o != off:
                        del x.items[off]
                    else:
                        x.items[off] = (0x18, f"{self.deleter_type(s, o)} field_{o:x}")
                elif size == packed.SIZE:
                    x.items[off] = (size, packed.declared(off, s.flags.get((off, size), {})))
                elif (off, size) in s.flags:
                    x.items[off] = (size, flags_text(x.items[off][1], off, size, s.flags[off, size]))
        for o in sorted(s.sub):
            if o not in x.items and self.subfits(s, o) and o > 0 and not (s.stride and not o % s.stride):
                if (nm := self.subobject(s, o)) is not None:
                    x.items[o] = (self.extent_of(self.sfind(self.find(s.sub[o]).st)), f"{nm} field_{o:x}")
                    x.needs.add(nm)
                    continue
                x.items[o] = (0, f"u8 field_{o:x}")
        x.nests, x.aligned = dict(s.nests), set(s.aligned)
        if s.rings:
            rings.declared(self, s, x)
        x.size = s.stride or s.extent or 0
        if x.size % 8 and not s.stride and any(z == 8 for _, z in s.fields) and all(o + z <= x.size - x.size % 8 for o, z in s.fields):
            x.size -= x.size % 8        # what follows is another local's or nothing's
        x.big = s.big
        return x


def flags_text(text, off, size, flags) -> str:
    """A member that is read whole and as bit fields."""
    out, pos = [], 0
    for lo, n in sorted(flags.items()):
        if lo > pos:
            out.append(f": {lo - pos}")
        out.append(f"field_{off:x}_{lo} : {n}")
        pos = lo + n
    if pos < 8 * size:
        out.append(f": {8 * size - pos}")
    return f"union {{ {text}; struct {{ {UT[size]} {', '.join(out)}; }}; }}"


class StructDecl:
    """One struct's declaration: virtual slots, methods, members by offset
    ((size, "type name"), size 0 for bytes up to the next member). A class
    known by its vtables (`vt`: (offset, slots) each) gets a placeholder base
    for each vptr, or `base`."""

    def __init__(self):
        self.slots, self.virt, self.methods, self.items, self.size, self.big = 0, {}, {}, {}, 0, False
        self.vt, self.dtor, self.base, self.inline, self.base_slots = (), False, None, False, 0
        # of a class whose destructor is written: the destructors' first slot in each table, the pure slots
        self.family, self.known, self.pairs, self.pure, self.base_pure = False, False, {}, {}, {}
        self.extra = []         # the tables of further bases, after `base`
        self.sides = {}         # those that are classes of their own: offset -> (its name, its size)
        self.body = False       # its destructor is defined inline after it: not the key function
        self.union = False      # it stores its vptrs in a destructor whose body is empty
        self.holes = set()      # offsets that no array of unknown members may cover
        self.rows = set()       # offsets where an array of vectors starts
        self.copied = False
        self.whole = False      # complete, though nothing of it is known
        self.aggregate = False  # initialised with braces: without constructors
        self.over = None        # the reference that it starts with: a base class
        self.bare = False       # declared somewhere without an initialiser
        self.inner = set()      # the classes declared in it
        self.aligned = set()    # offsets of structs aligned to 16: of those, or 0
        self.nests = {}         # offset -> size of an unnamed struct some of the members are in
        self.needs = set()      # the classes that must be complete before it
        self.key = None         # the slot of the function written as its key function, instead of the destructor
        self.hidden = False     # its vtable isn't read through the GOT: a class of this source alone, like a lambda's
        self.implicit = False   # no destructor declared, or an empty one inline (`body`)
        self.late = None        # its destructor's body, defined in the class: (what precedes it, text)
        self.tail = ()          # members that nothing reads
        self.twins = {}         # (offset, slot) of a secondary table -> the primary slot of the same function
        self.sided = 0          # the secondary base that clears the member after its vptr (lift/sided.py)
        self.between = None     # what the inline constructor of a class between it and `base` passes (lift/midbases.py)

    def merged(self, o):
        """Both declarations in one, None where they contradict each other."""
        x = StructDecl()
        x.needs = self.needs | o.needs
        x.hidden = self.hidden or o.hidden
        if self.vt and o.vt and self.hidden != o.hidden or x.hidden and (self.inline and not self.hidden or o.inline and not o.hidden):
            return None
        x.nests = {**self.nests, **o.nests}
        x.aligned = self.aligned | o.aligned
        x.whole = self.whole or o.whole
        if self.over != o.over or self.aggregate != o.aggregate:
            return None
        x.over, x.aggregate = self.over, self.aggregate
        x.bare, x.inner, x.tail = self.bare or o.bare, self.inner | o.inner, self.tail or o.tail
        x.slots, x.big, x.copied = max(self.slots, o.slots), self.big or o.big, self.copied or o.copied
        if self.size and o.size and self.size != o.size:
            return None
        if self.vt and o.vt and (self.vt != o.vt or self.base != o.base or self.dtor != o.dtor or self.family != o.family
                                 or self.known != o.known or self.body != o.body or self.key != o.key
                                 or self.implicit != o.implicit or self.twins != o.twins or self.sides != o.sides or self.late != o.late or self.sided != o.sided
                                 or self.between != o.between):
            return None
        a, b = (self, o) if self.vt else (o, self)
        x.vt, x.dtor, x.base, x.inline = a.vt, a.dtor, a.base, self.inline or o.inline
        x.base_slots = a.base_slots
        x.family, x.known, x.pairs, x.pure, x.base_pure = a.family, a.known, a.pairs, a.pure, a.base_pure
        x.sides = a.sides
        x.extra, x.body, x.holes, x.rows = a.extra, a.body, self.holes | o.holes, self.rows | o.rows
        x.key, x.implicit, x.twins, x.late, x.sided, x.between = a.key, a.implicit, a.twins, a.late, a.sided, a.between
        if a.vt and not b.vt and (b.slots > a.vt[0][1] or b.slots and a.dtor and any(k < 2 for k in b.virt)):
            return None
        x.size = self.size or o.size
        for a, b, out in ((self.virt, o.virt, x.virt), (self.methods, o.methods, x.methods)):
            out.update(a)
            for k, v in b.items():
                if out.setdefault(k, v) != v:
                    return None
        if x.inline and any(re.fullmatch(r"Unk_\w+\(\)", k) for k in x.methods):
            return None
        x.items = dict(self.items)
        for k, v in o.items.items():
            if x.items.setdefault(k, v) != v:
                return None
        pos = 8 if x.slots or x.vt else 0
        for off in sorted(x.items):
            if off < pos or any(off < r + 8 and off + max(1, x.items[off][0]) > r for r, _ in x.vt):
                return None
            pos = off + max(1, x.items[off][0])
        if x.size and pos > x.size:
            return None
        if x.base and x.items and min(x.items) < x.vt[-1][0] + 8:
            return None
        return x

    def end(self):
        """Where a class derived from this one may put its members."""
        last = max(self.items, default=0)
        return max(self.size, self.vt[-1][0] + 8 if self.vt else 0,
                   last + (self.items[last][0] or 8) if self.items else 0)

    def vf(self, k, define=False):
        """The declaration of the virtual function of slot k of the primary vtable, with its body
        where it's inline (`define`)."""
        named = [m for m in self.methods.values() if m.endswith(";") and re.match(rf"[\w:<>*& ]+ vf{k}\(", m) and not m.startswith(("static ", "virtual "))]
        t = self.virt.get(k, f"virtual {named[0]}" if len(named) == 1 else f"virtual void vf{k}();")        # one that's called by its name
        if t.endswith("}"):
            if define:
                return t
            t = t[:t.index(" {")] + ";"
        return t[:-1] + " = 0;" if k in self.pure.get(0, ()) else t

    def slot(self, nm, k):
        """The declaration of virtual slot k of the primary vtable."""
        at = self.pairs.get(0, 0)
        if self.dtor and at <= k < at + 2:
            return f"virtual ~{nm}(){' {}' if self.family else ';'}" if k == at else None
        return self.vf(k)

    def slots_of(self, nm, o, n):
        """The declarations of the n slots of the vtable at o, a secondary one."""
        at = self.pairs.get(o, -2)
        out = []
        for k in range(n):
            if k == at:
                out.append(f"virtual ~{nm}() {{}}")
            elif k != at + 1:
                pure = " = 0" if k in self.pure.get(o, ()) else ""
                twin = self.twins.get((o, k))
                out.append(f"virtual void vf{o:x}_{k}(){pure};" if twin is None else
                           self.vf(twin).removesuffix(" = 0;").removesuffix(";") + pure + ";")
        return out

    def members(self, lines, pos, items, end, last):
        """Members from pos on, with padding, up to end, some of them in structs of their own."""
        for lo, n in sorted(self.nests.items()):
            hi = lo + n
            if lo < pos or lo % 8 or any(k < x < k + self.items[k][0] for k in items for x in (lo, hi)) or \
                    hi > end and not last or self.size and hi > self.size:
                continue
            self.run(lines, pos, [k for k in items if k < lo], lo, False)
            inner = []
            self.run(inner, lo, [k for k in items if lo <= k < hi], hi, False)
            lines += [f"    struct {'alignas(16) ' if lo in self.aligned and not n % 16 else ''}{{", *("    " + x for x in inner), "    };"]
            pos, items = hi, [k for k in items if k >= hi]
        return self.run(lines, pos, items, end, last)

    def run(self, lines, pos, items, end, last):
        for i, off in enumerate(items):
            size, text = self.items[off]
            if off > pos:
                lines.append(self.padding(pos, off - pos))
            if not size:
                size = (items[i + 1] if i + 1 < len(items) else max(end, off + 8) if last else end) - off
                size = min([h - off for h in self.holes if h > off] + [size])
                text += f"[{size:#x}]"
            lines.append(f"    {text};")
            pos = off + size
        if end > pos:
            lines.append(self.padding(pos, end - pos))
        return pos

    def padding(self, pos, n):
        """Unknown members. At a struct's start they aren't bytes: clang computes the addresses of
        elements that begin with a byte in another order."""
        for w, ty in ((8, "u64"), (4, "u32")):
            if not pos and not n % w and not self.size % w:
                return f"    {ty} _0[{n // w:#x}];"
        out, end = [], pos + n
        for h in sorted(self.holes | self.rows):
            w = 0x20 if h in self.rows else 8 if not h % 8 else 4 if not h % 4 else 1
            if pos <= h and h + w <= end:
                if h > pos:
                    out.append(f"    u8 _{pos:x}[{h - pos:#x}];")
                out.append(f"    float32x4_t _{h:x}[2];" if w == 0x20 else f"    {UT[w]} _{h:x};")
                pos = h + w
        if end > pos:
            out.append(f"    u8 _{pos:x}[{end - pos:#x}];")
        return "\n".join(out)

    def text(self, nm, bases=None):
        offs = sorted(self.items)
        asserts = [f"PKMN_OFFSET_ASSERT({nm}, {'m_ptr' if self.items[o][1].endswith(' m_ptr') else f'field_{o:x}'}, {o:#x});" for o in offs if self.items[o][0] != packed.SIZE and " : " not in self.items[o][1]] if "," not in nm else []
        if self.vt and (self.base or len(self.vt) > 1 or self.family):
            lines = self.derived(nm, offs, bases)
            t = "\n".join((self.with_union(nm, lines) if self.union else lines) + asserts)
            return t.replace(f"struct {nm} : ", f'struct __attribute__((visibility("hidden"))) {nm} : ') if self.hidden else t
        slots = self.vt[0][1] if self.vt else self.slots
        if not (slots or self.items or self.methods or self.size or self.inline or self.copied or self.big or "<" in nm or self.inner or self.whole):
            return f"struct {nm};"
        me = components(nm)[-1].split("<")[0]
        wide = "alignas(16) " if 0 in self.aligned and not self.vt and not self.slots and not self.size % 16 else ""
        wide += '__attribute__((visibility("hidden"))) ' * self.hidden
        lines = [f"{'template <> ' if nm.endswith('>') else ''}struct {wide}{nm} {{"]
        if self.over:
            lines = [f"struct {nm} : {self.over} {{"] + [f"    using {self.over}::Unk_239a418_Ref;"] * (not self.aggregate)
        lines += ["    " + t for t in sorted(self.inner)]
        lines += ["    " + t for k in range(slots) if (t := self.slot(me, k))]
        lines += ["    " + m for k, m in self.methods.items() if not (self.dtor and k == f"~{me}()")
                  and not ((v := re.search(r"\bvf(\d+)\(", m)) and int(v[1]) < slots and "static" not in m)]
        if self.inline and f"{me}()" not in self.methods:
            lines.append(f"    {me}() {{}}")
        elif self.bare and not self.copied and any(k.startswith(me + "(") for k in self.methods) and f"{me}()" not in self.methods:
            lines.append(f"    {me}() {{}}")
        if self.copied:
            if not self.inline and f"{me}()" not in self.methods:
                lines.append(f"    {me}() {{}}")
            if not self.copies(me):
                lines.append(f"    {me}(const {me}&);")
            if f"~{me}()" not in self.methods and not self.dtor:
                lines.append(f"    ~{me}();")
        pos = self.members(lines, 8 if slots or self.over else 0, offs, self.size, True)
        if self.big and not self.copied and max(pos, self.size) <= 0x10:
            own = f"{me}()" in self.methods or self.inline or self.bare and any(k.startswith(me + "(") for k in self.methods)
            lines.insert(1, "\n".join([f"    {me}() {{}}"] * (not own) + [f"    {me}(const {me}&);"] * (not self.copies(me))))
        lines += ["    " + m for m in self.tail]
        lines.append("};")
        return "\n".join(lines + asserts)

    def copies(self, me):
        """Whether the copy constructor is declared."""
        return any(re.match(rf"{me}\(const [\w:<>, ]*\b{me}&\)", k) for k in self.methods)

    @staticmethod
    def with_union(nm, lines):
        """Clang leaves out the vptr stores of a destructor whose body is empty, unless a member is an
        anonymous union: one around the first member, if that's how the original keeps them. With one base
        such a destructor is its base's (an alias), so a class without a base has its virtual functions itself."""
        flat, me = nm.replace("::", "_"), components(nm)[-1]
        if f"struct {nm} : {flat}_0 {{" in lines:
            i, k = lines.index(f"struct {flat}_0 {{"), lines.index(f"struct {nm} : {flat}_0 {{")
            root = [f"    virtual ~{me}();" if x.strip() == f"virtual ~{flat}_0() {{}}" else x for x in lines[i + 1:lines.index("};", i)]]
            lines = [*lines[:i], f"struct {nm} {{", *root, *(x for x in lines[k + 1:] if x.strip() != f"inline ~{me}();")]
        k = next(i for i, x in enumerate(lines) if x.startswith(f"struct {nm} "))
        for i in range(k + 1, len(lines)):
            if re.fullmatch(r"    (?!virtual |static |union |inline )[\w:<>, ]+[ *]\w+(\[\w+\])*;", lines[i]):
                return [*lines[:i], f"    union {{ {lines[i].strip()} }};", *lines[i + 1:]]
        return lines

    def derived(self, nm, offs, bases):
        lines, parents = [], []
        slots = self.vt[0][1]
        if "<" in nm:
            raise LiftError("vtables of a nested class")
        flat, me = nm.replace("::", "_"), components(nm)[-1]
        if self.base:
            parents = [self.base]
            pos = (bases or {}).get(self.base) or self.vt[-1][0] + 8
            for i, (o, n) in enumerate(self.extra):
                if o in self.sides:
                    parents.append(self.sides[o][0])
                    pos = o + self.sides[o][1]
                    continue
                r = f"{flat}_{o:x}"
                parents.append(r)
                end = self.extra[i + 1][0] if i + 1 < len(self.extra) else o + 8
                lines += [f"struct {r} {{", *("    " + t for t in self.slots_of(r, o, n))]
                if end > o + 8:
                    lines.append(f"    u8 _{o + 8:x}[{end - o - 8:#x}];")
                pos = o + 8
                if self.sided == o:
                    size, text = self.items[pos]
                    lines += [f"    {r}() : field_{pos:x}(0) {{}}", f"    {text};"]
                    pos += size
                lines.append("};")
        else:
            for i, (o, n) in enumerate(self.vt):
                r = f"{flat}_{o:x}"
                parents.append(r)
                lines.append(f"struct {r} {{")
                if not i:
                    lines += ["    " + t for k in range(n) if (t := self.slot(r, k))]
                else:
                    lines += ["    " + t for t in self.slots_of(r, o, n)]
                end = self.vt[i + 1][0] if i + 1 < len(self.vt) else o + 8
                self.members(lines, o + 8, [x for x in offs if o + 8 <= x < end], end, False) if end > o + 8 else None
                # members count from the base's start
                lines.append("};")
            pos = self.vt[-1][0] + 8
        if self.base and self.key is not None and self.key > self.base_slots:
            # the new functions before the key function, in a base: they aren't key functions here
            r = f"{flat}_Base"
            lines += [f"struct {r} : {self.base} {{", *(f"    {self.vf(k)}" for k in range(self.base_slots, self.key)), "};"]
            parents[0] = r
            early = set(range(self.base_slots, self.key))
        else:
            early = set()
        if self.between is not None:
            r = f"{flat}_Inner"
            lines += [f"struct {r} : {parents[0]} {{", f"    {r}() : {parents[0]}({self.between}) {{}}", "};"]
            parents[0] = r
        lines.append(f"struct {nm} : {', '.join(parents)} {{")
        if self.family:             # the key function first
            if self.key is not None:
                lines.append(f"    {self.vf(self.key)}")
            if self.late:
                lines.append(f"    {self.late[0]}~{me}() {self.late[1]}")
            elif self.body and self.implicit:
                lines.append(f"    ~{me}() {{}}")
            elif self.dtor and not self.implicit:
                lines.append(f"    {'inline ' * self.body}~{me}();")
            inlines = [k for k, t in self.virt.items() if t.endswith("}") and (k < self.base_slots or not self.base)]
            inlines += [k for k in early if self.vf(k, True).endswith("}")]
            lines += [f"    {self.virt[k]}" for k in inlines]
            shown = {self.key, *inlines, *early}
            fresh = {}          # overrides of the secondary bases' functions
            for o, n in self.vt:
                have, mine = self.base_pure.get(o, set()), self.pure.get(o, set())
                for k in range(self.base_slots if not o else n) if self.base else ():
                    if (k in have) == (k in mine):
                        continue
                    if not o or (o, k) in self.twins:
                        k = self.twins[o, k] if o else k
                        if k < self.base_slots and k not in shown:
                            shown.add(k)
                            lines.append(f"    {self.vf(k)}")
                    else:
                        fresh[f"vf{o:x}_{k}"] = k in mine
            if self.base:
                # each of them takes a slot of the primary vtable: it overrides nothing there
                at, left = self.pairs.get(0, 0), list(fresh.items())
                for k in range(self.base_slots, slots):
                    if k in shown or at <= k < at + 2:
                        continue
                    if left and k not in self.twins.values():
                        name, pure = left.pop(0)
                        lines.append(f"    virtual void {name}(){' = 0' if pure else ''};")
                    else:
                        lines.append(f"    {self.vf(k, True)}")
                if left:
                    raise LiftError("overrides without a slot")
        elif self.base:
            lines += [f"    virtual void vf{k}();" for k in range(self.base_slots, slots)]
        if not self.family:
            lines.append(f"    ~{me}();" if self.dtor else f"    {self.virt.get(0, 'void vf0();').removeprefix('virtual ')}")
        lines += ["    " + m for k, m in self.methods.items() if not (self.dtor and k == f"~{me}()")]
        if self.inline and f"{me}()" not in self.methods:
            lines.append(f"    {me}() {{}}")
        self.members(lines, pos, [x for x in offs if x >= pos], max(self.size, pos), True)
        lines.append("};")
        return lines


INSERTS = "gflib3/Unk_5ca410.h"      # has its own idea of the thread's allocators (inserts.py)


class Decls:
    """Everything a function (or a file of them) declares."""

    def __init__(self):
        self.includes, self.types, self.structs, self.ext = set(), set(), {}, {}
        self.raw = {}       # definitions by name, before the structs: the type getters' parts
        self.bodies = {}    # class -> its inline destructor
        self.orders = {}    # lines of the text -> the same in another order (arranged.py)
        self.inners = {}    # a class of a class -> its definition there
        self.real = False   # the classes are the project's headers', not placeholders

    def merged(self, o):
        """The declarations of both, None where they conflict."""
        d = Decls()
        if self.real != o.real or self.orders or o.orders:
            return None
        d.real = self.real
        d.includes, d.types = self.includes | o.includes, self.types | o.types
        if {"<vector>", "<unordered_map>"} & (self.includes ^ o.includes):      # libc++'s own classes, and what stands for them
            return None
        if any(d.includes & {f'"{k.header}"', f"<{k.header}>"} and {nm} & {*self.structs, *o.structs} for nm, k in KNOWN.items()):
            return None
        if f'"{argblocks.HEADER}"' in d.includes and argblocks.defined() & {*self.structs, *o.structs}:
            return None
        if f'"{INSERTS}"' in self.includes ^ o.includes:
            return None
        d.structs, d.ext, d.raw, d.bodies = dict(self.structs), dict(self.ext), dict(self.raw), dict(self.bodies)
        d.inners = self.inners | o.inners
        for k, v in o.bodies.items():
            if d.bodies.setdefault(k, v) != v:
                return None
        for k, v in o.raw.items():
            if d.raw.setdefault(k, v) != v:
                return None
        if set(d.raw) & {*self.structs, *o.structs} or "Unk_239a418_Ref" in d.raw and any(
                n.startswith(REF) for n in (*self.structs, *o.structs)):
            return None
        for nm, x in o.structs.items():
            if nm in d.structs:
                m = d.structs[nm].merged(x)
                if m is None:
                    return None
                d.structs[nm] = m
            else:
                d.structs[nm] = x
        for k, v in o.ext.items():
            if d.ext.setdefault(k, v) != v:
                return None
        return d

    def nested(self, simple, other):
        """Classes of other classes: declared in those, which come first. (the classes to declare
        before all, by kind, and the structs)."""
        structs = dict(self.structs)
        classes = {*simple, *other, *structs}
        for n in sorted(classes, key=lambda n: -len(components(n))):
            cs = components(n)
            if not any("::".join(cs[:k]) in classes for k in range(1, len(cs))):
                continue
            outer = "::".join(cs[:-1])
            if outer in self.raw or any(outer in k.provides for k in KNOWN.values()) or n in ENUMS or n in BYVALUE:
                raise LiftError("class in a class")
            x = structs.get(outer)
            x = structs[outer] = copy.copy(x) if x is not None else StructDecl()
            x.inner = x.inner | {self.inners.get(n) or forward([cs[-1]])}
            if n in structs:
                y = structs[n] = copy.copy(structs[n])
                y.needs = y.needs | {outer}
            classes.add(outer)
            other = [m for m in other if m != n]
            if outer not in other and not outer.isidentifier():
                other.append(outer)
        return simple, other, structs

    def text(self, structs=None, ext=None, fwd=True):
        out, structs = [], self.structs
        if fwd:
            out += [f"#include {x}" for x in sorted(self.includes)]
            simple = [n for n in sorted(self.types) if n not in self.structs and n not in self.raw and n.isidentifier()]
            other = [n for n in sorted({*self.types, *self.structs}) if not n.isidentifier()]
            simple, other, structs = self.nested(simple, other)
            out += [f"struct {n};" for n in simple]
            out += [x for x in [forward(other)] if x]
        # the root's getter before the one that calls it
        raw = sorted(self.raw, key=lambda k: (k != "Unk_239a418_Type", k != "Unk_239a418_RootType", k.endswith("_Add"),
                                                                "Unk_Drop(this)" in self.raw[k], k))
        after = {}      # a free getter that calls a declared class's comes after the class
        for k in raw:
            m = re.search(r"\btype\((\w+)::Unk_GetType\(\)\)", self.raw[k])
            if m and m[1] in structs and not any(re.search(rf"\b{k}\b", self.raw[x]) for x in raw if x != k):
                after.setdefault(m[1], []).append(k)
        out += [self.raw[k] for k in raw if not any(k in x for x in after.values())]
        order, seen = [], set()

        def visit(n):
            if n in seen or n not in structs:
                return
            seen.add(n)
            if structs[n].base:
                visit(structs[n].base)
            for m in sorted(structs[n].needs):
                visit(m)
            order.append(n)
        for n in structs:
            visit(n)
        # after what the destructors defined in them use
        late = []
        for n in order:
            if structs[n].late or structs[n].base in late or structs[n].needs & {*late}:
                late.append(n)
        out += [f"struct {n};" for n in late if n.isidentifier()]
        done = {*late}

        def declare(n):
            x = structs[n]
            t = x.text(n, {x.base: structs[x.base].end() if x.base in structs else KNOWN[x.base].size} if x.base else None)
            for m in re.findall(r"\bUnk_\w+", t):
                if m in structs and m not in done and (m != n or re.search(rf"\b{n}\b[^;{{]*;(?s:.*)^struct {n} ", t, re.M)):    # (its bases mention it)
                    out.append(f"struct {m};")
                    done.add(m)
            done.add(n)
            out.append(t)
            out.extend(self.raw[k] for k in after.get(n, ()))
        for n in order:
            if n not in late:
                declare(n)
        # what <map> has is declared there
        out += [x for x in self.ext.values() if "<map>" not in self.includes or not re.search(r" __tree_\w+\(", x)]
        out += self.bodies.values()
        for n in late:
            declare(n)
        text = "\n".join(out)
        for old, new in self.orders.items():
            if f"\n{text}\n".count(f"\n{old}\n") == 1:       # (else it doesn't match, which `write` sees)
                text = f"\n{text}\n".replace(f"\n{old}\n", f"\n{new}\n")[1:-1]
        return text
