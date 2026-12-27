"""tools/lift: whole functions lifted to placeholder C++, on hand-encoded
instruction words and a stand-in for the executable (no game files)."""
from __future__ import annotations

import re
import struct
import types
from types import SimpleNamespace

import liftgen
import subprocess
import sys
from pathlib import Path

import pytest
from lift.distances import distances
from lift.emit import Decls, Emitter, StructDecl
from lift.env import Sig, mangle
from lift import argblocks, arranged, behind, copiedbools, beside, creators, edits, fitted, inlineds, fixedstrings, inserts, leftregs, unrolls, newarrays, nexlists, nexreads, outcomes, payloads, safestrings, search, sectionlocks, sigs
from lift import current, stationurls, steps
from lift.counted import counted
from lift.equals import equals
from lift.fors import dos, fors, ranges
from lift.handles import rejoined
from lift.oneexit import oneexit
from lift.blockcopies import constructed
from lift.bounded import bounded
from lift.locks import alive
from lift.owned import owned
from lift.fulls import fulls
from lift.keys import keyed
from lift.labels import Labels, fnv
from lift.posts import posts
from lift.twice import twice
from lift.uniform import with_uniform
from lift.views import views
from lift.ir import Builder, LiftError, Val


from lift import nexstrings, statics
from lift.ir import Fewer
from lift.ir import Twice
from lift.instances import INDEX, KEY, REPORT, SEVERAL, TABLE
from lift.ir import Block
from lift.shape import Shaper
from lift.temps import Temporaries
from lift.trees import cut, without
from lift.ascending import ascending
from lift.foretold import foretold, offsets, ways
from lift.names import parse
from lift.cleared import twice_cleared
from lift.gaps import with_gaps
from lift.nested import nested
from lift.nulltwins import one_way
from lift.namedlambdas import named_lambdas
from lift.placed import raw_memory
from lift.pointed import pointed
from lift.refs import CLASS, YIELDING, null_copies
from lift.rows import with_rows
from lift.bundles import with_defaults
from lift.bytefields import with_bytes
from lift.grown import existing
from lift.checked import with_checks
from lift.lowresults import with_low_results
from lift.namedliterals import with_named_literals
from lift.made import with_made
from lift.randoms import with_random
from lift.readagain import tables_reread
from lift.setbytes import set_bytes
from lift.sided import with_sided
from lift.snug import snug
from lift.pieces import with_pieces
from lift.spelled import bracketed, spelled, spellings
from lift.unusedvalues import unused_values, ways as unused_ways
from lift.wholecopies import with_whole_copies
from lift.wordbits import first_bytes, with_words
from lift.tallies import tallied
from lift.thunked import thunked
from lift.typeslots import typed as typeslots
from lift.vectorats import THROW

BASE = 0x7100000000
ADDR = BASE + 0x1000
CALLEE = BASE + 0x2000
VTABLE = 0x5000
RET = 0xD65F03C0


class Dyn:
    plt = {}


class Env:
    """The parts of tools/lift/env.py's Env the lifter asks."""
    base = BASE
    dyn = Dyn()
    HELPERS = 1 << 60

    def empty(self, a):
        return a in self.empties

    def __init__(self, own, callees=None, got=None, plt=None, second=True):
        self.sig, self.callees, self.slots = own, callees or {}, got or {}
        self.groups = {VTABLE: [(0, 4)]}
        self.dtors = {}
        self.ctors = {}
        self.guards = {}
        self.img, self.sizes = b"", {}
        self.data_names = {}
        self.empties = set()
        self.dyn = types.SimpleNamespace(plt=plt or self.dyn.plt)
        self._second = second
        self.img = b""
        self.text_end = VTABLE
        self.by_addr = dict.fromkeys(a - BASE for a in self.callees)

    def own(self, addr, plain=False):
        return self.sig

    def named(self, addr):
        return False

    def callee(self, t):
        return self.callees[t]

    def declared_result(self, t):
        return None

    def copied_result(self, t):
        return None

    results = {}        # address -> what its callers show its result to be

    def result_width(self, t):
        return self.results.get(t)

    def signature(self, t):
        return self.callees[t].reads()

    def noreturn(self, t):
        return False

    def variadic(self, t):
        return None

    def ellipsis(self, t):
        return self.callees[t].variadic

    def takes_x8(self, t):
        return False

    untaken = {}        # (address, register) -> the parameter's index: what a callee's own code doesn't read

    def not_taken(self, t, r):
        return self.untaken.get((t, r))

    def returns_value(self, addr):
        return False

    def returns_nothing(self, addr):
        return False

    def returned(self, t):
        return self.callees[t].ret if t in self.callees else None

    def second(self, t):
        return self._second

    def is_rodata(self, a):
        return False

    def is_text(self, a):
        return self.data(a)[0] == "str"

    def table(self, a):
        return None

    def got(self, a):
        return self.slots.get(a)

    def data(self, a):
        return "sym", f"Unk_{a - BASE:x}"

    def is_function(self, a):
        return a in self.callees

    def point(self, a):
        return (VTABLE, 0) if a == BASE + VTABLE + 16 else None

    @staticmethod
    def class_name(g):
        return f"Unk_{g:x}"


def lift(words, params, opts=None, **kw):
    env = Env(kw.pop("sig", None) or Sig("Unk_1000", params), **kw)
    f = Builder(struct.pack(f"<{len(words)}I", *words), ADDR, env, vecs=(opts or {}).get("vecs", True),
                calls=(opts or {}).get("split", False), casts=(opts or {}).get("casts", False), elems=(opts or {}).get("elems", True)).run()
    decls, func = Emitter(f, env, opts).run()
    return decls.text(), func


def ldr_x(rt, rn, off):
    return 0xF9400000 | (off // 8) << 10 | rn << 5 | rt


def ldr_w(rt, rn, off):
    return 0xB9400000 | (off // 4) << 10 | rn << 5 | rt


def str_x(rt, rn, off):
    return 0xF9000000 | (off // 8) << 10 | rn << 5 | rt


def str_w(rt, rn, off):
    return 0xB9000000 | (off // 4) << 10 | rn << 5 | rt


def cbz_x(rt, words):
    return 0xB4000000 | (words & 0x7FFFF) << 5 | rt


def b(words):
    return 0x14000000 | words & 0x3FFFFFF


def add_x(rd, rn, imm):
    return 0x91000000 | imm << 10 | rn << 5 | rd


def test_branch_becomes_an_early_return():
    # if (self->field_8 == 0) return; self->field_10 = 5;
    decls, func = lift([ldr_x(8, 0, 8), cbz_x(8, 3), 0x528000A9, str_w(9, 0, 0x10), RET], ["void*"])
    assert "u64 field_8;" in decls and "u32 field_10;" in decls
    assert "PKMN_OFFSET_ASSERT(Unk_1000_Self, field_10, 0x10);" in decls
    assert "if (self->field_8 == 0) {\n        return;" in func
    assert "self->field_10 = 5;" in func


def test_result_of_two_paths():
    # w0 = self->field_8 ? self->field_10 : 0
    _, func = lift([ldr_x(8, 0, 8), cbz_x(8, 3), ldr_w(0, 0, 0x10), RET, 0x2A1F03E0, RET], ["void*"])
    assert func.startswith("u32 Unk_1000(void* a0) {")
    assert "return 0;" in func and "return self->field_10;" in func


def test_virtual_call():
    # self->field_8->vf2(): ldr x0,[x0,#8] ; ldr x8,[x0] ; ldr x1,[x8,#0x10] ; br x1
    decls, func = lift([ldr_x(0, 0, 8), ldr_x(8, 0, 0), ldr_x(1, 8, 0x10), 0xD61F0020], ["void*"])
    assert "virtual void vf2();" in decls
    assert "->vf2();" in func


def test_tail_call():
    _, func = lift([ldr_x(0, 0, 8), b((CALLEE - ADDR) // 4 - 1)], ["void*"],
                   callees={CALLEE: Sig("Unk_2000", ["void*"])})
    assert "Unk_2000(self->field_8);" in func or "Unk_2000(*" in func


def test_counted_loop():
    # do { *x0 = 0; x0 += 8; } while (x0 != x1)
    words = [str_x(31, 0, 0), add_x(0, 0, 8), 0xEB01001F, 0x54FFFFA1, RET]
    _, func = lift(words, ["void*", "void*"])
    assert "do {" in func and "} while (" in func


def test_unmodelled_instruction_is_refused():
    with pytest.raises((LiftError, IndexError)):
        lift([0x885FFC08, RET], ["void*"])      # ldaxr w8, [x0]


LDAXR = 0x885FFD09      # ldaxr w9, [x8]
STLXR = 0x880BFD0A      # stlxr w11, w10, [x8]
CLREX = 0xD5033F5F


def cbnz_w(rt, words):
    return 0x35000000 | (words & 0x7FFFF) << 5 | rt


def bne(words):
    return 0x54000001 | (words & 0x7FFFF) << 5


def test_atomic_add():
    # x8 = self + 8 ; do { w9 = *x8 ; w10 = w9 + 1 } while (stlxr) ; return
    _, func = lift([add_x(8, 0, 8), LDAXR, 0x1100052A, STLXR, cbnz_w(11, -3), RET], ["void*"])
    assert "__atomic_fetch_add(&self->field_8, 1, __ATOMIC_ACQ_REL);" in func


@pytest.mark.parametrize("early", [False, True])
def test_compare_exchange_loop(early):
    # w10 = w1 ; ldaxr w9 ; [mov w12, w2] ; cmp w9, w1 ; b.ne clrex ; stlxr w10 ; cbnz retry
    mov = [0x2A0203EC] if early else []
    words = [add_x(8, 0, 8), 0x2A0203EA, LDAXR, *mov, 0x6B01013F, bne(4), STLXR, cbnz_w(11, -4 - early),
             RET, CLREX, RET]
    _, func = lift(words, ["void*", "u32", "u32"])
    assert "__atomic_compare_exchange_n(&self->field_8, " in func
    assert "__ATOMIC_ACQ_REL" in func


def test_known_flag_is_threaded():
    # the weak form: w10 = 1 or wzr, tested where the paths meet; neither the flag nor the test is left
    words = [add_x(8, 0, 8), 0x2A0203EA, LDAXR, 0x6B01013F, bne(5), STLXR, cbnz_w(11, 4),
             0x5280002A, b(3), CLREX,
             0x2A1F03EA, 0x36000000 | 2 << 5 | 10, str_w(1, 0, 0x10), RET]
    _, func = lift(words, ["void*", "u32", "u32"])
    assert "__atomic_compare_exchange_n(&self->field_8, " in func
    assert func.count("if (") == 1 and "self->field_10 = a1;" in func


def test_constructor():
    # x0->vptr = _ZTV + 16 ; x0->field_8 = 0
    slot = BASE + 0x9000
    page = (slot >> 12) - (ADDR >> 12)
    adrp = 0x90000000 | (page & 3) << 29 | page >> 2 << 5 | 8
    words = [adrp, ldr_x(8, 8, 0), add_x(8, 8, 16), str_x(8, 0, 0), str_x(31, 0, 8), RET]
    sig = Sig("Unk_5000", [], "Unk_5000", kind="ctor")
    decls, func = lift(words, [], sig=sig, got={slot: BASE + VTABLE})
    assert func == "Unk_5000::Unk_5000() {\n    field_8 = 0;\n}\n"
    assert "virtual void vf3();" in decls and "vf4" not in decls
    # the same stores in a function that isn't one: an object built in place
    decls, func = lift(words, ["void*"], got={slot: BASE + VTABLE})
    assert "new (self) Unk_5000;" in func
    assert "Unk_5000() {}" in decls


@pytest.mark.parametrize("sig, name", [
    (Sig("Unk_10", ["void*", "void*", "u32"]), "_Z6Unk_10PvS_j"),
    (Sig("Unk_10", []), "_Z6Unk_10v"),
    (Sig("Unk_20", ["void*", "f32", "void*"], "Unk_20", kind="ctor"), "_ZN6Unk_20C2EPvfS0_"),
    (Sig("Unk_10", ["const char*", "const char*"]), "_Z6Unk_10PKcS0_"),
])
def test_mangle(sig, name):
    assert mangle(sig) == name


def struct_decl(**items):
    x = StructDecl()
    x.items = {int(k[1:], 16): v for k, v in items.items()}
    return x


def test_declarations_merge_or_conflict():
    a, b_ = Decls(), Decls()
    a.structs["Unk_1"] = struct_decl(_8=(8, "u64 field_8"))
    b_.structs["Unk_1"] = struct_decl(_10=(4, "u32 field_10"))
    text = a.merged(b_).text()
    assert "u64 field_8;" in text and "u32 field_10;" in text
    b_.structs["Unk_1"] = struct_decl(_8=(8, "f64 field_8"))
    assert a.merged(b_) is None
    b_.structs["Unk_1"] = struct_decl(_c=(4, "u32 field_c"))
    assert a.merged(b_) is None


def test_vtable_group_declares_a_base_for_each_vptr():
    x = struct_decl(_10=(4, "u32 field_10"), _58=(8, "u64 field_58"))
    x.vt = ((0, 3), (0x48, 2))
    x.inline = True
    text = x.text("Unk_1")
    assert "struct Unk_1 : Unk_1_0, Unk_1_48 {" in text
    assert "    virtual void vf48_1();" in text
    assert "    u8 _14[0x34];" in text         # Unk_1_0 fills up to the second vptr
    assert "    u8 _50[0x8];\n    u64 field_58;" in text


@pytest.mark.parametrize("mangled, scope, params", [
    ("_ZN4pkmn3FooEv", "pkmn::Foo", []),
    ("_Z6Unk_10PvS_j", "Unk_10", ["void*", "void*", "u32"]),
])
def test_parse_name(mangled, scope, params):
    n = parse(mangled)
    assert "::".join([*n.scope, n.name]) == scope
    assert n.params == params


def test_area_at_tells_pia_from_nex(monkeypatch):
    class Areas:
        def area_of(self, a):
            return "middleware"
    rows = Areas()
    assert liftgen.area_at(rows, liftgen.PIA - 4) == "middleware/nex"
    monkeypatch.setattr(liftgen, "called_addresses", lambda addr: {liftgen.BASE + (liftgen.NEX_FREE if addr > liftgen.PIA else 0x1655190)})
    monkeypatch.setattr(liftgen, "ENV", types.SimpleNamespace(sizes={liftgen.PIA - liftgen.BASE: 8, liftgen.PIA + 8 - liftgen.BASE: 8}))
    assert liftgen.area_at(rows, liftgen.PIA) == "middleware/pia"
    assert liftgen.area_at(rows, liftgen.PIA + 8) == "middleware/nex"       # PiaNex: frees a node of NEX's containers


def test_placement_new_is_declared_where_there_is_no_libcxx():
    text = "#include <new>\n#include \"types.h\"\n\nvoid f(void* p) { new (p) int; }\n"
    assert "<new>" not in liftgen.own_new(text, "middleware/pia")
    assert "operator new" in liftgen.own_new(text, "middleware/pia")
    assert liftgen.own_new(text, "game/pokecamp") == text


def test_whole_copy_and_clear():
    # ldr q0, [x1]; ldr x8, [x1, #0x10]; str x8, [x0, #0x10]; str q0, [x0]
    words = [0x3DC00020, ldr_x(8, 1, 0x10), 0xF9000808, 0x3D800000, RET]
    text, func = lift(words, ["void*", "void*"], {"vecs": False})
    assert "Unk_Block<0x18>" in func and func.count("=") == 1 and "struct Unk_Block" in text
    # without the smaller move next to it
    f = Builder(struct.pack("<5I", *words), ADDR, Env(Sig("Unk_1000", ["void*", "void*"])), tails=False, vecs=False).run()
    assert sorted(v.op for v in f.blocks[0].ops) == ["copy16", "load", "store"]
    # movi v0.2d, #0; stp q0, q0, [x0, #0x20]
    _, func = lift([0x6F00E400, 0xAD010000, RET], ["void*"], {"vecs": False})
    assert "memset(" in func and ", 0, 0x20)" in func


def test_float_minimum_and_multiply_add():
    # fmadd s0, s0, s1, s2; str s0, [x0]
    _, func = lift([0x1F010800, 0xBD000000, RET], ["void*", "f32", "f32", "f32"])
    assert "a1 * a2 + a3" in func
    # fminnm s0, s0, s1; str s0, [x0]: the second operand where the first is a NaN
    _, func = lift([0x1E217800, 0xBD000000, RET], ["void*", "f32", "f32"])
    assert "a1 < a2 ? a1 : a2" in func


def test_reload_after_a_join_is_one_load():
    # y = p->f0; if (y) { g(p); y = p->f0; } return y->f8;
    words = [0xA9BF7BF3, 0xAA0003F3, ldr_x(8, 0, 0), 0xB4000088, 0xAA1303E0,
             0x94000000 | (CALLEE - ADDR - 20) // 4, ldr_x(8, 19, 0), ldr_w(0, 8, 8), 0xA8C17BF3, RET]
    env = {"callees": {CALLEE: Sig("Unk_2000", ["void*"])}}
    after = lift(words, ["void*"], **env)[1].split("}\n")[1]
    assert "(*self)->field_8" in after
    before = lift(words, ["void*"], {"pre": False}, **env)[1].split("}\n")[1]
    assert "(*self)" not in before


def test_goto_only_when_asked():
    # two paths that share the ends of each other's branches
    words = [0x34000060, 0xB9000040, 0x35000061, 0xB9000440, 0x34000041, 0xB9000840, RET]
    env = Env(Sig("Unk_1000", ["u32", "u32", "void*"]))

    def func(**opts):
        f = Builder(struct.pack(f"<{len(words)}I", *words), ADDR, env).run()
        return Emitter(f, env, {"dup": 0, **opts}).run()[1]
    with pytest.raises(LiftError, match="goto"):
        func()
    assert "goto " in func(goto=True)


def test_score_masks_what_the_linker_fills_in():
    a = struct.pack("<4I", 0x90000008, 0xF9400108, 0x94000010, RET)
    b = struct.pack("<4I", 0xB0001238, 0xF9412308, 0x97FFFF00, RET)
    c = struct.pack("<4I", 0x90000008, 0xF9400109, 0x94000010, RET)
    assert search.norm(a)[2:] == search.norm(b)[2:]
    t = search.Target(a)
    assert t.score(struct.pack("<4I", 0xB0001228, 0xF9412308 & ~0x3E0 | 0x100, 0x97FFFF00, RET)) == 1.0
    assert t.score(c) < 1.0 and 1 in t.near(c) and 3 not in t.near(a)


def test_name_of_a_destructor():
    assert mangle(Sig("~Unk_5000", [], "Unk_5000", kind="dtor")) == "_ZN8Unk_5000D2Ev"


def test_find_returns_an_iterator():
    # ldp x9, x11, [x0, #0x10]; x8 = x9 + x11 * 16; a loop over x10 = x9 + 16 that keeps x9 too; return x8 != x9
    words = [0xA9412C09, 0x8B0B1128, 0xB400018B, 0xF940002C, 0x9100412A, 0xD37CED6B, 0xF85F014E, 0xEB0C01DF, 0x540000C0,
             0xAA0A03E9, 0x9100414A, 0xF100416B, 0x54FFFF41, 0xAA0803E9, 0xEB09011F, 0x1A9F07E0, RET]
    text, func = lift(words, ["void*", "void*"])
    assert "struct Unk_Iterator" in text and "while (it.item != " in func and "++it;" in func and "}().item;" in func
    assert "<< 4" not in func and "- 0x10" not in func
    _, func = lift(words, ["void*", "void*"], {"ivs": False})
    assert "it.item" not in func


def test_unrolled_loop_is_rolled_up():
    # for (i = 0; i < n; ++i) p[i] += 5; with n % 4 rounds first
    words = [0xAA0003E2, 0x340003A1, 0x72000429, 0x51000428, 0x2A1F03EA, 0x540000E0, 0xB940004B, 0x1100054A, 0x1100156B,
             0x6B0A013F, 0xB800444B, 0x54FFFF61, 0x71000D1F, 0x54000223, 0xB940004B, 0x1100114A, 0x6B01015F, 0x1100156B,
             0xB900004B, 0xB940044B, 0x1100156B, 0xB900044B, 0xB940084B, 0x1100156B, 0xB900084B, 0xB9400C4B, 0x1100156B,
             0xB9000C4B, 0x91004042, 0x54FFFE21, RET]
    _, func = lift(words, ["void*", "u32"])
    assert func.count("5") == 1 and "& 3" not in func
    _, func = lift(words, ["void*", "u32"], {"reroll": False})
    assert func.count("5") > 1 and "& 3" in func


def test_struct_copied_through_general_registers():
    # ldp x8, x9, [x1]; ldp x10, x11, [x1, #0x10]; stp x10, x11, [x0, #0x50]; stp x8, x9, [x0, #0x40]
    words = [0xA9402428, 0xA9412C2A, 0xA9052C0A, 0xA9042408, RET]
    text, func = lift(words, ["void*", "void*"])
    assert func.count("Unk_Block<0x20>") == 2 and func.count(";") == 2
    env = Env(Sig("Unk_1000", ["void*", "void*"]))
    f = Builder(struct.pack("<5I", *words), ADDR, env, least=0).run()
    assert [v.op for v in f.blocks[0].ops].count("store") == 4


def test_words_cleared_through_their_own_address_are_a_struct():
    # add x8, x0, #0x40; stp xzr, xzr, [x8, #0x10]; stp xzr, xzr, [x8]
    text, func = lift([0x91010008, 0xA9017D1F, 0xA9007D1F, RET], ["void*"], {"zeroes": False})
    assert "    struct {\n        u64 field_40;" in text and "field_58 = 0" in func
    assert "    struct {" not in lift([0xA9057C1F, 0xA9047C1F, RET], ["void*"])[0]


def test_stack_objects_are_declared_from_the_highest():
    # a u32 at sp + 4, a pointer at sp + 8 stored after it; g(&u, &p)
    words = [0xD10083FF, 0xA9017BFD, 0x910043FD, 0xB90007E1, 0xF90007E0, 0x910013E0, 0x910023E1,
             0x94000000 | (CALLEE - ADDR - 28) // 4, 0xA9417BFD, 0x910083FF, RET]
    env = {"callees": {CALLEE: Sig("Unk_2000", ["void*", "void*"])}}
    _, func = lift(words, ["void*", "u32"], **env)
    a, c = re.search(r"Unk_2000\(&(l\d), &(l\d)\)", func).groups()
    assert func.index(f" {c};") < func.index(f" {a};")


def test_result_of_adds():
    # ldr w8, [x0]; adds w8, w8, #1; b.eq end; str w8, [x0]
    _, func = lift([0xB9400008, 0x31000508, 0x54000040, 0xB9000008, RET], ["void*"])
    assert "!= 0" in func or "== 0" in func


def test_arguments_read_before_the_object():
    # ldr x1, [x0, #0x10]; ldr x0, [x0]; ldr x8, [x0]; ldr x2, [x8, #0x10]; br x2
    words = [ldr_x(1, 0, 0x10), ldr_x(0, 0, 0), ldr_x(8, 0, 0), ldr_x(2, 8, 0x10), 0xD61F0040]
    assert "self->field_0->vf2(self->field_10);" in lift(words, ["void*"])[1]
    _, func = lift(words, ["void*"], {"args": True})
    assert re.search(r" (\w+) = self->field_10;\n *self->field_0->vf2\(\1\);", func)


def test_shared_abort_is_one_for_each_check(monkeypatch):
    # if (x0->n >= 16) abort(); x0->k = 0; if (x0->m >= 16) abort(); and the same with n > 15
    monkeypatch.setattr(Env, "noreturn", lambda self, t: t == CALLEE)
    call = 0x94000000 | (CALLEE - ADDR - 36) // 4
    words = [0xF9400008, 0xF100411F, 0x540000E2, str_x(31, 0, 0x18), 0xF9400409, 0xF100413F, 0x54000062, 0xF900081F, RET, call]
    env = {"callees": {CALLEE: Sig("Unk_2000", [])}}
    _, func = lift(words, ["void*"], **env)
    assert func.count(">= 0x10) {\n        Unk_2000();") == 2
    words[1:3] = [0xF1003D1F, 0x540000E8]
    words[5:7] = [0xF1003D3F, 0x54000068]
    _, func = lift(words, ["void*"], **env)
    assert func.count("Unk_2000();") == 1 and "<= 0xf" in func


def test_pointer_that_steps_by_less_than_it_reads_is_an_array():
    # do { *p[0] = x3; *p[1] = x3; ++p; } while (p != x2);
    words = [0xF9400028, 0xF9400429, 0xB9000103, 0xB9000123, 0x91002021, 0xEB02003F, 0x54FFFF41, RET]
    _, func = lift(words, ["void*", "void*", "void*", "u32"])
    assert "[1]" in func and "field_8" not in func and " + 1;" in func


def test_words_cleared_through_an_address_from_before():
    # if (x0->field_10) x0->field_10 = 0; if (x0->field_48) { x9 = &x0->field_40; four words of x9 = 0; }
    words = [0xA9BE4FF4, 0xA9017BFD, 0x910043FD, 0xAA0003F3, 0xF9400A68, 0xB4000048, 0xF9000A7F, 0xF9402668, 0xB4000088,
             0x91010269, 0xA9017D3F, 0xA9007D3F, 0xA9417BFD, 0xA8C24FF4, RET]
    _, func = lift(words, ["void*"], {"heads": True, "zeroes": False})
    p = re.search(r"memset\((\w+), 0, 0x20\);", func).group(1)
    assert func.index(f" {p} = ") < func.index("if (")
    assert "memset(self->field_40, 0, 0x20);" in lift(words, ["void*"])[1]      # where the address is computed


def test_member_copied_next_to_a_struct():
    # x0->field_0 = x1->field_0; x0->field_8 = x1->field_8, then 32 bytes at 0x10: clang
    # copies a struct's odd words first, so 0x28 bytes at 8 and a member at 0
    words = [ldr_x(8, 1, 0), str_x(8, 0, 0), ldr_x(8, 1, 8), str_x(8, 0, 8), 0xA9412428, 0xA9422C2A, 0xA9022C0A,
             0xA9012408, RET]
    _, func = lift(words, ["void*", "void*"])
    assert func.count("Unk_Block<0x28>") == 2 and "self->field_0 = " in func


def test_store_of_a_null_reference_is_the_shared_one():
    # *x0 = 0; p = *x1; if (p) p->retain(); old = *x0; *x0 = p; if (old) old->release(); with p's test threaded
    words = [0xA9BE4FF4, 0xA9017BFD, 0x910043FD, 0xF9400034, 0xAA0003F3, 0xF900027F, 0xB4000194, 0xF9402688, 0xF9400908,
             0x91012280, 0xD63F0100, 0xF9400260, 0xF9000274, 0xB40000C0, 0xF8448C08, 0xF9400D08, 0xD63F0100, 0x14000002,
             0xF9000274, 0xA9417BFD, 0xA8C24FF4, RET]
    _, func = lift(words, ["void*", "void*"], {"ret": "void"})
    assert len(re.findall(r"= p\d;", func)) == 1 and "else" not in func
    _, func = lift(words, ["void*", "void*"], {"ret": "void", "rejoin": False})
    assert len(re.findall(r"= p\d;", func)) == 2


def test_known_null_is_zero():
    # x8 = x0->field_0; return x8 ? *(u32*)x8 : x8;
    _, func = lift([0xF9400008, 0xB4000068, 0xB9400100, RET, 0xAA0803E0, RET], ["void*"])
    assert "return nullptr;" in func or "return 0;" in func


def test_reference_made_for_one_call():
    # g(x0, Ref(x1)): the slot at sp + 8, retained through slot 2 of the vtable at 0x48 and released through slot 3
    words = [0xD100C3FF, 0xA9014FF4, 0xA9027BFD, 0x910083FD, 0xAA0003F3, 0xF90007E1, 0xB40000A1, 0xF9402428, 0xF9400908,
             0x91012020, 0xD63F0100, 0x910023E1, 0xAA1303E0, 0x94000000 | (CALLEE - ADDR - 52) // 4, 0xF94007E0, 0xB40000A0,
             0xF8448C08, 0xF9400D08, 0xD63F0100, 0xF90007FF, 0xA9427BFD, 0xA9414FF4, 0x9100C3FF, RET]
    env = {"callees": {CALLEE: Sig("Unk_2000", ["void*", "void*"])}}
    text, func = lift(words, ["void*", "void*"], **env)
    assert "Unk_239a418_Ref<" in func and "vf2" not in func and "nullptr" not in func
    assert "~Unk_239a418_Ref()" in text
    _, func = lift(words, ["void*", "void*"], {"refs": False}, **env)
    assert "Unk_239a418_Ref" not in func and "vf3" in func
    # by value, though g is only known to take an address
    text, func = lift(words, ["void*", "void*"], {"byval": True}, **env)
    assert re.search(r"Unk_PassAll\(Unk_2000, a0, Unk_239a418_Ref<\w+>\(\w+\)\);", func) and " l0" not in func, func
    assert "inline void* Unk_Passed(Unk_239a418_Ref<T>& value)" in text


def test_null_path_that_reads_near_zero():
    # p = x0->field_90; if (p) p->retain(); v = p->field_60; if (p) p->release(); return v;
    words = [0xA9BE4FF4, 0xA9017BFD, 0x910043FD, 0xF9404813, 0xB40001D3, 0xF8448E68, 0xF9400908, 0xAA1303E0, 0xD63F0100,
             0xF9400268, 0xF9400D08, 0xB9401A74, 0xAA1303E0, 0xD63F0100, 0x2A1403E0, 0xA9417BFD, 0xA8C24FF4, RET,
             0x52800C08, 0xB9400114, 0x17FFFFFA]
    _, func = lift(words, ["void*"])
    assert func.count("->field_60") == 1 and func.count("!= nullptr") == 2
    assert "static_cast<Unk_1000_Self_90*>(nullptr)->field_60" in lift(words, ["void*"], {"rejoin": False})[1]


def test_reference_or_none_that_is_read(monkeypatch):
    # Ref r = x0 ? f() : Ref(); r->field_60 = 5;
    monkeypatch.setattr(Env, "takes_x8", lambda self, t: t == CALLEE)
    monkeypatch.setattr(Env, "getter", lambda self, at: f"Unk_{at - BASE:x}::Unk_GetType", raising=False)
    words = [0xD10083FF, 0xA9017BFD, 0x910043FD, 0xB40001C0, 0x910023E8, 0x94000000 | (CALLEE - ADDR - 20) // 4, 0xF94007E0,
             0x528000A9, 0xB9006009, 0xB40000A0, 0xF8448C08, 0xF9400D08, 0xD63F0100, 0xF90007FF, 0xA9417BFD, 0x910083FF, RET,
             0x52800C08, 0x528000A9, 0xB9000109, 0xA9417BFD, 0x910083FF, RET]
    env = {"callees": {CALLEE: Sig("Unk_2000", [], ret="Unk_239a418_Ref<Unk_3000>")}}
    _, func = lift(words, ["void*"], {"ret": "void"}, **env)
    assert "? Unk_2000() : Unk_239a418_Ref<" in func and func.count("field_60 = 5;") == 1


def test_reference_or_none_that_is_passed_on(monkeypatch):
    # { Ref r = x0 ? f(x0) : Ref(); g(r.m_ptr); }, where the null path passes on x0 itself
    monkeypatch.setattr(Env, "takes_x8", lambda self, t: t == CALLEE)
    words = [0xD10083FF, 0xA9017BFD, 0x910043FD, 0xB4000000 | 14 << 5, 0x910023E8, bl(5, CALLEE), 0xF94007E0, bl(7, CALLEE + 0x100), 0xF94007E0,
             0xB4000000 | 5 << 5, 0xF8448C08, 0xF9400D08, 0xD63F0100, 0xF90007FF, 0xA9417BFD, 0x910083FF, RET,
             0xF90007FF, bl(18, CALLEE + 0x100), 0xF94007E0, 0xB5000000 | (-10 & 0x7FFFF) << 5, 0x14000000 | -7 & 0x3FFFFFF]
    env = {"callees": {CALLEE: Sig("Unk_2000", ["void*"], ret="Unk_239a418_Ref<Unk_3000>"), CALLEE + 0x100: Sig("Unk_2100", ["void*"])}}
    _, func = lift(words, ["void*"], {"ret": "void"}, **env)
    assert "? Unk_2000(a0) : Unk_239a418_Ref<" in func and func.count("Unk_2100(") == 1


def test_bool_made_wider_is_returned():
    env = {"callees": {CALLEE: Sig("Unk_2000", [], ret="bool")}}
    for word, ret in ((0x92400000, "u64"), (0x12000000, "u32")):        # and x0, x0, #1 ; and w0, w0, #1: a bool would be a tail call
        assert lift([0xA9BF7BFD, 0x910003FD, bl(2, CALLEE), word, 0xA8C17BFD, RET], [], **env)[1].startswith(f"{ret} Unk_1000(")


def test_end_that_follows_an_if():
    a, b, c = (SimpleNamespace(term=("goto",), pred=[], phis=[]) for _ in range(3))
    a.pred, b.pred = [b], [c]
    shaper = SimpleNamespace(used=lambda p: True)
    assert Temporaries.after_if(shaper, SimpleNamespace(pred=[a, b], phis=[])) and Temporaries.after_if(shaper, SimpleNamespace(pred=[b, a], phis=[]))
    assert not Temporaries.after_if(shaper, SimpleNamespace(pred=[a, b], phis=[1])) and not Temporaries.after_if(
        shaper, SimpleNamespace(pred=[a, c], phis=[]))


def test_local_no_struct_can_be_at():
    # f(&x) with x at sp + 4, which clang gives an array of words but no struct
    words = [0xD10083FF, 0xA9017BFD, 0x910043FD, 0x910013E0, bl(4, CALLEE), 0xA9417BFD, 0x910083FF, RET]
    env = {"callees": {CALLEE: Sig("Unk_2000", ["void*"])}}
    _, func = lift(words, [], **env)
    assert "u32 l0[0x3];" in func and "Unk_2000(l0);" in func
    words[3] = 0x910003E0       # x at sp
    assert "[0x" not in lift(words, [], **env)[1]


def test_stack_object_addressed_from_the_frame_pointer_in_a_loop():
    # u32 x; while (g(&x)); with &x == x29 - 4
    words = [0xD10083FF, 0xA9017BFD, 0x910043FD, 0xD10013A0, 0x94000000 | (CALLEE - ADDR - 16) // 4, cbnz_w(0, -2),
             0xA9417BFD, 0x910083FF, RET]
    env = {"callees": {CALLEE: Sig("Unk_2000", ["void*"], ret="u32")}}
    _, func = lift(words, [], {"ret": "void"}, **env)
    assert "while (Unk_2000(&" in func


def test_function_pointer_argument():
    # g(x0) that takes a void (*)(void*)
    env = {"callees": {CALLEE: Sig("Unk_2000", ["void (*)(void*)"], ret="void")}}
    _, func = lift([0x14000000 | (CALLEE - ADDR) // 4], ["void*"], {"ret": "void"}, **env)
    assert "Unk_2000(reinterpret_cast<void (*)(void*)>(" in func


def test_registered_object_is_unregistered_by_its_destructor(monkeypatch):
    # x19->vptr = the registered object's; lock(); if (x19->field_8) f(); wake(); x19->field_10 = 0;
    from lift import shape
    lock, wake, unregister = BASE + 0x3000, BASE + 0x4000, BASE + 0x6000
    for k, a in (("REGISTERED_VT", BASE + VTABLE), ("TABLE_LOCK", lock), ("TABLE_WAKE", wake), ("UNREGISTER", unregister)):
        monkeypatch.setattr(shape, k, a - BASE)
    slot = BASE + 0x9000
    page = (slot >> 12) - (ADDR >> 12)

    def bl(i, a):
        return 0x94000000 | (a - ADDR - 4 * i) // 4 & 0x3FFFFFF

    words = [0xA9BE4FF4, 0xA9017BFD, 0x910043FD, 0xAA0003F3, 0x90000000 | (page & 3) << 29 | page >> 2 << 5 | 8,
             ldr_x(8, 8, 0), add_x(8, 8, 16), str_x(8, 19, 0), bl(8, lock), ldr_x(8, 19, 8), cbz_x(8, 2), bl(11, CALLEE),
             bl(12, wake), str_x(31, 19, 0x10), 0xA9417BFD, 0xA8C24FF4, RET]
    env = {"callees": {a: Sig(f"Unk_{a - BASE:x}", p) for a, p in (
        (lock, []), (wake, []), (CALLEE, []), (unregister, ["void*"]))}, "got": {slot: BASE + VTABLE}}
    _, func = lift(words, ["void*"], {"ret": "void"}, **env)
    assert "Unk_6000(self);" in func and "field_10 = 0;" in func
    assert "if (" not in func and "Unk_3000" not in func and "Unk_4000" not in func
    words[7] = str_x(8, 19, 8)      # no registered object's vptr at its start: the member at 8
    _, func = lift(words, ["void*"], {"ret": "void"}, **env)
    assert "field_8);" in func or " + 0x8" in func or "+ 8" in func


def test_destructor_bodies_of_bases():
    d, e = Decls(), Decls()
    d.bodies["Unk_1"] = "inline Unk_1::~Unk_1() {\n}\n"
    assert d.text().endswith("inline Unk_1::~Unk_1() {\n}\n") and d.merged(e).bodies == d.bodies
    e.bodies["Unk_1"] = "inline Unk_1::~Unk_1() {\n    field_8 = 0;\n}\n"
    assert d.merged(e) is None


def test_unwrite(tmp_path, functions_csv, capsys):
    path = functions_csv("7100001000,4,7100001000,4,common,O,_Z8Unk_1000v", "7100002000,4,7100002000,4,common,O,_Z8Unk_2000v",
                         "7100003000,4,7100003000,4,common,O,_Z8Unk_3000v", "7100004000,4,7100004000,4,common,O,_Z8Unk_4000v")
    data = tmp_path / "data"
    data.mkdir(exist_ok=True)
    if path != data / "functions.csv":
        path.rename(data / "functions.csv")
    d = liftgen.out_dir("", tmp_path)
    d.mkdir(parents=True)
    (d / "Unk_1000.cpp").write_text(
        "// Scope: common\n\nvoid Unk_9000();\n\n// 0x7100001000\nvoid Unk_1000() {\n    Unk_9000();\n}\n\n"
        "// 0x7100003000\nvoid Unk_3000() {\n}\n")
    (d / "Unk_2000.cpp").write_text("// Scope: common\n\nvoid Unk_1000();\n\n// 0x7100002000\nvoid Unk_2000() {\n    Unk_1000();\n}\n")
    want = tmp_path / "a.txt"
    want.write_text("0x7100001000\n0x7100004000\n")
    assert liftgen.cmd_unwrite(liftgen.argparse.Namespace(addresses=want), tmp_path) == 0
    assert capsys.readouterr().out.split() == ["0x7100001000", "0x7100002000"]
    assert [p.name for p in d.iterdir()] == ["Unk_3000.cpp"]
    assert "Unk_9000" not in (d / "Unk_3000.cpp").read_text()
    rows = (data / "functions.csv").read_text().splitlines()[1:]
    assert [r.split(",")[-2:] for r in rows] == [["U", ""], ["U", ""], ["O", "_Z8Unk_3000v"], ["O", "_Z8Unk_4000v"]]


def test_unwrite_of_a_name_without_a_definition(tmp_path, functions_csv, capsys):
    path = functions_csv("7100001000,4,7100001000,4,common,U,_Z8Unk_1000v", "7100002000,4,7100002000,4,common,O,_Z8Unk_2000v",
                         "7100003000,4,7100003000,4,common,U,_Z8Unk_3000v")
    data = tmp_path / "data"
    data.mkdir(exist_ok=True)
    if path != data / "functions.csv":
        path.rename(data / "functions.csv")
    d = liftgen.out_dir("", tmp_path)
    d.mkdir(parents=True)
    (d / "Unk_2000.cpp").write_text("// Scope: common\n\nvoid Unk_1000();\n\n// 0x7100002000\nvoid Unk_2000() {\n    Unk_1000();\n}\n")
    (tmp_path / "src" / "a.cpp").write_text("void Unk_3000();\n")
    want = tmp_path / "a.txt"
    want.write_text("0x7100001000\n0x7100003000\n")
    assert liftgen.cmd_unwrite(liftgen.argparse.Namespace(addresses=want), tmp_path) == 0
    out = capsys.readouterr()
    assert out.out.split() == ["0x7100001000", "0x7100002000"] and "another source uses Unk_3000" in out.err
    rows = (data / "functions.csv").read_text().splitlines()[1:]
    assert [r.split(",")[-2:] for r in rows] == [["U", ""], ["U", ""], ["U", "_Z8Unk_3000v"]]


def test_arguments_read_right_before_their_call():
    # v->end = v->begin; v->alloc->vf3(v->begin, v->limit - v->begin): the scheduler moved the store down
    words = [ldr_x(1, 0, 0), ldr_x(2, 0, 0x10), ldr_x(9, 0, 0x18), str_x(1, 0, 8), 0xCB010042, 0xAA0903E0,
             ldr_x(8, 9, 0), ldr_x(3, 8, 0x18), 0xD61F0060]
    _, func = lift(words, ["void*"], {"args": "late", "ret": "void"})
    assert func.index("self->field_8 = ") < func.index("self->field_10") < func.index("vf3(")


def test_pointer_that_steps_back_before_its_members():
    # x8 = x0->end; do { x8[-1].field_8 = 0; x8 -= 0x20; } while (x8 != x0->begin)
    words = [ldr_x(9, 0, 0), ldr_x(8, 0, 8), 0xF81E8000 | 8 << 5 | 31, 0xD1000000 | 0x20 << 10 | 8 << 5 | 8,
             0xEB09011F, bne(-3), RET]
    _, func = lift(words, ["void*"])
    assert " - 0x20);" in func and "field_8 = 0;" in func


def test_padding_is_split_where_a_thunk_folds():
    s = struct_decl()
    assert s.padding(0x10, 0x30) == "    u8 _10[0x30];"
    s.holes = {0x20}
    assert [x.strip() for x in s.padding(0x10, 0x30).splitlines()] == ["u8 _10[0x10];", "u64 _20;", "u8 _28[0x18];"]


def test_members_a_thunk_addresses_from_its_this():
    # sub x19, x0, #0x48; bl f; ldr x8, [x19, #0x60]
    from types import SimpleNamespace

    from lift.env import Env as Real
    words = [0xD1000000 | 0x48 << 10 | 19, 0x94000000, ldr_x(8, 19, 0x60), RET]
    env = SimpleNamespace(families={1: ([72], {"_ZThn72_N5Unk_1D1Ev": 0})}, sizes={0: 16}, img=struct.pack("<4I", *words))
    assert Real.adjusted(env, 1) == {(0x48, 0x60): True}
    words[:3] = 0xAA0003F3, 0xB4000040, ldr_x(8, 19, 0x18)     # mov x19, x0; cbz x0, 1f; ldr x8, [x19, #0x18]; 1: ret
    env.img = struct.pack("<4I", *words)
    assert Real.adjusted(env, 1) == {(0x48, 0x60): False}


def test_class_size_that_puts_what_a_thunk_folds_behind_the_members():
    from lift.adjusted import behind
    # the +0x48 thunk keeps its `this`, the +0x50 one folds everything: a member for the one, bytes for the other
    seen = {(0x48, 0x70): True, (0x48, 0x88): True, (0x50, 0x70): False}
    assert behind(0x90, [0, 0x48, 0x50], seen) == (0xE0, {0xE0 - 0x48}, set())
    # one that folds only what's at a multiple of 16: an array's second element
    seen = {(0x48, 0x388): False, (0x50, 0x390): False, (0x50, 0x388): True}
    size, one, rows = behind(0x398, [0x48, 0x50], seen)
    assert size % 16 == 0 and not one and rows == {size - 0x60} and min(rows) >= 0x398
    assert behind(0x90, [0x48], {(0x48, 0x70): False}) is None
    assert behind(0x90, [0x48], {(0x48, 0x78): False, (0x48, 0x70): True}) is None
    s = struct_decl()
    s.rows = {0x20}
    assert [x.strip() for x in s.padding(0x10, 0x40).splitlines()] == ["u8 _10[0x10];", "float32x4_t _20[2];", "u8 _40[0x10];"]


def test_calls_in_a_thunks_first_block_say_nothing():
    # sub x19, x0, #0x48; mov x20, x0; bl f; ldr x0, [x20, #0x28]; cbz x0, 1f; str xzr, [x19, #0x70]; 1: ret
    from types import SimpleNamespace

    from lift.env import Env as Real
    words = [0xD1000000 | 0x48 << 10 | 19, 0xAA0003F4, 0x94000000, ldr_x(0, 20, 0x28), 0xB4000040, str_x(31, 19, 0x70), RET]
    env = SimpleNamespace(families={1: ([72], {"_ZThn72_N5Unk_1D1Ev": 0})}, sizes={0: 28}, img=struct.pack("<7I", *words))
    assert Real.adjusted(env, 1) == {(0x48, 0x70): True}


def bl(i, a):
    return 0x94000000 | (a - ADDR - 4 * i) // 4 & 0x3FFFFFF


def test_not_of_a_bool_call():
    # f(); mvn w8, w0; and w0, w8, #1
    words = [0xA9BF7BFD, 0x910003FD, bl(2, CALLEE), 0x2A2003E8, 0x12000100, 0xA8C17BFD, RET]
    text, func = lift(words, ["void*"], callees={CALLEE: Sig("Unk_2000", ["void*"])})
    assert "bool Unk_2000(void*);" in text and "return !Unk_2000(a0);" in func


def test_byte_passed_to_a_bool_parameter():
    # ldr x8, [x0, #0x10]; ldrb w0, [x8]; b f
    words = [ldr_x(8, 0, 0x10), 0x39400100, 0x14000000 | (CALLEE - ADDR - 8) // 4]
    env = {"callees": {CALLEE: Sig("Unk_2000", ["bool"])}}
    text, _ = lift(words, ["void*"], **env)
    assert "bool* field_10;" in text


def test_byte_tested_and_passed_to_a_bool_parameter():
    # ldrb w8, [x0, #8]; cbz w8, end; ldrb w0, [x0, #8]; b f: comparing it with 0 doesn't say that it's a number
    words = [0x39402008, 0x34000068, 0x39402000, 0x14000000 | (CALLEE - ADDR - 12) // 4, RET]
    for t in ("bool", "u8"):
        text, _ = lift(words, ["void*"], {"ret": "void"}, callees={CALLEE: Sig("Unk_2000", [t], ret="void")})
        assert f"{t} field_8;" in text


def test_parameter_of_which_only_bit_0_is_read():
    # tbz w1, #0, end; str xzr, [x0]; and with w1 stored whole
    for words, want in (([0x36000041, str_x(31, 0, 0), RET], [1]), ([str_w(1, 0, 0), RET], [])):
        env = Env(Sig("Unk_1000", ["void*", "u32"]))
        f = Builder(struct.pack(f"<{len(words)}I", *words), ADDR, env).run()
        e = Emitter(f, env, None)
        e.run()
        assert e.bool_args() == want


def test_parameter_masked_twice_is_a_byte():
    # and w8, w1, #0x1f; bfi w9, w8, #15, #5 (or all of it from w1); str w9, [x0]
    for words, want in (([0x12001028, 0x33111109, str_w(9, 0, 0), RET], {1: "u8"}),
                        ([0x33111029, str_w(9, 0, 0), RET], {}),
                        ([0x12001C28, str_w(8, 0, 0), RET], {1: "u8"}),
                        ([0x12003C28, str_w(8, 0, 0), RET], {1: "u16"}),
                        ([0x12001C28, str_w(8, 0, 0), str_w(1, 0, 4), RET], {})):
        words = [0xB9400009, *words]        # ldr w9, [x0]
        env = Env(Sig("Unk_1000", ["void*", "u32"]))
        f = Builder(struct.pack(f"<{len(words)}I", *words), ADDR, env).run()
        e = Emitter(f, env, None)
        e.run()
        assert e.small_args() == want


def test_width_of_a_virtual_functions_parameter():
    # ldr x8, [x0]; and w1, w1, #0xffff; ldr x8, [x8, #0x28]; br x8: the mask is for a word
    text, _ = lift([ldr_x(8, 0, 0), 0x12003C21, ldr_x(8, 8, 0x28), 0xD61F0100], ["void*", "u32"])
    assert "vf5(u32)" in text
    # ldrb w1, [x0, #0x10] shows it only by its place
    words = [ldr_x(8, 0, 0), 0x39404001, ldr_x(8, 8, 0x28), 0xD61F0100]
    assert "vf5(u8)" in lift(words, ["void*"])[0]
    assert "vf5(u32)" in lift(words, ["void*"], opts={"words": True})[0]


def test_destructor_of_a_std_function():
    # mov x8, x0; ldr x0, [x0, #0x20]; if (x0 == x8) x0->vf4(); else if (x0) x0->vf5();
    words = [0xAA0003E8, ldr_x(0, 0, 0x20), 0xEB08001F, 0x540000A0, cbz_x(0, 7), ldr_x(8, 0, 0), ldr_x(1, 8, 0x28), 0xD61F0020,
             ldr_x(8, 0, 0), ldr_x(1, 8, 0x20), 0xD61F0020, RET]
    text, func = lift(words, ["void*"])
    assert "#include <functional>" in text and "->~function();" in func and "if (" not in func
    # with the slots the other way round it's something else, and the member is read again where it's `self`
    words[6], words[9] = words[9], words[6]
    _, func = lift(words, ["void*"])
    assert "~function" not in func and "self->field_20->vf5()" in func


def test_destructor_of_a_std_function_that_is_declared_here():
    # a0.swap(a1); a0.~function();, where the placeholder that has the `swap` has a destructor that does nothing
    words = [0xA9BE4FF4, 0xA9017BFD, 0x910043FD, 0xAA0003F3, bl(4, CALLEE), ldr_x(0, 19, 0x20), 0xEB13001F, 0x540000A0, cbz_x(0, 7),
             ldr_x(8, 0, 0), ldr_x(8, 8, 0x28), b(3), ldr_x(8, 0, 0), ldr_x(8, 8, 0x20), 0xD63F0100, 0xA9417BFD, 0xA8C24FF4, RET]
    name = "std::__1::function<void ()>"
    swap = Sig("swap", [f"{name}&"], cls=name, ret="void", types=[name])
    text, func = lift(words, ["void*", "void*"], {"ret": "void"}, callees={CALLEE: swap})
    assert "template <> struct" in text and "_cast<std::function<bool()>*>" in func and "->~function();" in func
    _, func = lift(words, ["void*"], {"ret": "void"}, callees={CALLEE: Sig("Unk_2000", ["void*"], ret="void")})
    assert "_cast<std::function<void()>*>" in func


def test_class_of_this_source_with_a_base():
    d = StructDecl()
    d.vt, d.base, d.base_slots = [(0, 3)], "Unk_2", 3
    assert d.text("Unk_1").startswith("struct Unk_1 : Unk_2 {")
    d.hidden = True
    assert d.text("Unk_1").startswith('struct __attribute__((visibility("hidden"))) Unk_1 : Unk_2 {')


def test_divisions_by_a_constant():
    # mov x8, #0x1845c8a0ce512957; smulh x8, x0, x8; asr x9, x8, #13; add x0, x9, x8, lsr #63
    words = [0xD2852AE8, 0xF2B9CA28, 0xF2D91408, 0xF2E308A8, 0x9B487C08, 0x934DFD09, 0x8B48FD20, RET]
    _, func = lift(words, ["u64"])
    assert "return static_cast<s64>(a0) / 86400;" in func
    words[3] = 0xF2E308C8                                   # #0x1846...: no division's multiplier
    with pytest.raises(LiftError):
        lift(words, ["u64"])
    # mov w8, #0xcccccccd; umull x8, w0, w8; lsr x8, x8, #35; mov w9, #10; msub w0, w8, w9, w0
    words = [0x529999A8, 0x72B99988, 0x9BA87C08, 0xD363FD08, 0x52800149, 0x1B098100, RET]
    _, func = lift(words, ["u32"])
    assert "return a0 % 10;" in func
    # return self->field_14 % 100: ldrsw x8, [x0, #0x14] has the sign already, so that it's mul x9, x8, x9 and no smull
    words = [0xB9801408, 0x5290A3E9, 0x72AA3D69, 0x9B097D09, 0xD37FFD2A, 0x9365FD29, 0x0B0A0129, 0x52800C8A, 0x1B0AA120, RET]
    _, func = lift(words, ["void*"])
    assert "field_14 % 100;" in func and "0x51eb851f" not in func


def test_sum_compared_with_zero():
    # ldr w9, [x0]; cmn x0, x9; cset w0, eq
    _, func = lift([0xB9400009, 0xAB09001F, 0x1A9F17E0, RET], ["u64"])
    assert re.search(r"return a0 \+ static_cast<u64>\(.*\) == 0;", func)


def test_constants_cut_by_tail_merging():
    # if (a1 & 1) f(a0, 0x33000000000011); else f(a0, 0x33000000000022); with one movk and one call
    words = [0xA9BF7BFD, 0x910003FD, 0x36000061, 0xD2800221, 0x14000002, 0xD2800441, 0xF2E00661, bl(7, CALLEE), 0xA8C17BFD, RET]
    _, func = lift(words, ["void*", "u32"], callees={CALLEE: Sig("Unk_2000", ["void*", "u64"])})
    assert "Unk_2000(a0, 0x33000000000011);" in func and "Unk_2000(a0, 0x33000000000022);" in func


def test_vector_members():
    # ldp q0, q1, [x0, #0x10]; fmul v0.4s, v0.4s, v1.4s; str q0, [x0, #0x30]
    text, func = lift([0xAD408400, 0x6E21DC00, 0x3D800C00, RET], ["void*"])
    assert "#include <arm_neon.h>" in text and "float32x4_t field_30;" in text
    assert "self->field_30 = self->field_10 * self->field_20;" in func
    # movi d1, #0; ldr q0, [x1]; mov v1.s[0], v0.s[2]; mov v0.d[1], v1.d[0]; str q0, [x0]
    _, func = lift([0x2F00E401, 0x3DC00020, 0x6E044401, 0x6E180420, 0x3D800000, RET], ["void*", "void*"])
    assert "vcombine_f32(vget_low_f32(v0), " in func and "vgetq_lane_f32(v0, 2)" in func


def test_struct_of_a_vector_is_copied_whole():
    # ldr x8, [x1, #0x18]; str x8, [x0, #0x28]; ldr x8, [x1, #0x10]; str x8, [x0, #0x20]
    words = [ldr_x(8, 1, 0x18), str_x(8, 0, 0x28), ldr_x(8, 1, 0x10), str_x(8, 0, 0x20), RET]
    text, func = lift(words, ["void*", "void*"])
    assert "struct Unk_Vector { float32x4_t value; };" in text and func.count("Unk_Vector&") == 2
    text, _ = lift(words, ["void*", "void*"], {"vecs": False})
    assert "Unk_Vector" not in text
    # another member of the object stored in between; one of something else can be what's read
    func = lift([*words[:2], str_x(2, 0, 0x30), *words[2:]], ["void*", "void*", "u64"])[1]
    assert func.index("field_30 = a2;") < func.index("Unk_Vector&")
    assert "Unk_Vector" not in lift([*words[:2], str_x(2, 3, 0), *words[2:]], ["void*", "void*", "u64", "void*"])[1]


def test_normalized_vector_is_computed_before_the_test():
    # fcmp s1, #0.0; b.eq end; ... frsqrte v2.4s, v1.4s; fmul v0.4s, v0.4s, v2.4s; str q0, [x0]; end: ret
    words = [0x3DC00020, 0x6E20DC01, 0x6E014022, 0x0E21D441, 0x2E21D421, 0x1E202028, 0x540000A0, 0x6E180421, 0x6EA1D822,
             0x6E22DC00, 0x3D800000, RET]
    _, func = lift(words, ["void*", "void*"])
    assert 0 < func.index("vrsqrteq_f32") < func.index("if (")
    _, func = lift(words, ["void*", "void*"], {"hoist": False})
    assert func.index("vrsqrteq_f32") > func.index("if (")


def test_result_in_two_registers():
    # ldp s0, s1, [x0, #8]; fadd s1, s1, s1
    text, func = lift([0x2D410400, 0x1E212821, RET], ["void*"])
    assert "struct Unk_1000_Vector2 {\n    f32 field_0;\n    f32 field_4;\n};" in text
    assert func.startswith("Unk_1000_Vector2 Unk_1000(") and "return {v0, v1 + v1};" in func


def test_bits_of_a_float():
    # fmov w8, s0; and w0, w8, #0x7fffffff
    text, func = lift([0x1E260008, 0x12007900, RET], ["f32"])
    assert "inline u32 Unk_Bits(f32 value)" in text and "return Unk_Bits(a0) & 0x7fffffff;" in func


def test_temporaries_of_a_shared_call():
    # u64 at sp+8 = 5 in both arms, w1 = 1 or 2; then one `add x0, sp, #8; bl f`, of a `const u64&`
    words = [0xD10083FF, 0xA9017BFD, 0x910043FD, 0x360000A0, 0xD28000A8, str_x(8, 31, 8), 0x52800021, 0x14000004,
             0xD28000A8, str_x(8, 31, 8), 0x52800041, add_x(0, 31, 8), bl(12, CALLEE), 0xA9417BFD, 0x910083FF, RET]
    callees = {CALLEE: Sig("Unk_2000", ["const u64&", "u32"])}
    _, func = lift(words, ["u32"], {"split": True}, callees=callees)
    assert "Unk_2000(5, 1);" in func and "Unk_2000(5, 2);" in func and "u64 l0" not in func
    _, func = lift(words, ["u32"], {"split": True, "rvalues": False}, callees=callees)
    assert "u64 l0;" in func and "u64 l1;" in func              # one in each arm
    _, func = lift(words, ["u32"], callees=callees)
    assert func.count("Unk_2000(") == 1


def test_temporaries_of_a_call_whose_parameters_are_addresses():
    # u32 at sp+8 = w0, u32 at sp+12 = w1 + 1; f(sp+8, sp+12, w1 + 1)
    words = [0xD10083FF, 0xA9017BFD, 0x910043FD, 0x11000428, 0xB9000BE0, 0xB9000FE8, 0x2A0803E2, add_x(0, 31, 8), add_x(1, 31, 12),
             bl(9, CALLEE), 0xA9417BFD, 0x910083FF, RET]
    callees = {CALLEE: Sig("Unk_2000", ["void*", "void*", "u32"])}
    _, func = lift(words, ["u32", "u32"], callees=callees)
    assert "Unk_2000(&l0, &l1, " in func
    text, func = lift(words, ["u32", "u32"], {"rvalues": "all"}, callees=callees)
    assert func.count("Unk_Temporary(") == 2 and " l0" not in func and "inline T* Unk_Temporary(T&& value)" in text
    # what's used once more is a variable's value
    _, func = lift(words, ["u32", "u32"], {"rvalues": "own"}, callees=callees)
    assert func.count("Unk_Temporary(") == 1 and re.search(r"Unk_2000\(Unk_Temporary\(.*a0\)\), &l0, v0\);", func), func


def test_float_parameters_stand_where_they_are_copied():
    from lift.env import FP
    from lift.order import placed
    x, d = lambda to, n: 0xAA0003E0 | n << 16 | to, lambda to, n: 0x4EA01C00 | n << 16 | n << 5 | to
    params = ["void*", "u64", "u64", "f32", "f32"]
    call = bl(9, CALLEE)
    # the copies come last to first
    assert placed([x(19, 2), d(8, 1), d(9, 0), x(20, 1), x(21, 0), call], params, FP) == ["void*", "u64", "f32", "f32", "u64"]
    assert placed([d(8, 1), x(19, 2), d(9, 0), x(20, 1), call], params, FP) == ["void*", "u64", "f32", "u64", "f32"]
    assert placed([d(8, 1), d(9, 0), x(19, 2), x(20, 1), call], params, FP) == params
    assert placed([call, x(19, 2), d(9, 0), x(20, 1)], params, FP) == params        # not copies of parameters


def test_elements_of_unknown_type_are_stepped_over():
    # mov w8, #0x120; umaddl x0, w1, w8, x0
    text, func = lift([0x52802408, 0x9BA80020, RET], ["void*", "u32"])
    assert "struct Unk_Stride { u8 _0[N]; };" in text and "Unk_Stride<0x120>*>(a0) + a1" in func


def test_float_constants_and_halves():
    # ldr s0, [x0]; fadd s0, s0, s0; str s0, [x0]; mov w8, #0x3f800000; str w8, [x0]
    _, func = lift([0xBD400000, 0x1E202800, 0xBD000000, 0x52A7F008, str_w(8, 0, 0), RET], ["void*"])
    assert " = 1.0f;" in func
    # movz x8, #0x3f80, lsl #16; movk x8, #0x3f80, lsl #48; str x8, [x0, #8]
    words = [0xD2A7F008, 0xF2E7F008, str_x(8, 0, 8), RET]
    _, func = lift(words, ["void*"], {"halves": True})
    assert "field_8 = 0x3f800000;" in func and "field_c = 0x3f800000;" in func
    _, func = lift(words, ["void*"])
    assert "0x3f8000003f800000" in func


def test_registers_put_away_whole_tell_no_type():
    from lift.vectors import parameters
    def of(*insns):
        insns = [(4 * k, *i) for k, i in enumerate((*insns, ("ret", [])))]
        return parameters(insns, 0, 4 * len(insns), lambda t: [])
    lanes = [("mov", [f"v0.s[{k}]", "v1.s[0]"]) for k in (1, 2, 3)]
    add = ("fadd", ["v2.4s", "v0.4s", "v0.4s"])
    # a function of variable arguments saves all of them
    assert of(*[("str", [f"q{k}", f"[sp, #{16 * k:#x}]"]) for k in range(8)]) == []
    assert of(("str", ["q0", "[sp, #0x10]"]), ("ldr", ["q0", "[sp, #0x10]"]), add) == ["float32x4_t"]
    assert of(*lanes, add) == ["f32", "f32"]
    assert of(lanes[0], add) == ["float32x4_t", "f32"]


def test_ints_made_doubles():
    # ldr h1, [x0, #2]; ucvtf d0, d1 and ldr s2, [x0]; sshll v2.2d, v2.2s, #0; scvtf d0, d2
    _, func = lift([0x7D400401, 0x7E61D820, RET], ["void*"])
    assert "f64 Unk" in func and "static_cast<f64>(self->field_2)" in func
    _, func = lift([0xBD400002, 0x0F20A442, 0x5E61D840, RET], ["void*"])
    assert "s32* self" in func and "static_cast<f64>(*self)" in func


def test_loop_that_finds_or_gives_null():
    # x8 = *x0; x0 += 8; do { if (x1[x9] == 0x10) return x0; ++x9; x0 += 4; } while (x9 < x8); return nullptr
    words = [0x39400008, 0xAA1F03E9, 0x91002000, 0x9100002A, 0x3869694B, 0x7100417F, 0x540000C0, 0x91000529, 0x91001000,
             0xEB08013F, 0x54FFFF43, 0xAA1F03E0, RET]
    _, func = lift(words, ["void*", "void*"], {"returns": False})
    assert "for (;;)" not in func and "} while (" in func and "= nullptr;" in func
    _, func = lift(words, ["void*", "void*"], {"returns": False, "exits": False})
    assert "for (;;)" in func


def test_loop_variables_stand_as_they_were_copied():
    from lift.ir import Block, Val
    from lift.order import arrange, carried
    a, b = Block(BASE), Block(BASE + 12)
    a.insns = [(BASE, "mov", ["x9", "x1"]), (BASE + 4, "mov", ["x8", "x0"]), (BASE + 8, "mov", ["x10", "xzr"])]
    a.succ, b.pred, b.succ = [b], [a, b], [b]
    b.phis = [Val("phi", [], 8, r, blk=b) for r in ("x9", "x10", "x8")]
    at = carried([a, b], lambda x, y: x is y or x is a)
    arrange(b.phis, at, False)
    assert [v.imm for v in b.phis] == ["x8", "x10", "x9"]       # a constant isn't copied: it keeps its place
    arrange(b.phis, at, True)
    assert [v.imm for v in b.phis] == ["x9", "x10", "x8"]


def test_shift_by_the_rest_of_a_word():
    # x8 = clz(x0 - 1); return 1 << -x8: a shift by 64 - n takes the low bits of -n
    _, func = lift([0xD1000408, 0xDAC01108, 0xCB0803E8, 0x52800029, 0x9AC82120, RET], ["u64"])
    assert "<< 64 - static_cast<u64>(__builtin_clzll(a0 - 1))" in func


def test_first_of_a_row():
    # w8 = *x0; x8 = w8 >> 13 & 31; x8 <<= 2; return x1[x8]: clang would fold the shifts of `[i * 4]`
    _, func = lift([0xB9400008, 0xD34D4508, 0xD37EF508, 0x38686820, RET], ["void*", "void*"], {"elems": False})
    assert "(*)[0x4]>(static_cast<u8*>(a1))[" in func and "& 0x1f][0];" in func


def test_choice_made_by_a_branch():
    # fcmp s0, s1; s2 = s0 - s1; fcsel s0, s0, s2, lt
    _, func = lift([0x1E212000, 0x1E213802, 0x1E22BC00, RET], ["f32", "f32"])
    assert "f32 v0 = a0;" in func and "if (a0 >= a1) {\n        v0 = a0 - a1;" in func
    # fcsel s0, s2, s0, ge
    _, func = lift([0x1E212000, 0x1E213802, 0x1E20AC40, RET], ["f32", "f32"])
    assert "return a0 >= a1 ? a0 - a1 : a0;" in func


def test_byte_whose_bit_0_is_masked_is_no_bool():
    text, func = lift([0x39400008, 0x12000100, RET], ["void*"])     # ldrb w8, [x0]; and w0, w8, #1
    assert "*self & 1" in func and "bool*" not in func


def test_what_is_stored_is_computed_before_the_place():
    # w8 = w1 & 7; x0 = w2 ? x0[1] : x0[2]; *x0 = w8
    words = [0x12000828, 0x34000062, 0xF9400400, 0x14000002, 0xF9400800, 0xB9000008, RET]
    _, func = lift(words, ["void*", "u32", "u32"])
    assert re.search(r"u32 v0 = a1 & 7;.*if \(a2 != 0\).* = v0;", func, re.S)
    _, func = lift(words, ["void*", "u32", "u32"], {"ahead": False, "far": False})
    assert " = a1 & 7;\n    return" in func or "*p1 = a1 & 7;" in func


def test_a_graph_is_copied_whole():
    from lift.ir import Block, Func, Val
    f, b, c = Func(0x7100000000, 8), Block(0x7100000000), Block(0x7100000004)
    x = Val("arg", (), 8, "x0", blk=b)
    p = Val("phi", [x], 8, None, blk=c)
    p.a.append(p)                                   # a loop's variable
    call = Val("call", [p], 8, "f", blk=c)
    call.snap, x.uses = (p, 0x10), [p]
    b.succ, c.pred, b.term, c.term = [c], [b], ("goto",), ("ret", p)
    c.phis, c.ops, f.blocks, f.entry, f.args = [p], [call], [b, c], b, {"x0": x}
    g = f.clone()
    b2, c2 = g.blocks
    p2 = c2.phis[0]
    assert (b2.succ, c2.pred, g.entry) == ([c2], [b2], b2)
    assert p2 is not p and p2.a == [g.args["x0"], p2] and p2.blk is c2 and p2.n == p.n
    assert c2.term == ("ret", p2) and c2.ops[0].snap == (p2, 0x10) and g.args["x0"].uses == [p2]
    p2.a.pop()
    assert len(p.a) == 2


def test_bits_put_into_a_member_are_a_bit_field():
    # ldrb w8, [x0, #0x6f]; ubfiz w9, w1, #4, #2; and w8, w8, #0xcf; orr w8, w8, w9; strb w8, [x0, #0x6f]
    words = [0x3941BC08, 0x531C0429, 0x121A7508, 0x2A090108, 0x3901BC08, RET]
    text, func = lift(words, ["void*", "u8"])
    assert "union { u8 field_6f; struct { u8 : 4, field_6f_4 : 2, : 2; }; };" in text and "self->field_6f_4 = a1;" in func
    _, func = lift(words, ["void*", "u8"], {"flags": False})
    assert "field_6f_4" not in func
    # x |= 3 is no assignment; x &= ~1 is
    words = [0x39400008, 0x32000508, 0x39000008, 0x39400008, 0x121F7908, 0x39000008, RET]
    _, func = lift(words, ["void*"])
    assert "field_0 |= 3;" in func and "field_0_0 = false;" in func


def test_bits_shown_by_flags():
    from lift.flags import possible, runs
    from lift.ir import Val
    x = Val("arg", (), 4, "x0")
    y = Val("shl", [Val("and", [x, Val("const", (), 4, 3)], 4), Val("const", (), 4, 4)], 4)
    assert possible(y) == 0x30 and possible(x) == 0xFFFFFFFF
    assert runs(0b1100110) == [(1, 2), (5, 2)]


def test_bits_tested_with_a_mask_are_a_switch():
    # w9 = 1 << w0 & 0x2a5; cmp w0, #9; ccmp w9, #0, #4, ls; b.eq end; str wzr, [x1]
    words = [0x52800029, 0x1AC02129, 0x528054AA, 0x7100241F, 0x0A0A0129, 0x7A409924, 0x54000040, 0xB900003F, RET]
    _, func = lift(words, ["u32", "void*"])
    assert "switch (a0)" in func and re.findall(r"case (\d+)", func) == ["0", "2", "5", "7", "9"]
    _, func = lift(words, ["u32", "void*"], {"masks": False, "lookups": False})
    assert "(1 << a0 & 0x2a5)" in func


def test_address_compared_first_is_a_void_pointer():
    # add x8, x0, #0x10; cmp x8, x1; b.eq end; str xzr, [x0]
    words = [0x91004008, 0xEB01011F, 0x54000040, 0xF900001F, RET]
    _, func = lift(words, ["void*", "void*"])
    assert "static_cast<void*>(self->field_10) == a1" in func


def test_returned_type_of_a_definition(tmp_path, monkeypatch):
    from lift import env
    (tmp_path / "src").mkdir()
    (tmp_path / "src" / "a.cpp").write_text("// 0x7100000010\nbool Unk_10(const Unk_10* self) {\n}\n\n"
                                            "// 0x7100000020 (Shield: 0x7100000030)\nconst Unk_1* Unk_1::Get() {\n}\n")
    monkeypatch.setattr(env, "ROOT", tmp_path)
    e = object.__new__(env.Env)
    e.returns = None
    assert (e.returned(BASE + 0x10), e.returned(BASE + 0x20), e.returned(BASE)) == ("bool", "const Unk_1*", None)


# `T* p = Unk_LockAs<Unk_30>(a0).Release(); if (p != nullptr) p->field_10 = a1;`, compiled, with
# Unk_30::Unk_GetType() out of line (the call at 0x2c)
LOCKED = [0xF81C0FF7, 0xA90157F6, 0xA9024FF4, 0xA9037BFD, 0x9100C3FD, 0xB9405416, 0x34000396, 0x2A0103F3, 0xAA0003F4,
          0x91015015, 0xF9402E97, 0x94000000, 0xB40002D7, 0xEB0002FF, 0x54000080, 0xF94002F7, 0xB5FFFFB7, 0x14000011,
          0x885F7EA8, 0x6B16011F, 0x540000E1, 0x110006C9, 0x880A7EA9, 0x3400010A, 0x2A0803F6, 0x35FFFE28, 0x14000008,
          0xD5033F5F, 0x2A0803F6, 0x35FFFDA8, 0x14000004, 0xF9403288, 0xB4000048, 0xB81C0113, 0xA9437BFD, 0xA9424FF4,
          0xA94157F6, 0xF84407F7, RET]


@pytest.fixture
def helpers(monkeypatch):
    """The real Env's names for the inline templates that a lifted file defines."""
    from lift import env as E

    def callee(self, t):
        return E.Env.callee(self, t) if t >= self.HELPERS else self.callees[t]
    for k, v in {"helper": E.Env.helper, "HELPERS": E.Env.HELPERS, "helpers": {}, "callee": callee}.items():
        monkeypatch.setattr(Env, k, v, raising=False)


def test_lock_of_a_weak_reference(helpers):
    words = list(LOCKED)
    words[11] = bl(11, CALLEE)
    sig = Sig("Unk_GetType", [], "Unk_30", static=True, types=["Unk_30"])
    text, func = lift(words, ["void*", "u32"], callees={CALLEE: sig})
    assert "Unk_30* r0 = Unk_LockAs<Unk_30>(a0).Release();" in func
    assert "if (r0 == nullptr) {" in func and "r0->field_10 = a1;" in func and "compare_exchange" not in func
    assert "static Unk_239a418_Type* Unk_GetType();" in text and "inline Unk_239a418_Ref<T> Unk_LockAs(void* handle)" in text


def test_locked_object_comes_right_after_its_lock(helpers, monkeypatch):
    # statements are written in the order of their numbers: with a late one, a call put together from both ways (with
    # the object, with null) came before the object it's given, and the lock was written out again in its arguments
    from lift.locks import Locks
    seen, instead = [], Locks.instead
    monkeypatch.setattr(Locks, "instead", lambda self, obj, v: (seen.append((v.a[0].n, v.n, obj.n)), instead(self, obj, v))[1])
    words = list(LOCKED)
    words[11] = bl(11, CALLEE)
    lift(words, ["void*", "u32"], callees={CALLEE: Sig("Unk_GetType", [], "Unk_30", static=True, types=["Unk_30"])})
    (call, got, read), = seen
    assert call < got < call + 1 <= read


def test_handle_asked_as_its_lock_reads_it():
    text = """    if (w1.Get() == nullptr) {
        return;
    }
    Unk_239a418_Ref<X> p1(w1);
    if (__atomic_load_n(&p1.m_ptr->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_239a418_Ref<Unk_30> r0 = Unk_LockAs<Unk_30>(p1.m_ptr);
"""
    assert "    if (Unk_IsAlive(p1.m_ptr)) {\n" in alive(text)
    assert "    if (!Unk_IsAlive(p1.m_ptr)) {\n" in alive(text.replace("!= 0", "== 0"))
    assert alive(text.replace("w1.Get()", "p1.m_ptr")) == text.replace("w1.Get()", "p1.m_ptr")


def test_new_value_that_overwrites_what_an_exchange_expects():
    # ldr w8, [x0, #8]!; l: ldxr w9, [x0]; cmp w9, w8; b.ne c; add w8, w8, #1; stxr w10, w8, [x0]; cbz w10, e;
    # c: mov w8, w9; cbnz w8, l; e: ret
    words = [add_x(0, 0, 8), ldr_w(8, 0, 0), 0x885F7C09, 0x6B08013F, bne(4), 0x11000508, 0x880A7C08, 0x3400006A,
             0x2A0903E8, cbnz_w(8, -7), RET]
    _, func = lift(words, ["void*"])
    assert re.search(r"c0 = (\w+);\n.*__atomic_compare_exchange_n\(\S*self->field_8, &c0, \1 \+ 1, true", func)


def test_symbol_that_only_the_page_of_is_in_a_register():
    # adrp x8, page; str w0, [x8, #0x18]: the object at page + 0x18
    _, func = lift([0x90000008, str_w(0, 8, 0x18), RET], ["u32"])
    assert "Unk_1018 = a0;" in func


def test_object_constructed_for_a_by_value_argument(monkeypatch):
    # sub sp, #0x30; stp x29, x30; add x29; mov x19... : g(a0, Unk_40(a1))
    from lift import env as E
    from lift.layouts import Layout
    monkeypatch.setitem(E.CLASSES, "Unk_40", Layout(0x18, memory=True))
    make = CALLEE + 0x10
    words = [0xD100C3FF, 0xA9014FF4, 0xA9027BFD, 0x910083FD, 0xAA0003F3, 0x910003E0, bl(6, make), 0x910003E1, 0xAA1303E0,
             bl(9, CALLEE), 0xA9427BFD, 0xA9414FF4, 0x9100C3FF, RET]
    _, func = lift(words, ["u64", "u32"], callees={
        make: Sig("Unk_40", ["u32"], "Unk_40", kind="ctor", types=["Unk_40"]),
        CALLEE: Sig("Unk_2000", ["u64", "Unk_40"], types=["Unk_40"])})
    assert "Unk_2000(a0, Unk_40(a1));" in func


def test_class_passed_in_registers(monkeypatch):
    # self->field_0 = a1.field_0; self->field_8 = a1.field_8; and passed on
    from lift import env as E
    from lift.layouts import Layout
    monkeypatch.setitem(E.CLASSES, "Unk_40", Layout(0x10, words=("u64", "u64")))
    words = [str_x(1, 0, 0), str_x(2, 0, 8), add_x(0, 0, 0x10), 0x14000000 | (CALLEE - ADDR - 12) // 4]
    text, func = lift(words, ["void*", "Unk_40"], callees={CALLEE: Sig("Unk_2000", ["void*", "Unk_40"], types=["Unk_40"])},
                      sig=Sig("Unk_1000", ["void*", "Unk_40"], types=["Unk_40"]))
    assert "void Unk_1000(void* a0, Unk_40 a1) {" in func
    assert "self->field_0 = a1.field_0;" in func and "Unk_40{a1.field_0, a1.field_8}" in func
    assert "u64 field_8;" in text


def test_layout_of_a_class_by_its_definition(tmp_path):
    from lift import layouts
    (tmp_path / "include").mkdir()
    (tmp_path / "include" / "a.h").write_text(
        "struct Unk_1 {\n    u64 a;\n    u32 b;\n};\nstruct Unk_2 {\n    ~Unk_2();\n    u32 a;\n};\n"
        "struct Unk_3 {\n    u64 a[3];\n};\nenum class Unk_4 : u32 { A };\n")
    found = layouts.scan(tmp_path, {"Unk_1", "Unk_2", "Unk_3", "Unk_4", "Unk_5"})
    assert (found["Unk_1"].memory, found["Unk_1"].size) == (False, 0x10)
    assert found["Unk_2"].memory and found["Unk_3"].memory and found["Unk_4"].enum
    assert "Unk_5" not in found


def test_declarations_that_only_fit_the_global_namespace():
    text = "#include <new>\nvoid operator delete[](void*);\ninline void* operator new(u64, void* p) { return p; }\nvoid f();\n"
    assert search.GLOBAL.sub("", text) == "#include <new>\nvoid f();\n"


def mov_x(rd, rm):
    return 0xAA0003E0 | rm << 16 | rd


def test_two_results_are_a_pair():
    # x1 = self->field_8 ; x0 = self->field_0
    decls, func = lift([ldr_x(1, 0, 8), ldr_x(0, 0, 0), RET], ["void*"])
    assert func.startswith("Unk_1000_Return Unk_1000(") and "return {" in func
    assert "struct Unk_1000_Return {" in decls
    _, func = lift([ldr_x(1, 0, 8), ldr_x(0, 0, 0), RET], ["void*"], {"pairs": False})
    assert func.startswith("u64 Unk_1000(")


def test_argument_put_back_is_passed_on():
    # x9 = a1 ; x1 = x9 for the call through self->field_8's vtable, though a1 never left x1
    words = [mov_x(9, 1), ldr_x(0, 0, 8), ldr_x(8, 0, 0), ldr_x(8, 8, 0x10), mov_x(1, 9), 0xD61F0100]
    _, func = lift(words, ["void*", "u64"])
    assert "->vf2(a1);" in func
    _, func = lift([w for w in words if w != mov_x(1, 9)], ["void*", "u64"])
    assert "->vf2();" in func


def test_member_of_an_array_element():
    # x8 = a1 << 4 ; w0 = *(u32*)(a0 + x8): the first member of 16 bytes
    decls, func = lift([0xD37CEC28, 0xB8686800, RET], ["void*", "u64"])
    assert "[a1].field_0" in func and "<< 4" not in func


def test_what_callers_show_of_a_signature():
    bl_, movz = 0x94000000, 0x52800101      # mov w1, #8
    zero_w, zero_x = 0x2A1F03E1, 0xAA1F03E1
    assert sigs.arguments([bl_, zero_w, mov_x(0, 19), bl_], 3) == ({1: sigs.ZERO_W, 0: sigs.MOVE_X}, 2)
    assert sigs.arguments([RET, movz, bl_], 2) == ({1: sigs.CONST}, sigs.ANY)
    # read back, written first, not told
    assert sigs.result([bl_, mov_x(19, 0), RET], 0) is True
    assert sigs.result([bl_, ldr_x(0, 19, 8), RET], 0) is False
    assert sigs.result([bl_, RET], 0) is None
    # what is only passed on is read whole (d0) but is a float; the second one is read as a double
    assert sigs.halved(["void*", "f64", "u32", "f64"], ["f32", "f64"]) == ["void*", "f32", "u32", "f64"]
    assert sigs.halved(["f64"], []) == ["f64"]
    calls = [(0, *sigs.arguments([bl_, mov_x(0, 19), w, bl_], 3), False) for w in (zero_w, movz)]
    assert sigs.widths(["void*", "u64"], 0, calls) == ["void*", "u32"]
    assert sigs.extended(["void*", "f32"], 0, calls) == ["void*", "u32", "f32"]
    assert sigs.nothing(calls)
    wide = [(0, *sigs.arguments([bl_, mov_x(0, 19), zero_x, bl_], 3), None)]
    assert sigs.widths(["void*", "u32"], 0, wide) == ["void*", "u64"]
    assert sigs.widths(["void*", "u32"], 0, wide + calls) == ["void*", "u32"]
    # the callee reads one byte of a register that's always passed whole: a struct's first member
    assert sigs.widths(["void*", "u8"], 0, wide) == ["void*", "u64"]
    assert sigs.widths(["void*", "u8"], 0, wide + calls) == ["void*", "u8"]
    # mov w1, w21 among the copies before the call is a word; before `mov w2, #1` it widens one
    word, one = 0x2A1503E1, 0x52800022
    assert sigs.arguments([bl_, one, word, mov_x(3, 19), bl_], 4)[0] == {1: sigs.MOVE_W, 2: sigs.CONST, 3: sigs.MOVE_X}
    assert sigs.arguments([bl_, word, one, bl_], 3)[0] == {1: sigs.EXTEND, 2: sigs.CONST}
    assert sigs.arguments([bl_, word, one, mov_x(0, 19), bl_], 4)[0][1] == sigs.MOVE_W      # doesn't tell
    calls = [(0, *sigs.arguments([bl_, word, one, bl_], 3), None)]
    assert sigs.widths(["void*", "u32", "u32"], 0, calls) == ["void*", "u64", "u32"]


def test_loop_variables_in_clang_s_order():
    # x9 = a0 and x8 = a1 (or the other way round), then do { *x8++ = *x9++; } while (x9 != a2)
    step = [ldr_x(10, 9, 0), str_x(10, 8, 0), add_x(9, 9, 8), add_x(8, 8, 8), 0xEB02013F, 0x54FFFF61, RET]
    first = []
    for words in ([mov_x(9, 0), mov_x(8, 1)], [mov_x(8, 1), mov_x(9, 0)]):
        _, func = lift(words + step, ["void*", "void*", "void*"], {"ivs": False})
        first.append([x.split("=")[1].strip() for x in func.splitlines() if re.match(r"    \w+\*+ p\d = \w+;", x)])
    assert first[0] == first[1][::-1] and len(first[0]) == 2


def test_value_computed_far_from_its_use():
    # w8 = w1 & 0x30, before the branch around the call; f->field_10 = w8 after it
    words = [0xD10083FF, 0xA9014FF4, 0xAA0003F3, 0x121C0434, cbz_x(0, 2), 0x94000000 | (CALLEE - ADDR - 20) // 4,
             str_w(20, 19, 0x10), 0xA9414FF4, 0x910083FF, RET]
    env = {"callees": {CALLEE: Sig("Unk_2000", [], ret="void")}}
    _, func = lift(words, ["void*", "u32"], {"ret": "void"}, **env)
    assert re.search(r"u32 (v\d) = a1 & 0x30;\n.*field_10 = \1;", func, re.S)
    _, func = lift(words, ["void*", "u32"], {"ret": "void", "far": False, "ahead": False}, **env)
    assert "field_10 = a1 & 0x30;" in func


def emitter(words, params):
    env = Env(Sig("Unk_1000", params))
    e = Emitter(Builder(struct.pack(f"<{len(words)}I", *words), ADDR, env).run(), env, None)
    e.run()
    return e


def test_what_a_body_shows_of_its_parameters():
    # mov x8, x1 ; str x8, [x0]: 64 bits of a1
    assert emitter([mov_x(8, 1), str_x(8, 0, 0), RET], ["void*", "u32"]).wide_args() == [1]
    assert emitter([mov_x(8, 1), str_x(8, 0, 0), RET], ["void*", "u64"]).wide_args() == []
    # w9 = self->field_0 ; w8 = w1 & 0x1f ; bfi w9, w8, #5, #5 ; self->field_0 = w9: a mask no u32 needs
    words = [ldr_w(9, 0, 0), 0x12001028, 0x331B1109, str_w(9, 0, 0), RET]
    assert emitter(words, ["void*", "u32"]).small_args() == {1: "u8"}
    assert emitter([ldr_w(9, 0, 0), 0x331B1029, str_w(9, 0, 0), RET], ["void*", "u32"]).small_args() == {}


def test_call_does_not_pass_a_named_load():
    # r = f(); old = self->field_8; self->field_8 = r; return old: f() can't be written in the store
    words = [0xA9BE4FF4, 0xA9017BFD, 0x910043FD, mov_x(19, 0), 0x94000000 | (CALLEE - ADDR - 16) // 4, ldr_x(8, 19, 8),
             str_x(0, 19, 8), mov_x(0, 8), 0xA9417BFD, 0xA8C24FF4, RET]
    env = {"callees": {CALLEE: Sig("Unk_2000", [], ret="void*")}}
    _, func = lift(words, ["void*"], **env)
    assert func.index("= Unk_2000();") < func.index("= self->field_8;") < func.index("self->field_8 = ")


def test_members_kept_over_a_virtual_call():
    # x19..x21 = a0->field_8, field_18, field_10; a0->vf0(); f(x19, x20, x21)
    words = [0xA9BD7BFD, 0xF9000BF5, 0xA9024FF4, 0x910003FD, ldr_x(19, 0, 8), ldr_x(20, 0, 0x18), ldr_x(21, 0, 0x10),
             ldr_x(8, 0, 0), ldr_x(8, 8, 0), 0xD63F0100, mov_x(0, 19), mov_x(1, 21), mov_x(2, 20), 0xA9424FF4, 0xF9400BF5,
             0xA8C37BFD, 0x14000000 | (CALLEE - ADDR - 64) // 4 & 0x3FFFFFF]
    env = {"callees": {CALLEE: Sig("Unk_2000", ["u64", "u64", "u64"], ret="void")}}
    _, func = lift(words, ["void*"], {"ret": "void"}, **env)
    assert func.index("field_8;") < func.index("field_10;") < func.index("field_18;") < func.index("vf0()")
    _, func = lift(words, ["void*"], {"ret": "void", "members": False}, **env)
    assert func.index("field_18;") < func.index("field_10;")


KIND_WALK = [ldr_x(8, 0, 0), ldr_x(8, 8, 0), 0xD63F0100]     # x0 = self->vf0()


def test_walk_up_a_type_s_parents():
    # t = self->vf0(); if (!t) return 2; do { if (t == a1) return 1; t = *t; } while (t); return 0;
    words = [0xA9BE4FF4, 0xA9017BFD, 0x910043FD, mov_x(19, 1), *KIND_WALK, cbz_x(0, 11), 0xEB13001F, 0x540000E0, ldr_x(0, 0, 0),
             cbnz_w(0, -3) | 1 << 31, 0x52800000, 0xA9417BFD, 0xA8C24FF4, RET, 0x52800020, b(-4), 0x52800040, b(-6)]
    _, func = lift(words, ["void*", "void*"])
    assert "Unk_IsKind(" in func and "for (;;)" not in func
    _, func = lift(words, ["void*", "void*"], {"turned": False})
    assert "Unk_IsKind(" not in func


def test_back_from_a_member_to_its_object():
    # x19 = self->field_8 + 0x50; if (x19->vf0()) f(x19 - 0x50);
    words = [0xA9BE4FF4, 0xA9017BFD, 0x910043FD, ldr_x(19, 0, 8), 0xF8450E68, ldr_x(8, 8, 0), mov_x(0, 19), 0xD63F0100, cbz_x(0, 3),
             0xD1014260, 0x94000000 | (CALLEE - ADDR - 40) // 4, 0xA9417BFD, 0xA8C24FF4, RET]
    env = {"callees": {CALLEE: Sig("Unk_2000", ["void*"], ret="void")}}
    _, func = lift(words, ["void*"], {"ret": "void"}, **env)
    assert re.search(r"(p\d) = [^\n]*field_50\);\n.*\1->vf0\(\).*Unk_2000\([^\n]*\1\) - 0x50\)", func, re.S)


def test_width_of_a_result_that_may_be_a_narrow_parameter():
    # return a0 == 0x41 ? *(u16*)a1 : a0, with a0 a u16
    words = [0x12003C08, 0x7101051F, 0x54000041, 0x79400020, RET]
    _, func = lift(words, ["u16", "void*"])
    assert func.startswith("u16 ")


def test_loop_tested_at_its_end():
    # for 300 elements of 16 bytes from a0: if (a1->field_8 == p->field_8) return true;
    words = [0xAA1F03E8, ldr_x(9, 1, 8), ldr_x(10, 0, 8), 0xEB0A013F, 0x540000E0, add_x(8, 8, 1), add_x(0, 0, 0x10), 0xF104B11F,
             0x54FFFF23, 0x52800000, RET, 0x52800020, RET]
    _, func = lift(words, ["void*", "void*"], {"bottoms": True})
    assert re.search(r"do \{\n\s+if \([^\n]*field_8[^\n]*\) \{\n\s+return (true|1);.*\} while \([^\n]*0x12c\);\n\s+return (false|0);",
                     func, re.S)
    assert "break;" not in func
def test_alloca():
    # x9 = (n + 15) & ~15; x8 = sp; x0 = x8 - x9; sp = x0; f(x0)
    words = [0xA9BF7BFD, 0x910003FD, 0x91003C08, 0x927CED08, 0x910003E9, 0xCB080120, 0x9100001F, bl(7, CALLEE),
             0x910003BF, 0xA8C17BFD, RET]
    _, func = lift(words, ["u64"], callees={CALLEE: Sig("Unk_2000", ["void*"])})
    assert "p0 = __builtin_alloca(a0);" in func and "Unk_2000(p0);" in func


def test_carry_of_an_addition():
    # adds x8, x0, x1; b.hs end; str x8, [x2]
    words = [0xAB010008, 0x54000042, str_x(8, 2, 0), RET]
    _, func = lift(words, ["u64", "u64", "void*"])
    assert re.search(r"if \(\w+ >= a0\)|if \(\w+ < a0\)", func)


HASH_LOOP = [0x3940000A, 0xD284C8A8, 0xF2B08448, 0xF2D39C88, 0xF2F97E48, 0x3400012A, 0xD280366B, 0x91000409, 0xF2C0200B, 0x92401D4A,
             0xCA0A0108, 0x9B0B7D08, 0x3840152A, 0x35FFFF8A, 0xF9000028, RET]


def test_hash_of_a_name():
    # *x1 = the 64-bit FNV-1a of the string at x0, from the game's basis
    text, func = lift(HASH_LOOP, ["void*", "void*"], {"ret": "void"})
    assert "Unk_Hash(static_cast<const char*>(a0));" in func and "while" not in func
    assert "inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {" in text
    _, func = lift(HASH_LOOP, ["void*", "void*"], {"ret": "void", "hashes": False})
    assert "while" in func
    words = list(HASH_LOOP)
    words[6] = 0xD280366B ^ 1 << 5      # another prime
    assert "Unk_Hash" not in lift(words, ["void*", "void*"], {"ret": "void"})[1]


def test_zero_of_64_bits():
    # return x0 ? 1 : 0, with `mov x0, xzr` or `mov w0, wzr`
    _, func = lift([cbz_x(0, 3), 0x52800020, RET, 0xAA1F03E0, RET], ["void*"])
    assert func.startswith("u64 ")
    _, func = lift([cbz_x(0, 3), 0x52800020, RET, 0x2A1F03E0, RET], ["void*"])
    assert func.startswith("bool ")


def test_parameters_on_the_stack():
    # x0->field_0 = the 9th parameter, x0->field_8 = the 10th, a byte
    words = [0xF94003E8, 0x394023E9, 0xF9000008, 0x39002009, RET]
    _, func = lift(words, ["void*"] + ["u64"] * 8 + ["u8"], {"ret": "void"})
    assert "field_0 = a8;" in func and "field_8 = a9;" in func


def test_address_kept_over_a_call():
    # p = &x0->field_100; v = x0->field_8; f(0); if (v) f(0); g(p);
    words = [0xA9BE4FF4, 0xA9017BFD, 0x910043FD, 0x91040013, 0xB9400814, 0xAA1F03E0, 0x940003FA, 0x34000074, 0xAA1F03E0,
             0x940003F7, 0xAA1303E0, 0xA9417BFD, 0xA8C24FF4, 0x140007F3]
    env = {"callees": {CALLEE: Sig("Unk_2000", ["void*"]), BASE + 0x3000: Sig("Unk_3000", ["void*"])}}
    _, func = lift(words, ["void*"], {"ret": "void"}, **env)
    assert "void* p0 = self->field_100;" in func and "Unk_3000(p0);" in func
    _, func = lift(words, ["void*"], {"ret": "void", "addresses": False}, **env)
    assert "Unk_3000(self->field_100);" in func


def test_call_split_on_a_null_argument():
    # f(p); p->field_8 = x1; p->field_10 = p; with a copy for a null p
    words = [0xA9BE4FF4, 0xA9017BFD, 0x910043FD, 0xAA0103F3, 0xB40000A0, 0xAA0003F4, 0x940003FA, 0xA900D293, 0x14000008,
             0xAA1F03E0, 0x940003F6, 0x52800108, 0xF9000113, 0x52800208, 0xF900011F, 0xAA1F03F4, 0xAA1403E0, 0xA9417BFD,
             0xA8C24FF4, RET]
    env = {"callees": {CALLEE: Sig("Unk_2000", ["void*"])}}
    _, func = lift(words, ["void*", "void*"], {"ret": "void"}, **env)
    assert func.count("Unk_2000(") == 1 and func.count("field_10 =") == 1 and "if (" not in func


def test_weak_references_locked():
    # if (T* t = lock<T>(x0)) h(t);
    words = [0xF81D0FF5, 0xA9014FF4, 0xA9027BFD, 0x910083FD, 0xB9405415, 0x34000355, 0xAA0003F3, 0x91015014, 0xF9402E60,
             0x940007F7, 0x360002A0, 0x885F7E88, 0x6B15011F, 0x540000E1, 0x110006A9, 0x880A7E89, 0x3400010A, 0x2A0803F5,
             0x35FFFEC8, 0x1400000C, 0xD5033F5F, 0x2A0803F5, 0x35FFFE48, 0x14000008, 0xF9403268, 0xB40000C8, 0xA9427BFD,
             0xD1014100, 0xA9414FF4, 0xF84307F5, 0x14000BE2, 0xA9427BFD, 0xA9414FF4, 0xF84307F5, RET]
    env = {"callees": {BASE + 0x3000: Sig("Unk_3000", ["void*"]), BASE + 0x4000: Sig("Unk_4000", ["void*"])}}
    text, func = lift(words, ["void*"], {"ret": "void"}, **env)
    assert "Unk_LockIf<void, Unk_3000>(a0);" in func and "Unk_4000(p0);" in func and "__atomic" not in func
    assert "inline T* Unk_LockIf(void* ptr) {" in text and "bool Unk_3000(void*);" in text


def test_weak_reference_locked_that_is_never_null():
    # return lock<T>(x0)->field_60; with nothing left of the ways that end with null
    words = [0xA9BD57F6, 0xA9014FF4, 0xA9027BFD, 0x910083FD, 0xB9405415, 0xAA0003F3, 0x91015014, 0x14000003, 0xD5033F5F,
             0x2A0803F5, 0xF9402E76, 0x940003F5, 0xEB0002DF, 0x54000080, 0xF94002D6, 0xEB0002DF, 0x54FFFFC1, 0x885F7E88,
             0x110006A9, 0x6B15011F, 0x54FFFE81, 0x880A7E89, 0x2A0803F5, 0x35FFFE6A, 0xF9403268, 0xA9414FF4, 0xD1014109,
             0xF100011F, 0x9A8903E8, 0xA9427BFD, 0xB9406100, 0xA8C357F6, RET]
    _, func = lift(words, ["void*"], callees={CALLEE: Sig("Unk_2000", [])})
    assert "Unk_LockKnown<" in func and "return p0->field_60;" in func


def test_weak_compare_exchange_in_a_loop():
    # u32 e = *x0; while (e) if (cas_weak(x0, &e, e + 1)) return true; return false;
    words = [0xB9400008, 0x14000003, 0xD5033F5F, 0x2A0903E8, 0x34000148, 0x885F7C09, 0x6B08013F, 0x54FFFF61, 0x11000508,
             0x880A7C08, 0x2A0903E8, 0x35FFFF2A, 0x320003E0, RET, 0x2A1F03E0, RET]
    _, func = lift(words, ["void*"])
    assert func.count("__atomic_compare_exchange_n(") == 1 and "true, __ATOMIC_RELAXED" in func


class Text(Env):
    """One string in the rodata."""
    def __init__(self, *a, **kw):
        super().__init__(*a, **kw)
        self.img = bytes(0x8000) + b"some_name_of_12\0"

    def is_rodata(self, a):
        return BASE + 0x8000 <= a < BASE + len(self.img)

    def data(self, a):
        return ("str", "some_name_of_12") if a == BASE + 0x8000 else super().data(a)


def test_text_copied_into_a_cleared_array(monkeypatch):
    # char b[100] = {}; strcpy(b, "some_name_of_12"); f(b);
    monkeypatch.setitem(globals(), "Env", Text)
    words = [0xD10203FF, 0xA9077BFD, 0x9101C3FD, 0xD503201F, 0x10037F88, 0x910023E0, 0xA9402109, 0xB9006BFF, 0xA905FFFF,
             0xA904FFFF, 0xA903FFFF, 0xA902FFFF, 0xA901FFFF, 0xA900A3E9, 0x940003F2, 0xA9477BFD, 0x910203FF, RET]
    _, func = lift(words, [], {"ret": "void"}, callees={CALLEE: Sig("Unk_2000", ["const char*"])})
    assert 'char l0[100] = {};\n    strcpy(l0, "some_name_of_12");' in func


def test_calls_with_different_formats_stay_apart(monkeypatch):
    # the common end of two printf calls starts after them, unless the format is part of it
    monkeypatch.setattr(Env, "variadic", lambda self, t: 1 if t == CALLEE else None)
    f = Builder(b"", ADDR, Env(Sig("Unk_1000", [])))
    end = [("bl", [f"#{CALLEE:#x}"]), ("ldrb", ["w8", "[sp]"])]
    assert f.after_formats([("mov", ["x0", "x3"]), *end], 3) == 1
    assert f.after_formats([("mov", ["x1", "x3"]), *end], 3) == 3


def test_format_that_shows_at_run_time(monkeypatch):
    # Unk_2000(a0, 0x10, a1, a2) with a1 a format
    monkeypatch.setattr(Env, "variadic", lambda self, t: 2 if t == CALLEE else None)
    words = [0xA9BF7BFD, 0x910003FD, 0x2A0203E3, 0xAA0103E2, 0x52800201, bl(5, CALLEE), 0xA8C17BFD, RET]
    callees = {CALLEE: Sig("Unk_2000", ["char*", "u64", "const char*"])}
    _, func = lift(words, ["char*", "const char*", "u32"], {"ret": "void"}, callees=callees)
    assert "Unk_2000(a0, 0x10, a1, a2);" in func


def test_formats_that_differ_in_a_sign(monkeypatch):
    f = Builder(b"", ADDR, Env(Sig("Unk_1000", [])))
    asked = {1: ["s32"], 2: ["u32"], 3: ["u64"]}
    monkeypatch.setattr(f, "address_of", lambda v: v.imm if v.op == "const" else None)
    monkeypatch.setattr(f.env, "format_types", asked.__getitem__, raising=False)
    cond, one, two, three = (Val("const", (), 8, k) for k in (0, 1, 2, 3))
    assert f.formats(Val("select", (cond, one, two))) == ("u32",)
    with pytest.raises(LiftError):
        f.formats(Val("select", (cond, one, three)))


def test_virtual_function_that_is_called_by_its_name():
    x = StructDecl()
    x.slots, x.methods = 2, {"vf1(u64)": "Unk_5 vf1(u64);"}
    text = x.text("Unk_1")
    assert "virtual void vf0();" in text and "virtual Unk_5 vf1(u64);" in text and text.count("vf1") == 1


def test_braces_in_a_macros_argument():
    assert bracketed("v = vsetq_lane_f32(0.0f, float32x4_t{a, b, c, d}, 3);") == "v = vsetq_lane_f32(0.0f, (float32x4_t{a, b, c, d}), 3);"
    assert bracketed("v = vsetq_lane_f32(f(a, b), c, 3);") == "v = vsetq_lane_f32(f(a, b), c, 3);"


def test_parameters_of_a_function_without_a_name_are_a_guess():
    env = SimpleNamespace(by_addr={0x1000: SimpleNamespace(status="U", name=""), 0x2000: SimpleNamespace(status="U", name="_Z4realv"),
                                   0x3000: SimpleNamespace(status="O", name="")})
    assert [liftgen.Env.widenable(env, BASE + a) for a in (0x1000, 0x2000, 0x3000)] == [True, False, False]


def test_reference_cleared_before_it_is_stored():
    assert YIELDING != CLASS and "Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.Release()) {}" in YIELDING


def test_nothing_is_in_x0_after_a_result_in_memory(monkeypatch):
    # R r = Unk_2000(); then Unk_3000, whose x0 nobody sets
    monkeypatch.setattr(Env, "takes_x8", lambda self, t: t == CALLEE)
    words = [0xD10083FF, 0xA9017BFD, 0x910043FD, 0x910023E8, bl(4, CALLEE), bl(5, CALLEE + 0x1000), 0xA9417BFD, 0x910083FF, RET]
    env = Env(Sig("Unk_1000", []), callees={CALLEE: Sig("Unk_2000", [], ret="Unk_7"), CALLEE + 0x1000: Sig("Unk_3000", ["void*"])})
    f = Builder(struct.pack(f"<{len(words)}I", *words), ADDR, env).run()
    calls = [v for b in f.blocks for v in b.ops if v.op == "call"]
    assert [c.sret is not None for c in calls] == [True, False] and calls[1].a[0].op == "undef"


def test_header_declares_the_thread_slot():
    decls = Decls()
    decls.types.add("nn::os::TlsSlot")
    liftgen.without_os(decls)
    assert "nn::os::TlsSlot" not in decls.types


def test_stack_slot_of_two_objects(monkeypatch):
    # if (x0) { R r = f(); h(&r); } else { R r = g(); h(&r); }
    monkeypatch.setattr(Env, "takes_x8", lambda self, t: t != BASE + 0x4000)
    words = [0xD100C3FF, 0xA9027BFD, 0x910083FD, 0x910023E8, 0xB40000A0, 0x940003FB, 0x910023E0, 0x94000BF9, 0x14000004,
             0x940007F7, 0x910023E0, 0x94000BF5, 0xA9427BFD, 0x9100C3FF, 0xD65F03C0]
    env = Env(Sig("Unk_1000", ["void*"]), callees={CALLEE: Sig("Unk_2000", [], ret="Unk_7"),
                                                   BASE + 0x3000: Sig("Unk_3000", [], ret="Unk_7"),
                                                   BASE + 0x4000: Sig("Unk_4000", ["void*"])})
    f = Builder(struct.pack(f"<{len(words)}I", *words), ADDR, env).run()
    shape = Shaper(f, env, {})
    shape.order()
    at = next(shape.frame(v.sret) for b in f.blocks for v in b.ops if v.sret is not None)
    shape.relive_slot(at, 8)
    slots = [[shape.resolve(v.sret or v.a[0]) for v in b.ops if v.op == "call"] for b in f.blocks]
    first, second = [x for x in slots if x]
    assert first[0] is first[1] and second[0] is second[1] and first[0] is not second[0]


def test_pointers_to_member_functions():
    # x0->field_10 = &Unk_9::Unk_2000;
    slot = BASE + 0xA000
    text, func = lift([0xB0000048, 0xF9400108, 0xA9017C08, RET], ["void*"], {"ret": "void"}, got={slot: CALLEE},
                      callees={CALLEE: Sig("Unk_2000", [], cls="Unk_9")})
    assert "field_10 = &Unk_9::Unk_2000;" in func and "Unk_Member<Unk_9, void ()> field_10;" in text
    # (x0->field_0->*x0->field_8)();
    words = [0xA940A408, 0xF940000A, 0x8B890540, 0x36000069, 0xF9400009, 0xF8686928, 0xD61F0100]
    _, func = lift(words, ["void*"], {"ret": "void"})
    assert "->*" in func.replace("->**", "->*") and "if (" not in func


TREE = [0x71009C1F, 0x5400012C, 0x7100041F, 0x540000A0, 0x7100081F, 0x540001A1, 0x52800180, 0x140003F9, 0x52800160, 0x140003F7,
        0x7100A01F, 0x540000A0, 0x7100C81F, 0x540000A1, 0x528001E0, 0x140003F1, 0x528001C0, 0x140003EF, RET]


def test_tree_of_tests():
    # switch (x0) { case 1: case 2: case 40: case 50: }, halved by `x0 > 39`
    env = {"callees": {CALLEE: Sig("Unk_2000", ["u32"])}}
    _, func = lift(TREE, ["u32"], {"ret": "void"}, **env)
    assert func.count("switch (a0) {") == 1 and "if (" not in func
    assert {x: y for x, y in re.findall(r"case (\w+):\n\s+Unk_2000\((\w+)\);", func)} == {
        "1": "0xb", "2": "0xc", "0x28": "0xe", "0x32": "0xf"}
    _, func = lift(TREE, ["u32"], {"ret": "void", "trees": False}, **env)
    assert "switch" not in func


def test_switch_of_cases_in_a_row():
    # switch (x0) { case 0: case 1: ...; case 2: ...; }: the b.ne uses the flags of the b.hs's comparison
    words = [0x7100081F, 0x54000062, 0x52800160, 0x140003FD, 0x54000061, 0x52800180, 0x140003FA, RET]
    env = {"callees": {CALLEE: Sig("Unk_2000", ["u32"])}}
    _, func = lift(words, ["u32"], {"ret": "void", "cased": True}, **env)
    assert "if (" not in func and re.findall(r"case (\w+):", func) == ["0", "1", "2"]
    assert "switch" not in lift(words, ["u32"], {"ret": "void"}, **env)[1]
    # case 0: ...; case 3: case 4: ...;: `x0 - 3 < 2` tests both ends
    words = [0x51000C08, 0x7100091F, 0x54000062, 0x52800160, 0x140003FC, 0x7100001F, 0x54000061, 0x52800180, 0x140003F8, RET]
    _, func = lift(words, ["u32"], {"ret": "void", "cased": True}, **env)
    assert "if (" not in func and sorted(re.findall(r"case (\w+):", func)) == ["0", "3", "4"]


def test_values_a_comparison_holds_for():
    assert cut("gt", 0xFFFFFFFE, 1 << 32) == [(0, 0x7FFFFFFF), (0xFFFFFFFF, 0xFFFFFFFF)]
    assert cut("lt", 0, 1 << 32) == [(0x80000000, 0xFFFFFFFF)]
    assert cut("hi", 0xFF, 256) == []
    assert without([(0, 255)], [(0, 3), (7, 7)], 256) == [(4, 6), (8, 255)]


def test_two_tests_of_one_value():
    # cmp w0, #3; b.eq B; cmp w0, #2; b.eq A, with A first in the code
    words = [0x71000C1F, 0x54000080, 0x7100081F, 0x54000061, 0x140003FC, 0x140007FB, RET]
    env = {"callees": {CALLEE: Sig("Unk_2000", ["u32"]), BASE + 0x3000: Sig("Unk_3000", ["u32"])}}
    _, func = lift(words, ["u32"], {"ret": "void"}, **env)
    assert func.index("a0 == 2") < func.index("a0 != 3")
    _, func = lift(words, ["u32"], {"ret": "void", "tests": False}, **env)
    assert func.index("a0 != 3") < func.index("a0 != 2")


class Texts(Text):
    """Two strings in the rodata."""
    def data(self, a):
        return ("str", "some" if a == BASE + 0x8000 else "other") if self.is_rodata(a) else super().data(a)


def test_one_of_two_literals(monkeypatch):
    # const char* p = x0 ? "other" : "some"; f(p); f(p);
    words = [0xA9BF7BF3, 0x10037FF3, 0x34000040, 0x10037FF3, 0xAA1303E0, 0x94000BFB, 0xAA1303E0, 0x94000BF9, 0xA8C17BF3, RET]
    monkeypatch.setitem(globals(), "Env", Texts)
    _, func = lift(words, ["u32"], {"ret": "void"}, callees={BASE + 0x4000: Sig("Unk_4000", ["const char*"])})
    assert "const char* p0;" in func and 'p0 = "other";' in func


def test_second_object_in_a_slot_gets_a_name_of_its_own():
    # the end two paths share is written in both: `if (a) { T l0; ... return; } T l1; ...`
    e = Emitter.__new__(Emitter)
    x = types.SimpleNamespace(op="local", n=5, imm=(8,))
    e.places, e.once, e.counts = {"l0": [((0, 1), "def"), ((0, 2), "use")]}, {"l0"}, {"l": 0}
    e.objects, e.types, e.offsets = {5: "l0"}, {"l0": "Unk_7"}, {"l0": 8}
    assert e.again(x, "l0", (1,)) == "l1" and e.types["l1"] == "Unk_7" and e.objects[5] == "l1"
    e.places["l0"].append(((2,), "use"))        # one that is also used after the scope is one object
    with pytest.raises(Twice):
        e.again(x, "l0", (1,))


def test_member_read_from_a_copy():
    # T l = x0->field_20; if (l.field_0 == 3) f(&l); with the copy's first word taken from a register
    words = [0xD100C3FF, 0xA9027BFD, 0x910083FD, 0xA9422408, 0xF940180A, 0xA900A7E8, 0x92407D08, 0xF9000FEA, 0x71000D1F,
             0x54000061, 0x910023E0, 0x940003F5, 0xA9427BFD, 0x9100C3FF, RET]
    text, func = lift(words, ["void*"], {"ret": "void"}, callees={CALLEE: Sig("Unk_2000", ["void*"])})
    assert "*reinterpret_cast<Unk_Block<0x18>*>(&l0) = *reinterpret_cast<Unk_Block<0x18>*>(self->field_20);" in func
    assert "if (l0.field_0 != 3)" in func and "u8 _4[0x14];" in text


def test_address_computed_blocks_before_its_use():
    # void* p = x0->field_10; if (x0->field_14) f(x0); g(p);
    words = [0xA9BE4FF4, 0xA9017BFD, 0x910043FD, 0xB9401408, 0x91004013, 0x34000048, 0x940003FA, 0xAA1303E0, 0x940007F8,
             0xA9417BFD, 0xA8C24FF4, RET]
    env = {"callees": {CALLEE: Sig("Unk_2000", ["void*"]), BASE + 0x3000: Sig("Unk_3000", ["void*"])}}
    _, func = lift(words, ["void*"], {"ret": "void"}, **env)
    assert "void* p0 = self->field_10;" in func and "Unk_3000(p0);" in func


def test_cases_in_the_order_of_their_temporaries(monkeypatch):
    # clang lays out the temporaries of a function from the top of the frame down, in the order of its text
    env = {"callees": {CALLEE: Sig("Unk_2000", ["u32"])}}
    _, func = lift(TREE, ["u32"], {"ret": "void"}, **env)
    assert re.findall(r"case (\w+):", func) == ["2", "1", "0x32", "0x28"]      # as the blocks lie
    places = iter([-0x40, -0x20, -0x30, -0x10])
    monkeypatch.setattr(Shaper, "top", lambda self, s, end: next(places))
    _, func = lift(TREE, ["u32"], {"ret": "void"}, **env)
    assert re.findall(r"case (\w+):", func) == ["0x28", "1", "0x32", "2"]


def test_table_in_a_register_is_a_switch():
    # x0 > 5 ? 0 : 0x29 >> x0 & 1
    words = [0x7100141F, 0x540000A8, 0x52800528, 0x1AC02508, 0x12000100, RET, 0x2A1F03E0, RET]
    _, func = lift(words, ["u32"])
    assert func.startswith("bool Unk_1000(u32 a0) {\n    switch (a0) {\n    case 0:\n    case 3:\n    case 5:\n        return true;\n"
                           "    default:\n        return false;")
    _, func = lift(words, ["u32"], {"lookups": False})
    assert "0x29 >> a0" in func


def test_bit_test_is_a_switch():
    # ldr w8, [x0, #0x78] ; mov w9, #1 ; cmp w8, #17 ; lsl w8, w9, w8 ; w9 = 0x28001 ; and w8, w8, w9 ; ccmp w8, #0, #4, ls
    # b.eq to the store ; ret ; str wzr, [x0, #0x78] ; ret
    words = [0xB9407808, 0x52800029, 0x7100451F, 0x1AC82128, 0x52900029, 0x72A00049, 0x0A090108, 0x7A409904, 0x54000040, RET,
             0xB900781F, RET]
    _, func = lift(words, ["void*"])
    assert "switch (" in func and re.findall(r"case (\w+):", func) == ["0", "0xf", "0x11"] and "<<" not in func


def test_pointers_compared():
    # cmp x0, x1 ; b.ne +8 ; str wzr, [x0] ; ret
    words = [0xEB01001F, 0x54000041, 0xB900001F, RET]
    _, func = lift(words, ["void*", "u64"], {"pointers": True})
    assert "reinterpret_cast<void*>(a1)" in func


def test_values_compared_as_pointers():
    # whether a value is in an array: ldr w9, [x0, #8] ; cbz w9 ; ldr x8, [x0] ; lsl x9, x9, #3 ; ldr x10, [x8], #8
    # cmp x10, x1 ; b.eq ; subs x9, x9, #8 ; b.ne ; mov w0, wzr ; ret ; mov w0, wzr ; ret ; mov w0, #1 ; ret
    words = [0xB9400809, 0x34000149, 0xF9400008, 0xD37DF129, 0xF840850A, 0xEB01015F, 0x540000E0, 0xF1002129,
             0x54FFFF81, 0x2A1F03E0, 0xD65F03C0, 0x2A1F03E0, 0xD65F03C0, 0x52800020, 0xD65F03C0]
    env = Env(Sig("Unk_1000", ["void*", "u64"]))
    e = Emitter(Builder(struct.pack("<15I", *words), ADDR, env).run(), env)
    assert "*p2 == a1" in e.run()[1]
    assert e.more[:2] == [{"pointers": "all"}, {"pointers": "all", "bottoms": True}]
    text, func = lift(words, ["void*", "u64"], {"pointers": "all", "bottoms": True})
    assert "void** field_0;" in text and "    while (p1 != &p0[v0]) {\n        if (*p1 == reinterpret_cast<void*>(a1)) {\n            return true;" in func


def test_an_atomic_load_compared_as_a_pointer():
    # ldar x8, [x0] ; cmp x8, x1 ; b.ne +8 ; str wzr, [x0] ; ret
    words = [0xC8DFFC08, 0xEB01011F, 0x54000041, 0xB900001F, RET]
    _, func = lift(words, ["void*", "u64"], {"pointers": "all"})
    assert "reinterpret_cast<void*>(a1)" in func and "__ATOMIC_ACQUIRE)" in func


def test_blocks_of_several_sizes():
    # Unk_2000(1, 0x20) is one class, Unk_2000(1, 0x40) another: str x19, [x0] ; str x0, [x19, #8] and
    # str wzr, [x0] ; str x0, [x19, #0x10] after the calls
    words = [0xA9BF7BF3, 0xAA0003F3, 0x52800020, 0x52800401, bl(4, CALLEE), 0xF9000013, 0xF9000660, 0x52800020,
             0x52800801, bl(9, CALLEE), 0xB900001F, 0xF9000A60, 0xA8C17BF3, RET]
    env = {"callees": {CALLEE: Sig("Unk_2000", ["u32", "u64"])}}
    text, func = lift(words, ["void*"], {"ret": "void"}, **env)
    assert "void* Unk_2000(u32, u64);" in text
    assert "Unk_1000_Self** r0 = static_cast<Unk_1000_Self**>(Unk_2000(1, 0x20));" in func
    assert "u32* r1 = static_cast<u32*>(Unk_2000(1, 0x40));" in func
    text, _ = lift(words, ["void*"], {"ret": "void", "sizes": False}, **env)
    assert "void* Unk_2000(" not in text


def test_least_of_a_byte():
    # u8 min: and w8, w0, #0xff ; cmp w8, #0xa ; mov w8, #0xa ; csel w0, w0, w8, lo ; b f(u8)
    words = [0x12001C08, 0x7100291F, 0x52800148, 0x1A883000, b((CALLEE - ADDR) // 4 - 4)]
    text, func = lift(words, ["u32"], callees={CALLEE: Sig("Unk_2000", ["u8"])})
    assert "#include <algorithm>" in text and "std::min<u8>(0xa, static_cast<u8>(a0))" in func


class Buffers(Env):
    """With "hello world" at 0x3000 and a memcpy and a memset."""
    dyn = type("Plt", (), {"plt": {0x7000: "memcpy", 0x7100: "memset"}})()

    def __init__(self, *a, **k):
        super().__init__(*a, **k)
        self.img = bytes(0x3000) + b"hello world\0"
        self.callees |= {BASE + 0x7000: Sig("memcpy", ["void*", "const void*", "u64"], "", "void*"),
                         BASE + 0x7100: Sig("memset", ["void*", "s32", "u64"], "", "void*")}

    def data(self, a):
        return ("str", "hello world") if a == BASE + 0x3000 else super().data(a)


def test_literal_copied_into_a_cleared_buffer():
    # x8 = "hello world"; stp of 8 letters, "rl" and "d", then zeros from 0xb to 0x20
    from lift.shape import Shaper  # noqa: F401
    words = [0x90000008 | 2 << 5, ldr_x(9, 8, 0), 0x528E4E48, 0x79001008, 0x52800C88, 0x39002808,
             str_x(31, 0, 0x18), 0xF801301F, 0xF800B01F, str_x(9, 0, 0), RET]
    words[0] = 0xD0000008                                       # adrp x8, 0x3000
    words[2] = 0x52800000 | (ord("r") | ord("l") << 8) << 5 | 8
    words[4] = 0x52800000 | ord("d") << 5 | 8
    env = Buffers(Sig("Unk_1000", ["void*"]))
    f = Builder(struct.pack(f"<{len(words)}I", *words), ADDR, env).run()
    _, func = Emitter(f, env, {"ret": "void"}).run()
    clear, copy = (next(i for i, x in enumerate(func.splitlines()) if w in x) for w in ("memset(", "memcpy("))
    assert clear < copy and '"hello world"' in func and "0x20" in func and "0xb" in func and " = " not in func.split("memset")[1]


def test_bit_0_tested_by_a_tst():
    # tst w1, #1 ; b.eq end ; str xzr, [x0]
    _, func = lift([0x7200003F, 0x54000040, str_x(31, 0, 0), RET], ["void*", "bool"])
    assert "if (!a1)" in func or "if (a1)" in func or "a1 & 1" in func
    assert "!= 0" not in func


def test_parameters_of_a_member_function_count_its_object():
    # mov w8, w1 ; str w8, [x0]
    words = [0x2A0103E8, str_w(8, 0, 0), RET]
    for own, want in ((Sig("Unk_1000", ["void*", "u64"]), [1]), (Sig("Unk_1000", ["u64"], "Unk_1"), [1])):
        env = Env(own)
        e = Emitter(Builder(struct.pack(f"<{len(words)}I", *words), ADDR, env).run(), env, None)
        e.run()
        assert e.narrow_args() == want and e.pointer_args() == []


def test_width_of_a_zero_argument():
    # mov w0, wzr ; b f    and    mov x0, xzr ; b f
    for zero, w in ((0x2A1F03E0, 4), (0xAA1F03E0, 8)):
        env = Env(Sig("Unk_1000", []), {CALLEE: Sig("Unk_2000", ["u64"])})
        f = Builder(struct.pack("<2I", zero, b((CALLEE - ADDR) // 4 - 1)), ADDR, env).run()
        assert f.zeros == [(CALLEE, "x0", w)]


def test_signature_of_a_table_of_functions():
    from types import SimpleNamespace

    from lift.env import Env as Real
    at = {0x100: 0x10, 0x108: 0x20, 0x110: 0x30, 0x118: 0x40}
    env = SimpleNamespace(tables={}, dyn=SimpleNamespace(slots=at), by_addr={0x10, 0x20, 0x30, 0x40},
                          signature=lambda t: ["x0"] if t == BASE + 0x10 else ["s0"])
    assert Real.table(env, BASE + 0x100) == ("s0",)
    env.tables, env.signature = {}, lambda t: [f"x{t & 0x70}"]
    assert Real.table(env, BASE + 0x100) is None


def test_call_through_a_table_of_functions():
    # x8 = 0x3000 ; ldr x8, [x8, w1, uxtw #3] ; br x8, with what's left in x0..x7 not an argument
    words = [0xD0000008, 0x91000000 | 8 << 5 | 8, 0xF8615908, 0xD61F0100]
    env = Env(Sig("Unk_1000", ["void*", "u32", "f32"]))
    env.table = lambda a: ("s0",) if a == BASE + 0x3000 else None
    _, func = Emitter(Builder(struct.pack("<4I", *words), ADDR, env).run(), env, None).run()
    assert "(*)(f32)" in func and "(a2)" in func


def test_object_declared_where_its_built():
    from lift.ctors import built_in_place
    start = ["    Ref result;"]
    assert built_in_place([*start, "    if (a) {", "        new (&result) Ref(p);", "        return result;", "    }",
                           "    new (&result) Ref(q);", "    f(&result);", "    return result;"], "result", "Ref") == [
        "    if (a) {", "        return p;", "    }", "    Ref result(q);", "    f(&result);",
        "    return result;"]
    # another use follows in the block: a scope of its own, which ends where its destructor is called
    got = built_in_place(["    Ref l0;", "    new (&l0) Ref(p);", "    f(&l0);", "    (&l0)->~Ref();", "    new (&l0) Ref(q);", "    g(&l0);"],
                         "l0", "Ref")
    assert "\n".join(got).split("\n") == ["    {", "        Ref l0(p);", "        f(&l0);", "    }", "    Ref l0(q);", "    g(&l0);"]
    # read by something outside
    lines = ["    Ref l0;", "    if (a) {", "        new (&l0) Ref(p);", "    }", "    g(&l0);"]
    assert built_in_place(lines, "l0", "Ref") == lines


def test_object_before_the_call_that_returns_one(monkeypatch):
    # f(&l) ; l = g() ; h(&l): the slot has two objects, or one that g's result is built in
    f, g, h = CALLEE, CALLEE + 0x100, CALLEE + 0x200
    monkeypatch.setattr(Env, "takes_x8", lambda self, t: t == g)
    words = [0xD100C3FF, 0xA9027BFD, 0x910083FD, add_x(0, 31, 8), bl(4, f), add_x(8, 31, 8), bl(6, g), add_x(0, 31, 8), bl(8, h),
             0xA9427BFD, 0x9100C3FF, RET]
    sigs = {f: Sig("F", ["void*"]), g: Sig("G", []), h: Sig("H", ["void*"])}
    _, func = lift(words, [], callees=sigs)
    assert "new (" not in func and len(re.findall(r"\bl\d+(?= =|;)", func)) == 2
    with pytest.raises(LiftError, match="object built twice") as twice:
        lift(words, [], {"apart": False}, callees=sigs)
    _, func = lift(words, [], {"apart": False, "place": (twice.value.at,)}, callees=sigs)
    assert "new (&l0) " in func


def test_calls_of_one_function_return_one_class(monkeypatch):
    # l = g() ; m = g() ; h(&l, &m)
    g, h = CALLEE + 0x100, CALLEE + 0x200
    monkeypatch.setattr(Env, "takes_x8", lambda self, t: t == g)
    words = [0xD10103FF, 0xA9037BFD, 0x9100C3FD, add_x(8, 31, 0x18), bl(4, g), add_x(8, 31, 8), bl(6, g), add_x(0, 31, 0x18),
             add_x(1, 31, 8), bl(9, h), 0xA9437BFD, 0x910103FF, RET]
    _, func = lift(words, [], callees={g: Sig("G", []), h: Sig("H", ["void*", "void*"])})
    assert len(set(re.findall(r"(\w+) l\d = G\(\)", func))) == 1 and func.count("= G()") == 2


def test_literal_in_a_member():
    # adrp x8, 0x3000 ; add x8, x8, #0 ; str x8, [x0, #8] ; ret
    env = Buffers(Sig("Unk_1000", ["void*"]))
    decls, func = Emitter(Builder(struct.pack("<4I", 0xD0000008, 0x91000108, str_x(8, 0, 8), RET), ADDR, env).run(), env, None).run()
    assert 'self->field_8 = "hello world";' in func and "const char* field_8;" in decls.text()


def test_namespaces_of_a_batch():
    empty, own = search.spaces(["namespace nn { namespace pia { struct A; } }\n"])
    assert empty == "namespace nn { }\nnamespace nn { namespace pia { }}\n"
    assert own == "namespace nn { using namespace ::nn; }\nnamespace nn { namespace pia { using namespace ::nn::pia; }}\n"


def test_default_constructor_is_declared_once():
    d = StructDecl()
    d.methods["A()"], d.inline = "A() {}", True
    assert d.text("A").count("A() {}") == 1


def test_union_keeps_the_vptrs_of_an_empty_destructor():
    lines = ["struct A_0 {", "    virtual ~A_0() {}", "    virtual void vf2();", "};", "struct A : A_0 {", "    inline ~A();",
             "    u64 field_8;", "};"]
    assert StructDecl.with_union("A", lines) == [
        "struct A {", "    virtual ~A();", "    virtual void vf2();", "    union { u64 field_8; };", "};"]


def test_tail_call_of_a_function_with_a_result_in_memory():
    # str xzr, [x8] ; b f
    env = Env(Sig("Unk_1000", ["void*"]), {CALLEE: Sig("Unk_2000", ["void*"])})
    words = [str_x(31, 8, 0), b((CALLEE - ADDR) // 4 - 1)]
    _, func = Emitter(Builder(struct.pack("<2I", *words), ADDR, env).run(), env, None).run()
    assert "Unk_2000(a0);" in func and func.index("Unk_2000(a0);") < func.index("return result;")


def test_index_added_to_a_pointer():
    # add x8, x0, x1 ; ldrb w0, [x8, #4]: the pointer is the first operand
    _, func = lift([0x8B010008, 0x39401100, RET], ["void*", "u64"])
    assert "+ a1" in func and "a1 + " not in func


def classes_env():
    """A class Unk_100 with a type getter of its own and a base at +0x48: a thunk of its slot 0."""
    from types import SimpleNamespace

    from lift.env import Env as Real
    f, thunk = 0x1000, 0x1100
    row = SimpleNamespace(status="U", name="", sword_size=16)
    img = bytearray(0x1200)
    struct.pack_into("<2I", img, thunk, 0xD1000000 | 0x48 << 10, 0x14000000 | (f - thunk - 4) // 4 & 0x3FFFFFF)
    tables = [SimpleNamespace(group=0x110, offset_to_top=0, slots=[f]), SimpleNamespace(group=0x110, offset_to_top=-0x48, slots=[thunk])]
    env = SimpleNamespace(vtables=tables, sizes={f: 16, thunk: 8}, img=bytes(img), base=BASE, by_addr={
        f: row, thunk: SimpleNamespace(status="U", name="", sword_size=8)}, structors={}, structor_names={}, destroys={}, families={},
        inferred={f: ["void*", "u32"], thunk: ["void*"]}, class_name=lambda g: f"Unk_{g:x}", mangle=mangle, pairs={}, groups={},
        member_sig=lambda c, n, ps: Sig(n, ps, c))
    env.symbol = lambda a: mangle(env.classes.sig(a - BASE))
    assert Real.class_name(0x100) == "Unk_100"
    return env, f, thunk


def test_member_whose_thunk_comes_with_it(monkeypatch):
    from lift import classes
    monkeypatch.setattr(classes, "fixed", lambda: (set(), set()))
    env, f, thunk = classes_env()
    env.classes = k = classes.Classes(env)
    assert k.thunk(thunk) == (0x48, f) and k.members == {f: (0x100, 0)}
    assert k.sig(f).params == ["u32"] and k.sig(f).cls == "Unk_100"
    assert k.plan(f).syms == {"_ZN7Unk_1003vf0Ej": f, "_ZThn72_N7Unk_1003vf0Ej": thunk}
    env, f, _ = classes_env()
    env.inferred[f] = ["u64"]           # it doesn't take the object
    assert classes.Classes(env).members == {}


def test_member_whose_thunk_has_its_body(monkeypatch):
    # f is shortly before its thunk, as long but for the offsets, and calls the same: one of the class's functions
    from lift import classes
    monkeypatch.setattr(classes, "fixed", lambda: (set(), set()))
    env, f, thunk = classes_env()
    env.sizes[thunk] = 24
    calls = {f: [(f + 4, 0x40)], thunk: [(thunk + 8, 0x40)]}
    env.branches = lambda a: iter(calls[a])
    env.classes = k = classes.Classes(env)
    assert k.thunk(thunk) is None and k.copied(thunk, 0x100) == f and k.members == {f: (0x100, 0)}
    assert k.plan(f).syms == {"_ZN7Unk_1003vf0Ej": f, "_ZThn72_N7Unk_1003vf0Ej": thunk}
    assert k.anchors()[0x100] == [f]
    calls[thunk] = [(thunk + 8, 0x80)]          # another function's: nothing says it's f's thunk
    k = classes.Classes(env)
    assert k.copied(thunk, 0x100) is None and k.members == {}


def test_search_loop_as_a_while():
    # for (p = a0->field_8; p != a0->field_10; ++p) if (f(*p)) return true; return false;
    words = [0xA9BE4FF4, 0xA9017BFD, 0x910043FD, ldr_x(19, 0, 8), ldr_x(20, 0, 0x10), 0xEB14027F, 0x54000140, 0xF8408660,
             0x94000000 | (CALLEE - ADDR - 32) // 4, 0x37000160, 0xEB13029F, 0x54FFFF81, 0x52800000, 0xA9417BFD, 0xA8C24FF4, RET,
             0x52800000, 0xA9417BFD, 0xA8C24FF4, RET, 0x52800020, 0xA9417BFD, 0xA8C24FF4, RET]
    env = {"callees": {CALLEE: Sig("Unk_2000", ["u64"], ret="bool")}}
    _, func = lift(words, ["void*"], {"bottoms": True, "late": True}, **env)
    assert re.search(r"while \((\w+) != \w+\) \{\n\s+if \(Unk_2000\(\*\1\)\) \{\n\s+return true;\n\s+\}\n\s+\1 = \1 \+ 1;\n\s+\}\n"
                     r"\s+return false;", func)


def test_pointer_and_offset_are_added_as_a_pointer():
    # f(a0 + a1): `add x0, x0, x1` with a0 dereferenced before
    words = [ldr_x(8, 0, 0), 0x8B080000, 0x14000000 | (CALLEE - ADDR - 8) // 4]
    env = {"callees": {CALLEE: Sig("Unk_2000", ["void*"], ret="void")}}
    _, func = lift(words, ["void*"], {"ret": "void"}, **env)
    assert "u8*" in func and "reinterpret_cast<u64>(" not in func
    _, func = lift(words, ["void*"], {"ret": "void", "sums": False}, **env)
    assert "reinterpret_cast<u64>(" in func


def test_left_over_x0_is_no_result():
    # if (self->field_8) { p = self->field_10 (in x0); if (p) return p->vf0(); } return;
    words = [ldr_x(8, 0, 8), cbz_x(8, 6), ldr_x(0, 0, 0x10), cbz_x(0, 4), ldr_x(8, 0, 0), ldr_x(1, 8, 0), 0xD61F0020, RET]
    _, func = lift(words, ["void*"])
    assert func.startswith("void Unk_1000(") and "return self" not in func
    _, func = lift(words, ["void*"], {"idle": False})
    assert not func.startswith("void ")


def test_signature_refined_by_register():
    assert liftgen._widen(["f32", "u32", "u64"], ({1: "void*"}, "types", 0)) == ["f32", "u32", "void*"]
    assert liftgen._widen(["u64", "f32"], ("x2", "ptr", 8)) == ["u64", "u64", "void*", "f32"]


def test_exchange_tried_until_it_succeeds():
    # u32 c = count.load(); while (!count.compare_exchange_weak(c, c + 1)) {}: the exchange's result is a flag, and clang
    # writes the first pass in front of the loop
    def to(op, at, end, reg=0):
        return op | (end - at & 0x7FFFF if op >> 24 != 0x36 and op >> 24 != 0x37 else end - at) << 5 | reg

    def once(old, want, at, fail, store):
        """ldaxr; cmp; b.ne; add; stlxr; cbnz"""
        return [0x885FFC00 | old, 0x6B00001F | want << 16 | old << 5, to(0x54000001, at + 2, fail), 0x11000400 | want << 5 | want,
                0x880BFC00 | want, to(0x35000000, at + 5, store, 11)]
    clrex = 0xD5033F5F
    words = [0x88DFFC0A, *once(9, 10, 1, 10, 11), 0x5280002A, to(0x36000000, 8, 13, 10), 0x14000012, clrex, 0x2A1F03EA,
             to(0x37000000, 12, 27, 10), *once(10, 9, 13, 23, 24), 0x5280002B, 0x2A0A03E9, to(0x34000000, 21, 13, 11), 0x14000005,
             clrex, 0x2A1F03EB, 0x2A0A03E9, to(0x34000000, 26, 13, 11), RET]
    _, func = lift(words, ["void*"], {"ret": "void"})
    assert "Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(*self), 1);" in func and "while" not in func


def test_chain_of_tests_whose_order_the_frame_tells(monkeypatch):
    # cmp w0, #1; b.eq A; cmp w0, #2; b.eq B; cmp w0, #3; b.eq C; ret
    words = [0x7100041F, 0x540000C0, 0x7100081F, 0x540000C0, 0x71000C1F, 0x540000C0, RET, 0x52800160, 0x140003F8, 0x52800180,
             0x140003F6, 0x528001A0, 0x140003F4]
    env = {"callees": {CALLEE: Sig("Unk_2000", ["u32"])}}
    assert "switch" not in lift(words, ["u32"], {"ret": "void"}, **env)[1]
    monkeypatch.setattr(Shaper, "top", lambda self, s, end: -s.addr)
    _, func = lift(words, ["u32"], {"ret": "void"}, **env)
    assert re.findall(r"case (\w+):\n\s+Unk_2000\((\w+)\);", func) == [("1", "0xb"), ("2", "0xc"), ("3", "0xd")]


def test_switch_in_a_case_with_a_common_end():
    # case 1: switch (x) { case 0: ...; break; default: ...; break; } break;
    blocks = [Block(i) for i in range(4)]
    for i, b in enumerate(blocks):
        b.idx, b.term = i, ("goto",)
    b, end, *arms = blocks
    b.term, b.succ, b.cases, b.default = ("switch", 2), arms, [0, 1], 1
    shape = Shaper.__new__(Shaper)
    shape.o, shape.laid, shape.emitted = {"goto": False, "last": "auto"}, {}, {b}
    shape.reach = lambda s, stops, loop: {s, end}
    shape.go = lambda b, s, stops, loop: [("break",)] if loop[1] is end else [("goto", s)]
    assert shape.switch(b, [None], (None, end)) == [
        ("switch", 2, [([0], [("break",)]), (["default"], [("break",)])]), ("break",)]


def test_store_near_address_zero_joins_the_other_path():
    # p->field_48 = x1; if (p) f(p); with a path of its own for a null p, which stores to 0x48
    words = [0xA9BE4FF4, 0xA9017BFD, 0x910043FD, 0xAA0003F3, 0xB4000080, 0xB9004801, 0x940003FA, 0x14000003, 0x52800909,
             0xB9000121, 0x52800020, 0xA9417BFD, 0xA8C24FF4, RET]
    _, func = lift(words, ["void*", "u32"], callees={CALLEE: Sig("Unk_2000", ["void*"])})
    assert func.count("field_48 = a1;") == 1 and func.index("field_48") < func.index("if (self != nullptr)")


def test_reference_made_as_one_of_another_class():
    # f(a0, Ref<Unk_30>(Ref<Unk_40>(a1))), compiled: a1's count goes up before the argument is written
    words = [0xD100C3FF, 0xA9014FF4, 0xA9027BFD, 0x910083FD, 0xAA0103F4, 0xAA0003F3, 0xB40000A1, 0xAA1403E0, 0xF8448C08, 0xF9400908,
             0xD63F0100, 0x910023E1, 0xAA1303E0, 0xF90007F4, bl(14, CALLEE), 0xF94007E0, 0xB40000A0, 0xF8448C08, 0xF9400D08,
             0xD63F0100, 0xF90007FF, 0xA9427BFD, 0xA9414FF4, 0x9100C3FF, RET]
    ref = "Unk_239a418_Ref<Unk_30>"
    _, func = lift(words, ["void*", "Unk_40*"], callees={CALLEE: Sig("Unk_2000", ["void*", ref], types=["Unk_30"])})
    assert re.search(r"Unk_2000\(a0, Unk_239a418_Ref<Unk_30>\(Unk_239a418_Ref<\w+>\(.*a1.*\)\)\);", func)
    assert "if (" not in func


# `return Unk_8e1ef0_Add(a0, Unk_239a418_Ref<Unk_23f4e40>(a1));` (tools/lift/spawns.py's text), compiled
ADDED = [0xD10183FF, 0xA9025FF8, 0xA90357F6, 0xA9044FF4, 0xA9057BFD, 0x910143FD, 0xAA0103F5, 0xAA0003F4, 0xAA0803F3, 0xB40000A1,
         0xAA1503E0, 0xF8448C08, 0xF9400908, 0xD63F0100, 0xF9403AB7, 0xB40000B7, 0xAA1703E0, 0xF8448C08, 0xF9400908, 0xD63F0100,
         0xF9403EB8, 0xB4000158, 0xAA1803F6, 0xF8448EC8, 0xF9400908, 0xAA1603E0, 0xD63F0100, 0xF94002C8, 0xF9400D08, 0xAA1603E0,
         0xD63F0100, 0xB40000B7, 0xAA1703E0, 0xF8448C08, 0xF9400D08, 0xD63F0100, 0x910043E1, 0xAA1403E0, 0xA90163F7, 0x94000000,
         0xF9402EB6, 0xB40000B6, 0xAA1603E0, 0xF8448C08, 0xF9400908, 0xD63F0100, 0x910023E1, 0xAA1403E0, 0xF90007F5, 0x94000000,
         0xF94007E0, 0xB40000A0, 0xF8448C08, 0xF9400D08, 0xD63F0100, 0xF90007FF, 0xF9000276, 0xA9457BFD, 0xA9444FF4, 0xA94357F6,
         0xA9425FF8, 0x910183FF, RET]


def test_step_added_to_its_manager(helpers):
    words, push = list(ADDED), CALLEE + 0x10
    words[39], words[49] = bl(39, CALLEE), bl(49, push)
    text, func = lift(words, ["Unk_8e1ef0_Manager*", "Unk_23f4e40*"], callees={
        CALLEE: Sig("Unk_c38350", ["Unk_8e1ef0_Manager*", "Unk_c38350_Pair"]),
        push: Sig("Unk_e9db40", ["Unk_8e1ef0_Manager*", "Unk_239a418_Ref<Unk_23f4e40>"])})
    assert "return Unk_8e1ef0_Add(a0, Unk_239a418_Ref<Unk_23f4e40>(a1));" in func and "if (" not in func
    assert "struct Unk_c38350_Pair {" in text and text.index("Unk_StepOf(void* step)") < text.index(" Unk_8e1ef0_Add(")
    # with something else in between it isn't that
    words[56] = str_x(31, 19, 0)
    with pytest.raises(LiftError, match="by-value argument"):
        lift(words, ["Unk_8e1ef0_Manager*", "Unk_23f4e40*"], callees={
            CALLEE: Sig("Unk_c38350", ["Unk_8e1ef0_Manager*", "Unk_c38350_Pair"]),
            push: Sig("Unk_e9db40", ["Unk_8e1ef0_Manager*", "Unk_239a418_Ref<Unk_23f4e40>"])})


def test_follower_of_a_state(helpers, monkeypatch):
    # return a1 ? null : New<Unk_2000>(Unk_e7c160(x0), x0->vf2(), x0->field_2c8->vf2()), counted, with both references dropped
    monkeypatch.setattr(Env, "takes_x8", lambda self, t: False)
    words = [
        0xD10103FF, 0xF9000BF5, 0xA9024FF4, 0xA9037BFD, 0x9100C3FD, 0xAA0803F3, 0xB4000061, 0xF900027F, 0x14000028, 0xAA0003F4,
        bl(10, CALLEE), 0xF9400288, 0xF9400909, 0xAA0003F5, 0x910023E8, 0xAA1403E0, 0xD63F0120, 0xF9416680, 0xF9400008,
        0xF9400909, 0x910063E8, 0xD63F0120, 0xF9400FE8, 0x910063E0, 0x910023E2, 0x910003E3, 0xAA1503E1, 0xF90003E8,
        bl(28, CALLEE + 0x10), 0xAA0003F4, 0xB40000A0, 0xAA1403E0, 0xF8448C08, 0xF9400908, 0xD63F0100, 0xF94003E0, 0xB40000A0,
        0xF8448C08, 0xF9400D08, 0xD63F0100, 0xF90003FF, 0xF94007E0, 0xB40000A0, 0xF8448C08, 0xF9400D08, 0xD63F0100, 0xF90007FF,
        0xF9000274, 0xA9437BFD, 0xF9400BF5, 0xA9424FF4, 0x910103FF, RET]
    r = "Unk_239a418_Ref<Unk_239a418>"
    get = Sig("Unk_e7c160", ["void*"], ret="void*")
    create = Sig("Create", ["Unk_239a418_Allocator*", r + "&&", r + "&&"], "Unk_New", targs=f"<Unk_2000, {r}, {r}>",
                 types=["Unk_2000"], ret="Unk_2000*")
    text, func = lift(words, ["void*", "u64"], callees={CALLEE: get, CALLEE + 0x10: create})
    assert f"{r} Unk_1000(void* a0, u64 a1) {{" in func
    assert f"return {r}();" in func and "return Unk_e7c160_Next<Unk_2000>(a0);" in func and "vf2()" not in func
    assert text.index("struct Unk_New {") < text.index("Unk_New().Create<T>(") < text.index("Unk_e7c160_Next(void* self)")
    # a function of Unk_New whose class isn't known
    text, func = lift(words, ["void*", "u64"], callees={CALLEE: get, CALLEE + 0x10: Sig("Unk_3000", ["void*"] * 3, "Unk_New")})
    assert "return Unk_3000_Next(a0);" in func and "Unk_New().Unk_3000(allocator, &a, &b)" in text
    # another slot is cleared than the one whose pointer was dropped
    words[46] = 0xF90003FF
    _, func = lift(words, ["void*", "u64"], {"refs": False}, callees={CALLEE: get, CALLEE + 0x10: create})
    assert "Unk_e7c160(" in func


def test_object_of_an_interface_is_cast_down():
    # x19 = &x0->field_50; x19->vf0(); return x19->field_30, a member of the object at 0x80
    words = [0xA9BE4FF4, 0xA9017BFD, 0x910043FD, mov_x(19, 0), 0xF8450E68, ldr_x(8, 8, 0), mov_x(0, 19), 0xD63F0100, cbz_x(0, 2),
             ldr_w(0, 19, 0x30), 0xA9417BFD, 0xA8C24FF4, RET]
    text, func = lift(words, ["void*"], {"casts": "object"})
    assert "*>(reinterpret_cast<u64>(p0) - 0x50)->field_80;" in func
    _, func = lift(words, ["void*"], {"downcasts": False})
    assert "- 0x50" not in func


def test_member_function_of_an_empty_object():
    # sub sp; stp x29, x30; add x29; add x1, x0, 0; add x0, sp, #8; bl; str w?, ...: *a0 = Unk_New().Unk_2000(a0)
    words = [0xD100C3FF, 0xA9014FF4, 0xA9027BFD, 0x910083FD, 0xAA0003F3, 0xAA0003E1, 0x910023E0, bl(7, CALLEE), 0xF9000260,
             0xA9427BFD, 0xA9414FF4, 0x9100C3FF, RET]
    _, func = lift(words, ["void*"], callees={CALLEE: Sig("Unk_2000", ["void*"], "Unk_New")})
    assert " r0 = Unk_New().Unk_2000(self);" in func


def test_functions_that_make_objects_are_members():
    # mov x19, x1; ldr w0, [x8]; bl GetTlsValue; ldr x8, [x0, #0x80]
    from types import SimpleNamespace

    from lift.env import Env as Real
    tls = {0x2000: "_ZN2nn2os11GetTlsValueENS0_7TlsSlotE"}
    for first, want in ((0xAA0103F3, True), (0xAA0003F3, False)):       # x1 kept, or x0
        words = [first, ldr_w(0, 8, 0), 0x94000000 | (0x2000 - 8) // 4, ldr_x(8, 0, 0x80)]
        env = SimpleNamespace(_creates={}, sizes={0: 16}, img=struct.pack("<4I", *words), inferred={0: ["void*", "void*"]},
                              dyn=SimpleNamespace(plt=tls))
        assert Real.creates(env, 0) is want


def test_pointer_to_a_member_function():
    slot = BASE + 0x9000
    page = (slot >> 12) - (ADDR >> 12)
    words = [0x90000000 | (page & 3) << 29 | page >> 2 << 5 | 8, ldr_x(8, 8, 0), 0xA9000000 | 6 << 15 | 31 << 10 | 8, RET]
    env = {"callees": {CALLEE: Sig("Unk_2000", [], "Unk_40", types=["Unk_40"])}, "got": {slot: CALLEE}}
    text, func = lift(words, ["void*"], **env)
    assert "self->field_30 = &Unk_40::Unk_2000;" in func
    assert "void Unk_2000();" in text


def test_call_that_paths_with_their_own_arguments_share(monkeypatch):
    # if (a0->x) f(a0, Unk_40(1)); else f(a0, Unk_40(2)); if (a0->y) a0->z = 0: one call of f, with the address of either
    from lift import env as E
    from lift.layouts import Layout
    monkeypatch.setitem(E.CLASSES, "Unk_40", Layout(0x18, memory=True))
    make = CALLEE + 0x10
    words = [0xD10103FF, 0xF90013F3, 0xA9037BFD, 0x9100C3FD, 0xAA0003F3, ldr_x(8, 0, 0), cbz_x(8, 6),
             0x910003E0, 0x52800021, bl(9, make), 0x910003E1, b(5),
             0x910063E0, 0x52800041, bl(14, make), 0x910063E1,
             0xAA1303E0, bl(17, CALLEE), ldr_x(8, 19, 8), cbz_x(8, 2), str_x(31, 19, 0x10), 0xA9437BFD, 0xF94013F3, 0x910103FF, RET]
    _, func = lift(words, ["void*"], callees={
        make: Sig("Unk_40", ["u32"], "Unk_40", kind="ctor", types=["Unk_40"]),
        CALLEE: Sig("Unk_2000", ["void*", "Unk_40"], types=["Unk_40"])})
    assert "Unk_2000(self, Unk_40(1));" in func and "Unk_2000(self, Unk_40(2));" in func
    assert func.count("field_10 = 0;") == 1


def test_symbols_of_namespaces_and_templates():
    from lift.env import Env as Real
    assert Real.member(None, "_ZN6google8protobuf8internal13empty_string_E") == "google::protobuf::internal::empty_string_"
    with pytest.raises(LiftError):
        Real.member(None, "_ZN12_GLOBAL__N_13abcE")


def test_constructor_copied_for_a_null_allocation(helpers):
    # p = f(); if (p == nullptr) g(); p->field_10 = 0; p->field_8 = 1: with a copy for a null p
    g = CALLEE + 0x10
    words = [0xA9BF7BFD, 0x910003FD, bl(2, CALLEE), cbz_x(0, 6), str_x(31, 0, 0x10), 0x52800028, str_x(8, 0, 8), 0xA8C17BFD, RET,
             bl(9, g), 0x52800208, str_x(31, 8, 0), 0x52800028, 0x52800109, str_x(8, 9, 0), 0xA8C17BFD, RET]
    sigs = {CALLEE: Sig("Unk_2000", []), g: Sig("Unk_2010", [])}
    _, func = lift(words, [], callees=sigs)
    assert re.search(r"if \(r0 == (nullptr|0)\) \{\n        Unk_2010\(\);\n    \}", func)
    assert func.count("field_10 = 0;") == 1 and func.count("field_8 = 1;") == 1
    assert "(nullptr)->field_10 = 0;" in lift(words, [], {"rejoin": False}, callees=sigs)[1]


def test_null_path_through_a_reference_read_and_dropped():
    # p = x0->field_90; if (p) p->retain(); v = p->field_60; if (p) p->release(); return f(v);
    words = [0xA9BE4FF4, 0xA9017BFD, 0x910043FD, 0xF9404813, 0xB40001F3, 0xF8448E68, 0xF9400908, 0xAA1303E0, 0xD63F0100,
             0xF9400268, 0xF9400D08, 0xB9401A74, 0xAA1303E0, 0xD63F0100, 0x2A1403E0, bl(15, CALLEE), 0xA9417BFD, 0xA8C24FF4, RET,
             0x52800C08, 0xB9400100, b(-6)]
    _, func = lift(words, ["void*"], callees={CALLEE: Sig("Unk_2000", ["u32"])})
    assert func.count("->field_60") == 1 and func.count("!= nullptr") == 2 and func.count("Unk_2000(") == 1


FRAME, LEAVE = [0xA9BF7BFD, 0x910003FD], [0xA8C17BFD, RET]       # stp x29, x30, [sp, #-0x10]! ; mov x29, sp


def test_call_at_the_end_that_is_no_tail_call_gives_a_reference():
    _, func = lift([*FRAME, bl(2, CALLEE), *LEAVE], [], callees={CALLEE: Sig("Unk_2000", [])})
    assert func.startswith("u8& ") and "return *Unk_2000();" in func
    # if (x0 == null) return null; return f(x0): what f gives is the reference
    words = [cbz_x(0, 6), *FRAME, bl(3, CALLEE), *LEAVE, 0xAA1F03E0, RET]
    _, func = lift(words, ["void*"], callees={CALLEE: Sig("Unk_2000", ["void*"])})
    assert func.startswith("u8* ") and "return &Unk_2000(" in func


def test_memset_at_the_end_that_is_no_tail_call_was_a_loop():
    words = [*FRAME, 0x52800602, 0x2A1F03E1, bl(4, CALLEE), *LEAVE]
    _, func = lift(words, ["void*"], callees={CALLEE: Sig("memset", ["void*", "s32", "u64"])})
    assert func.startswith("void ") and "for (u64 i = 0; i < 0x30; ++i) static_cast<u8*>(a0)[i] = 0;" in func


def test_copy_of_a_struct_aligned_to_sixteen(helpers):
    # high halves before low ones: ldr x9, [x1, #0x18]; ldr x8, [x1, #8]; str x9, [x0, #0x18]; ...
    words = [ldr_x(9, 1, 0x18), ldr_x(8, 1, 8), str_x(9, 0, 0x18), ldr_x(9, 1, 0), ldr_x(10, 1, 0x10),
             str_x(8, 0, 8), str_x(10, 0, 0x10), str_x(9, 0, 0), RET]
    text, func = lift(words, ["void*", "void*"])
    assert func.count("Unk_Block16<0x20>*>(a") == 2


def test_object_whose_destructor_the_lifter_does_not_know_ends_with_its_scope():
    # Unk_40 l0(); ~l0
    d = CALLEE + 0x10
    words = [0xD10083FF, 0xA9017BFD, 0x910043FD, 0x910003E0, bl(4, CALLEE), 0x910003E0, bl(6, d), 0xA9417BFD, 0x910083FF, RET]
    _, func = lift(words, [], callees={CALLEE: Sig("Unk_40", [], "Unk_40", kind="ctor", types=["Unk_40"]),
                                      d: Sig("~Unk_40", [], "Unk_40", kind="dtor", types=["Unk_40"])})
    assert "Unk_40 l0;" in func and "~" not in func


def test_object_built_in_memory_a_call_gave_is_what_new_returns():
    # p = f(); Unk_40(p); x0->field_8 = p
    make = CALLEE + 0x10
    words = [0xA9BE4FF4, 0xA9017BFD, 0x910043FD, 0xAA0003F3, bl(4, CALLEE), 0xAA0003F4, bl(6, make), str_x(20, 19, 8),
             0xA9417BFD, 0xA8C24FF4, RET]
    _, func = lift(words, ["void*"], callees={CALLEE: Sig("Unk_2000", []),
                                             make: Sig("Unk_40", [], "Unk_40", kind="ctor", types=["Unk_40"])})
    assert re.search(r"void\* r0 = Unk_2000\(\);\n    Unk_40\* (\w+) = new \(r0\) Unk_40\(\);\n.*field_8 = .*\1", func)


def test_member_written_after_it_was_read_is_not_read_again():
    # if (x1) { v = x0->field_8; x0->field_8 = 0; } else { v = x0->field_8; } return v;
    words = [cbz_x(1, 4), ldr_x(8, 0, 8), str_x(31, 0, 8), b(2), ldr_x(8, 0, 8), 0xAA0803E0, RET]
    _, func = lift(words, ["void*", "u64"])
    assert func.index("= self->field_8") < func.index("field_8 = 0;")


def test_exits_written_first():
    from lift.exits import Exits

    class Tree(Exits):
        negate = staticmethod(lambda c: f"!{c}")
        leaves = staticmethod(lambda ss: ss[-1][0] == "ret")
    no, yes = (("ret", SimpleNamespace(op="const", imm=k, a=[])) for k in (0, 1))
    work = ("text", "f();")
    assert Tree().exits_first([("if", "a", [work, ("if", "b", [work, yes], [])], []), no]) == [
        ("if", "!a", [no], []), work, ("if", "!b", [no], []), work, yes]


def test_block_around_an_object_whose_place_another_gets():
    from lift.blocks import Blocks
    x = Blocks()
    x.shape = SimpleNamespace(laid={}, mat=set())
    x.offsets, x.places, x.temps_at, x.ended, x.once = {"l0": 8, "l1": 8}, {
        "l0": [((0,), "use"), ((1,), "use")], "l1": [((2,), "use"), ((3,), "use")]}, {}, {}, set()
    out = [("text", t, (i,)) for i, t in enumerate(("f(&l0);", "g(&l0);", "f(&l1);", "g(&l1);"))]
    new = x.in_blocks(out, {"l0": ((0,), False), "l1": ((2,), False)})
    assert new == [("braces", out[:2], [], (0,)), *out[2:]]
    x.offsets["l1"] = 0x10
    assert x.in_blocks(out, {"l0": ((0,), False), "l1": ((2,), False)}) == out


OWNER = [0xA9BD57F6, 0xA9014FF4, 0xA9027BFD, 0x910083FD]          # stp x22, x21, [sp, #-0x30]! ; ... ; add x29, sp, #0x20
FREES = [0xB4000175, 0xF94002A8, 0xAA1503E0, 0xF9400108, 0xD63F0100, 0xA9408A60, 0xF9400E63, 0xF9400008, 0xAA1503E1,
         0xF9400D08, 0xD63F0100]       # if (x21) { x21->vf0(); x19->field_8.field_0->vf3(x21, x19->field_8.field_8, ...); }
OWNED = [0xA9427BFD, 0xA9414FF4, 0xA8C357F6, RET]


def test_owner_that_gets_another_object_has_a_deleter():
    # old = x0->field_0; x0->field_0 = x1; free old; x0->field_8 = x2; x0->field_10 = x0->field_18 = 8
    words = [*OWNER, 0xAA0003F3, 0xF9400015, 0xF9000001, 0xAA0203F4, *FREES, 0x52800108, 0xA900A274, 0xF9000E68, *OWNED]
    text, func = lift(words, ["void*", "void*", "void*"])
    assert re.search(r"field_8 = Unk_Deleter<\w+\*?>\{\w+, 8, 8\};", func)
    assert re.search(r"Unk_Deleter<\w+\*?> field_8;", text) and "field_8.field_0->vf3(" in func
    _, func = lift(words, ["void*", "void*", "void*"], {"owners": False})
    assert "Unk_Deleter" not in func


def test_owner_moved_from_another_copies_its_deleter_whole():
    words = [*OWNER, 0xAA0103F4, 0xAA0003F3, 0xF9400015, 0xF9400028, 0xF900003F, 0xF9000008, *FREES,
             0x3CC08280, 0xF9400E88, 0x3C808260, 0xF9000E68, *OWNED]
    text, func = lift(words, ["void*", "void*"], {"vecs": False})
    assert re.search(r"field_8 = \w+->field_8;", func) and re.search(r"Unk_Freer<\w+\*?> field_8;", text)


def test_one_pointer_that_was_two():
    # for (; x0 != x1 - 0x20; x0 += 0x20) *x0 = x0[1]
    words = [0xEB01001F, 0x540000E0, 0xD1008028, 0xA9422809, 0xA9002809, 0x91008000, 0xEB00011F, 0x54FFFF81, RET]
    _, func = lift(words, ["void*", "void*"])
    m = re.search(r"\(\w+ != (\w+)\)|\((\w+) != \w+\)", func.split("do {")[1])
    assert m and "+ 0x40" not in func and "- 0x20" not in func
    _, func = lift(words, ["void*", "void*"], {"second": False})
    assert re.search(r"-0x20|- 0x20|\[-1\]|- 1", func)


def test_member_struct_aligned_to_sixteen():
    words = [ldr_x(9, 1, 0x28), ldr_x(8, 1, 0x18), str_x(9, 0, 0x28), ldr_x(9, 1, 0x10), ldr_x(10, 1, 0x20),
             str_x(8, 0, 0x18), str_x(10, 0, 0x20), str_x(9, 0, 0x10), ldr_x(8, 1, 0), str_x(8, 0, 0), RET]
    text, _ = lift(words, ["void*", "void*"])
    assert "struct alignas(16) {" in text


ZERO_10, ZERO_00 = 0xA9017C1F, 0xA9007C1F       # stp xzr, xzr, [x0, #0x10] ; stp xzr, xzr, [x0]


def test_zeros_written_from_the_end_are_one_memset():
    _, func = lift([ZERO_10, ZERO_00, RET], ["void*"])
    assert "memset(a0, 0, 0x20);" in func
    _, func = lift([ZERO_00, ZERO_10, RET], ["void*"])
    assert "memset" not in func
    # stur xzr, [x0, #0xf] ; str xzr, [x0] ; str xzr, [x0, #8]: 0x17 bytes
    _, func = lift([0xF800F01F, str_x(31, 0, 0), str_x(31, 0, 8), RET], ["void*"])
    assert "memset(a0, 0, 0x17);" in func


def test_member_cleared_again_comes_after_what_keeps_clang_from_joining_the_two():
    # memset(x0, 0, 0x20); strh wzr, [x0, #0x18]; str x1, [x0, #8]
    _, func = lift([ZERO_10, 0x7900301F, ZERO_00, str_x(1, 0, 8), RET], ["void*", "u64"])
    assert func.index("memset(") < func.index("field_8 = a1;") < func.index("field_18 = 0;")


def test_zero_that_a_narrower_store_leaves_alone_is_no_integer():
    # str wzr, [x0, #0x20] ; strb wzr, [x0, #0x21]
    text, func = lift([0xB900201F, 0x3900841F, RET], ["void*"])
    assert "f32 field_20;" in text and "field_20 = 0.0f;" in func
    # str xzr, [x0, #8] ; str wzr, [x0, #8]
    _, func = lift([str_x(31, 0, 8), 0xB900081F, RET], ["void*"])
    assert "= nullptr;" in func


def test_dropping_a_reference_reads_only_the_object():
    # x0 = x0->field_10; x1->field_8 = (f64)x1->field_0; x0->field_48.vf3(): d0 is left over
    words = [*FRAME, ldr_x(0, 0, 0x10), 0xBD400020, 0x1E22C000, 0xFD000420, 0xF8448C08, ldr_x(8, 8, 0x18), 0xD63F0100, *LEAVE]
    _, func = lift(words, ["void*", "void*"])
    assert "->vf3();" in func


def test_result_code_tested_as_a_pointer_to_a_member_function(helpers):
    from lift.codes import EMPTY, tested_code
    code = SimpleNamespace(op="load", w=4)
    zero = SimpleNamespace(op="const", imm=0)
    f = SimpleNamespace(op="got", imm=EMPTY)
    test = SimpleNamespace(op="cond", imm=("ge", "sub"), a=[code, zero])
    assert tested_code(SimpleNamespace(op="select", a=[test, f, zero])) is code
    assert tested_code(SimpleNamespace(op="select", a=[test, zero, f])) is None


def test_pair_moved_out_of_the_stack():
    # f(&l0); x0->field_0 = l0.field_0; l0.field_0 = 0; three words after them; g(&l0)
    words = [0xD10103FF, 0xA9024FF4, 0xA9037BFD, 0x9100C3FD, 0xAA0003F3, 0x910003E0, bl(6, CALLEE), 0xF94003E8, 0xF90003FF,
             0xF9000268, 0xF9400FEA, 0xA940A7E8, 0xF9000668, 0xA9012A69, 0x910003E0, bl(15, CALLEE), 0xA9437BFD, 0xA9424FF4,
             0x910103FF, RET]
    text, func = lift(words, ["void*"], callees={CALLEE: Sig("Unk_2000", ["void*"])})
    assert "field_8 = reinterpret_cast<Unk_Owner*>(&l0)->field_8;" in func and "struct Unk_Owner {" in text
    _, func = lift(words, ["void*"], {"moves": False}, callees={CALLEE: Sig("Unk_2000", ["void*"])})
    assert "Unk_Owner" not in func




def test_members_a_constructor_sets():
    from lift.creators import members
    zeros = dict.fromkeys(range(0x5d0, 0x5e0), 0)
    assert members(zeros, [(0x5d0, 8), (0x5d8, 8)], 0x5cb, 0x5e0) == [
        "u8 _5cb[0x5];", "u64 field_5d0 = 0;", "u64 field_5d8 = 0;"]
    assert members(zeros, [(0x5d0, 8), (0x5d8, 8)], 0x5d0, 0x600, arrays=True) == ["u64 field_5d0[0x2] = {};", "u8 _5e0[0x20];"]
    # two stores of 8 bytes that overlap, at no multiple of 8: 12 bytes cleared at once, then a constant
    data = {**dict.fromkeys(range(0x5cc, 0x5d8), 0), 0x5d8: 5, 0x5d9: 0}
    assert members(data, [(0x5cc, 8), (0x5d0, 8), (0x5d8, 2)], 0x5cc, 0x5e0) == ["u32 field_5cc[0x3] = {};", "u16 field_5d8 = 0x5;"]


def test_creator_on_a_class_between():
    from lift.creators import CREATE, MAKE, Creators

    class Stub(Creators):
        env = types.SimpleNamespace(groups={0x23f4660: [(0, 17), (0x48, 6)], 0x40: [(0, 18), (0x48, 6), (0x5d0, 1)]})
        opts = {}
    e = Stub()
    e.aligned = True
    d, func = e.created("Unk_40", 0x40, 0x5f0, ["u8 field_5d8 = 0;", "u64 field_5e0 = 0;"], MAKE % CREATE)
    assert "class alignas(16) Unk_40_Parent : public Unk_23f4660, public Unk_40_5d0 {" in d.raw["Unk_40"]
    assert "virtual void vf17() override;" in d.raw["Unk_40"] and d.real
    assert "Unk_790260_Owner::Create<Unk_40>(Unk_Ref parent, const char* name)" in func
    assert {"parent": 1} in e.spellings and {"parent": None, "arrays": True} in e.spellings
    assert Decls().merged(d) is None        # placeholder classes can't stand next to the headers'


# void F(A* a) { T* p = Copied(a->field_90); g(p); if (p) p->release(); }, compiled: the null path of a copy
# of a reference passes the register on; `mov x0, xzr` is what's there for one made from a pointer
HELD = [0xA9BE4FF4, 0xA9017BFD, 0x910043FD, 0xF9404813, 0xB40001D3, 0xAA1303F4, 0xF8448E88, 0xF9400908, 0xAA1403E0, 0xD63F0100,
        0xAA1303E0, bl(11, CALLEE), 0xF9400288, 0xF9400D01, 0xAA1403E0, 0xA9417BFD, 0xA8C24FF4, 0xD61F0020, 0xA9417BFD,
        0xAA1303E0, 0xA8C24FF4, bl(21, CALLEE) & ~(1 << 31)]


def test_copied_reference_tests_the_other_one():
    env = {"callees": {CALLEE: Sig("Unk_2000", ["void*"])}}
    text, func = lift(HELD, ["void*"], **env)
    assert "p0 = Unk_Copied(self->field_90);" in func and func.count("Unk_2000(p0)") == 1 and "vf2" not in func
    assert "if (other != nullptr)" in text
    words = list(HELD)
    words[19] = 0xAA1F03E0
    _, func = lift(words, ["void*"], **env)
    assert "Unk_Copied" not in func and func.count("Unk_2000(p0)") == 1 and func.count("vf2()") == 1
    assert "Unk_Copied" in lift(words, ["void*"], {"again": True}, **env)[1]


def ldr_step(rt, rn, off):
    return 0xF8400C00 | off << 12 | rn << 5 | rt        # ldr rt, [rn, #off]!


def test_last_call_of_itself_that_became_a_loop():
    # n->field_8 = q; F(n->field_10, q); p = n->field_18; if (p) p->retain(); F(p, q); if (p) p->release();
    def me(i):
        return bl(i, ADDR)
    words = [mov_x(19, 0), mov_x(20, 1), str_x(20, 19, 8), ldr_x(0, 19, 0x10), mov_x(1, 20), me(5), ldr_x(21, 19, 0x18),
             mov_x(19, 31), cbz_x(21, -6), mov_x(22, 21), ldr_step(8, 22, 0x48), ldr_x(8, 8, 0x10), mov_x(0, 22), 0xD63F0100,
             mov_x(0, 21), mov_x(1, 20), me(16), ldr_x(8, 22, 0), ldr_x(8, 8, 0x18), mov_x(0, 22), 0xD63F0100, RET]
    own = Sig("Unk_1000", ["Unk_30*", "u64"], types=["Unk_30"])
    env = {"sig": own, "callees": {ADDR: own}}
    _, func = lift(words, None, **env)
    assert "while" not in func and func.count("Unk_1000(") == 3 and func.count("!= nullptr") == 1
    _, func = lift(words, None, {"recursion": False, "recursed": False}, **env)
    assert "while" in func


def test_node_of_a_walk_isnt_void():
    from types import SimpleNamespace

    from lift.env import Env as Real
    from lift.env import backward
    assert list(backward([b(1), b(-1), cbz_x(3, -2), bne(-1), 0x37000000 | (0x3FFE << 5), RET])) == [0, 0, 2, 2]
    # bl to its own beginning; a reference counted; a jump back
    words = [mov_x(19, 0), ldr_step(8, 19, 0x48), 0x94000000 | -2 & 0x3FFFFFF, cbz_x(0, -2), RET]
    env = SimpleNamespace(img=struct.pack("<5I", *words), text_end=20, inferred={0: ["void*"]},
                          by_addr={0: SimpleNamespace(status="U", sword_size=20, name="")})
    assert list(Real.walkers(env)) == [0]
    env.by_addr[0].status = "O"
    assert not list(Real.walkers(env))


def test_argument_made_after_the_maker():
    # Unk_New().Unk_2000(a0, &temporary), compiled: the Unk_New has the first slot, at sp + 8
    words = [0xD10083FF, 0xA9017BFD, 0x910043FD, 0xAA0003E1, 0xF90003E0, 0x910023E0, 0x910003E2, bl(7, CALLEE), 0xA9417BFD,
             0x910083FF, RET]
    env = {"callees": {CALLEE: Sig("Unk_2000", ["void*", "void*"], "Unk_New")}}
    text, func = lift(words, ["void*"], {"ret": "void"}, **env)
    assert "Unk_New().Unk_2000(a0, Unk_Temporary(static_cast<void*>(a0)));" in func and "inline T* Unk_Temporary(T&& value)" in text
    assert "&l0" in lift(words, ["void*"], {"ret": "void", "fresh": False}, **env)[1]


def test_reference_moved_out_of_a_parameter():
    # Ref l0(std::move(*a0)); g(&l0); release l0: load, clear, store
    words = [0xD10083FF, 0xA9017BFD, 0x910043FD, ldr_x(8, 0, 0), str_x(31, 0, 0), str_x(8, 31, 8), 0x910023E0, bl(7, CALLEE),
             ldr_x(0, 31, 8), cbz_x(0, 5), ldr_step(8, 0, 0x48), ldr_x(8, 8, 0x18), 0xD63F0100, str_x(31, 31, 8), 0x52800000, 0xA9417BFD, 0x910083FF, RET]
    env = {"callees": {CALLEE: Sig("Unk_2000", ["Unk_239a418_Ref<Unk_30>*"])}, "sig": Sig("Unk_1000", ["void*"])}
    _, func = lift(words, None, {"ret": "void"}, **env)
    assert "Unk_239a418_Ref<void>&&>(*self)" in func and "m_ptr = nullptr" not in func
    _, func = lift(words, None, {"ret": "void", "taken": False}, **env)
    assert "&&>(*self)" not in func


def test_factory_of_a_class_whose_base_takes_references():
    from lift.creators import Creators

    class Stub(Creators):
        env = types.SimpleNamespace(groups={0x23f43c8: [(0, 12), (0x48, 6)], 0x40: [(0, 12), (0x48, 6)]})
        opts = {}
    e = Stub()
    for aligned in (False, True):
        e.aligned = aligned
        d, _ = e.created("Unk_40", 0x40, 0x90, ["u64 field_78 = 0;"], None, "Unk_23f43c8", 0x23f43c8)
        text = d.raw["Unk_40"]
        assert text.startswith("class alignas(16) Unk_40" if aligned else "class Unk_40") and "using Unk_23f43c8::Unk_23f43c8;" in text
        assert list(d.raw) == ["Unk_40"] and "_Parent" not in text


def test_member_that_takes_over_a_new_string():
    # x0->field_70 = Unk_2000(x1), a reference: release the old one, clear, take the new one's pointer
    words = [0xD100C3FF, 0xA9017BFD, 0xF90013F3, mov_x(19, 0), 0x910023E0, bl(5, CALLEE), ldr_x(0, 19, 0x70), cbz_x(0, 5),
             ldr_step(8, 0, 0x48), ldr_x(8, 8, 0x18), 0xD63F0100, str_x(31, 19, 0x70), ldr_x(8, 31, 8), str_x(8, 19, 0x70),
             0xF94013F3, 0xA9417BFD, 0x9100C3FF, RET]
    ctor = Sig("Unk_2000", ["const char*"], cls="Unk_2000", kind="ctor", types=["Unk_2000"])
    env = {"sig": Sig("Unk_1000", ["void*", "const char*"]), "callees": {CALLEE: ctor}}
    text, func = lift(words, None, {"ret": "void"}, **env)
    assert "Unk_Titled<Unk_2000>(self->field_70, a1);" in func and "nullptr" not in func and "S string(text);" in text
    _, func = lift(words, None, {"ret": "void", "titles": False}, **env)
    assert "Unk_Titled" not in func and "vf3()" in func


def test_temporaries_of_one_call_keep_their_widths():
    # Unk_New().Unk_2000(&(bool)x0->field_10, &(u16)x1): two values, narrower than their registers
    words = [0xD10083FF, 0xA9017BFD, 0x910043FD, 0x39404008, 0x12000108, 0x39002FE8, 0x79000FE1, 0x910033E0, 0x91002FE1, 0x91001BE2,
             bl(10, CALLEE), 0xA9417BFD, 0x910083FF, RET]
    env = {"callees": {CALLEE: Sig("Unk_2000", ["void*", "void*"], "Unk_New")}}
    _, func = lift(words, ["void*", "u32"], {"ret": "void"}, **env)
    assert "Unk_New().Unk_2000(Unk_Temporary(static_cast<bool>(" in func and "Unk_Temporary(static_cast<u16>(a1))" in func


def test_slot_of_a_pointer_and_its_scope_and_then_of_a_scope(monkeypatch):
    # { p = x0; Scope s(x1); p->field_0 = 0; } { Scope s(x1); f(x0); }: both in the slot at sp
    monkeypatch.setattr(Env, "takes_x8", lambda self, t: False)
    ctor, dtor = Sig("Unk_65da00_Scope", ["void*"], "Unk_65da00_Scope", kind="ctor", types=["Unk_65da00_Scope"]), \
        Sig("~Unk_65da00_Scope", [], "Unk_65da00_Scope", kind="dtor", types=["Unk_65da00_Scope"])
    a, b, c = CALLEE, CALLEE + 0x10, CALLEE + 0x20
    words = [0xD10103FF, 0xA9027BFD, 0xA90153F3, mov_x(19, 0), mov_x(20, 1), str_x(19, 31, 0), 0x910023E0, bl(7, a),
             ldr_x(8, 31, 0), str_x(31, 8, 0), 0x910023E0, bl(11, b), mov_x(1, 20), 0x910003E0, bl(14, a), mov_x(0, 19), bl(16, c),
             0x910003E0, bl(18, b), 0xA94153F3, 0xA9427BFD, 0x910103FF, RET]
    env = {"callees": {a: ctor, b: dtor, c: Sig("Unk_2020", ["void*"])}}
    _, func = lift(words, ["void*", "void*"], {"ret": "void"}, **env)
    assert func.count("{\n        ") == 1 and re.search(r"\n    Unk_65da00_Scope l\d\(a1\);\n    Unk_2020\(", func)
    assert "(&l0)->~" not in func


def test_results_of_one_slot_are_in_blocks_of_their_own(monkeypatch):
    # Unk_20(Unk_10().field_0); Unk_20(Unk_10().field_0), both results at [sp, #8]
    monkeypatch.setattr(Env, "takes_x8", lambda self, t: t == CALLEE)
    monkeypatch.setattr(Env, "getter", lambda self, at: f"Unk_{at - BASE:x}::Unk_GetType", raising=False)
    use = CALLEE + 0x10
    words = [0xD10083FF, 0xA9017BFD, 0x910043FD, 0x910023E8, bl(4, CALLEE), ldr_x(0, 31, 8), bl(6, use), 0x910023E8, bl(8, CALLEE),
             ldr_x(0, 31, 8), bl(10, use), 0xA9417BFD, 0x910083FF, RET]
    env = {"callees": {CALLEE: Sig("Unk_10", []), use: Sig("Unk_20", ["void*"])}}
    _, func = lift(words, [], **env)
    assert func.count("    {\n") == 1 and func.index("{\n        Unk_1000_Local") < func.rindex("Unk_1000_Local")


def test_message_made_and_sent(monkeypatch):
    # return x0->Unk_6b8d70<a::M>(x0->Unk_2000(*x1, x0->field_8)), and the message's destructor
    from lift.messages import nested
    assert nested("a::b::C", "class %s;") == "namespace a { namespace b { class C; } }"
    monkeypatch.setattr(Env, "takes_x8", lambda self, t: t == CALLEE)
    monkeypatch.setattr(Env, "getter", lambda self, at: f"Unk_{at - BASE:x}::Unk_GetType", raising=False)
    make, send, ctor, dtor = (CALLEE + 0x10 * k for k in range(4))
    words = [0xD10143FF, 0xA9047BFD, 0xA90353F3, mov_x(19, 0), ldr_x(2, 0, 8), 0x910003E8, bl(6, make), 0x910003E1, mov_x(0, 19),
             bl(9, send), 0x2A0003F4, ldr_x(1, 31, 0), 0x9100A3E0, bl(13, ctor), 0x9100A3E0, bl(15, dtor), 0x2A1403E0,
             0xA94353F3, 0xA9447BFD, 0x910143FF, RET]
    scope = "Unk_65da00_Scope"
    env = {"callees": {make: Sig("Unk_2000", ["const a::Info&", "Unk_239a418_Allocator*"], "Unk_30"),
                       send: Sig("Unk_6b8d70", ["const Unk_6b8ad0_Message<a::M>&"], "Unk_23a3578", targs="<a::M>", ret="bool"),
                       ctor: Sig(scope, ["void*"], scope, kind="ctor"), dtor: Sig("~" + scope, [], scope, kind="dtor")}}
    text, func = lift(words, ["void*", "void*"], **env)
    assert "return self->Unk_6b8d70<a::M>(self->Unk_2000(*static_cast<a::Info*>(a1), self->field_8));" in func
    assert "class Unk_30 : public Unk_23a3578 {" in text and text.index("class M {") < text.index("template <>") < text.index("class Unk_30")
    _, func = lift(words, ["void*", "void*"], {"messages": False}, **env)
    assert "Unk_65da00_Scope l" in func




def test_parameter_with_the_type_it_is_used_as():
    words = [ldr_w(0, 0, 8), RET]
    _, func = lift(words, ["void*"])
    assert "(void* a0)" in func and "self = static_cast<Unk_1000_Self*>(a0);" in func
    _, func = lift(words, ["void*"], {"typed": True})
    assert "(Unk_1000_Self* a0)" in func and "static_cast" not in func and "a0->field_8" in func
    assert lift(words, ["void*"], {"typed": True, "mut": (("param", "x0"),)})[1] == lift(words, ["void*"])[1]


def test_array_moving_to_new_storage():
    insns = [(0, "ldr", ["x25", "[x0, #0x40]"]), (4, "cmp", ["x25", "x3"]), (8, "ccmp", ["x25", "#0", "#4", "ne"])]
    assert inserts.shaped(insns) and not inserts.shaped(insns[:2])
    assert {"insert": ("ref", "range")} in inserts.candidates(insns) and not inserts.candidates(insns[1:])
    env = Env(Sig("Unk_1000", ["void*"] * 6))
    decls, func = inserts.lift(ADDR, insns, env, {"insert": ("own", "move")})
    # the place's type is the element's: as a `void*` clang would take other registers
    assert "void Unk_1000(void* a0, void* a1, u64 a2, Unk_1000_Element* a3, u64 a4, void* a5)" in func
    assert inserts.params({"insert": ("own", "move")}, ADDR, env)[3] == "Unk_1000_Element*"
    text = decls.text()
    assert text.index("struct Unk_1000_Object {") < text.index("struct Unk_1000_Element {")
    other = Decls()
    assert decls.merged(other) is None and other.merged(decls) is None and decls.merged(decls) is not None


def test_results_combined_with_a_bool_are_bools():
    # return (x0->field_8 == 1) & f(x0->field_10): with a u32 callee, clang would put its result first
    words = [0xA9BE4FF4, 0xA9017BFD, 0x910043FD, ldr_w(8, 0, 8), 0x7100051F, ldr_x(0, 0, 0x10), 0x1A9F17F4, bl(7, CALLEE),
             0x0A000280, 0xA9417BFD, 0xA8C24FF4, RET]
    callees = {CALLEE: Sig("Unk_2000", ["void*"])}
    decls, func = lift(words, ["void*"], {"rbool": True}, callees=callees)
    assert "bool Unk_2000(void*);" in decls and func.lstrip().startswith("bool Unk_1000(")
    assert "u32 Unk_2000(void*);" in lift(words, ["void*"], callees=callees)[0]


def test_loop_over_a_circular_list():
    # for (p = a0->root.next; &a0->root != p; p = p->next) p->field_18 = 0;
    words = [ldr_x(8, 0, 8), 0xEB08001F, 0x540000A0, str_w(31, 8, 0x18), ldr_x(8, 8, 8), 0xEB08001F, 0x54FFFFA1, RET]
    decls, func = lift(words, ["void*"])
    assert "struct Unk_1000_Self_8_Links {\n    Unk_1000_Self_8_Links* field_0;\n    Unk_1000_Self_8_Links* field_8;\n};" in decls
    assert "(Unk_1000_Self* a0)" in func and re.search(r"&a0->field_0 [!=]= &p", func) and "reinterpret_cast<Unk_1000_Self_8*>(a0->field_0.field_8)" in func
    assert "_Links" not in lift(words, ["void*"], {"rings": False})[0]
    # one that the list's owner holds behind another member
    words = [ldr_x(8, 0, 0x18), 0x91004009, 0xEB08013F, 0x540000A0, str_w(31, 8, 0x18), ldr_x(8, 8, 8), 0xEB08013F, 0x54FFFFA1, RET]
    decls, func = lift(words, ["void*"])
    assert "Unk_1000_Self_18_Links field_10;" in decls and re.search(r"&a0->field_10 [!=]= &p", func)


def test_narrow_value_returned_with_a_whole_register():
    # u64 v = x0->field_8; f(); return v;
    words = [0xF81E0FF3, 0xA9017BFD, 0x910043FD, 0x39402013, bl(4, CALLEE), 0xAA1303E0, 0xA9417BFD, 0xF84207F3, RET]
    callees = {CALLEE: Sig("Unk_2000", [])}
    _, func = lift(words, ["void*"], callees=callees)
    assert "u64 Unk_1000(" in func and "u64 v0 = self->field_8;" in func and "return v0;" in func
    words[5] = 0x2A1303E0
    assert "u8 Unk_1000(" in lift(words, ["void*"], callees=callees)[1]


def test_parameter_blocks_that_share_their_place():
    # { Unk_856390_Arg a; a.field_0 = x; a.field_4 = 3; Unk_2000(a); } Unk_840b50_Arg b; b.field_0 = x; Unk_4000(self, b);
    clear, send = CALLEE + 0x1000, CALLEE + 0x2000
    words = [0xD10143FF, 0xA9034FF4, 0xA9047BFD, 0x910103FD, 0x2A0103F4, 0xAA0003F3, 0x390023F4, 0x52800068, 0xB9000FE8, 0x910023E1,
             bl(10, CALLEE), 0x528003E8, 0x790013E8, 0x910033E0, bl(14, clear), 0x390023F4, 0x910023E1, 0xAA1303E0, bl(18, send),
             0xA9447BFD, 0xA9434FF4, 0x910143FF, RET]
    callees = {CALLEE: Sig("Unk_2000", ["void*", "const Unk_856390_Arg&"]), clear: Sig("Unk_803c60_set", ["Unk_803c60*"]),
               send: Sig("Unk_4000", ["void*", "const Unk_840b50_Arg&"])}
    decls, func = lift(words, ["void*", "u8"], callees=callees)
    assert '#include "unsorted/unk_82e410/Blocks.h"' in decls and "struct Unk_840b50_Arg" not in decls
    lines = [x.strip() for x in func.splitlines()]
    i = lines.index("{")
    assert lines[i + 1:] == ["Unk_856390_Arg l0;", "l0.field_0 = a1;", "l0.field_4 = 3;", "Unk_2000(a0, l0);", "}",
                             "Unk_840b50_Arg l1;", "l1.field_0 = a1;", "Unk_4000(a0, l1);", "}"]
    # another value than the constructor's: its stores stay
    words[11] = 0x528003C8
    assert "Unk_803c60_set(" in lift(words, ["void*", "u8"], callees=callees)[1]


def test_layouts_of_parameter_blocks():
    text = """struct Unk_1_List {
    u16 field_0;
    u32 field_4[2];
};
struct Unk_1_Arg {
    u8 field_0;
    u8 _1[3];
    u16 field_4[2];
    Unk_1_List field_8;
    void* field_18;

    Unk_1_Arg() : field_0(0x1f), field_4() {
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_8));
        field_18 = 0;
    }
};
struct Unk_2_Arg {
    u32 field_0 = 2;
    u8 field_4;

    Unk_2_Arg()
        : field_4(5) {}
};
struct Unk_3_Arg {
    bool field_0 = true;
    bool field_1;

    Unk_3_Arg() {
        field_1 = false;
    }
};
"""
    k = argblocks.layouts(text)
    x = k["Unk_1_Arg"]
    assert (x.size, x.first, x.then, x.lists) == (0x20, {0: (1, 0x1F), 4: (2, 0), 6: (2, 0)}, {0x18: (8, 0)}, [8])
    assert x.fields == {(0, 1): "field_0", (4, 2): "field_4[0]", (6, 2): "field_4[1]", (0x18, 8): "field_18"}
    assert x.inner == {8: ("field_8", "Unk_1_List")} and x.ctor
    y = k["Unk_2_Arg"]
    assert (y.size, y.first, y.lists, y.ctor) == (8, {0: (4, 2), 4: (1, 5)}, [], True)
    z = k["Unk_3_Arg"]
    assert (z.size, z.first, z.then) == (2, {0: (1, 1)}, {1: (1, 0)})


def test_result_compared_as_signed_is_signed_for_every_call():
    # if (f(x0) >= 1) x0->field_8 = f(x0);
    words = [0xA9BF7BF3, 0xAA0003F3, bl(2, CALLEE), 0x7100041F, 0x5400008B, 0xAA1303E0, bl(6, CALLEE), 0xB9000A60, 0xA8C17BF3, RET]
    decls, func = lift(words, ["void*"], callees={CALLEE: Sig("Unk_2000", ["void*"])})
    assert "s32 Unk_2000(void*);" in decls and "< 1" in func


def test_half_of_a_signed_number_of_which_low_bits_are_kept():
    # s32 at x0; u16 at x0+4 = *x0 / 2
    words = [0xB9400008, 0x7100011F, 0x1A88A508, 0x53017D08, 0x79000808, RET]
    assert "/ 2" in lift(words, ["void*"])[1]
    words[4] = 0xB9000408       # all of it: a logical shift
    assert "/ 2" not in lift(words, ["void*"])[1]


def test_byte_of_a_number_that_a_callee_wrote():
    # u64 v; f(&v); g(static_cast<u8>(v) >> 3);
    words = [0xD10083FF, 0xA9017BFD, 0x910043FD, 0x910023E0, bl(4, CALLEE), 0x394023E8, 0x53037D00, bl(7, CALLEE + 0x1000),
             0xA9417BFD, 0x910083FF, RET]
    callees = {CALLEE: Sig("Unk_2000", ["u64*"]), CALLEE + 0x1000: Sig("Unk_3000", ["u32"])}
    decls, func = lift(words, [], callees=callees)
    assert "u64 l0;" in func and "Unk_3000(static_cast<u8>(l0) >> 3);" in func and "struct" not in decls
    assert "u64 l0;" not in lift(words, [], {"scalars": False}, callees=callees)[1]


def test_count_that_runs_down_next_to_a_pointer():
    # for (u32 i = 0; i != a1; ++i) f(a0[i]);  clang counts with 64 bits what's the index of the pointer it steps
    words = [0xA9BE4FF4, 0xA9017BFD, 0x910043FD, 0x340000E1, 0xAA0003F3, 0x2A0103F4, 0xF8408660, bl(7, CALLEE), 0xF1000694,
             0x54FFFFA1, 0xA9417BFD, 0xA8C24FF4, RET]
    callees = {CALLEE: Sig("Unk_2000", ["void*"])}
    func = lift(words, ["void**", "u32"], callees=callees)[1]
    assert "u32 v0 = 0;" in func and "Unk_2000(a0[v0]);" in func and "while (v0 != a1);" in func
    assert "- 1" in lift(words, ["void**", "u32"], {"counts": False}, callees=callees)[1]


def test_address_made_from_a_globals_is_its_member():
    # f(&g.field_40, g.field_10);
    words = [0x90000008, 0x911C0108, 0xB9401109, 0x91010100, 0x2A0903E1, 0x14000000 | (CALLEE - ADDR - 4 * 5) >> 2]
    callees = {CALLEE: Sig("Unk_2000", ["void*", "u32"])}
    assert "Unk_2000(Unk_1700.field_40, Unk_1700.field_10);" in lift(words, [], callees=callees)[1]
    assert "Unk_1740" in lift(words, [], {"within": False}, callees=callees)[1]


def test_reference_returned_as_one_of_another_class():
    # if (p->field_98 != nullptr) return Ref<U>(p->field_98->field_58); return Ref<T>();
    words = [0xA9BE4FF4, 0xA9017BFD, 0x910043FD, 0xAA0803F3, 0xF9404C08, 0xB4000168, 0xF9402D14, 0xB40000B4, 0xAA1403E0,
             0xF8448C08, 0xF9400908, 0xD63F0100, 0xF9000274, 0xA9417BFD, 0xA8C24FF4, RET, 0xF900027F, 0xA9417BFD, 0xA8C24FF4, RET]
    func = lift(words, ["void*"])[1]
    assert func.startswith("Unk_239a418_Ref<Unk_239a418> Unk_1000(") and "vf2()" not in func
    assert re.search(r"return Unk_239a418_Ref<\w+>\(\w+->field_58\);", func) and "return Unk_239a418_Ref<Unk_239a418>();" in func


def test_element_read_after_the_other_operand():
    # a0[v >> 3] |= 1 << (v & 7);  the right side comes first
    words = [0xF9400028, 0xD343FD09, 0x12000908, 0x5280002A, 0x1AC82148, 0x3869680A, 0x2A080148, 0x38296808, RET]
    assert "] |= 1 << (" in lift(words, ["u8*", "u64*"])[1]
    words = words[:3] + [words[5], 0x5280002B, 0x1AC82168] + words[6:]     # read before it
    assert "|=" not in lift(words, ["u8*", "u64*"])[1]


def test_element_of_an_array_indexed_with_a_signed_number():
    # mov w9, #0x170; smaddl x0, w1, w9, x8
    words = [0xF9400008, 0x52802E09, 0x9B292020, 0x14000000 | (CALLEE - ADDR - 4 * 3) >> 2]
    func = lift(words, ["void*", "s32"], callees={CALLEE: Sig("Unk_2000", ["void*"])})[1]
    assert "static_cast<Unk_Stride<0x170>*>(*self) + a1" in func and "s64" not in func


def test_difference_of_two_longs_kept_as_a_word():
    func = lift([0xA9402408, 0x4B080128, 0x51001108, 0xB9001008, RET], ["void*"])[1]
    assert re.search(r"static_cast<u32>\(\w+(->field_8)? - \w+(->field_0)?\) - 4", func)
    # mov w19, w0 between two calls: the function returns 32 bits
    words = [0xA9BE4FF4, 0xA9017BFD, 0x910043FD, 0xAA0003F4, bl(4, CALLEE), 0x2A0003F3, 0xAA1403E0, bl(7, CALLEE), 0x4B000268,
             0xB9001288, 0xA9417BFD, 0xA8C24FF4, RET]
    func = lift(words, ["void*"], callees={CALLEE: Sig("Unk_2000", ["void*"], ret="u64")})[1]
    assert re.search(r"static_cast<u32>\(\w+\) - static_cast<u32>\(Unk_2000", func)


def test_end_of_a_list_is_taken_before_its_count_is_tested():
    # std::list::clear: the list's own node is what the loop ends at
    words = [0xF9401408, 0xB4000168, 0xA941A408, 0xF9000128, 0x9100600A, 0xEB0A013F, 0xF900141F, 0x540000A0, 0xF900093F,
             0xF9400529, 0xEB0A013F, 0x54FFFFA1, RET]
    func = lift(words, ["void*"])[1]
    assert re.search(r"\* p0 = .*&\w+->field_18\)?;\n    if \(", func)
    assert not re.search(r"\* p0 = .*&\w+->field_18\)?;\n    if \(", lift(words, ["void*"], {"ends": False})[1])


def test_function_and_its_adjustment_stored_before_what_follows():
    # x->field_0 = &f; x->field_8 = 0; x->field_10 = a1;  the pair is stored last, but written first
    words = [0x90000008, 0x91000108 | 0x800 << 10, str_x(1, 0, 0x10), 0xA9007C08, RET]
    func = lift(words, ["void*", "u64"], callees={BASE + 0x1800: Sig("Unk_1800", ["void*"])})[1]
    assert func.index("field_0 =") < func.index("field_8 =") < func.index("field_10 =")


def test_what_follows_a_delegates_functions():
    # the four functions of a delegate, with the next statement's load and store between them
    adr = [w for r in range(9, 13) for w in (0x90000000 | r, 0x91200000 | (r - 9) * 4 << 10 | r << 5 | r)]
    words = [*adr, str_x(9, 0, 0x10), str_x(10, 0, 0x18), ldr_x(8, 0, 0x40), str_x(11, 0, 0x20), str_w(31, 0, 0x50),
             str_x(12, 0, 0x28), str_x(8, 0, 0x48), RET]
    callees = {BASE + 0x1800 + 4 * i: Sig(f"Unk_{0x1800 + 4 * i:x}", []) for i in range(4)}
    for opts, order in (({}, "10 18 20 28 50 48"), ({"delegates": False}, "10 18 20 50 28 48")):
        func = lift(words, ["void*"], opts, callees=callees)[1]
        at = [func.index(f"field_{o}") for o in order.split()]
        assert at == sorted(at)


def test_bool_widened_before_an_earlier_argument():
    # u64 v = f(a0); g(a0->field_90->field_60, v);
    words = [0xA9BE4FF4, 0xA9017BFD, 0x910043FD, 0xAA0003F3, bl(4, CALLEE), 0xF9404A68, 0x92400001, 0x91018100, bl(8, CALLEE + 0x100),
             0xA9417BFD, 0xA8C24FF4, RET]
    callees = {CALLEE: Sig("Unk_2000", ["void*"], ret="bool"), CALLEE + 0x100: Sig("Unk_2100", ["void*", "u64"])}
    func = lift(words, ["void*"], callees=callees)[1]
    assert re.search(r"u64 (v\d) = .*\n.*Unk_2100\(.*field_90->field_60, \1\);", func)
    words[6:8] = words[7:5:-1]
    assert "u64 v" not in lift(words, ["void*"], callees=callees)[1]


def test_odd_run_of_zeros_is_stored_in_order():
    # str xzr, [x0, #0xc0]; stp xzr, xzr, [x0, #0xb0]: three members in a row
    words = [str_x(31, 0, 0xC0), 0xA90B7C1F, RET]
    for opts, order in (({}, "b0 b8 c0"), ({"zeros": False, "zeroes": False}, "c0 b0 b8")):
        func = lift(words, ["void*"], opts)[1]
        at = [func.index(f"field_{o}") for o in order.split()]
        assert at == sorted(at)
    words = [str_x(31, 0, 0xC8), 0xA90B7C1F, RET]        # not next to each other
    func = lift(words, ["void*"])[1]
    assert func.index("field_c8") < func.index("field_b0")




def test_lookup_in_the_instance_table():
    # T* p = GetInstance(); return p ? p->field_10 : 0; with an index out of range as good as no instance
    def bl(i, t):
        return 0x94000000 | (t - 0x1000 - 4 * i) // 4 & 0x3FFFFFF

    words = [0xA9BE7BFD, 0xA9014FF4, 0x910003FD, 0xD0000014, 0xF9400294, 0xD0000008, 0xF9400508, 0x39400108, 0x91006293,
             0x340001E8, 0xD0000008, 0xF9400908, 0xF9400100, bl(13, INDEX), 0xB9400008, 0x34000128, 0xF940528A, 0xA9402949,
             0xCB09014A, 0x9343FD4A, 0xEB08015F, 0x540000E9, 0xF8687928, 0x91004113, 0xF9400268, 0xB4000108, 0xB9401100,
             0x14000007, 0x528008E1, 0x320313E2, 0x2A1F03E3, 0xAA1F03E0, bl(32, REPORT), 0x2A1F03E0, 0xA9414FF4,
             0xA8C27BFD, RET]
    env = {"callees": {BASE + INDEX: Sig("Unk_6a5230", ["void*"]), BASE + REPORT: Sig("Unk_15b8dc0", ["void*", "u32", "u32", "u32"])},
           "got": {BASE + 0x3000: BASE + TABLE, BASE + 0x3008: BASE + SEVERAL, BASE + 0x3010: BASE + KEY}}
    text, func = lift(words, [], {"ret": "x0"}, **env)
    assert "p0 = Unk_GetInstance<Unk_1000_S0, 0x18>();" in func and "p0->field_10" in func
    assert "Unk_15b8dc0" not in func and "inline T* Unk_GetInstance() {" in text


def test_call_through_the_vtable_of_a_member():
    # self->field_8.vf2(), whose class is written with `subs`
    words = [0xF8408C08, 0xF9400901, 0xD61F0020]
    _, func = lift(words, ["void*"])
    assert "reinterpret_cast<" in func
    text, func = lift(words, ["void*"], {"subs": True})
    assert "(&self->field_8)->vf2();" in func and "virtual void vf2();" in text


def test_function_that_ends_by_calling_itself():
    # void visit(Node* n, bool all) { g(n); if (n->child) visit(n->child, true); if (all && n->next) visit(n->next, true); }
    words = [0xA9BE4FF4, 0x2A0103F4, 0xAA0003F3, 0xA9017BFD, 0x910043FD, 0xAA1303E0, 0x940003FA, 0xF9400260,
             0xB4000060, 0x320003E1, 0x97FFFFF6, 0x36000094, 0xF9400673, 0x320003F4, 0xB5FFFEF3, 0xA9417BFD,
             0xA8C24FF4, 0xD65F03C0]
    env = {"callees": {CALLEE: Sig("Unk_2000", ["void*"]), ADDR: Sig("Unk_1000", ["void*", "bool"])}}
    _, func = lift(words, ["void*", "bool"], {"ret": "void"}, **env)
    assert func.count("Unk_1000(") == 3 and "for (" not in func and "while" not in func
    _, func = lift(words, ["void*", "bool"], {"ret": "void", "recursed": False, "recursion": False}, **env)
    assert func.count("Unk_1000(") == 2 and ("for (" in func or "while" in func)


def test_member_through_the_address_a_call_got():
    # Kind* k = static_cast<Kind*>(&self->field_50); if (is_kind(k)) k->field_f0 = 0;
    words = [0xF81E0FF3, 0x91014013, 0xAA1303E0, 0xA9017BFD, 0x910043FD, 0x940003FB, 0x34000040, 0xB900F27F,
             0xA9417BFD, 0xF84207F3, 0xD65F03C0]
    env = {"callees": {CALLEE: Sig("Unk_2000", ["void*"], ret="u32")}}
    _, func = lift(words, ["void*"], {"ret": "void"}, **env)
    assert "->field_f0 = 0;" in func
    _, func = lift(words, ["void*"], {"ret": "void", "parts": False}, **env)
    assert "->field_140 = 0;" in func


def test_search_that_ends_with_the_end():
    # r = [&] { for (It it = {begin}; it.item != end; ++it) { if (*it) g(it); if (g(it)) g(it); if (g(it)) return it; }
    #     return It{end}; }().item; if (r != self->end) g(r);
    words = [0xF81D0FF5, 0xA9014FF4, 0xA9027BFD, 0xA9405413, 0xAA0003F4, 0x910083FD, 0xEB1302BF, 0x54000200,
             0xB9400268, 0x34000068, 0xAA1303E0, 0x940003F5, 0xAA1303E0, 0x940003F3, 0x36000060, 0xAA1303E0,
             0x940003F0, 0xAA1303E0, 0x940003EE, 0x370000A0, 0x91001273, 0x17FFFFF1, 0xD65F03C0, 0xAA1503F3,
             0xF9400688, 0xEB13011F, 0x540000C0, 0xAA1303E0, 0xA9427BFD, 0xA9414FF4, 0xF84307F5, 0x140003E1,
             0xA9427BFD, 0xA9414FF4, 0xF84307F5, 0xD65F03C0]
    env = {"callees": {CALLEE: Sig("Unk_2000", ["void*"], ret="bool")}}
    text, func = lift(words, ["void*"], {"ret": "void"}, **env)
    assert "struct Unk_Iterator" in text and "it.item != p1; ++it) {" in func and "return it;" in func and "{p1};" in func
    _, func = lift(words, ["void*"], {"ret": "void", "ended": False, "goto": True}, **env)
    assert "it.item" not in func


def test_step_to_the_next_node_of_a_map():
    # for (auto& x : *map) g(x.second);
    words = [0xA9BE4FF4, 0xA9017BFD, 0x910043FD, 0xAA0003F3, 0xF8408674, 0x14000002, 0xAA0903F4, 0xEB13029F,
             0x540002A0, 0xB9402280, 0x940003F6, 0xF9400688, 0xB40000A8, 0xAA0803F4, 0xF9400108, 0xB5FFFFC8,
             0x17FFFFF7, 0xAA1403E8, 0xF8410D09, 0xF940012A, 0xEB14015F, 0x54FFFE20, 0xF9400109, 0xAA0903E8,
             0xF8410D14, 0xF940028A, 0xEB09015F, 0x54FFFF61, 0x17FFFFEB, 0xA9417BFD, 0xA8C24FF4, 0xD65F03C0]
    text, func = lift(words, ["void*"], {"ret": "void"}, callees={CALLEE: Sig("Unk_2000", ["u32"])})
    assert func.count("std::__1::__tree_next_iter<") == 1 and "#include <map>" in text and "field_10" not in func


def test_copies_of_a_return_that_a_comparison_picks():
    # T* p = self->field_18 != nullptr ? self->field_20 : nullptr; return p == nullptr ? self->field_30 : p;
    words = [0xF9400C08, 0xB40000C8, 0xF9401008, 0x9100C009, 0xF100011F, 0x9A880120, RET, 0xAA1F03E8, 0x9100C009, 0xF100011F,
             0x9A880120, RET]
    _, func = lift(words, ["void*"], {"ret": "x0"})
    assert func.count("return") == 1 and "0 == 0" not in func


def test_count_whose_old_value_ends_the_loop():
    # if (n != 0) do { *p++ = g(0xff); } while (n-- != 1);
    words = [0xA9BE4FF4, 0xA9017BFD, 0x910043FD, 0xB4000102, 0xAA0203F3, 0xAA0103F4, 0x52801FE0, 0x940003F9,
             0xF1000673, 0x38001680, 0x54FFFF81, 0xA9417BFD, 0xA8C24FF4, 0xD65F03C0]
    env = {"callees": {CALLEE: Sig("Unk_2000", ["u32"], ret="u32")}}
    _, func = lift(words, ["void*", "void*", "u64"], {"ret": "void", "olds": True, "rets": False}, **env)
    assert re.search(r"\} while \((\w+)-- != 1\);", func) and "!= 0);" not in func
    _, func = lift(words, ["void*", "void*", "u64"], {"ret": "void", "rets": False}, **env)
    assert "-- != 1" not in func


def test_copies_of_a_loop_test_that_adds():
    # do { if (*p) g(p); else { *p = n; g(p); } p += 4; } while (p + n != 0);, each arm with its own test
    words = [0xA9BE4FF4, 0xA9017BFD, 0x910043FD, 0xB4000221, 0xAA0003F3, 0xD37BE834, 0xF9400268, 0xB40000E8,
             0xAA1303E0, 0x940003F7, 0x91008273, 0xAB140268, 0x54FFFF41, 0x14000007, 0xF9000274, 0xAA1303E0,
             0x940003F0, 0x91008273, 0xAB140268, 0x54FFFE61, 0xA9417BFD, 0xA8C24FF4, 0xD65F03C0]
    _, func = lift(words, ["void*", "u64"], {"ret": "void"}, callees={CALLEE: Sig("Unk_2000", ["void*"])})
    assert func.count("while (") == 1 and "goto" not in func


def test_table_indexed_by_the_wide_copy_of_what_is_tested(monkeypatch):
    # and w8, w0, #0xff; cmp w8, #3; b.hi end; and x8, x0, #0xff; ldrsw x8, [table, x8, lsl #2]; ...
    words = [0x12001C08, 0x71000D1F, 0x54000128, 0x92401C08, 0xD0000009, 0x91000129, 0xB8A87928, 0x8B090108,
             0xD61F0100, 0x528000A0, 0x140003F6, 0xD65F03C0, 0x52800120, 0x140003F3, 0x52800420, 0x140003F1,
             0x528000E0, 0x140003EF]
    table = struct.pack("<4i", *(0x1000 + 4 * k - 0x3000 for k in (9, 12, 14, 16)))
    init = Env.__init__

    def with_table(self, *args, **kw):
        init(self, *args, **kw)
        self.img = bytes(0x3000) + table
    monkeypatch.setattr(Env, "__init__", with_table)
    _, func = lift(words, ["u32"], {"ret": "void"}, callees={CALLEE: Sig("Unk_2000", ["u32"])})
    assert dict(re.findall(r"case (\w+):\n\s+Unk_2000\((\w+)\);", func)) == {"0": "5", "1": "9", "2": "0x21", "3": "7"}


def test_variable_that_a_path_leaves_unset():
    # int v; bool set = g(s); if (set) v = s->a; g(s); return set ? v : s->b;
    words = [0xF81D0FF5, 0xA9014FF4, 0xA9027BFD, 0x910083FD, 0xAA0003F3, 0x940003FB, 0x36000080, 0xB9400274,
             0x52800035, 0x14000002, 0x2A1F03F5, 0xAA1303E0, 0x940003F4, 0x34000075, 0x2A1403E0, 0x14000002,
             0xB9400660, 0xA9427BFD, 0xA9414FF4, 0xF84307F5, 0xD65F03C0]
    _, func = lift(words, ["void*"], {"ret": "x0"}, callees={CALLEE: Sig("Unk_2000", ["void*"], ret="bool")})
    v = re.search(r"^    u32 (\w+);$", func, re.M)[1]
    assert func.count(f"{v} = ") == 1 and "init" not in func


def test_result_used_only_less_one_as_a_byte():
    # if (static_cast<u8>(g() - 1) <= 1) g(5);
    words = [0xA9BF7BFD, 0x910003FD, 0x940003FE, 0x51000408, 0x12001D08, 0x7100051F, 0x54000068, 0x528000A0,
             0x940003F8, 0xA8C17BFD, 0xD65F03C0]
    env = {"callees": {CALLEE: Sig("Unk_2000", ["u32"])}}
    decls, func = lift(words, ["u32"], {"ret": "void", "rets": False}, **env)
    assert "u8 Unk_2000(" in decls and "static_cast<u8>(" in func


def test_what_follows_an_if_in_each_arm():
    # s->p->b = *k == 1 ? s->c : s->a; s->p->d = true;, whose loads clang only leaves apart when each arm stores its own
    words = [0xB9400029, 0xF9400008, 0x7100053F, 0x54000061, 0xB9400C09, 0x14000002, 0xB9400809, 0xB9009109,
             0x52800029, 0x39023109, 0xD65F03C0]
    _, func = lift(words, ["void*", "void*"], {"ret": "void"})
    assert func.count("field_8c = ") == 1
    _, func = lift(words, ["void*", "void*"], {"ret": "void", "each": 1})
    assert func.count("field_8c = ") == 2 and func.count("field_90 = ") == 2
    _, func = lift(words, ["void*", "void*"], {"ret": "void", "mut": (("each", 0),)})
    assert func.count("field_8c = ") == 2




def test_member_of_a_null_pointer():
    # p = a0->field_8; if (p == nullptr) { f(a0, 1); static_cast<T*>(nullptr)->field_60 = 1; } else p->field_64 = 2;
    words = [0xF81E0FF3, 0xA9017BFD, 0x910043FD, 0xF9400413, 0xB50000F3, 0x320003E1, bl(6, CALLEE), 0x52800C08, 0x320003E9, 0xB9000109,
             b(3), 0x52800048, 0xB9006668, 0xA9417BFD, 0xF84207F3, RET]
    _, func = lift(words, ["void*"], {"rejoin": False}, callees={CALLEE: Sig("Unk_2000", ["void*", "u32"])})
    assert re.search(r"static_cast<(\w+)\*>\(nullptr\)->field_60 = 1;", func) and "->field_64 = 2;" in func


def test_struct_result_in_two_registers():
    # P p = f(a0); a0[0] = p.field_0; a0[1] = p.field_8;
    words = [0xF81E0FF3, 0xA9017BFD, 0x910043FD, 0xAA0003F3, bl(4, CALLEE), 0xA9000660, 0xA9417BFD, 0xF84207F3, RET]
    callees = {CALLEE: Sig("Unk_2000", ["void*"])}
    _, func = lift(words, ["void*"], callees=callees)
    assert "r0.field_0" in func and "r0.field_8" in func
    with pytest.raises(LiftError, match="undef"):       # a callee that writes no x1
        lift(words, ["void*"], callees=callees, second=False)


def test_second_part_of_a_result_is_returned():
    # P p = f(a0); return p.field_8;
    words = [0xA9BF7BFD, 0x910003FD, bl(2, CALLEE), 0xAA0103E0, 0xA8C17BFD, RET]
    _, func = lift(words, ["void*"], callees={CALLEE: Sig("Unk_2000", ["void*"])})
    assert func.startswith("u64 ") and "return Unk_2000(a0).field_8;" in func


def test_second_register_of_a_result():
    from lift.pairs import second
    mov, ret = ("mov", ["x1", "#1"]), ("ret", [])
    assert second([(0, *mov), (4, *ret)], None)
    assert not second([(0, *mov), (4, "str", ["x1", "[x0]"]), (8, *ret)], None)     # an argument, read
    assert second([(0, "b", ["#0x40"])], lambda t: t == 0x40)


def test_checked_cast_whose_result_is_used_at_once():
    # p = a0->field_8; Unk_As<T, Unk_2000>(p ? p->field_60 : nullptr)->field_90 = a1;
    words = [0xF81D0FF5, 0xA9014FF4, 0xA9027BFD, 0x910083FD, 0xF9400408, cbz_x(8, 16), ldr_x(20, 8, 0x60), 0xF9400288, 0xF9400108,
             0xAA1403E0, 0xAA0103F3, 0xD63F0100, 0xAA0003F5, bl(13, CALLEE), 0xEB0002BF, 0x54000080, 0xF94002B5, 0xEB0002BF, 0x54FFFFC1,
             str_x(19, 20, 0x40), b(3), 0x52801208, 0xF9000101, 0xA9427BFD, 0xA9414FF4, 0xF84307F5, RET]
    text, func = lift(words, ["void*", "u64"], callees={CALLEE: Sig("Unk_2000", [])})
    assert text.count("inline T* Unk_As(") == 1
    assert re.search(r"Unk_As<\w+, Unk_2000>\(", func) and "->field_90 = a1;" in func and "for (" not in func


GUARD, ID, COUNTER = BASE + 0x9000, BASE + 0x9008, BASE + 0x9010


def test_static_that_counts():
    # inline u16& Id() { static u16 id = counter++; return id; } u16 f() { return Id(); }
    words = [0xA9BF7BFD, 0x910003FD, 0x90000008, 0xF9400108, 0x08DFFD08, 0x360000C8, 0x90000008, 0xF9400508, 0x79400100, 0xA8C17BFD,
             RET, 0x90000000, 0xF9400000, bl(13, CALLEE), 0x34FFFF00, 0x90000008, 0xF9400908, 0x79400109, 0x1100052A, 0x7900010A,
             0x90000008, 0xF9400508, 0x79000109, 0x90000000, 0xF9400000, bl(25, CALLEE + 0x10), b(-20)]
    plt = {CALLEE - BASE: "__cxa_guard_acquire", CALLEE + 0x10 - BASE: "__cxa_guard_release"}
    got = {ADDR + 8 * i: a for i, a in enumerate((GUARD, ID, COUNTER))}
    callees = {CALLEE: Sig("__cxa_guard_acquire", ["void*"]), CALLEE + 0x10: Sig("__cxa_guard_release", ["void*"])}
    text, func = lift(words, [], callees=callees, got=got, plt=plt)
    assert "extern u16 Unk_9010;\ninline u16& Unk_9008() {\n    static u16 value = Unk_9010++;" in text
    assert "Unk_9008()" in func and "__cxa" not in func
    words[18] = 0x1100092A      # counter += 2
    with pytest.raises(LiftError, match="static local"):
        lift(words, [], callees=callees, got=got, plt=plt)


def test_callable_that_gets_copies_of_its_arguments():
    # template <typename... Args> void operator()(Args... args) { field_0(field_20, &args...); }
    words = [0xD100C3FF, 0xF9000BF3, 0xA9027BFD, 0x910083FD, 0xF81F83A1, 0x79001BE2, 0xF9400808, 0xAA0003F3, 0x9100C000, 0xD10023A1,
             0x910033E2, 0xD63F0100, 0x320003E8, 0xF9000268, 0xF9400BF3, 0xA9427BFD, 0x9100C3FF, RET]
    text, func = lift(words, ["void*", "void*", "u16"])
    assert re.search(r"Unk_Invoke<void>\(.*field_10.*, a1, a2\);", func) and " l0" not in func
    assert "inline R Unk_Invoke(void* callable, Args... args)" in text
    assert "Unk_Invoke" not in lift(words, ["void*", "void*", "u16"], {"invoke": False})[1]


def test_arguments_that_nobody_passes():
    calls = [(0, {0, 1, 3}, 4), (0, {0, 1, 2, 3}, 4)]
    assert sigs.lacking(["void*"] * 4, calls) == {2}
    assert sigs.passed(["void*", "u32", "u32", "u32"], calls, {0, 1, 3}) == ["void*", "u32", sigs.EMPTY, "u32"]
    assert sigs.passed(["void*", "u32", "u32"], calls, {0, 1}) == ["void*", "u32"]
    assert sigs.passed(["void*", "u32", "u32"], calls, {0, 1, 2}) == ["void*", "u32", "u32"]       # read: a caller forgot it
    assert Sig("f", ["void*", sigs.EMPTY, "u32"]).reads() == ["x0", "t1", "w2"]


def test_what_a_function_without_a_result_leaves_in_x0():
    # if (a0) Unk_2000(a0); with 5 left in x0 on the other path
    words = [0xA9BF7BFD, 0x910003FD, cbz_x(0, 4), bl(3, CALLEE), 0xA8C17BFD, RET, 0x528000A0, 0xA8C17BFD, RET]
    for ret, want in (("void", "void Unk_1000"), ("u64", "u32 Unk_1000")):
        _, func = lift(words, ["void*"], {"idle": False}, callees={CALLEE: Sig("Unk_2000", ["void*"], ret=ret)})
        assert want in func


# Callable l(&Run, &Drop, a1); Unk_VisitAll<2>(a0, &Collect, &l); if (l.drop) l.drop(l.held); compiled
VISITED = [0xD10203FF, 0xF9002BF5, 0xA9064FF4, 0xA9077BFD, 0x9101C3FD, 0xF81E83BF, 0xF90017E1, 0x90000008, 0xF9400108, 0xF90007E8,
           0x90000008, 0xF9400508, 0xA9017FE8, 0xD100C3A8, 0xF9001BE8, 0xD10063A8, 0x9100C3E1, 0xF90013FF, 0xF9001FE8, 0xA93D7FBF,
           bl(20, CALLEE), 0xF85E83A8, 0xF100091F, 0x540004C8, 0x910023E9, 0x91008133, 0xB4000308, 0xF85D03A8, 0x9100C3E1, 0xAA1303E0,
           0xF9001BE8, bl(31, CALLEE + 0x10), 0xF85E83A8, 0xF100091F, 0x540001A3, 0x320003F4, 0xD100C3B5, 0xF94007E8, 0xF8747AA9,
           0x9100C3E1, 0xAA1303E0, 0xF9001BE9, 0xD63F0100, 0xF85E83A8, 0x91000694, 0xEB08029F, 0x54FFFEE3, 0xF9400BE8, 0xB5000088,
           0x14000007, 0x90000008, 0xF9400508, 0xAA1303E0, 0xA901FFFF, 0xA900FFFF, 0xD63F0100, 0xA9477BFD, 0xF9402BF5, 0xA9464FF4,
           0x910203FF, RET, 0x90000000, 0x91000000, 0xAA0003E1, 0xAA0003E2, 0x2A1F03E3, bl(66, CALLEE + 0x30)]


def test_callable_called_for_each_of_the_items(monkeypatch):
    abort = CALLEE + 0x30
    monkeypatch.setattr(Env, "noreturn", lambda self, t: t == abort)
    monkeypatch.setattr(Env, "data", lambda self, a: ("func", f"Unk_{a - BASE:x}") if a in self.callees else ("sym", f"Unk_{a - BASE:x}"))
    callees = {CALLEE: Sig("Unk_2000", ["void*", "void*"], ret="void"), CALLEE + 0x10: Sig("Unk_2010", ["void*", "void*"]),
               CALLEE + 0x20: Sig("Unk_2020", ["void*"]), abort: Sig("Unk_2030", ["void*", "void*", "void*", "u32"])}
    kw = {"callees": callees, "got": {ADDR: CALLEE + 0x10, ADDR + 8: CALLEE + 0x20}}
    text, func = lift(VISITED, ["void*", "u64"], **kw)
    assert re.search(r"Unk_VisitAll<0x2>\(a0, &Unk_2000, &l\d\);", func) and "while" not in func and "Unk_2030" not in func
    assert text.index("inline R Unk_Invoke(") < text.index("inline void Unk_VisitAll(")
    # without the calls through the template: the loop with its first turn in it
    _, func = lift(VISITED, ["void*", "u64"], {"invoke": False}, **kw)
    assert "Unk_2010(" not in func and func.count("reinterpret_cast<void (*)(void*, void*)>") == 1
    assert "Unk_2010(" in lift(VISITED, ["void*", "u64"], {"invoke": False, "peeled": False}, **kw)[1]


def test_variable_that_holds_a_vector_on_one_path():
    # float32x4_t v = a1 ? *a0 : 0; f = a0->field_10; f(a0, v) through a pointer: v isn't an f64
    words = [0x34000061, 0x3DC00000, b(2), 0x1E2703E0, ldr_x(8, 0, 0x10), 0xD61F0100]
    _, func = lift(words, ["void*", "u32"])
    assert "f64 " not in func and "(*)(void*, float32x4_t)>" in func


def test_stored_function_whose_slot_held_a_string():
    # p = a0->field_8 is called: no `const char*`, whatever else a union-find node of it was
    from lift.emit import T, Emitter
    t = T()
    t.ptr = t.text = True
    e = types.SimpleNamespace(find=lambda t: t)
    assert Emitter.tname(e, t) == "const char*"
    t.code = True
    assert Emitter.tname(e, t) == "void*"


FRAME_30 = [0xD100C3FF, 0xA9027BFD, 0x910083FD]
UNFRAME = [0xA9427BFD, 0x9100C3FF, RET]


def test_class_copied_word_by_word_for_a_by_value_argument(monkeypatch):
    # void take(Unk_40, u32); take(*p, 3);
    from lift import env as E
    from lift.layouts import Layout
    monkeypatch.setitem(E.CLASSES, "Unk_40", Layout(0x18, memory=True))
    words = [*FRAME_30, 0xA9402408, 0xF940080A, 0x910023E0, 0x320007E1, 0xF90007E8, 0xA9012BE9, bl(9, CALLEE), *UNFRAME]
    kw = {"callees": {CALLEE: Sig("Unk_2000", ["Unk_40", "u32"], types=["Unk_40"])}}
    text, func = lift(words, ["void*"], **kw)
    assert re.search(r" Unk_2000\(\*.*, 3\);", func) and "Unk_Pass" not in text
    # called in an inline function that gets the object by value too
    text, func = lift(words, ["void*"], {"pass": True}, **kw)
    assert re.search(r"Unk_Pass\(Unk_2000, \*.*, 3\);", func) and "inline R Unk_Pass(R (*function)(Params...), Args... args)" in text


def test_empty_class_passed_through_a_pointer(monkeypatch):
    # its destructor isn't trivial, so take(Unk_40(), 3) passes the address of an object that nothing is stored to
    from lift import env as E
    from lift.layouts import Layout
    monkeypatch.setitem(E.CLASSES, "Unk_40", Layout(0, memory=True))
    words = [*FRAME_30, 0x910023E0, 0x320007E1, bl(5, CALLEE), *UNFRAME]
    _, func = lift(words, ["void*"], callees={CALLEE: Sig("Unk_2000", ["Unk_40", "u32"], types=["Unk_40"])})
    assert "Unk_2000(Unk_40(), 3);" in func


def test_result_of_a_named_class_in_registers(monkeypatch):
    # if (!f(a0).field_0) g(); return 1;  the flag is a u8 of a result in x0 and x1, whose second half nobody reads
    from lift import env as E
    from lift.layouts import Layout
    monkeypatch.setitem(E.CLASSES, "Unk_40", Layout(0x10, words=("u64", "u64")))
    words = [0xA9BF7BFD, 0x910003FD, bl(2, CALLEE), 0x72001C1F, 0x54000080, 0x320003E0, 0xA8C17BFD, RET,
             bl(8, CALLEE + 0x10), 0x320003E0, 0xA8C17BFD, RET]
    callees = {CALLEE: Sig("Unk_2000", ["void*"], ret="Unk_40", types=["Unk_40"]), CALLEE + 0x10: Sig("Unk_2010", [])}
    text, func = lift(words, ["void*"], callees=callees, second=False)
    assert "struct Unk_40 {\n    u8 field_0;\n" in text and "Unk_2000(a0).field_0" in func
    assert ".field_0 == 0" not in func      # clang would mask x0, not w0


def test_pointer_to_a_member_function_for_a_bool(monkeypatch):
    # if (Unk_ToBool(f(a0) >= 0)) g();  clang keeps the csel of the function's address
    at = CALLEE + 0x20
    monkeypatch.setattr(Env, "data", lambda self, a: ("func", f"Unk_{a - BASE:x}") if a in self.callees else ("sym", f"Unk_{a - BASE:x}"))
    words = [0xA9BF7BFD, 0x910003FD, bl(2, CALLEE), 0x90000008, 0xF9400108, 0x7100001F, 0x9A9FA108, 0xB4000068, 0xA8C17BFD,
             b((CALLEE + 0x10 - ADDR) // 4 - 9), 0xA8C17BFD, RET]
    callees = {CALLEE: Sig("Unk_2000", ["void*"], ret="s32"), CALLEE + 0x10: Sig("Unk_2010", []), at: Sig("Unk_2020", [])}
    text, func = lift(words, ["void*"], callees=callees, got={ADDR: at})
    assert re.search(r"Unk_ToBool\(.*Unk_2000\(a0\).* >= 0\)", func)
    assert "return ok ? &Unk_SafeBool::Unk_2020 : nullptr;" in text


def test_empty_callable_passed_by_value(monkeypatch):
    # void f(Unk_eaa580_Func); f(Unk_eaa580_Func()); g();  the destructor calls what the header's second word holds
    from lift import env as E
    from lift.layouts import Layout
    monkeypatch.setitem(E.CLASSES, "Unk_eaa580_Func", Layout(0, memory=True))
    words = [0xD102C3FF, 0xF90043F3, 0xA90A7BFD, 0x910283FD, 0x910003E0, 0xA9017FFF, 0xA9007FFF, 0x910003F3, bl(8, CALLEE),
             0xF94007E8, cbz_x(8, 5), 0x91008260, 0xA9017FFF, 0xA9007FFF, 0xD63F0100, bl(15, CALLEE + 0x10),
             0xA94A7BFD, 0xF94043F3, 0x9102C3FF, RET]
    callees = {CALLEE: Sig("Unk_2000", ["Unk_eaa580_Func"], types=["Unk_eaa580_Func"]), CALLEE + 0x10: Sig("Unk_2010", [])}
    text, func = lift(words, [], callees=callees)
    assert "    Unk_2000(Unk_eaa580_Func());\n    Unk_2010();\n" in func and "if" not in func
    assert "destroy(storage);" in text
    words[13] = 0xA9007C1F      # another word than the header's cleared: not the destructor
    with pytest.raises(LiftError, match="by-value argument"):
        lift(words, [], callees=callees)


def test_low_byte_of_a_register_as_a_value():
    # return (x >> 32 == 0) & (u8(x) != 0): the byte isn't the condition's value
    words = [ldr_x(8, 0, 0), 0x72001D1F, 0xD360FD08, 0x1A9F07E9, 0xF100011F, 0x1A9F17E8, 0x0A090100, RET]
    _, func = lift(words, ["void*"])
    assert re.search(r"== 0 & (static_cast<bool>\(static_cast<u8>|.*!= 0)", func)




def test_result_in_memory_read_after_a_branch():
    # cbz x0, L; mov w8, #0; ret; L: str xzr, [x8]; ret
    from lift import env

    def takes_x8(*words):
        e = object.__new__(env.Env)
        e.by_addr, e.sizes, e._x8, e.img = {}, {0: 4 * len(words)}, {}, struct.pack(f"<{len(words)}I", *words)
        return e.takes_x8(BASE)
    assert takes_x8(cbz_x(0, 3), 0x52800008, RET, str_x(31, 8, 0), RET)
    assert takes_x8(b(2), RET, str_x(31, 8, 0), RET)
    assert not takes_x8(cbz_x(0, 3), 0x52800008, RET, 0x52800008, str_x(31, 8, 0), RET)


def test_method_that_does_not_return(monkeypatch):
    # if (a1 >= 16) self->Throw(); self->field_8 = a1;, with the call at the end
    monkeypatch.setattr(Env, "noreturn", lambda self, t: t == CALLEE)
    words = [0xA9BF7BFD, 0x910003FD, 0xF100403F, 0x54000082, str_x(1, 0, 8), 0xA8C17BFD, RET, bl(7, CALLEE)]
    decls, _ = lift(words, ["void*", "u64"], callees={CALLEE: Sig("Throw", [], cls="Unk_7", const=True)})
    assert re.search(r"\[\[noreturn\]\] void Throw\(\) const;", decls)


def onto(op, at, end):
    """The word of a cbz, cbnz, tbz or b.cond at index `at` to the one at `end`."""
    return op | (end - at & (0x3FFF if op >> 25 & 0x3F == 0x1B else 0x7FFFF)) << 5


SAVE, LOAD = [0xA9BE4FF4, 0xA9017BFD, 0x910043FD, 0xAA0003F3], [0xA9417BFD, 0xA8C24FF4, RET]


def test_jump_past_a_test_that_a_constant_passes():
    # n = a1 < 16 ? 2 * a1 : 64; *self = n ? f(n) : nullptr;, where 64 goes straight to the call
    words = [*SAVE, 0xF100403F, onto(0x54000002, 5, 9), 0xD37FF821, onto(0xB4000001, 7, 13), b(2), 0xD2800801, 0xAA0103E0,
             bl(11, CALLEE), b(2), 0xD2800000, str_x(0, 19, 0), *LOAD]
    env = {"callees": {CALLEE: Sig("Unk_2000", ["u64"], ret="void*")}}
    _, func = lift(words, ["void*", "u64"], {"laid": False, "unthread": True, "ret": "void"}, **env)
    assert re.search(r"else \{\n\s+(\w+) = 0x40;\n\s+\}\n.*\n\s+if \(\1 != 0\) \{\n\s+void\* r0 = Unk_2000\(\1\);", func)
    _, func = lift(words, ["void*", "u64"], {"laid": False, "unthread": True, "jumps": False}, **env)
    assert "!= 0" not in func


def test_jump_past_a_test_that_another_one_answers():
    # if (a1 < 5) f(); else h(); if (a1 < 7) g(self); k(self);
    f, g, h, k = (CALLEE + 0x100 * i for i in range(4))
    words = [*SAVE, 0x2A0103F4, 0x7100169F, onto(0x54000003, 6, 17), bl(7, h), 0x71001E9F, onto(0x54000002, 9, 12), 0xAA1303E0,
             bl(11, g), 0xAA1303E0, bl(13, k), *LOAD, bl(17, f), b(-8)]
    env = {"callees": {f: Sig("F", []), g: Sig("G", ["void*"]), h: Sig("H", []), k: Sig("K", ["void*"])}}
    _, func = lift(words, ["void*", "u32"], {"laid": False, "unthread": True, "ret": "void"}, **env)
    assert re.search(r"if \(a1 < 5\) \{\n\s+F\(\);\n\s+\} else \{\n\s+H\(\);\n\s+\}\n\s+if \(a1 < 7\) \{\n\s+G\(a0\);\n\s+\}\n\s+K\(a0\);\n\}", func)


def test_jump_past_a_test_of_a_variable_that_had_a_constant():
    # int i = -1; if (a1) { i = f(); h(i); } if (i < 0) g(self); k(self);
    f, g, h, k = (CALLEE + 0x100 * i for i in range(4))
    words = [*SAVE, onto(0xB4000001, 4, 9), bl(5, f), 0x2A0003F4, bl(7, h), onto(0x36F80014, 8, 11), 0xAA1303E0, bl(10, g),
             0xAA1303E0, bl(12, k), *LOAD]
    env = {"callees": {f: Sig("F", [], ret="s32"), g: Sig("G", ["void*"]), h: Sig("H", ["s32"]), k: Sig("K", ["void*"])}}
    _, func = lift(words, ["void*", "void*"], {"unthread": True, "ret": "void"}, **env)
    assert re.search(r"else \{\n\s+(\w+) = \S*-1\)?;\n\s+\}\n\s+if \(.*\b\1\b.* < 0\) \{\n\s+G\(a0\);\n\s+\}\n\s+K\(a0\);\n\}", func)


def test_two_ways_out_of_a_loop_with_one_value():
    # p = self->begin; for (; p != self->end; ++p) if (*p == a1) break; return p[1];, with the end in x8 after the last one
    words = [ldr_x(8, 0, 0), ldr_x(9, 0, 8), 0xEB09011F, onto(0x54000000, 3, 9), ldr_w(10, 8, 0), 0x6B01015F, onto(0x54000000, 6, 10),
             0x91001108, b(-6), 0xAA0903E8, ldr_w(0, 8, 4), RET]
    _, func = lift(words, ["void*", "u32"], {"ended": False})
    assert re.findall(r"return (\w+)\[1\];", func) == ["p2"] and "p3" not in func
    assert "p3 = p1;" in lift(words, ["void*", "u32"], {"evens": False, "ended": False, "meeting": False})[1]


def named(i, at=0):
    """The words from index `i` on that make a hashed name of Text's string at sp + `at`."""
    return [0xD29309E8, 0xF2BC35A8, 0xF2C2B9A8, 0xF2FCCB28, str_x(8, 31, at), 0x10000008 | (BASE + 0x8000 - ADDR - 4 * i - 20) // 4 << 5,
            str_x(8, 31, at + 8), 0x528001E8, str_x(8, 31, at + 0x10), str_x(31, 31, at + 0x18)]


def dropped(at=0):
    """What a hashed name's destructor comes to: the string object released through slot 3 of the vtable at 0x48."""
    return [ldr_x(0, 31, at + 0x18), cbz_x(0, 5), 0xF8448C08, 0xF9400D08, 0xD63F0100, str_x(31, 31, at + 0x18)]


FRAME_60, UNFRAME_60 = [0xD10183FF, 0xA9044FF4, 0xA9057BFD, 0x910143FD, 0xAA0003F3], [0xA9457BFD, 0xA9444FF4, 0x910183FF, RET]
NAMED = 'Unk_5cfaf0_Name("some_name_of_12")'


def test_hashed_name_made_for_one_call(monkeypatch):
    # f(self, "some_name_of_12");
    monkeypatch.setitem(globals(), "Env", Text)
    words = [*FRAME_60, *named(5), 0xAA1303E0, 0x910003E1, bl(17, CALLEE), *dropped(), *UNFRAME_60]
    env = {"callees": {CALLEE: Sig("Unk_2000", ["void*", "void*"])}}
    text, func = lift(words, ["void*"], {"ret": "void"}, **env)
    assert f"    Unk_2000(a0, Unk_AddressOf({NAMED}));\n}}" in func and "vf3" not in func
    assert "struct Unk_5cfaf0_Name {" in text
    _, func = lift(words, ["void*"], {"ret": "void", "names": False}, **env)
    assert "Unk_5cfaf0_Name" not in func and "vf3" in func
    words[5] ^= 0x20            # some other number: no hash of this string
    assert "Unk_5cfaf0_Name" not in lift(words, ["void*"], {"ret": "void"}, **env)[1]


def test_hashed_name_that_a_call_returns_is_read_once(monkeypatch):
    # u64 v = g(self, "some_name_of_12").field_0; h(); self->field_8 = v;
    monkeypatch.setitem(globals(), "Env", Text)
    monkeypatch.setattr(Text, "takes_x8", lambda self, t: t == CALLEE)
    monkeypatch.setattr(Env, "getter", lambda self, at: f"Unk_{at - BASE:x}::Unk_GetType", raising=False)
    words = [*FRAME_60, *named(5), 0xAA1303E0, 0x910003E1, 0x910083E8, bl(18, CALLEE), ldr_x(20, 31, 0x20), *dropped(0x20), *dropped(),
             bl(32, CALLEE + 0x100), str_x(20, 19, 8), *UNFRAME_60]
    _, func = lift(words, ["void*"], {"ret": "void"}, callees={CALLEE: Sig("G", ["void*", "void*"], ret="Unk_5cfaf0_Name"),
                                                               CALLEE + 0x100: Sig("H", [])})
    assert re.search(r"u64 (\w+) = G\(self, Unk_AddressOf\(" + re.escape(NAMED) + r"\)\)\.field_0;\n\s+H\(\);\n\s+self->field_8 = \1;", func)


def test_member_read_again_after_a_hashed_name_ends(monkeypatch):
    # self->field_8 = f(self, "some_name_of_12"); h(self->field_8);, where the way past the release has it still
    monkeypatch.setitem(globals(), "Env", Text)
    end = dropped()
    words = [*FRAME_60, *named(5), 0xAA1303E0, 0x910003E1, bl(17, CALLEE), 0xAA0003F4, str_x(0, 19, 8), end[0], cbz_x(0, 6), *end[2:],
             ldr_x(20, 19, 8), 0xAA1403E0, bl(28, CALLEE + 0x100), *UNFRAME_60]
    _, func = lift(words, ["void*"], {"ret": "void"}, callees={CALLEE: Sig("F", ["void*", "void*"], ret="void*"),
                                                               CALLEE + 0x100: Sig("H", ["void*"])})
    assert func.count("self->field_8") == 2 and "H(self->field_8);" in func and " if " not in func


def test_hashed_names_of_two_paths(monkeypatch):
    # if (a1) f(self, "some_name_of_12"); else f(self, "some_name_of_13");, whose calls clang made one
    from lift.labels import fnv
    monkeypatch.setattr(Text, "data", lambda self, a: ("str", f"some_name_of_1{(a - BASE - 0x8000) // 16 + 2}"))
    init = Text.__init__

    def two(self, *a, **kw):
        init(self, *a, **kw)
        self.img += b"some_name_of_13\0"
    monkeypatch.setattr(Text, "__init__", two)
    monkeypatch.setitem(globals(), "Env", Text)

    def made(i, n):
        """The name's hash in x8, and its text's address in x9."""
        x = fnv(b"some_name_of_1%d" % n)
        return [0xD2800008 | (x & 0xFFFF) << 5, *(0xF2800008 | k << 21 | (x >> 16 * k & 0xFFFF) << 5 for k in (1, 2, 3)),
                0x10000009 | (BASE + 0x8000 + 16 * (n - 2) - ADDR - 4 * i - 16) // 4 << 5]
    words = [*FRAME_60, onto(0xB4000001, 5, 12), *made(6, 2), b(6), *made(12, 3), str_x(8, 31, 0), str_x(9, 31, 8), 0x528001E8, 0xA9017FE8,
             0xAA1303E0, 0x910003E1, bl(23, CALLEE), *dropped(), *UNFRAME_60]
    _, func = lift(words, ["void*", "void*"], {"ret": "void"}, callees={CALLEE: Sig("Unk_2000", ["void*", "void*"])})
    assert sorted(re.findall(r'Unk_2000\(a0, Unk_AddressOf\(Unk_5cfaf0_Name\("(\w+)"\)\)\);', func)) == ["some_name_of_12", "some_name_of_13"]


def test_result_made_wider_before_the_next_call():
    # s64 n = f(); g(); self->field_8 = n;, where an s32 would be made wider after g()
    f, g = CALLEE, CALLEE + 0x100
    env = {"callees": {f: Sig("F", [], ret="s32"), g: Sig("G", [])}}
    words = [*SAVE, bl(4, f), 0x93407C14, bl(6, g), str_x(20, 19, 8), *LOAD]
    _, func = lift(words, ["void*"], {"ret": "void"}, **env)
    assert re.search(r"s64 (\w+) = static_cast<s64>\(F\(\)\);\n\s+G\(\);\n\s+self->field_8 = \1;", func)
    words[5:8] = [0x2A0003F4, bl(6, g), 0x93407E88]
    words.insert(8, str_x(8, 19, 8))
    assert re.search(r"s32 (\w+) = F\(\);", lift(words, ["void*"], {"ret": "void"}, **env)[1])


def test_struct_filled_for_a_call_in_its_members_order():
    # S s; s.field_0 = 0; s.field_8 = self; s.field_10 = self->field_8; f(&s);, which clang stores last to first
    words = [*FRAME_60, ldr_x(8, 19, 8), str_x(8, 31, 0x10), str_x(19, 31, 8), str_x(31, 31, 0), 0x910003E0, bl(10, CALLEE), *UNFRAME_60]
    env = {"callees": {CALLEE: Sig("Unk_2000", ["void*"])}}
    _, func = lift(words, ["void*"], {"ret": "void"}, **env)
    assert re.findall(r"l0\.(\w+) = ", func) == ["field_0", "field_8", "field_10"]
    _, func = lift(words, ["void*"], {"ret": "void", "inits": False}, **env)
    assert re.findall(r"l0\.(\w+) = ", func) == ["field_10", "field_8", "field_0"]


def test_argument_made_wider_before_an_address():
    # and x1, x1, #1 between the load of p and p + 0x60
    words = [0xF9400408, 0x92400021, 0x91018100, 0x14000000 | (CALLEE - ADDR - 12) // 4]
    env = {"callees": {CALLEE: Sig("Unk_2000", ["void*", "u64"])}}
    _, func = lift(words, ["void*", "u64"], **env)
    assert re.search(r"u64 (\w+) = a1 & 1;\n.*Unk_2000\(.*, \1\);", func)
    assert "a1 & 1);" in lift(words, ["void*", "u64"], {"wide": False}, **env)[1]


def test_first_lane_of_a_returned_vector():
    # float32x4_t v = f(); self->field_8 = v[0]; self->field_c = v[1];
    words = [*SAVE, bl(4, CALLEE), 0xBD000A60, 0x5E0C0401, 0xBD000E61, *LOAD]
    _, func = lift(words, ["void*"], {"ret": "void"}, callees={CALLEE: Sig("Unk_2000", [], ret="float32x4_t")})
    assert re.search(r"vgetq_lane_f32\((\w+), 0\);\n.*vgetq_lane_f32\(\1, 1\)", func)


def test_number_read_bit_by_bit():
    # u32 n = 0; for (i = 4; i > 0; --i) { n <<= 1; if (bit(*a1 + i - 1)) n |= 1; } return n;, unrolled
    def bit(k, rd):
        """Bit x9 + k of the bytes at x0 in w<rd>."""
        return [add_x(10, 9, k), 0xD343FD4C, 0x386C680C, 0x1200094D, 0x1ACD210D, 0x6A0C01BF, 0x1A9F07E0 | rd]
    words = [ldr_x(9, 1, 0), 0x52800028, *bit(3, 14), *bit(2, 15), 0x331F01CF, *bit(1, 14), 0x331F05EE, *bit(0, 15), 0x331F09CF, 0x2A0F03E0, RET]
    text, func = lift(words, ["void*", "void*"])
    assert re.search(r"return .*Unk_ReadBits<u32, 4>\(static_cast<const u8\*>\(a0\), ", func) and "inline T Unk_ReadBits(" in text and " | " not in func


def test_vector_kept_over_a_release_is_the_result():
    # if (p) { v = p->field_b0; p->Release(); return v; } return {};, with p's null left in x0
    words = [0xA9BE7BFD, 0x910003FD, 0xF9400000, cbz_x(0, 9), 0xF8448C08, 0xF9400D08, 0x3CC68000, 0x3D8007E0, 0xD63F0100, 0x3DC007E0,
             0xA8C27BFD, RET, 0x6F00E400, 0xA8C27BFD, RET]
    _, func = lift(words, ["void*"])
    assert func.startswith("float32x4_t ") and "vf3();" in func and "return vdupq_n_f32(0.0f);" in func


def test_second_result_only_where_the_first_is_true():
    # if (p) return {1, p + 0x10}; return {0};, which leaves x1 alone
    text, func = lift([ldr_x(8, 0, 0), cbz_x(8, 4), add_x(1, 8, 0x10), 0x52800020, RET, 0xAA1F03E0, RET], ["void*"])
    assert "return {};" in func and re.search(r"return \{1, .*\};", func)
    assert "Unk_1000_Return() : field_0(0) {}" in text


def test_stores_of_a_constructor_in_its_members_order():
    # field_10 is stored first; `head = this` comes after what's stored to this
    words = [0xB900101F, 0xA9007C01, str_x(1, 0, 0x18), RET]
    assert re.findall(r"->(\w+) = ", lift(words, ["void*", "u64"], {"inits": "all", "zeroes": False})[1]) == ["field_0", "field_8", "field_10", "field_18"]
    assert re.findall(r"->(\w+) = ", lift(words, ["void*", "u64"], {"zeroes": False})[1])[0] == "field_10"


def test_member_of_a_vector_instantiated():
    """What has the shape of vector<T>::reserve is an instantiation of it, for a placeholder element."""
    import shapes
    from lift.templates import PLACEHOLDER, Instances

    head = f"_ZNSt3__16vectorI5{PLACEHOLDER}21Unk_2771620_AllocatorIS1_EE"
    assert [Instances.member_of(head + x, "vector") for x in ("21__push_back_slow_pathIRKS1_EEvOT_", "C1ERKS4_", "7reserveEm", "8__appendEm",
                                                    "8__appendEmRKS1_", "5beginEv")] == [0, 3, 7, 9, 10, None]
    code = struct.pack("<30I", *[0xD503201F] * 30)
    t = Instances()
    t.table["own", shapes.shape(code)] = i = ("vector", "own", "plain", 0x10, 8, 7, head + "7reserveEm")
    assert t.find(code) == [i]
    assert t.find(code[:80]) == []
    d = Decls()
    text = t.source(0x7100001230, i, d)
    assert text == ("template void std::vector<Unk_1230_T, Unk_2771620_Allocator<Unk_1230_T>>::reserve(size_t);\n")
    assert "struct alignas(8) Unk_1230_T {\n    u8 _0[0x10];\n};" in d.text()
    assert t.symbol(0x7100001230, i) == head.replace("5Unk_T", "10Unk_1230_T") + "7reserveEm"
    assert t.names[t.symbol(0x7100001230, i)] == 0x7100001230
    assert d.merged(Decls()) is None
    m = ("map", "own", "of rh", 0, 8, 0, "_ZNSt3__113unordered_mapIm5Unk_TNS_4hashImEEixEOm")
    text = t.source(0x7100001230, m, d := Decls())
    assert text.startswith("template Unk_1230_T& std::unordered_map<u64, Unk_1230_T, ") and "::operator[](u64&&);" in text
    assert "    Unk_239a418_Ref<Unk_1230_T_Object> field_0;\n    u32 field_8;\n" in d.text()
    t.table["nex", shapes.shape(code)] = c = ("vector", "nex", "class bw", 0, 8, 7, head + "7reserveEm")
    assert t.find(code, ["Unk_5000"]) == [(*c, "Unk_5000"), i]
    assert t.find(code) == [i]
    t.table["own", shapes.shape(code)] = m
    calls = ["_ZNSt3__112__hash_tableINS_17__hash_value_typeIm8Unk_4560EENS_3xyzE6rehashEm"]
    assert t.find(code, [], calls) == [(*m, "Unk_4560")]
    t.source(0x7100001230, (*c, "Unk_5000"), d := Decls())
    assert "    virtual ~Unk_5000();\n" in d.text() and "    u8 field_8;\n    u64 field_10;\n" in d.text()


def test_c_callees_with_their_types():
    from lift.env import Env
    s = Env._parse(SimpleNamespace(), "lua_pushlstring")
    assert (s.params, s.ret, s.types) == (["lua_State*", "const char*", "u64"], "const char*", ["lua_State"])
    s = Env._parse(SimpleNamespace(), "curl_easy_setopt")
    assert (s.params, s.types) == (["void*", "s32"], []) and s.decl == 'extern "C" int curl_easy_setopt(void*, int, ...);'
    s = Env._parse(SimpleNamespace(), "localtime")
    assert (s.ret, s.types) == ("tm*", ["tm"])
    with pytest.raises(LiftError):
        Env._parse(SimpleNamespace(), "__nninitStartup")


def test_what_nothing_reaches_is_not_dominated():
    a, b = Block(0), Block(1)
    shape = SimpleNamespace(idom={a: a})
    assert Shaper.dominates(shape, a, a) and not Shaper.dominates(shape, a, b)


def test_a_vectors_destructor_is_written_as_one():
    from lift.unvector import unvector

    text = """void f(void* a0) {
    S* self = static_cast<S*>(a0);
    void* p0 = self->field_200;
    if (p0 != nullptr) {
        void* p1 = self->field_208;
        if (p1 != p0) {
            void* p2 = p1;
            do {
                g(static_cast<u8*>(p2) - 0x240);
                p2 = static_cast<u8*>(p2) - 0x240;
            } while (p0 != p2);
        }
        void* p3 = self->field_200;
        self->field_208 = p0;
        u64 v3 = self->field_210;
        self->field_218->vf3(p3, v3 - reinterpret_cast<u64>(p3), 0x10);
    }
}"""
    got, elements = unvector(text, "Unk_1")
    assert got.splitlines()[2:] == [
        "    reinterpret_cast<std::vector<Unk_1_E0, Unk_2771620_Allocator<Unk_1_E0>>*>(&self->field_200)->~vector();", "}"]
    assert elements == {"Unk_1_E0": """struct alignas(0x10) Unk_1_E0 {
    ~Unk_1_E0() {
        void* p2 = reinterpret_cast<void*>(this + 1);
        g(static_cast<u8*>(p2) - 0x240);
    }
    u8 _0[0x240];
};"""}
    # memory of another allocator, or a pointer that's needed afterwards: left as it is
    for a, b in (("field_218", "field_228"), ("    }\n}", "    }\n    h(p0);\n}")):
        assert unvector(text.replace(a, b), "Unk_1")[1] == {}


def test_references_are_built_in_an_inline_function():
    from lift.temps import unbuilt

    assert unbuilt(["Unk_239a418_Ref<Unk_239a418>(p0->field_58)", "nullptr", '"a"']) == ["p0->field_58", "nullptr", '"a"']
    assert unbuilt(["f(Unk_239a418_Ref<X>(a))", "Unk_239a418_Ref<X>(a) + (b)"]) is None


# str x19, [sp, #-0x20]!; stp x29, x30, [sp, #0x10]; add x29, sp, #0x10; mov x19, x0 and back
SAVED, RESTORED = [0xF81E0FF3, 0xA9017BFD, 0x910043FD, 0xAA0003F3], [0xA9417BFD, 0xF84207F3, RET]


def vptrs(tables):
    """x8 = _ZTV; and a vptr in x19 for each (offset in the vtable, offset in the object)."""
    out = [0x90000008, ldr_x(8, 8, 0)]
    for table, at in tables:
        out += [add_x(9, 8, table), str_x(9, 19, at)]
    return out


def two_tables(monkeypatch, first=0x10, second=0x50):
    env = {"sig": Sig("Unk_5000", [], "Unk_5000", kind="ctor"), "got": {ADDR & ~0xFFF: BASE + VTABLE}}
    monkeypatch.setattr(Env, "point", lambda self, a: {first: (VTABLE, 0), second: (VTABLE, 0x50), 0x2010: (0x7000, 0)}.get(
        a - BASE - VTABLE))
    monkeypatch.setattr(Env, "__init__", lambda self, *a, _init=Env.__init__, **kw: (_init(self, *a, **kw), self.groups.update({
        VTABLE: [(0, 4), (0x50, 2)], 0x7000: [(0, 2)], 0x40: [(0, 4)], 0x80: [(0, 2)]}))[0])
    return env


def test_constructor_of_a_class_with_two_bases(monkeypatch):
    # Unk_5000() : Unk_40(), Unk_80() {}, and the second one's inline: its vptr only
    env = two_tables(monkeypatch)
    one, two = Sig("Unk_40", [], "Unk_40", kind="ctor"), Sig("Unk_80", [], "Unk_80", kind="ctor")
    words = [*SAVED, bl(4, CALLEE), add_x(0, 19, 0x50), bl(6, CALLEE + 0x10), *vptrs([(0x10, 0), (0x50, 0x50)]), *RESTORED]
    text, func = lift(words, [], callees={CALLEE: one, CALLEE + 0x10: two}, **env)
    assert func == "Unk_5000::Unk_5000() : Unk_40(), Unk_80() {\n\n}\n"
    assert "struct Unk_5000 : Unk_40, Unk_80 {" in text and "    Unk_80();" in text
    words = [*SAVED, bl(4, CALLEE), 0x90000008, ldr_x(8, 8, 8), add_x(8, 8, 0x10), str_x(8, 19, 0x50),
             *vptrs([(0x10, 0), (0x50, 0x50)]), *RESTORED]
    env["got"] |= {(ADDR & ~0xFFF) + 8: BASE + VTABLE + 0x2000}
    text, func = lift(words, [], callees={CALLEE: one}, **env)
    assert func == "Unk_5000::Unk_5000() : Unk_40(), Unk_7000() {\n\n}\n" and "inline Unk_7000::Unk_7000() {\n}\n" in text


def test_argument_of_a_base_that_is_computed_on_two_paths(monkeypatch):
    # Unk_5000(u32 a) : Unk_40(a ? a->field_0 : 0)
    env = two_tables(monkeypatch)
    env["sig"] = Sig("Unk_5000", ["void*"], "Unk_5000", kind="ctor")
    words = [*SAVED, cbz_x(1, 3), ldr_w(1, 1, 0), b(2), 0x52800001, bl(8, CALLEE), *vptrs([(0x10, 0), (0x50, 0x50)]), *RESTORED]
    text, func = lift(words, [], callees={CALLEE: Sig("Unk_40", ["u32"], "Unk_40", kind="ctor")}, **env)
    assert func == "Unk_5000::Unk_5000(void* a0) : Unk_40(Unk_1000_Argument(static_cast<u32*>(a0))) {\n\n}\n"
    assert re.search(r"inline u32 Unk_1000_Argument\(u32\* p1_\) \{\n(.*\n)*    return v\d;\n\}", text)


def test_references_a_constructor_copies_for_its_base():
    from lift.env import HELD, Env as Real
    assert mangle(Sig("Unk_20", [HELD, HELD], "Unk_20", kind="ctor")) == "_ZN6Unk_20C2E15Unk_239a418_RefI11Unk_239a418ES2_"
    # x8 = *x1; count it; x9 = *x2; Unk_40(self, x8, x9)
    words = [mov_x(20, 2), ldr_x(8, 1, 0), 0xD63F0100, ldr_x(9, 20, 0), bl(4, CALLEE), RET]
    base = SimpleNamespace(name="_ZN6Unk_40C2E15Unk_239a418_RefI11Unk_239a418ES2_")
    env = SimpleNamespace(img=bytes(0x1000) + struct.pack("<6I", *words), sizes={0x1000: 24}, by_addr={0x2000: base}, stored_ctors={})
    assert Real.by_references(env, 0x1000, 2) and not Real.by_references(env, 0x1000, 1)
    base.name = "_ZN6Unk_40C2EPvS0_"
    assert not Real.by_references(env, 0x1000, 2)


def test_placeholder_whose_name_says_too_few_parameters(monkeypatch):
    from lift.env import Env as Real
    row = SimpleNamespace(name="_Z8Unk_1000Pv", status="U")
    env = SimpleNamespace(by_addr={0x1000: row}, wider={}, own=lambda a: Sig("Unk_1000", ["void*"]))
    env.widenable = lambda a: Real.widenable(env, a)
    monkeypatch.setattr(liftgen, "ENV", env)
    error = LiftError("argument x1 not in the name")
    error.arg = ("x1", "ptr", 8)
    assert liftgen.wider(ADDR, error) == ("void*", "void*")
    assert liftgen.wider(ADDR, LiftError("static local")) is None
    for name, status in (("_Z8Unk_1000Pv", "O"), ("_ZN4pkmn3FooEv", "U")):
        row.name, row.status = name, status
        assert liftgen.wider(ADDR, error) is None


NAME_COPY = [0xA9402809, 0xA9002BE9, 0xA9410009, 0xA90103E9, cbz_x(0, 4), ldr_step(8, 0, 0x48), ldr_x(8, 8, 0x10), 0xD63F0100]
NAME_END = [ldr_x(0, 31, 0x18), cbz_x(0, 5), ldr_step(8, 0, 0x48), ldr_x(8, 8, 0x18), 0xD63F0100, str_x(31, 31, 0x18)]


def test_copy_of_a_name():
    # Unk_5cfaf0_Name l0(*a0); Unk_2000(l0);
    words = [0xD100C3FF, 0xA9027BFD, 0x910083FD, *NAME_COPY, 0x910003E0, bl(12, CALLEE), *NAME_END, 0xA9427BFD, 0x9100C3FF, RET]
    text, func = lift(words, ["void*"], {"ret": "void"}, callees={CALLEE: Sig("Unk_2000", ["void*"])})
    assert "Unk_5cfaf0_Name(*static_cast<const Unk_5cfaf0_Name*>(a0))" in func and "if (" not in func
    assert "Unk_5cfaf0_Name(const Unk_5cfaf0_Name& other)" in text
    words[5] = 0xA9418009       # its third member from elsewhere: not a name's
    assert "Unk_5cfaf0_Name(" not in lift(words, ["void*"], {"ret": "void"}, callees={CALLEE: Sig("Unk_2000", ["void*"])})[1]


@pytest.mark.parametrize("symbol, size, call", [
    ("_ZGVZN15Unk_8a9570_Name7DefaultEvE9s_default", 0x20, "Unk_8a9570_Name::Default().field_0"),
    ("_ZGVZN17Unk_5e7640_String5EmptyEvE5empty", 8, "Unk_5e7640_String::Empty().m_ptr"),
    ("_ZGVZ20Unk_113e530_InstanceI8Unk_3000ER16Unk_113e530_WeakIT_EvE8instance", 8, "Unk_113e530_Instance<Unk_3000>().m_handle.m_ptr"),
])
def test_static_of_a_class_in_the_sources(monkeypatch, symbol, size, call):
    # u64 f() { return Default().field_0; }: what constructs it doesn't matter
    words = [0xA9BF7BFD, 0x910003FD, 0x90000008, 0xF9400108, 0x08DFFD08, 0x360000A8, 0x90000008, 0xF9400508, 0xF9400100, 0xA8C17BFD,
             RET, 0x90000000, 0xF9400000, bl(13, CALLEE), 0x34FFFF00, 0x90000008, 0xF9400508, 0xA9007D1F,
             0x90000000, 0xF9400000, bl(20, CALLEE + 0x10), b(-15)]
    words[5] = 0x36000000 | 6 << 5 | 8
    plt = {CALLEE - BASE: "__cxa_guard_acquire", CALLEE + 0x10 - BASE: "__cxa_guard_release"}
    got = {ADDR: GUARD, ADDR + 8: GUARD - size}
    callees = {CALLEE: Sig("__cxa_guard_acquire", ["void*"]), CALLEE + 0x10: Sig("__cxa_guard_release", ["void*"])}
    monkeypatch.setattr(Env, "__init__", lambda self, *a, _init=Env.__init__, **kw: (_init(self, *a, **kw), self.data_names.update({
        GUARD - BASE: [symbol]}))[0])
    text, func = lift(words, [], callees=callees, got=got, plt=plt)
    assert call in func and "__cxa" not in func and re.sub(r".*::|<.*?>", "", call).split(".")[0] + " {" in text


def test_reference_locked_unless_its_handle_is_null(monkeypatch):
    # Ref r = a0 ? Lock(a0) : Ref(); g(r.m_ptr, 2): on the null path the pointer is a0 itself
    monkeypatch.setattr(Env, "takes_x8", lambda self, t: t == CALLEE)
    monkeypatch.setattr(Env, "getter", lambda self, at: f"Unk_{at - BASE:x}::Unk_GetType", raising=False)
    env = {"callees": {CALLEE: Sig("Unk_2000", ["void*"], ret="Unk_239a418_Ref<Unk_3000>"), CALLEE + 0x10: Sig("Unk_2010", ["void*", "u32"])}}
    words = [0xD10083FF, 0xA9017BFD, 0x910043FD, cbz_x(0, 15), 0x910023E8, bl(5, CALLEE), ldr_x(0, 31, 8), 0x52800041,
             bl(8, CALLEE + 0x10), ldr_x(0, 31, 8), cbz_x(0, 5), ldr_step(8, 0, 0x48), ldr_x(8, 8, 0x18), 0xD63F0100, str_x(31, 31, 8),
             0xA9417BFD, 0x910083FF, RET, str_x(31, 31, 8), b(-12)]
    _, func = lift(words, ["void*"], {"ret": "void"}, **env)
    assert "? Unk_2000(a0) : Unk_239a418_Ref<" in func and func.count("Unk_2010(") == 1 and "Unk_Release" not in func
    # the same of a copy of the reference to the handle, whose null check is this one
    words = [0xD100C3FF, 0xA9014FF4, 0xA9027BFD, 0x910083FD, mov_x(19, 0), cbz_x(19, 24), ldr_step(8, 0, 0x48), ldr_x(8, 8, 0x10),
             0xD63F0100, 0x910023E8, mov_x(0, 19), bl(11, CALLEE), ldr_x(0, 31, 8), bl(13, CALLEE + 0x20), ldr_x(0, 31, 8), cbz_x(0, 5),
             ldr_step(8, 0, 0x48), ldr_x(8, 8, 0x18), 0xD63F0100, str_x(31, 31, 8), cbz_x(19, 5), ldr_step(8, 19, 0x48),
             ldr_x(8, 8, 0x18), mov_x(0, 19), 0xD63F0100, 0xA9427BFD, 0xA9414FF4, 0x9100C3FF, RET, 0xAA1F03E0, str_x(31, 31, 8), b(-18)]
    env["callees"][CALLEE + 0x20] = Sig("Unk_2020", ["void*"])
    _, func = lift(words, ["void*"], {"ret": "void"}, **env)
    assert "? Unk_2000(" in func and func.count("vf2()") == func.count("vf3()") == 1 and func.count("Unk_2020(") == 1


def test_last_release_with_a_return_of_its_own(monkeypatch):
    # { Ref l0 = Unk_2000(a0); Unk_2010(l0.m_ptr); }, whose release ends in a `ret` that the null check doesn't go to
    monkeypatch.setattr(Env, "takes_x8", lambda self, t: t == CALLEE)
    monkeypatch.setattr(Env, "getter", lambda self, at: f"Unk_{at - BASE:x}::Unk_GetType", raising=False)
    words = [0xD10083FF, 0xA9017BFD, 0x910043FD, 0x910023E8, bl(4, CALLEE), ldr_x(0, 31, 8), bl(6, CALLEE + 0x10), ldr_x(0, 31, 8),
             cbz_x(0, 8), ldr_step(8, 0, 0x48), ldr_x(8, 8, 0x18), 0xD63F0100, str_x(31, 31, 8), 0xA9417BFD, 0x910083FF, RET,
             0xA9417BFD, 0x910083FF, RET]
    _, func = lift(words, ["void*"], {"ret": "void"}, callees={
        CALLEE: Sig("Unk_2000", ["void*"], ret="Unk_239a418_Ref<Unk_3000>"), CALLEE + 0x10: Sig("Unk_2010", ["void*"])})
    assert "Unk_239a418_Ref<" in func and "vf3" not in func and "if (" not in func


def test_registered_object_is_registered_by_its_constructor(monkeypatch, helpers):
    # x19->vptr = the registered object's; lock(); if (x19->field_8) abort(); wake(); then the class's own
    from lift import shape
    lock, wake, unregister, other = BASE + 0x3000, BASE + 0x4000, BASE + 0x6000, BASE + VTABLE + 0x4000
    for k, a in (("REGISTERED_VT", BASE + VTABLE), ("TABLE_LOCK", lock), ("TABLE_WAKE", wake), ("UNREGISTER", unregister)):
        monkeypatch.setattr(shape, k, a - BASE)
    monkeypatch.setattr(Env, "point", lambda self, a: {BASE + VTABLE + 0x10: (VTABLE, 0), other + 0x10: (0x7000, 0)}.get(a))
    monkeypatch.setattr(Env, "__init__", lambda self, *a, _init=Env.__init__, **kw: (_init(self, *a, **kw), self.groups.update({
        VTABLE: [(0, 4)], 0x7000: [(0, 4)]}))[0])
    page = ADDR & ~0xFFF

    def to(i, a):
        return 0x94000000 | (a - ADDR - 4 * i) // 4 & 0x3FFFFFF

    words = [*SAVED, 0x90000008, ldr_x(8, 8, 0), add_x(8, 8, 16), str_x(8, 19, 0), to(8, lock), ldr_x(8, 19, 8), cbz_x(8, 2),
             to(11, CALLEE), to(12, wake), 0x90000008, ldr_x(8, 8, 8), add_x(8, 8, 16), str_x(8, 19, 0), str_x(31, 19, 0x40), *RESTORED]
    env = {"callees": {a: Sig(f"Unk_{a - BASE:x}", p) for a, p in ((lock, []), (wake, []), (CALLEE, []), (unregister, ["void*"]))},
           "got": {page: BASE + VTABLE, page + 8: other}, "plt": {CALLEE - BASE: "abort"}}
    _, func = lift(words, [], sig=Sig("Unk_7000", [], "Unk_7000", kind="ctor"), **env)
    assert func.startswith("Unk_7000::Unk_7000() : Unk_236d228()") and "Unk_3000" not in func and "abort" not in func


TLS = BASE + 0x17E9010
PUSH = [ldr_x(8, 0, 0x80), 0xF100411F, 0x54000002, 0xF8287813, ldr_x(8, 0, 0x80), add_x(8, 8, 1), str_x(8, 0, 0x80), 0xAA0003F5]
POP = [ldr_x(8, 21, 0x80), 0xD1000508, str_x(8, 21, 0x80)]


def in_scope(body, after, monkeypatch, callees, opts=None, **kw):
    """{ Unk_2771620_Scope s(a0); body } after, with a1 in x20 and the thread's stack in x21"""
    abort = BASE + 0x9100
    monkeypatch.setattr(Env, "noreturn", lambda self, t: t == abort)
    words = [0xA9BD7BFD, 0xA9014FF4, 0xF90013F5, 0x910003FD, 0xAA0003F3, 0xAA0103F4, bl(6, TLS), *PUSH]
    words += [bl(len(words) + i, w) if w in callees else w for i, w in enumerate(body)] + POP
    words += [*after, 0xF94013F5, 0xA9414FF4, 0xA8C37BFD, RET]
    words[9] |= len(words) - 9 << 5
    words.append(bl(len(words), abort))
    return lift(words, ["void*", "void*"], opts, callees={**callees, TLS: Sig("_ZN2nn2os11GetTlsValueENS0_7TlsSlotE", ["u32"]),
                                                    abort: Sig("abort", [])}, **kw)


def test_allocator_made_the_threads_current_one(monkeypatch):
    text, func = in_scope([0xAA1403E0, CALLEE], [], monkeypatch, {CALLEE: Sig("Unk_2000", ["void*"])})
    assert func.endswith("{\n    Unk_2771620_Scope s0(a0);\n    Unk_2000(a1);\n}\n"), func
    assert func.startswith("void ") and "0x10" not in func and "~Unk_2771620_Scope() { m_stack->count--; }" in text
    _, func = in_scope([0xAA1403E0, CALLEE], [], monkeypatch, {CALLEE: Sig("Unk_2000", ["void*"])}, {"current": False})
    assert "Unk_2771620_Scope" not in func and "abort" in func
    # nothing is called in it
    _, func = in_scope([str_x(31, 20, 8)], [], monkeypatch, {})
    assert re.search(r"    Unk_2771620_Scope s0\(a0\);\n    \w+->field_8 = 0;\n\}", func), func


def test_threads_current_allocator_looked_up():
    heap = BASE + 0x65D700
    callees = {TLS: Sig("_ZN2nn2os11GetTlsValueENS0_7TlsSlotE", ["u32"]), heap: Sig("Unk_65d700", [], ret="void*")}
    zeros = [str_x(31, 19, 0x60), str_x(31, 19, 0x68), str_x(31, 19, 0x70)]
    rest = [str_x(31, 19, 0x80), 0xB9008A7F]

    def look(before, after, default=True, opts=None):
        words = [0xA9BE7BFD, 0xF9000BF3, 0x910003FD, 0xAA0003F3, *before]
        words.append(bl(len(words), TLS))
        words += [0xB40000C0, ldr_x(8, 0, 0x80), 0xB4000088, 0x8B080C08, 0xF85F8100]
        words += [0xB5000040, bl(len(words) + 1, heap)] if default else [0x14000002, 0xAA1F03E0]
        return lift([*words, str_x(0, 19, 0x78), *after, 0xF9400BF3, 0xA8C27BFD, RET], ["void*"], callees=callees, opts=opts)

    # an empty vector with it: its words are zero before, or after it where the allocator is a temporary
    text, func = look(zeros, rest)
    assert func.startswith("void ") and func.endswith("    new (self->field_60) Unk_2771620_Vector();\n}\n"), func
    assert "return reinterpret_cast<void*>(Unk_65d700());" in text and text.index("Unk_2771620_Current() {") < text.index("struct Unk_2771620_Vector")
    assert "Unk_2771620_Vector(Unk_2771620_Vector::Allocator());" in look([], [*zeros, *rest])[1]
    # not a vector's
    text, func = look([], rest)
    assert "->field_78 = " in func and "Unk_2771620_Current()" in func and "Unk_2771620_Vector" not in text
    assert "Unk_2771620_Vector" not in look(zeros, rest, opts={"emptied": False})[0]
    # null without one
    text, func = look([], rest, default=False)
    assert "Unk_2771620_Top()" in func and "stack == nullptr || stack->count == 0" in text
    _, func = look(zeros, rest, opts={"ambient": False})
    assert "GetTlsValue" in func


def test_new_object_whose_constructor_was_inlined(monkeypatch):
    slot, base = BASE + 0x9000, BASE + 0x3000
    page = (slot >> 12) - (ADDR >> 12)
    adrp = 0x90000000 | (page & 3) << 29 | page >> 2 << 5 | 8
    callees = {CALLEE: Sig("Unk_2000", [], ret="void*"), base: Sig("Unk_3000", [], "Unk_3000", kind="ctor")}
    # p->field_38 is stored before p->field_28, and what records the allocation among them
    body = [CALLEE, 0xAA0003F4, base, adrp, ldr_x(8, 8, 0), add_x(8, 8, 16), str_x(8, 20, 0), str_x(31, 20, 0x38), 0x52800808,
            str_x(20, 20, 0x10), str_x(8, 20, 0x18), str_x(31, 20, 0x28), 0x52800108, str_x(8, 20, 0x20), str_x(19, 20, 8)]
    text, func = in_scope(body, [], monkeypatch, callees, got={slot: BASE + VTABLE})
    assert re.search(r"new \(\w+\) Unk_5000\(\);", func), func
    assert re.findall(r"->(\w+) = ", func) == ["field_8", "field_10", "field_18", "field_20"]
    assert "inline Unk_5000::Unk_5000() : Unk_3000() {\n    field_28 = 0;\n    field_38 = 0;\n}" in text
    assert "struct Unk_5000 : Unk_3000 {" in text
    _, func = in_scope(body, [], monkeypatch, callees, {"inlined": False}, got={slot: BASE + VTABLE})
    assert "Unk_3000();" in func
    # used as its base afterwards, whose members then are what records the allocation, and what T reads of it
    use = BASE + 0x4000
    callees |= {use: Sig("Unk_4000", ["Unk_3000*"]), CALLEE: Sig("Unk_2000", [], ret="Unk_3000*")}
    body = [*body[:-1], ldr_x(9, 20, 8), str_x(9, 20, 0x40), body[-1]]
    after = [0xAA1403E0, bl(8 + len(PUSH) + len(body) + len(POP), use)]
    text, func = in_scope(body, after, monkeypatch, callees, got={slot: BASE + VTABLE})
    assert re.search(r"new \(\w+\) Unk_5000\(\);", func) and "Unk_4000(" in func, func
    assert "field_40 = field_8;" in text and "    u64 field_8;\n    Unk_3000* field_10;\n" in text, text
    # which are in the class for its first vptr, where it has several
    d = Decls()
    d.structs["Unk_3000"] = x = StructDecl()
    x.vt, x.items = ((0, 2), (0x48, 4)), {0x10: (8, "Unk_3000* field_10")}
    assert "struct Unk_3000;\nstruct Unk_3000_0 {" in d.text()


def raw(own):
    d = Decls()
    d.structs["Unk_1"] = x = StructDecl()
    x.virt[2] = "virtual Unk_3000* vf2(u64, u64);"
    d.structs["Unk_5000"] = y = StructDecl()
    y.base = "Unk_3000"
    d, text = raw_memory(d, """    Unk_3000* r0;
    r0 = p0->vf2(0x98, 8);
    new (r0) Unk_5000();
    Unk_3000* r1 = p0->vf3(8, 8);
""", own)
    assert d.structs["Unk_1"].virt[2] == "virtual void* vf2(u64, u64);" and "= p0->vf3" in text
    return text


def test_memory_of_a_new_object():
    assert "Unk_3000* r0;\n    r0 = static_cast<Unk_3000*>(p0->vf2(0x98, 8));" in raw(False)
    assert "Unk_5000* r0;\n    r0 = static_cast<Unk_5000*>(p0->vf2(0x98, 8));" in raw(True)
    assert raw_memory(Decls(), "    Unk_3000* r0 = p0->vf2(0x98, 8);\n    return r0;\n") is None


def test_number_of_elements_between_two_addresses():
    # elements of 0x58 bytes: clang shifts by three and multiplies by the inverse of eleven
    assert distances("v0 = (static_cast<s64>(reinterpret_cast<u64>(p1) - v0) >> 3) * 0x2e8ba2e8ba2e8ba3;") == (
        "v0 = static_cast<u64>(reinterpret_cast<Unk_Stride<0x58>*>(p1) - reinterpret_cast<Unk_Stride<0x58>*>(v0));")
    assert distances("v0 = static_cast<u32>(reinterpret_cast<u64>(p1) - v0 >> 3) * 0xaaaaaaab;") == (
        "v0 = static_cast<u32>(reinterpret_cast<Unk_Stride<0x18>*>(p1) - reinterpret_cast<Unk_Stride<0x18>*>(v0));")
    assert distances("v0 = static_cast<u32>(v1 - v0 >> 3) * 0x9e3779b1;") is None
    assert distances("(static_cast<s64>(v1 - v0) >> 3) * 0x9e3779b97f4a7c15;") is None        # not an inverse of a size
    assert distances("(static_cast<s64>(v1 - v0 - 8) >> 3) * 0x2e8ba2e8ba2e8ba3;") is None    # not one difference


def test_references_made_inside_of_a_statement():
    func = """    Unk_239a418_Ref<void> l0 = Unk_1000();
    Unk_239a418_Ref<Unk_5000> l1 = Unk_2000<Unk_5000>(l0.m_ptr);
    r0 = Unk_3000(l1.m_ptr, &l2);
    Unk_239a418_Ref<void> l3 = Unk_4000(r0);
}"""
    assert nested(func, "all") == """    r0 = Unk_3000(Unk_2000<Unk_5000>(Unk_1000().m_ptr).m_ptr, &l2);
    Unk_4000(r0);
}"""
    assert "= Unk_1000();\n    r0 = Unk_3000(Unk_2000<Unk_5000>(l0.m_ptr).m_ptr" in nested(func, "last")
    assert "l1 = Unk_2000<Unk_5000>(Unk_1000().m_ptr);\n" in nested(func, "first")
    assert "Unk_3000(Unk_TakeAddress(Unk_239a418_Ref<void>(p0)));" in nested(
        "    Unk_239a418_Ref<void> l0(p0);\n    Unk_3000(&l0);\n}", "all")
    assert nested("    Unk_239a418_Ref<void> l0(p0);\n    Unk_3000(&l0);\n    Unk_3000(&l0);\n}", "all") is None


def test_statements_of_an_inline_function():
    func = """void Unk_1000(void* a0, Unk_9* a1) {
    u32 v0 = a1->field_8;
    {
        Unk_239a418_Ref<void> l1(*a1);
        Unk_2000(v0, &l1);
    }
    Unk_239a418_Ref<void> l0 = Unk_3000(a0);
    p0 = l0.m_ptr;
    return;
}"""
    lines = func.split("\n")
    made = inlineds.spots(lines, edits.body(lines))
    # the block, and the statement in it
    assert [e[1][3] for e in made] == [("    Unk_1000_Part(a1, v0);",), ("        Unk_1000_Part(a1, v0);",)]
    d, text = edits.apply(Decls(), func, made[0])
    assert d.bodies["Unk_1000_Part"] == """template <class T0, class T1>
inline void Unk_1000_Part(T0& a1, T1& v0) {
    Unk_239a418_Ref<void> l1(*a1);
    Unk_2000(v0, &l1);
}
"""
    assert "a1->field_8;\n    Unk_1000_Part(a1, v0);\n    Unk_239a418_Ref<void> l0" in text


def test_value_of_an_inline_function():
    lines = """void Unk_1000(void* a0) {
    u32 r0 = Unk_2000(Unk_239a418_Ref<void>(a0));
    if (r0 != 0) {
        return;
    }
    Unk_3000(Unk_239a418_Ref<void>(a0), r0);
}""".split("\n")
    one, two, both, _ = inlineds.spots(lines, 1)
    assert "inline u32 Unk_1000_Part(T0& a0) {\n    return Unk_2000(Unk_239a418_Ref<void>(a0));\n}" in one[0][2]
    assert one[1][3] == ("    u32 r0 = Unk_1000_Part(a0);",) and two[1][3] == ("    Unk_1000_Part(a0, r0);",)
    assert [e[1] for e in both if e[0] == "body"] == ["Unk_1000_Part", "Unk_1000_Part1"]


def test_both_ways_of_a_reference_that_may_be_null():
    func = """void Unk_1000(void* a0, u32 a1) {
    if (p0 != nullptr) {
        reinterpret_cast<X_48*>(&p0->field_48)->vf2();
        X_48* p1 = reinterpret_cast<X_48*>(&p0->field_48);
        p0->field_60 = a1;
        p1->vf3();
    } else {
        static_cast<X*>(nullptr)->field_60 = a1;
    }
}"""
    assert one_way(func) == """void Unk_1000(void* a0, u32 a1) {
    if (p0 != nullptr) {
        reinterpret_cast<X_48*>(&p0->field_48)->vf2();
    }
    p0->field_60 = a1;
    if (p0 != nullptr) {
        X_48* p1 = reinterpret_cast<X_48*>(&p0->field_48);
        p1->vf3();
    }
}"""
    assert one_way(func.replace("static_cast<X*>(nullptr)", "p2")) is None


def test_lock_held_by_an_object():
    func = """void Unk_1000(void* a0, u32 a1) {
    X* p1;
    if (p0 != nullptr) {
        X* r0 = Unk_LockAs<X>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    if (p1 == nullptr) {
        static_cast<X*>(nullptr)->field_60 = a1;
        return;
    }
    p1->field_60 = a1;
    reinterpret_cast<X_48*>(&p1->field_48)->vf3();
}"""
    assert "\n    p1->field_60 = a1;\n    if (p1 != nullptr) {" in one_way(func)
    assert one_way(func, True) == """void Unk_1000(void* a0, u32 a1) {
    {
        Unk_239a418_Ref<X> l_p1 = Unk_LockHandle<X>(p0);
        X* p1 = l_p1.m_ptr;
        p1->field_60 = a1;
    }
}"""


def test_member_cleared_whole_and_in_part():
    base = "    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x60) = 0;\n    field_68 = 0;\n"
    new = twice_cleared([base, "    field_90 = 1;\n    field_60 = 0;\n"])
    assert new[0].startswith("    *reinterpret_cast<void**>(reinterpret_cast<u8*>(this) + 0x60) = nullptr;\n")
    assert twice_cleared([base, "    field_90 = 1;\n"]) is None
    assert twice_cleared(["    field_60 = 0;\n" + base]) is None


def rounds_of(cls, items):
    decls = Decls()
    decls.structs[cls] = x = StructDecl()
    x.items = items
    return decls


def looped_text(decls, func):
    return edits.apply(decls, func, unrolls.spots(decls, func, 1)[0])


def test_search_written_out():
    # the last round tests the other way round
    func = """bool Unk_1000(void* a0) {
    if (self->field_8 != 0) {
        return true;
    }
    if (self->field_18 != 0) {
        return true;
    }
    if (self->field_28 != 0) {
        return true;
    }
    return self->field_38 != 0;
}"""
    func = func.replace("{\n", "{\n    Unk_9* self = static_cast<Unk_9*>(a0);\n", 1)
    decls = rounds_of("Unk_9", {o: (8, f"u64 field_{o:x}") for o in (8, 0x18, 0x28, 0x38)})
    d, text = looped_text(decls, func)
    assert d.bodies["Unk_1000_Row"] == "struct Unk_1000_Row {\n    u64 field_0;\n    u8 _8[0x8];\n};\n"
    assert text.endswith("""(a0);
    for (u32 i = 0; i < 4; ++i) {
        if (reinterpret_cast<Unk_1000_Row*>(&self->field_8)[i].field_0 != 0) {
            return true;
        }
    }
    return false;
}""")
    # a member of another type isn't in the array
    decls = rounds_of("Unk_9", {8: (8, "u64 field_8"), 0x18: (8, "u64 field_18"), 0x28: (8, "void* field_28"), 0x38: (8, "u64 field_38")})
    assert unrolls.spots(decls, func, 1) == []


def test_sum_written_out():
    func = """u32 Unk_1000(Unk_9* a0, u32 a1) {
    u16 v0 = a0->field_0;
    if (a1 < v0) {
        return 0;
    }
    s32 v1 = v0 + a0->field_2;
    if (a1 < static_cast<u32>(v1)) {
        return 1;
    }
    s32 v2 = v1 + a0->field_4;
    if (a1 < static_cast<u32>(v2)) {
        return 2;
    }
    s32 v3 = v2 + a0->field_6;
    if (a1 < static_cast<u32>(v3)) {
        return 3;
    }
    return a1 < static_cast<u32>(v3 + a0->field_8) ? 4 : static_cast<u32>(-1);
}"""
    _, text = looped_text(rounds_of("Unk_9", {o: (2, f"u16 field_{o:x}") for o in range(0, 10, 2)}), func)
    assert text == """u32 Unk_1000(Unk_9* a0, u32 a1) {
    u32 v1 = 0;
    for (u32 i = 0; i < 5; ++i) {
        v1 += (&a0->field_0)[i];
        if (a1 < v1) {
            return i;
        }
    }
    return static_cast<u32>(-1);
}"""


def test_calls_written_out():
    func = """void Unk_1000(Unk_9* a0) {
    if (Unk_2000(a0, 1)) {
        Unk_3000(a0, 10);
    }
    if (Unk_2000(a0, 2)) {
        Unk_3000(a0, 8);
    }
    if (Unk_2000(a0, 3)) {
        Unk_3000(a0, 6);
    }
    if (!Unk_2000(a0, 4)) {
        return;
    }
    Unk_3000(a0, 4);
}"""
    _, text = looped_text(Decls(), func)
    assert text.startswith("""void Unk_1000(Unk_9* a0) {
    for (u32 i = 0; i < 4; ++i) {
        if (Unk_2000(a0, (1 + i))) {
            Unk_3000(a0, (10 - i * 2));
        }
    }
    return;""")
    # what a round makes is used later
    func = "void f() {\n" + "".join(f"    u32 r{k} = Unk_2000({k});\n" for k in range(4)) + "    Unk_3000(r2);\n}"
    assert unrolls.spots(Decls(), func.replace(" f()", " Unk_1000()"), 1) == []


def test_name_moved_into_a_member(helpers, monkeypatch):
    # Unk_27e15e0_MoveName(self->field_30, Unk_c46830("some_name_of_12"));, a moving assignment inlined
    from lift.hashes import BASIS
    from lift.movednames import MAKE, NAME

    init = Text.__init__

    def text(self, *a, **kw):
        init(self, *a, **kw)
        self.img += bytes(16)
    monkeypatch.setattr(Text, "__init__", text)
    monkeypatch.setattr(Text, "data", lambda self, a: ("str", "" if a >= BASE + 0x8010 else "some_name_of_12"))
    monkeypatch.setattr(Text, "takes_x8", lambda self, t: t == BASE + MAKE)
    monkeypatch.setitem(globals(), "Env", Text)
    w = [0xD10203FF, 0xF90023F5, 0xA9064FF4, 0xA9077BFD, 0x9101C3FD, 0xAA0003F3]

    def adr(rt, at):
        w.append(0x10000000 | rt | (BASE + at - ADDR - 4 * len(w)) // 4 << 5)

    def released(rn, off, cleared=True):
        """`if (p) { p->release(); p = nullptr; }` of the member at rn + off, which is in x0."""
        w.extend([cbz_x(0, 5 if cleared else 4), 0xF8448C08, 0xF9400D08, 0xD63F0100, *([str_x(31, rn, off)] if cleared else [])])
    adr(8, 0x8000)
    w += [str_x(8, 31, 0x30), 0x910003E8, 0x9100C3E0]
    w += [bl(len(w), BASE + MAKE), ldr_x(8, 19, 0x48), cbz_x(8, 7), ldr_x(0, 19, 0x30)]
    released(19, 0x30)
    w += [ldr_x(0, 19, 0x50), *(m | (BASIS >> 16 * k & 0xFFFF) << 5 | 20 for k, m in enumerate((0xD2800000, 0xF2A00000, 0xF2C00000, 0xF2E00000)))]
    adr(21, 0x8010)
    w += [0xA903527F, 0xA9047E75]
    released(19, 0x50)
    w += [0xF94007E8, 0xF9001E68, 0xF9400BE8, 0xF9002268, 0xA941A7E8, 0xA904A668, 0xB9402BE9, 0xF90013FF, 0xB9005A69, cbz_x(8, 9), ldr_x(0, 19, 0x30)]
    released(19, 0x30, False)
    w += [0xF94003E8, 0xF90003FF, b(2), 0xF94003E8, 0xF9001A68, ldr_x(0, 31, 0x20), 0xA90053FF, 0xA9017FF5]
    released(31, 0x20)
    w += [0xA9477BFD, 0xF94023F5, 0xA9464FF4, 0x910203FF, RET]
    env = {"callees": {BASE + MAKE: Sig("Unk_c46830", ["const char* const&"], ret=NAME)}}
    text, func = lift(w, ["void*"], {"ret": "void"}, **env)
    assert re.search(r'\n\s+Unk_27e15e0_MoveName\(\*\S*\(self->field_30\), Unk_c46830\("some_name_of_12"\)\);\n\}', func)
    assert "inline void Unk_27e15e0_MoveName(Unk_23f4660_Name& dst, Unk_23f4660_Name&& src) {" in text
    w[-8] ^= 0x400            # the last pointer isn't cleared, but the one after it: something else
    assert "MoveName" not in lift(w, ["void*"], {"ret": "void"}, **env)[1]


def test_function_of_three_outcomes_inlined(helpers):
    # u32 r = Unk_BoxSlot(split(a0), &x, &y); return r == 0 ? x + y : r == 1 ? y : -1;
    from lift.boxslots import SPLIT

    words = [0xA9BF7BFD, 0x910003FD, bl(2, BASE + SPLIT), 0xD360FC08, 0x71000908, 0x54000003 | 10 << 5, 0x34000000 | 5 << 5, 0x7100151F,
             0x54000002 | 7 << 5, 0x0B080000, b(6), 0x7100191F, 0x5400000A | 3 << 5, 0x2A0803E0, b(2), 0x12800000, 0xA8C17BFD, RET]
    callees = {BASE + SPLIT: Sig("Unk_14e6d50_split", ["void*"], ret="u64")}
    text, func = lift(words, ["void*"], callees=callees)
    assert "inline u32 Unk_BoxSlot(u64 at, u32* column, u32* row) {" in text
    call = re.search(r"(\w+) = Unk_BoxSlot\((?:\w+|Unk_14e6d50_split\(a0\)), &(\w+), &(\w+)\);", func)
    assert call and " - 2" not in func and re.search(rf"\b{call[2]} \+ {call[3]}\b|\b{call[3]} \+ {call[2]}\b", func)
    words[7] = 0x7100191F       # six rows of the box: another function
    assert "Unk_BoxSlot" not in lift(words, ["void*"], callees=callees)[1]


def test_refused_with_an_object_after_each_test():
    # if (a || b) { return X(); } with X()'s block right after the tests: two `if`s that clang merged
    first, second = Block(BASE), Block(BASE + 8)
    here, after = Block(BASE + 0x10), Block(BASE + 0x20)
    for p, to in ((first, [here, second]), (second, [here, after])):
        p.term, p.succ = ("cond", None), to
        for z in to:
            z.pred.append(p)
    value = SimpleNamespace(op="const", a=[], imm=5)
    ret = ("ret", SimpleNamespace(op="temp", a=[value], blk=here))
    x, y, z = (SimpleNamespace(op="cond", a=[], imm=i) for i in range(3))
    either = SimpleNamespace(op="lor", a=[SimpleNamespace(op="lor", a=[x, y]), z])
    s = Shaper.__new__(Shaper)
    s.f = SimpleNamespace(blocks=[first, second, here, after])
    apart = [("if", c, [ret], []) for c in (x, y, z)]
    assert s.refused_apart([("if", either, [ret], [])]) == apart
    assert s.refused_apart([("loop", [("if", x, [("if", either, [ret], [])], [])])]) == [("loop", [("if", x, apart, [])])]
    here.addr = BASE + 0x30     # behind what the tests guard: one `if`
    assert s.refused_apart([("if", either, [ret], [])]) == [("if", either, [ret], [])]


def test_number_stored_byte_by_byte():
    # p[0] = x >> 24; p[1] = x >> 16; p[2] = x >> 8; p[3] = x;, scheduled
    words = [ldr_w(8, 0, 8), 0x53187D09, 0x39000029, 0x53107D09, 0x39000C28, 0x53087D08, 0x39000429, 0x39000828, RET]
    func = lift(words, ["void*", "void*"])[1]
    assert re.findall(r"->field_(\d) = ", func) == ["0", "1", "2", "3"]
    func = lift(words, ["void*", "void*"], {"bytewise": False})[1]
    assert re.findall(r"->field_(\d) = ", func) == ["0", "3", "1", "2"]
    words[4] = 0x39001028       # not next to the others
    assert re.findall(r"->field_(\d) = ", lift(words, ["void*", "void*"])[1]) == ["0", "4", "1", "2"]


def test_destructor_defined_in_its_class_follows_what_it_uses():
    d = Decls()
    x = d.structs["Unk_1"] = struct_decl()
    x.vt, x.family, x.dtor, x.pairs = ((0, 4),), True, True, {0: 0}
    x.late = "", "{\n    Unk_2000(this);\n}"
    d.ext["Unk_2000"] = "void Unk_2000(void*);"
    text = d.text()
    assert "~Unk_1() {\n    Unk_2000(this);\n}" in text and "inline" not in text
    assert text.index("struct Unk_1;") < text.index("void Unk_2000(void*);") < text.index("~Unk_1() {")
    y = Decls()
    y.structs["Unk_1"] = z = struct_decl()
    z.vt, z.family, z.dtor, z.pairs = x.vt, True, True, x.pairs
    assert d.merged(y) is None


def test_destructors_that_the_thunks_have_inlined():
    # D2 calls the base's, the thunks have its body as well: both are written in the classes
    from types import SimpleNamespace

    from lift import bodies
    own, base = 0x9000, 0x9100          # vtables, named by their addresses
    loads = {0x100: ["Unk_9000"], 0x200: ["Unk_9000"], 0x300: ["Unk_9000", "Unk_9100"], 0x400: ["Unk_9000", "Unk_9100"]}
    env = SimpleNamespace(base=0, structors={own: (0x100, 0x200), base: (0x500, 0x600)}, pairs={own: {0: 1, 0x48: 0}},
                          loads=loads.get, by_addr=dict.fromkeys((*loads, 0x500, 0x600)), class_name=lambda g: f"Unk_{g:x}")
    classes = SimpleNamespace(env=env, tables={own: [(0, [0x700, 0x100, 0x200]), (0x48, [0x300, 0x400])]},
                              owner=lambda f: own, thunk=lambda f: None)
    found = bodies.chain(classes, own)
    assert found == (1, 0x100, 0x200, {0x48: 0}, [own, base])
    assert bodies.syms_of(classes, own, found) == {
        "_ZN8Unk_9000D2Ev": 0x100, "_ZN8Unk_9000D0Ev": 0x200, "_ZThn72_N8Unk_9000D1Ev": 0x300, "_ZThn72_N8Unk_9000D0Ev": 0x400}
    loads[0x300] = loads[0x400] = loads[0x100]          # they call it too: its D2 may be anywhere
    assert bodies.chain(classes, own) is None


def test_masked_bool_parameter_is_the_parameter():
    # and w8, w1, #1; strb w8, [x0]
    assert "= a1;" in lift([0x12000028, 0x39000008, RET], ["void*", "bool"])[1]
    assert "a1 & 1" in lift([0x12000028, 0x39000008, RET], ["void*", "u32"])[1]


def test_result_compared_as_a_word_is_returned_as_one():
    # if (a0 == nullptr) return 2; f(); if (w0 == 1) g(); return its result
    words = [0xA9BE4FF4, 0xA9017BFD, 0x910043FD, cbz_x(0, 8), bl(4, CALLEE), 0x2A0003F3, 0x7100067F, bne(2), bl(8, CALLEE + 0x3000), 0x2A1303E0,
             0x14000002, 0x52800040, 0xA9417BFD, 0xA8C24FF4, RET]
    env = {"callees": {CALLEE: Sig("Unk_2000", []), CALLEE + 0x3000: Sig("Unk_5000", [])}}
    text, func = lift(words, ["void*"], **env)
    assert "u32 Unk_1000(" in func and "u32 Unk_2000();" in text
    words[5], words[9] = 0xAA0003F3, 0xAA1303E0         # `mov x19, x0` and back
    assert "u64 Unk_1000(" in lift(words, ["void*"], **env)[1]


def test_result_of_a_callee_widened():
    # stp x29, x30, [sp, #-16]!; mov x29, sp; bl f; mov w0, w0; ldp x29, x30, [sp], #16; ret
    words = [0xA9BF7BFD, 0x910003FD, bl(2, CALLEE), 0x2A0003E0, 0xA8C17BFD, RET]
    env = {"callees": {CALLEE: Sig("Unk_2000", [])}}
    text, func = lift(words, [], **env)
    assert "u64 Unk_1000(" in func and "u32 Unk_2000();" in text


def test_type_getters_with_the_inline_keyword():
    from types import SimpleNamespace

    from lift.emit import Decls
    for hinted in (False, True):
        e, d = Emitter.__new__(Emitter), Decls()
        e.opts, e.kinds, e.getters, e.sig = {"hinted": hinted}, False, {"Unk_40::Unk_GetType"}, Sig("Unk_1000", [])
        e.shape = SimpleNamespace(parents={"Unk_40::Unk_GetType": "Unk_239a418_RootType", "Unk_239a418_RootType": None})
        e.type_getters(d, {})
        start = "static inline " if hinted else "static "        # inlined at any depth, or up to a size
        assert d.structs["Unk_40"].methods["Unk_GetType()"].startswith(start + "Unk_239a418_Type* Unk_GetType() {")


def test_bit_7_of_a_larger_number():
    # ldrb w8, [x0, #5]; tbz w8, #7, +8; str xzr, [x1]; ret: clang tests a u8's as a sign
    words = [0x39401408, 0x36380048, str_x(31, 1, 0), RET]
    assert "*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x4) & 0x8000" in lift(words, ["void*", "void*"])[1]
    words[:2] = 0x39401408, 0x36300048      # bit 6
    assert "u32*" not in lift(words, ["void*", "void*"])[1]


# sub sp, #0x40; frame; ldr x8, [x0]; ldr x8, [x8, #0x10]; stp x1, xzr, [sp]; str xzr, [sp, #0x10]; mov x1, sp; blr x8
BY_VALUE = [0xD10103FF, 0xA9037BFD, 0x9100C3FD, ldr_x(8, 0, 0), ldr_x(8, 8, 16), 0xA9007FE1, str_x(31, 31, 16), 0x910003E1, 0xD63F0100,
            0xA9437BFD, 0x910103FF, RET]


def test_object_copied_for_a_virtual_call():
    text, func = lift(BY_VALUE, ["void*", "void*"])
    assert "l0.field_0 = reinterpret_cast<u64>(a1);" in func and "->vf2(l0)" in func
    assert re.search(r"virtual void vf2\(Unk_1000_Local\w+\);", text)
    # what the function's address is loaded after was there before the call
    late = [*BY_VALUE[:3], *BY_VALUE[5:7], *BY_VALUE[3:5], *BY_VALUE[7:]]
    assert "->vf2(&l0)" in lift(late, ["void*", "void*"])[1]
    assert "->vf2(&l0)" in lift(BY_VALUE, ["void*", "void*"], {"whole_args": False})[1]


def test_object_made_and_copied_in_an_inline_function():
    text, func = lift(BY_VALUE, ["void*", "void*"], {"whole_args": "made"})
    assert "Unk_1000_Make(" in func and "l0" not in func
    made = text[text.index("inline void Unk_1000_Make("):]
    assert "    l0.field_0 = " in made and made.rstrip().endswith("->vf2(l0);\n}")


def test_word_widened_for_a_virtual_call():
    # stp x29, x30, [sp, #-16]!; mov x29, sp; ldr w9, [x1]; ldr x8, [x0]; ldr x8, [x8, #0x10]; mov w1, w9; mov w2, #1; blr x8; ldp; ret
    words = [0xA9BF7BFD, 0x910003FD, 0xB9400029, ldr_x(8, 0, 0), ldr_x(8, 8, 16), 0x2A0903E1, 0x52800022, 0xD63F0100, 0xA8C17BFD, RET]
    text = lift(words, ["void*", "void*"])[0]
    assert "vf2(u64, u32);" in text
    assert "vf2(u32, u32);" in lift(words, ["void*", "void*"], {"extended": False})[0]


def test_halfword_whose_bits_are_cleared():
    # ldrh w8, [x0]; cbz x1, +12; and w8, w8, #0xfffffffe; b +8; orr w8, w8, #1; strh w8, [x0]; ret
    words = [0x79400008, cbz_x(1, 3), 0x121F7908, 0x14000002, 0x32000108, 0x79000008, RET]
    assert "u16 v1;" in lift(words, ["void*", "void*"], {"short": True})[1]
    assert "u32 v1;" in lift(words, ["void*", "void*"])[1]
    words[2] = 0x121F3908       # and w8, w8, #0xfffe: a word's
    assert "u32 v1;" in lift(words, ["void*", "void*"], {"short": True})[1]


def test_bytes_compared_in_a_function_of_their_own():
    # ldr w9, [x1, #0x10]; ldrb w8, [x0, #4]; ubfx w9, w9, #17, #1; cmp w8, w9; cset w0, eq; ret
    words = [0xB9401029, 0x39401008, 0x53114529, 0x6B09011F, 0x1A9F17E0, RET]
    d, f = lift(words, ["void*", "void*"])
    assert "Unk_Equal<u8>(" in f and "inline bool Unk_Equal(" in d
    assert f.index(">> 0x11") < f.index("field_4")          # made before the item's byte is read
    f = lift(words, ["void*", "void*"], {"keyed": "made"})[1]
    assert f.index(">> 0x11") < f.index("Unk_Equal") < f.index("field_4")
    assert "Unk_Equal" not in lift(words, ["void*", "void*"], {"keyed": False})[1]
    words[3] = 0x6B08013F       # cmp w9, w8: the ints' order
    assert "Unk_Equal" not in lift(words, ["void*", "void*"])[1]
    words[2:4] = 0x53117D29, 0x6B09011F     # lsr w9, w9, #17: more than a byte
    assert "Unk_Equal" not in lift(words, ["void*", "void*"])[1]


def test_operands_of_an_opposite_condition_can_be_swapped():
    # cbz x2, +24; ldr w8, [x0]; ldr w9, [x1]; cmp w8, w9; b.eq +8; str w3, [x0]; str w3, [x1]; ret
    words = [cbz_x(2, 6), 0xB9400008, 0xB9400029, 0x6B09011F, 0x54000040, 0xB9000003, 0xB9000023, RET]
    types = ["void*", "void*", "void*", "u32"]
    assert "if (a2 != nullptr && *self != *p1_)" in lift(words, types)[1]

    def swapped(i):
        try:
            return "&& *p1_ != *self)" in lift(words, types, {"mut": (("comm", i),)})[1]
        except KeyError:
            return False
    assert any(map(swapped, range(12)))


def test_every_single_change_of_a_small_function_is_tried_first(monkeypatch):
    # the seventh of eight changes gives the original's code
    from types import SimpleNamespace

    from lift import search
    want = struct.pack("<2I", str_x(1, 0, 8), RET)
    other = struct.pack("<2I", str_x(1, 0, 16), RET)
    monkeypatch.setattr(search, "sites", lambda e, start: [(0, ("mat", k)) for k in range(8)])
    tried = []

    def lift_with(opts):
        tried.append(opts["mut"])
        return str(opts["mut"]), None, opts
    first = 0.5, other, SimpleNamespace(), ADDR, "text"
    n, opts, _ = search.climb(lift_with, {}, first, search.Target(want), lambda ts: [want if "6" in t else other for t in ts], 0)
    assert n == 1.0 and opts == {"mut": (("mat", 6),)} and len(set(tried)) == len(tried) == 8


def test_code_of_a_function_kept_in_its_class(monkeypatch, tmp_path):
    # mergeable as every member defined in its class is; without `used`, such code is another function's
    from types import SimpleNamespace

    from lift import search
    monkeypatch.setattr(search, "front", lambda cmd, area, tmp: ["true"])
    monkeypatch.setattr(search.subprocess, "run", lambda *a, **k: SimpleNamespace(returncode=0))
    monkeypatch.setattr(search.check, "read_object", lambda obj, src: [
        SimpleNamespace(name="_ZN10Unk_1000001fEv", code=b"code", mergeable=True)])
    assert search.alone("struct A { __attribute__((used)) static void f() {} };", [], "", tmp_path) == b"code"
    assert search.alone("struct A { static void f() {} };", [], "", tmp_path) is None


def test_x8_of_a_function_without_a_declaration_is_read_from_its_code(monkeypatch):
    from types import SimpleNamespace
    from lift.env import Env as Real
    env = Real.__new__(Real)
    env.by_addr, env._x8 = {0x40: SimpleNamespace(name="Curl_close")}, {}

    def unknown(t):
        raise LiftError("C callee Curl_close")
    monkeypatch.setattr(env, "callee", unknown, raising=False)
    monkeypatch.setattr(env, "reads_x8", lambda r: r == 0x40, raising=False)
    assert env.takes_x8(BASE + 0x40)


def test_integer_parameters_tried_with_other_types(monkeypatch):
    from types import SimpleNamespace
    env = SimpleNamespace(resizable=lambda a, plain: True, matched_callers=lambda a: [])
    monkeypatch.setattr(liftgen, "ENV", env)
    e = Emitter.__new__(Emitter)
    e.sig, e.f = Sig("Unk_1000", ["void*", "u8", "u32"]), SimpleNamespace(addr=ADDR)
    best, seen = [0.5, b"", e, "", {}], []

    def run(group):
        """Better with a bool, complete with that and a u8."""
        for o in group:
            seen.append(dict(o["widths"]))
            if seen[-1] == {1: "bool"}:
                best[4] = o
            if seen[-1] == {1: "bool", 2: "u8"}:
                return True, 1.0, "", "", o
        return None
    assert liftgen.resized(run, lambda: best)[4] == {"widths": ((1, "bool"), (2, "u8"))}
    assert {1: "u64"} in seen and not any(0 in x for x in seen)
    env.matched_callers = lambda a: [1]         # a matched caller passes a word
    best[4], seen[:] = {}, []
    liftgen.resized(run, lambda: best)
    assert {1: "u64"} not in seen and {1: "u16"} in seen


def test_members_of_one_class_that_two_functions_use():
    from lift.bodies import named_as, one_type
    assert one_type((8, "u64 field_8"), (8, "Unk_1_Self_8* field_8")) == (8, "Unk_1_Self_8* field_8")
    assert one_type((8, "Unk_1_Self_8* field_8"), (8, "void* field_8")) == (8, "Unk_1_Self_8* field_8")
    with pytest.raises(LiftError):
        one_type((8, "Unk_1_Self_8* field_8"), (8, "Unk_2* field_8"))
    d = Decls()
    x, y = d.structs["Unk_9000"], d.structs["Unk_2_Self_8"] = struct_decl(), struct_decl()
    x.vt, x.items = ((0, 4),), {8: (8, "Unk_2_Self_8* field_8")}
    d.structs["Unk_2_Self_8_10"] = struct_decl()
    y.items = {0x10: (8, "Unk_2_Self_8_10* field_10")}
    new, func = named_as({8: (8, "Unk_1_Self_8* field_8")}, d, "{ Unk_2_Self_8* p0 = field_8; }")
    assert func == "{ Unk_1_Self_8* p0 = field_8; }" and {*new.structs} == {"Unk_9000", "Unk_1_Self_8", "Unk_1_Self_8_10"}
    assert new.structs["Unk_1_Self_8"].items == {0x10: (8, "Unk_1_Self_8_10* field_10")}
    assert y.items == {0x10: (8, "Unk_2_Self_8_10* field_10")}


def test_members_destroyed_in_turn_are_in_a_struct_of_their_own():
    e = Emitter.__new__(Emitter)
    x = struct_decl()
    x.vt, x.dtor, x.family, x.pairs = ((0, 4), (0x48, 2)), True, True, {0: 0, 0x48: 0}
    x.items = {0x50: (8, "u64 field_50"), 0x58: (0, "u8 field_58"), 0xC8: (0, "u8 field_c8")}
    e.opts = {"nest": 0x58}
    e.nest([x])
    assert e.maybe_nests == [0x50, 0x58, 0xC8] and x.nests == {0x58: 0x78}
    text = x.text("Unk_9000")
    assert re.search(r"u64 field_50;\n    struct \{\n        u8 field_58\[0x70\];\n        u8 field_c8\[0x8\];\n    \};", text)


def test_flags_that_functions_return():
    from lift.getters import flag
    from lift.ir import Val

    word = Val("arg", (), 4, "w0")
    x = Val("and", [Val("lshr", [word, Val("const", (), 4, 17)], 4), Val("const", (), 4, 1)], 4)
    assert flag(x) == (word, 17, 1) and flag(x.a[0]) is None        # 15 bits are left: no byte
    assert flag(Val("lshr", [word, Val("const", (), 4, 28)], 4)) == (word, 28, 0xF)


def test_small_changes_know_a_negated_condition():
    # if (!(x == y)) return 1; return 0;: the condition is written negated, its operands turned round all the same
    words = [ldr_w(8, 0, 0), ldr_w(9, 0, 4), 0x6B09011F, 0x54000061, 0x52800020, RET, 0x52800000, RET]
    seen = {lift(words, ["void*"], {"mut": m})[1] for m in ((), *((("comm", r),) for r in range(6)))}
    assert any("field_0 != self->field_4" in x or "field_0 == self->field_4" in x for x in seen)
    assert any("field_4 != self->field_0" in x or "field_4 == self->field_0" in x for x in seen)


def test_references_that_take_over():
    from lift.assigned import assigned

    drop = """    if (p0 != nullptr) {
        reinterpret_cast<X_48*>(&p0->field_48)->vf3();
        self->field_18 = nullptr;
    }
    self->field_18 = r0;
"""
    # what a call returns, moved in
    text = "    X* p0 = self->field_18;\n    X* r0 = make(self).Release();\n" + drop
    assert assigned(text) == ("    Unk_Assign(self->field_18, make(self));\n", {"Unk_Assign"})
    # a new object, counted first
    count = "    if (r0 != nullptr) {\n        reinterpret_cast<X_48*>(&r0->field_48)->vf2();\n    }\n"
    made = "    X* r0 = Unk_New().Create<X>(a);\n" + count + "    X* p0 = self->field_18;\n" + drop
    assert assigned(made)[0] == "    Unk_Assign(self->field_18, Unk_239a418_Ref<X>(Unk_New().Create<X>(a)));\n"
    # one that is used again keeps its name
    again = made + "    use(r0);\n"
    assert "    X* r0 = Unk_New().Create<X>(a);\n    Unk_Assign(self->field_18, Unk_239a418_Ref<X>(r0));\n    use(r0);\n" \
        == assigned(again)[0]
    # any other pointer
    other = "    X* p0 = self->field_18;\n" + drop
    assert assigned(other) == ("    Unk_Replace(self->field_18, r0);\n", {"Unk_Replace"})
    # not when what the member held is used after, or only a reset
    for t in (text + "    use(p0);\n", other.replace("= r0;", "= nullptr;")):
        assert assigned(t) == (t, set())


def test_struct_whose_size_is_no_multiple_of_its_moves():
    # 0x1e bytes: the last six with a register of eight
    words = [ldr_x(10, 1, 0x10), 0xA9402428, 0xF841602B, 0xF801600B, 0xA900A809, str_x(8, 0, 0), RET]
    text, func = lift(words, ["void*", "void*"])
    assert func.count("Unk_Block2<0x1e>") == 2 and func.count(";") == 1
    assert "template <u32 N> struct Unk_Block2 { u16 words[N / 2]; };" in text


def test_member_with_a_vtable_that_was_value_initialised():
    slot = BASE + 0x9000
    page = (slot >> 12) - (ADDR >> 12)
    adrp = 0x90000000 | (page & 3) << 29 | page >> 2 << 5 | 8
    words = [0xA9BE7BFD, 0xF9000BF3, 0x910003FD, 0xAA0003F3, 0x91008000, 0x52802202, 0x2A1F03E1, bl(7, CALLEE), adrp,
             ldr_x(8, 8, 0), add_x(8, 8, 16), str_x(8, 19, 0x20), 0xF9400BF3, 0xA8C27BFD, RET]
    callees = {CALLEE: Sig("memset", ["void*", "s32", "size_t"], ret="void*")}
    text, func = lift(words, ["void*"], callees=callees, got={slot: BASE + VTABLE})
    assert re.search(r"new \(.*0x20\) Unk_5000\(\);", func) and "memset" not in func, func
    assert "    alignas(16) u8 field_10[0x100];\n};" in text and "Unk_5000() {}" not in text
    _, func = lift(words, ["void*"], {"valued": False}, callees=callees, got={slot: BASE + VTABLE})
    assert "memset" in func and "Unk_5000()" not in func


def test_new_object_that_was_value_initialised():
    # p = Unk_3000(); memset(p, 0, 0x110); p->vptr = vtable; return p: no constructor of T's that was inlined
    slot, make = BASE + 0x9000, BASE + 0x3000
    page = (slot >> 12) - (ADDR >> 12)
    adrp = 0x90000000 | (page & 3) << 29 | page >> 2 << 5 | 8
    words = [0xA9BE7BFD, 0xF9000BF3, 0x910003FD, bl(3, make), 0xAA0003F3, 0x52802202, 0x2A1F03E1, bl(7, CALLEE), adrp,
             ldr_x(8, 8, 0), add_x(8, 8, 16), str_x(8, 19, 0), 0xAA1303E0, 0xF9400BF3, 0xA8C27BFD, RET]
    callees = {CALLEE: Sig("memset", ["void*", "s32", "size_t"], ret="void*"), make: Sig("Unk_3000", [], ret="void*")}
    text, func = lift(words, [], callees=callees, got={slot: BASE + VTABLE})
    assert "new (Unk_3000()) Unk_5000();" in func and "memset" not in func, func
    assert "Unk_5000::Unk_5000()" not in text and "Unk_5000() {" not in text, text


def test_order_of_a_constructors_statements():
    def code(text):
        return b"".join(struct.pack("<I", str_x(31, 0, int(o, 16))) for o in re.findall(r"field_(\w+) = 0;", text))

    text = ("inline Unk_5000::Unk_5000() : Unk_3000() {\n" + "".join(f"    field_{o:x} = 0;\n" for o in (0x28, 0x30, 0x38, 0x40, 0x48))
            + "    if (field_50 != nullptr) {\n        field_50->vf2();\n    }\n}\nvoid Unk_1000(void* a0) {\n    field_58 = 0;\n}\n")
    ss = arranged.statements(arranged.HEAD.search(text)[2])
    assert len(ss) == 6 and ss[-1].count("\n") == 3 and arranged.written(ss[0]) == [0x28]
    target = search.Target(b"".join(struct.pack("<I", str_x(31, 0, o)) for o in (0x40, 0x28, 0x38, 0x30, 0x48, 0x58)))
    score, best = arranged.arrange(text, code(text), target, lambda ts: [code(t) for t in ts], 100)
    assert score == 1.0 and re.findall(r"field_(\w+) = 0", best) == ["40", "28", "38", "30", "48", "58"]
    assert arranged.arrange(text, code(text), target, lambda ts: [None for _ in ts], 100)[1] == text
    assert arranged.stored([0xA900A809, 0xF801600B, str_x(31, 0, 0x28)]) == [{8, 0x10}, {0x16}, {0x28}]


def test_order_of_the_values_that_locals_get():
    text = ("void Unk_1000(void* a0) {\n    u32 l1;\n    l0.field_18 = 0;\n    l1 = 0;\n    Unk_1000_Local50 l2;\n    l0.field_0 = nullptr;\n"
            "    l0.field_10 = \"\";\n    Unk_2000(&l0);\n    l0.field_20 = 0;\n}\n")

    def code(t):
        return b"".join(struct.pack("<I", str_x(31, 29, int(o or "30", 16))) for o in re.findall(r"l\d(?:\.field_(\w+))? =", t))

    (start, end, ss), = arranged.runs(arranged.hoisted(text))
    assert len(ss) == 4 and arranged.hoisted(text)[start:end] == "".join(ss)
    target = search.Target(b"".join(struct.pack("<I", str_x(31, 29, o)) for o in (0, 0x10, 0x18, 0x30, 0x20)))
    score, best = arranged.arrange(text, code(text), target, lambda ts: [code(t) for t in ts], 100)
    assert score == 1.0 and best.index("Local50 l2;") < best.index("l0.field_0 = nullptr;")


def test_order_of_the_members_in_a_run():
    ss = ["    self->field_40 = 0x101;\n", "    memset(self->field_20, 0, 0x20);\n", "    r0->field_8 = p1_;\n",
          "    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x12) = 0xffff;\n", "    memset(self, 0, 0x10);\n"]
    (_, _, run), = arranged.runs("void Unk_1000(void* a0) {\n" + "".join(ss) + "}\n")
    assert run == ss and arranged.by_offset(ss) == [ss[4], ss[3], ss[1], ss[0], ss[2]]
    ss = ["    new (r0) Unk_5000;\n", "    r0->field_b0 = v1;\n", "    reinterpret_cast<Unk_Vector&>(r0->field_a0) = reinterpret_cast<Unk_Vector&>(*p4_);\n"]
    assert arranged.runs("".join(ss))[0][2] == ss and arranged.by_offset(ss) == [ss[0], ss[2], ss[1]] == arranged.by_offset(ss, True)[2:] + [
        ss[2], ss[1]]
    assert not arranged.runs("    self->field_40 = Unk_2000();\n    return self;\n    u32 v0 = self->field_8;\n")


def test_element_of_a_containers_member_is_searched_for(tmp_path, monkeypatch):
    def words(member, parts):
        """Code that shows which member it is and what the element holds."""
        return struct.pack(f"<{60 + len(parts)}I", *[0xF9000000 | (member + 1) << 5] * 60, *(0x91000000 | ord(c) << 10 | i for i, c in enumerate(parts)))

    letters = {v[0].format(n="{n}"): k for k, v in reversed(fitted.PARTS.items())}

    def compile_(self, text):
        out = {}
        for d in re.finditer(r"struct (Unk_T\d\d_) \{\n(.*?)\};\ntemplate (.*?);\n", text, re.S):
            parts = "".join(letters[t.replace(d[1], "{n}")] for t in re.findall(r"^    (\S.*) f\d+;$", d[2], re.M))
            k = [m.format(v="", t="T", a="", E="", F="", C="")[:12] for m in fitted.FAMILIES["vector"][1]].index(
                re.sub(r"std::vector<.*?>>", "", d[3]).replace(d[1], "T")[:12]) if "vector" in d[3] else 99
            out[f"_Z8{d[1]}f"] = words(k, parts)
        return out

    monkeypatch.setattr(fitted.Fitter, "compile", compile_)
    # 0x18 bytes: mov x8, #... is the inverse of 3; `bl` of what frees an object, a count's `ldr x8, [x0, #0x48]!`
    insns = [("mov", ["x9", "#-0x5555555555555556"]), ("movk", ["x9", "#0xaaab"]), ("asr", ["x8", "x8", "#3"]), ("mul", ["x8", "x8", "x9"]),
             ("ldr", ["x8", "[x0", "#0x48]!"])]
    f = fitted.Fitter(ADDR, words(7, "rwh"), insns, [], tmp_path)
    assert f.sizes()[0] == 0x18 and f.kinds() == {*"wrm"}
    assert f.fit()[:4] == (1.0, "vector", 7, "rwh")
    assert fitted.changed("wwww", (0, 1, "r"), (2, 4, "S")) == "rwS" and fitted.size_of("bh") == 8 and fitted.single("wo")
    assert fitted.named("_ZN8Unk_T03_fI15Unk_T03__ObjectE", "Unk_1_T") == "_ZN7Unk_1_TfI14Unk_1_T_ObjectE"
    d = Decls()
    text = fitted.source("Unk_1_T", ("fit vector", "own", "rO", 0, 0, 7, "", None, "Unk_9|void*|void*"), d)
    assert text == "template void std::vector<Unk_1_T, Unk_2771620_Allocator<Unk_1_T>>::reserve(size_t);\n"
    assert "    Unk_239a418_Ref<Unk_1_T_Object> f0;\n    std::unique_ptr<Unk_1_T_Plain, Unk_1_T_Deleter> f1;\n};" in d.raw["Unk_1_T"]
    assert "Unk_9((void*)this, p);" in d.raw["Unk_1_T"] and d.raw["Unk_9"] == "void Unk_9(void*, void*);"
    # functions of the element that are elsewhere, an element that isn't moved, one that holds another, first members
    d = Decls()
    fitted.source("Unk_1_T", ("fit vector", "own", "0+&ww", 0, 0, 7, "", None, "Unk_Free|void*|void*;+|Unk_2|void*;&|Unk_3|void*|void*"), d)
    assert d.raw["Unk_1_T"] == """void Unk_2(void*);
void Unk_3(void*, void*);
struct Unk_1_T_Base {
    Unk_1_T_Base() { Unk_2(this); }
    Unk_1_T_Base(const Unk_1_T_Base& other) { Unk_3(this, const_cast<void*>(static_cast<const void*>(&other))); }
    u64 f0[2];
};
struct Unk_1_T {
    Unk_1_T_Base f0;
};""" and "Unk_Free" not in d.raw
    assert fitted.element("A", "=!Ph") == "struct A {\n    A() = default;\n    A(const A&) = default;\n    const char* f0 = nullptr;\n    u32 f1 = 0;\n};\n"
    assert fitted.size_of("0+~qw") == 0x20 and fitted.own_parts("0+~qw") == "qw"
    # where it reads references: an object whose counter at 0x48 is called
    f = fitted.Fitter(ADDR, words(7, "w"), [("ldur", ["x0", "[x8", "#-8]"]), ("cbz", ["x0", "#0x10"]), ("ldr", ["x8", "[x0", "#0x48]!"]),
                                            ("mov", ["w2", "#0x10"])], [], tmp_path)
    assert f.counted() == [-8] and f.wide and fitted.paired("wwwr") == "qwr" and fitted.element("A", "n") == "struct A {\n    Unk_Named f0;\n};\n"


def test_bool_that_a_constructor_in_a_scope_takes(monkeypatch):
    slot, base = BASE + 0x9000, BASE + 0x3000
    page = (slot >> 12) - (ADDR >> 12)
    adrp = 0x90000000 | (page & 3) << 29 | page >> 2 << 5 | 8
    callees = {CALLEE: Sig("Unk_2000", [], ret="void*"), base: Sig("Unk_3000", [], "Unk_3000", kind="ctor")}
    # and w22, w20, #1 before the object is made: a parameter by value of an inlined function
    body = [0x12000296, CALLEE, 0xAA0003F4, base, adrp, ldr_x(8, 8, 0), add_x(8, 8, 16), str_x(8, 20, 0), 0x3900C296,
            str_x(19, 20, 8), str_x(20, 20, 0x10), 0x52800808, str_x(8, 20, 0x18), 0x52800108, str_x(8, 20, 0x20)]
    abort = BASE + 0x9100
    monkeypatch.setattr(Env, "noreturn", lambda self, t: t == abort)
    words = [0xA9BD7BFD, 0xA9014FF4, 0xA9025BF5, 0x910003FD, 0xAA0003F3, 0x2A0103F4, bl(6, TLS), *PUSH]
    words += [bl(len(words) + i, w) if w in callees else w for i, w in enumerate(body)] + POP + [0xA9425BF5, 0xA9414FF4, 0xA8C37BFD, RET]
    words[9] |= len(words) - 9 << 5
    words.append(bl(len(words), abort))
    text, func = lift(words, ["void*", "bool"], callees={**callees, TLS: Sig("_ZN2nn2os11GetTlsValueENS0_7TlsSlotE", ["u32"]),
                                                         abort: Sig("abort", [])}, got={slot: BASE + VTABLE})
    assert "    bool v0 = a1;\n" in func and "Unk_5000(v0);" in func, func
    assert "inline Unk_5000::Unk_5000(const bool& v0) : Unk_3000() {\n    field_30 = v0;\n}" in text


def test_what_an_allocation_records_in_its_order():
    x = SimpleNamespace(op="arg")
    ss = [("store", SimpleNamespace(a=[x, None], imm=(o, 8, False))) for o in (0x28, 0x20, 8, 0x10, 0x18, 0x30)]
    assert [s[1].imm[0] for s in Emitter.recorded(None, ss)] == [0x28, 8, 0x10, 0x18, 0x20, 0x30]
    assert Emitter.recorded(None, ss[:4]) == ss[:4]


def test_members_that_a_creators_constructor_sets():
    fields = ["u8 field_58[0x19] = {};", "u8 _71[0x7];", "u64 field_78 = 0;", "u32 field_80 = 0x3;", "void* field_88 = Unk_1();"]
    assert [creators.assigned(x) for x in fields] == [
        "memset(field_58, 0, sizeof(field_58));", None, "field_78 = 0;", "field_80 = 0x3;", "field_88 = Unk_1();"]


def test_result_in_memory_stored_where_paths_meet():
    # `if (x) f(x); x8->field_0 = x; return`: one store, where one that the paths have built already is each path's
    sr = SimpleNamespace(op="sret", n=1, a=())
    store = SimpleNamespace(op="store", n=2, a=[sr, sr], imm=(0, 8, False))
    other = SimpleNamespace(op="store", n=3, a=[store, sr], imm=(0, 8, False))
    shaper = SimpleNamespace(o={"finished": False}, f=SimpleNamespace(args={"x8": sr}), builder=lambda v: None, resolve=lambda x: x, frame=lambda *a: None,
                             place=lambda *a: None)
    for v, shared in ((store, False), (other, True)):
        assert Temporaries.shared_tail(shaper, SimpleNamespace(term=("ret", None), pred=[1, 2], ops=[v])) is shared


def test_string_made_for_its_name(monkeypatch):
    # Unk_2000(Unk_d0c0_String(a0).Unk_5cfaf0());
    monkeypatch.setattr(Env, "takes_x8", lambda self, t: t in (CALLEE + 0x10, CALLEE + 0x30))
    make, name, f, other = (CALLEE + 0x10 * k for k in range(4))
    made = [0x910083E0, bl(5, make), 0x910003E8, 0x910083E0, bl(8, name)]           # with a0 in x1 before
    last = [ldr_x(0, 31, 0x20), cbz_x(0, 5), ldr_step(8, 0, 0x48), ldr_x(8, 8, 0x18), 0xD63F0100, str_x(31, 31, 0x20)]
    words = [0xD10103FF, 0xA9037BFD, 0x9100C3FD, mov_x(1, 0), *made, 0x910003E0, bl(10, f), *NAME_END, *last, 0xA9437BFD, 0x910103FF, RET]
    cls = "Unk_d0c0_String"
    callees = {make: Sig(cls, ["const char*"], cls, kind="ctor"), name: Sig("Unk_5cfaf0", [], cls, const=True, ret="Unk_5cfaf0_Name"),
               f: Sig("Unk_2000", ["void*"], ret="void"), other: Sig("Unk_2030", ["const char*"])}
    text, func = lift(words, ["const char*"], {"ret": "void"}, callees=callees)
    assert "Unk_2000(Unk_AddressOf(Unk_d0c0_String(a0).Unk_5cfaf0()));" in func and "Unk_Release" not in func
    assert "~Unk_d0c0_String() {" in text and "void* m_ptr;" in text
    # a local variable of its own, and one that a call returns, whose class its function says
    _, func = lift(words, ["const char*"], {"ret": "void", "strings": "named"}, callees=callees)
    assert "Unk_d0c0_String l0(a0);" in func and "Unk_Release" not in func
    words[3:6] = [0x910083E8, 0xD503201F, bl(5, other)]
    _, func = lift(words, ["const char*"], {"ret": "void"}, callees=callees)
    assert "Unk_2000(Unk_AddressOf(Unk_2030(a0).Unk_5cfaf0()));" in func


def test_calls_of_two_paths_that_differ_in_a_constant():
    # if (a0 & 1) g(1, 7); else g(2, 7);: a choice of 1 or 2 would be a csel
    words = [0xA9BF7BFD, 0x910003FD, 0x36000060, 0x52800020, b(2), 0x52800040, 0x528000E1, bl(7, CALLEE), 0xA8C17BFD, RET]
    env = {"callees": {CALLEE: Sig("Unk_2000", ["u32", "u32"], ret="void")}}
    _, func = lift(words, ["u32"], {"ret": "void"}, **env)
    assert "Unk_2000(1, 7);" in func and "Unk_2000(2, 7);" in func


def test_parameter_that_is_a_bool():
    from lift import emit
    seen, run = [], emit.Emitter.run
    words = [0x36000060, 0x52800020, b(2), 0x52800040, 0x528000E1, 0x14000000 | (CALLEE - ADDR - 20) // 4 & 0x3FFFFFF]
    env = {"callees": {CALLEE: Sig("Unk_2000", ["u32", "u32"], ret="void")}}
    emit.Emitter.run = lambda self, *a: (run(self, *a), seen.append(self.flagged))[0]
    try:
        assert "if (a0 & 1)" in lift(words, ["u32"], {"ret": "void"}, **env)[1]
        assert "if (a0)" in lift(words, ["bool"], {"ret": "void"}, **env)[1]
        words[0] = 0x360800A0 - 0x40        # bit 1
        lift(words, ["u32"], {"ret": "void"}, **env)
    finally:
        emit.Emitter.run = run
    assert seen == [{0}, set(), set()]


def test_reference_made_for_a_parameter_that_says_void():
    # { Ref l0(a0); Unk_2000(&l0); } or Unk_2000(Ref(a0)), which its name doesn't tell
    words = [0xD10083FF, 0xA9017BFD, 0x910043FD, str_x(0, 31, 8), cbz_x(0, 4), ldr_step(8, 0, 0x48), ldr_x(8, 8, 0x10), 0xD63F0100,
             0x910023E0, bl(9, CALLEE), ldr_x(0, 31, 8), cbz_x(0, 5), ldr_step(8, 0, 0x48), ldr_x(8, 8, 0x18), 0xD63F0100,
             str_x(31, 31, 8), 0xA9417BFD, 0x910083FF, RET]
    env = {"callees": {CALLEE: Sig("Unk_2000", ["void*"], ret="void")}}
    _, func = lift(words, ["void*"], {"ret": "void"}, **env)
    assert "Unk_2000(&l0);" in func
    _, func = lift(words, ["void*"], {"ret": "void", "temps": True}, **env)
    assert "Unk_2000(Unk_Temporary(Unk_239a418_Ref<" in func and "l0" not in func


def test_bool_returned_in_64_bits():
    # return Unk_2000(a0);, of a bool, by a function that returns a u64
    words = [0xA9BF7BFD, 0x910003FD, bl(2, CALLEE), 0x92400000, 0xA8C17BFD, RET]
    _, func = lift(words, ["void*"], callees={CALLEE: Sig("Unk_2000", ["void*"])})
    assert func.startswith("u64 ") and "return Unk_2000(a0);" in func


def test_compare_made_before_a_retain():
    # bool some = a1 != 0; if (p) p->vf2(); Unk_2000(p, some); if (p) p->vf3();, with the two paths of a null p and another
    words = [0xA9BE4FF4, 0xA9017BFD, 0x910043FD, cbz_x(0, 17), 0xF9400413, 0xAA0103F4, cbz_x(19, 17), 0xF9400268, 0xF9400908,
             0xF100029F, 0x1A9F07F4, 0xAA1303E0, 0xD63F0100, 0x2A1403E1, 0xAA1303E0, bl(15, CALLEE), 0xF9400268, 0xF9400D08,
             0xAA1303E0, 0xD63F0100, 0xA9417BFD, 0xA8C24FF4, RET, 0xF100029F, 0x1A9F07E1, 0xAA1F03E0, bl(26, CALLEE), b(-7)]
    _, func = lift(words, ["void*", "u64"], {"ret": "void"}, callees={CALLEE: Sig("Unk_2000", ["void*", "bool"], ret="void")})
    kept, first = func.index("bool v0 = a1 != 0;"), func.index("->vf2()")
    assert kept < first and func.count("Unk_2000(p0, v0);") == 1


def test_object_passed_by_value_to_a_parameter_that_says_void():
    # Unk_2000(Ref(a0));, whose parameter is a Ref: its slot isn't shared, as a temporary's is
    words = [0xD10083FF, 0xA9017BFD, 0x910043FD, str_x(0, 31, 8), cbz_x(0, 4), ldr_step(8, 0, 0x48), ldr_x(8, 8, 0x10), 0xD63F0100,
             0x910023E0, bl(9, CALLEE), ldr_x(0, 31, 8), cbz_x(0, 5), ldr_step(8, 0, 0x48), ldr_x(8, 8, 0x18), 0xD63F0100,
             str_x(31, 31, 8), 0xA9417BFD, 0x910083FF, RET]
    _, func = lift(words, ["void*"], {"ret": "void", "temps": "value"}, callees={CALLEE: Sig("Unk_2000", ["void*"], ret="void")})
    assert "Unk_2000(Unk_ByValue(Unk_239a418_Ref<" in func


def test_calls_of_one_slot_take_what_the_longest_does():
    # if (a0->vf10(a1)) Unk_2000(a0->vf10(a1));, where the first call finds a1 in its register
    words = [0xA9BE4FF4, 0xA9017BFD, 0x910043FD, 0xF9400008, 0xF9402908, 0x2A0103F4, 0xAA0003F3, 0xD63F0100, cbz_x(0, 7), 0xF9400268,
             0xF9402908, 0xAA1303E0, 0x2A1403E1, 0xD63F0100, bl(14, CALLEE), 0xA9417BFD, 0xA8C24FF4, RET]
    env = {"callees": {CALLEE: Sig("Unk_2000", ["u64"], ret="void")}}
    with pytest.raises(Fewer) as fewer:
        lift(words, ["void*", "u32"], {"ret": "void"}, **env)
    _, func = lift(words, ["void*", "u32"], {"ret": "void", "fewer": tuple(fewer.value.calls.items())}, **env)
    assert func.count("->vf10(a1)") == 2


def test_function_object_of_a_class_of_this_source(monkeypatch):
    # std::function<void ()> l([a1] { ... }); Unk_2000(&l);
    monkeypatch.setattr(Env, "point", lambda self, a: (VTABLE, 0) if a == ADDR + 0x10 else None)
    words = [0xD10143FF, 0xF9001BF3, 0xA9047BFD, 0x910103FD, 0x90000008, 0x91004108, 0x910003F3, 0xF90013F3, 0xA90007E8, 0x910003E1,
             bl(10, CALLEE), 0xF94013E0, 0xEB00027F, 0x540000A0, cbz_x(0, 7), 0xF9400008, 0xF9401508, b(3), 0xF9400008, 0xF9401108,
             0xD63F0100, 0xA9447BFD, 0xF9401BF3, 0x910143FF, RET]
    text, func = lift(words, ["void*", "u64"], {"ret": "void"}, callees={CALLEE: Sig("Unk_2000", ["void*", "void*"], ret="void")})
    # its vptr isn't read through the GOT; the pointer to what it holds is written after that is built
    assert 'struct __attribute__((visibility("hidden"))) Unk_5000' in text
    assert 0 < func.index("new (&l0) Unk_5000;") < func.index("l0.field_20 = &l0;") < func.index("Unk_2000(") < func.index("->~function();")


def test_strings_of_nex(monkeypatch, helpers):
    # nn::nex::String l0; Unk_2000(&l0);, both ends of it inline
    monkeypatch.setattr(Env, "point", lambda self, a: (nexstrings.VTABLE, 0) if a == BASE + VTABLE + 0x10 else None)
    words = [0xD10143FF, 0xA9034FF4, 0xA9047BFD, 0x910103FD, 0x90000008, 0xF9400108, 0x390043FF, 0x91004114, 0x910043E8, 0xF90007F4,
             0xF90013E8, 0x52800208, 0xF90017E8, 0x910023E0, bl(14, CALLEE), 0x910023E0, 0xF90007F4, bl(17, BASE + nexstrings.FREE),
             0xA9447BFD, 0xA9434FF4, 0x910143FF, RET]
    callees = {CALLEE: Sig("Unk_2000", ["nn::nex::String*"], ret="void"), BASE + nexstrings.FREE: Sig("Unk_15bc310", ["void*"], ret="void")}
    text, func = lift(words, [], {"ret": "void"}, callees=callees, got={ADDR: BASE + VTABLE})
    assert "nn::nex::String l0;\n" in func and "Unk_2000(&l0);" in func and "15bc310" not in func and "#include <nn/nex/String.h>" in text
    # nn::nex::String l0("..."): and the call that copies a text
    words[13:14] = [0x910023E0, 0xAA1303E1, 0x92800002, bl(16, BASE + nexstrings.ASSIGN), 0x910023E0]
    words[18:22] = [bl(18, CALLEE), 0x910023E0, 0xF90007F4, bl(21, BASE + nexstrings.FREE)]
    words[4:4] = [0xAA0003F3]
    for i, t in ((17, nexstrings.ASSIGN), (19, CALLEE - BASE), (22, nexstrings.FREE)):
        words[i] = bl(i, BASE + t)
    callees[BASE + nexstrings.ASSIGN] = Sig("Unk_15bc1e0", ["void*", "const char*", "u64"], ret="void")
    _, func = lift(words, ["const char*"], {"ret": "void"}, callees=callees, got={ADDR: BASE + VTABLE})
    assert "nn::nex::String l0(a0);" in func and "15bc" not in func
    # Unk_2000(nn::nex::String(a0));
    callees[CALLEE] = Sig("Unk_2000", ["const nn::nex::String&"], ret="void")
    _, func = lift(words, ["const char*"], {"ret": "void"}, callees=callees, got={ADDR: BASE + VTABLE})
    assert "Unk_2000(nn::nex::String(a0));" in func


def test_reference_a_call_returns_assigned_to_a_member(monkeypatch):
    monkeypatch.setattr(Env, "takes_x8", lambda self, t: True)
    # a0->field_0 = Unk_2000(Ref(a1));, whose temporaries end after the member has the new one
    words = [0xD10103FF, 0xA9024FF4, 0xA9037BFD, 0x9100C3FD, 0xAA0003F3, 0xF90003E1, 0xB40000A1, 0xAA0103E0, 0xF8448C08, 0xF9400908,
             0xD63F0100, 0x910023E8, 0x910003E0, bl(13, CALLEE), 0xF9400260, 0xB40000A0, 0xF8448C08, 0xF9400D08, 0xD63F0100,
             0xF900027F, 0xA94023E0, 0xF90007FF, 0xF9000268, 0xB40000A0, 0xF8448C08, 0xF9400D08, 0xD63F0100, 0xF90003FF, 0xA9437BFD,
             0xA9424FF4, 0x910103FF, RET]
    ref = "Unk_239a418_Ref<Unk_3000>"
    text, func = lift(words, ["void*", "void*"], {"ret": "void"}, callees={CALLEE: Sig("Unk_2000", [f"const {ref}&"], ret=ref)})
    assert "Unk_Assign(*self, Unk_2000(Unk_239a418_Ref<Unk_3000>(static_cast<Unk_3000*>(a1))));" in func
    assert text.count("inline void Unk_Assign(") == 1 and "vf3" not in func


def test_lambda_passed_after_a_reference_by_value(monkeypatch):
    # Unk_2000(Ref(a0), [a1] { ... });, both by value: they end with the statement
    monkeypatch.setattr(Env, "point", lambda self, a: (VTABLE, 0) if a == ADDR + 0x10 else None)
    words = [0xD10183FF, 0xA9044FF4, 0xA9057BFD, 0x910143FD, 0xF9001FE0, mov_x(19, 1), 0xB4000080, 0xF8448C08, 0xF9400908, 0xD63F0100,
             0x90000008, 0x91004108, 0x910003F4, 0xF90013F4, 0x9100E3E0, 0x910003E1, 0xA9004FE8, bl(17, CALLEE), 0xF94013E0,
             0xEB00029F, 0x540000A0, 0xB40000E0, 0xF9400008, 0xF9401508, 0x14000003, 0xF9400008, 0xF9401108, 0xD63F0100, 0xF9401FE0,
             0xB40000A0, 0xF8448C08, 0xF9400D08, 0xD63F0100, 0xF9001FFF, 0xA9457BFD, 0xA9444FF4, 0x910183FF, RET]
    callees = {CALLEE: Sig("Unk_2000", ["Unk_239a418_Ref<Unk_3000>", "void*"], ret="void")}
    text, func = lift(words, ["void*", "u64"], {"ret": "void"}, callees=callees)
    assert "Unk_ByValue(Unk_FunctionOf<Unk_5000, u64>(a1))" in func and "~function" not in func and " l0" not in func
    assert "struct alignas(16) Unk_FunctionOf" in text and "struct Unk_Captures" in text


def test_object_of_a_returned_reference_seen_as_a_class(helpers, monkeypatch):
    monkeypatch.setattr(Env, "takes_x8", lambda self, t: t == CALLEE)
    monkeypatch.setattr(Env, "getter", lambda self, at: f"Unk_{at - BASE:x}::Unk_GetType", raising=False)
    # Unk_2010(Unk_SeenAs<Unk_9000>(Unk_2000()));, with the static of Unk_9000::Unk_GetType() inline
    page = 0x90000008
    guard, made = [page, ldr_x(8, 8, 0)], [page, ldr_x(8, 8, 8)]
    words = [0xD10103FF, 0xA9024FF4, 0xA9037BFD, 0x9100C3FD, 0x910023E8, bl(5, CALLEE), 0xF94007E8, 0xB40003E8, 0xF9403113, 0xB4000213,
             0xF9400268, 0xF9400108, 0xAA1303E0, 0xD63F0100, *guard, 0x08DFFD08, 0x36000368, 0xB4000300, *made, 0xEB08001F, 0x54000240,
             0xF9400000, 0xB5FFFF60, 0xAA1F03F3, 0xF94007E0, 0xB40000A0, 0xF8448C08, 0xF9400D08, 0xD63F0100, 0xF90007FF, 0xAA1303E0,
             bl(33, CALLEE + 0x10), 0xA9437BFD, 0xA9424FF4, 0x910103FF, RET, 0xAA1F03F3, 0x17FFFFF9, 0xD1014273, 0x17FFFFF1,
             0xAA1F03F3, 0x17FFFFEF, 0xF90003E0, 0x90000000, ldr_x(0, 0, 0), bl(47, CALLEE + 0x20), 0x2A0003E8, 0xF94003E0, 0x34FFFC08,
             bl(51, CALLEE + 0x40), *made, 0xF9000100, 0x90000000, ldr_x(0, 0, 0), bl(57, CALLEE + 0x30), 0xF94003E0, 0x17FFFFD7]
    ref = "Unk_239a418_Ref<Unk_3000>"
    callees = {CALLEE: Sig("Unk_2000", [], ret=ref), CALLEE + 0x10: Sig("Unk_2010", ["void*"], ret="void"),
               CALLEE + 0x20: Sig("__cxa_guard_acquire", ["void*"]), CALLEE + 0x30: Sig("__cxa_guard_release", ["void*"]),
               CALLEE + 0x40: Sig("Unk_2040", [])}
    plt = {CALLEE + 0x20 - BASE: "__cxa_guard_acquire", CALLEE + 0x30 - BASE: "__cxa_guard_release"}
    text, func = lift(words, [], {"ret": "void"}, callees=callees, got={ADDR: ID, ADDR + 8: GUARD}, plt=plt)
    assert "Unk_SeenAs<Unk_9000>(Unk_2000())" in func and "Unk_Release" not in func
    assert text.count("inline T* Unk_SeenAs(") == 1


def test_names_that_are_still_said():
    from types import SimpleNamespace as Row

    before = {0x1000: "_Z8Unk_1000Pv", 0x1100: "_Z8Unk_1100v", 0x1200: "_Z8Unk_1200v", 0x1300: "_ZN8Unk_9000D2Ev"}
    rows = {0x1000: Row(name=""), 0x1100: Row(name=""), 0x1200: Row(name="_ZN8Unk_90003vf2Ev"), 0x1300: Row(name="")}
    text = "void Unk_1000(void*);\nUnk_1200(); Unk_1300();"
    assert liftgen.still_named(before, rows, [text]) == {0x1000: "_Z8Unk_1000Pv"}


def test_a_functions_own_options_are_tried_on_the_default_form_too():
    from liftgen import on_top
    more = [{"byval": True}, {"rvalues": "own"}]
    assert on_top(more, {}, {"inline_loads": False}) == [*more, *({"inline_loads": False, **x} for x in more)]
    assert on_top(more, {}, {}) == more


CALLABLE_ENV = {"got": {ADDR + 8 * k: CALLEE + 0x10 * k for k in range(1, 5)}, "callees": {
    CALLEE: Sig("Unk_2000", ["void*", "const Unk_23d4470_Callable&"], ret="void"),
    **{CALLEE + 0x10 * k: Sig(f"Unk_20{k}0", [], ret="void") for k in range(1, 5)}}}


def test_callable_made_of_a_lambda_for_a_call(helpers):
    # Unk_2000(a0, [a0, a1] { ... });
    words = [0xD10283FF, 0xF90043F3, 0xA9097BFD, 0x910243FD, 0xF90013E0, 0x90000008, 0x90000009, 0x9000000A, 0xF9400508, 0xF9400929,
             0xF9400D4A, 0xF90017E1, 0x910003E1, 0xA90027E8, 0xF9000BEA, 0x90000008, 0xF9401108, 0xF9000FE8, 0x910003F3, bl(19, CALLEE),
             0xF94007E8, 0xB40000A8, 0x91008260, 0xA9017FFF, 0xA9007FFF, 0xD63F0100, 0xA9497BFD, 0xF94043F3, 0x910283FF, RET]
    text, func = lift(words, ["void*", "u64"], {"ret": "void"}, **CALLABLE_ENV)
    assert ("Unk_2000(a0, Unk_23d4470_Callable(&Unk_2010, &Unk_2020, &Unk_2030, &Unk_2040, Unk_Captures<void*, u64>{a0, a1}));") in func
    assert "if (" not in func and text.count("struct Unk_Captures<A, B> {") == 1


def test_callable_assigned_to_a_member(helpers):
    # Callable l0([a1] { ... }); Unk_2000(a0, l0); a0->field_40 = l0;
    words = [0xD102C3FF, 0xF90043F5, 0xA9094FF4, 0xA90A7BFD, 0x910283FD, 0x90000009, 0x9000000A, 0x9000000B,
             0xF9400529, 0xF940094A, 0xF9400D6B, 0x910003E8, 0x91008113, 0xF90013E1, 0xA9002BE9, 0xF9000BEB,
             0x90000008, 0xF9401108, 0x910003E1, 0xAA0003F4, 0xF9000FE8, bl(21, CALLEE), 0xF9402688, 0x91010295,
             0xB40000A8, 0x91018280, 0xA9017EBF, 0xA9007EBF, 0xD63F0100, 0xF9400BE8, 0xB4000188, 0x91018281,
             0xAA1303E0, 0xD63F0100, 0xF94007E8, 0xF9400FE9, 0xF9000EA9, 0xF90006A8, 0xF94003E8, 0xF9400BE9,
             0xF9000AA9, 0xF90002A8, 0xF94007E8, 0xB40000A8, 0xAA1303E0, 0xA9017FFF, 0xA9007FFF, 0xD63F0100,
             0xA94A7BFD, 0xF94043F5, 0xA9494FF4, 0x9102C3FF, RET]
    _, func = lift(words, ["void*", "u64"], {"ret": "void"}, **CALLABLE_ENV)
    assert "*reinterpret_cast<Unk_23d4470_Callable*>(self->field_40) = l0;" in func and "if (" not in func


# Unk_2000(a0, [a0, r = Ref(a1)] { ... });
COPYING = [0xD10283FF, 0xA9084FF4, 0xA9097BFD, 0x910243FD, 0xAA0103F3, 0xAA0003F4, 0xB40000A1, 0xAA1303E0,
           0xF8448C08, 0xF9400908, 0xD63F0100, 0xA9017FFF, 0xA9007FFF, 0xA9024FF4, 0xB40000B3, 0xAA1303E0,
           0xF8448C08, 0xF9400908, 0xD63F0100, 0x90000008, 0x90000009, 0x9000000A, 0xF9400508, 0xF9400929,
           0xF9400D4A, 0xA90027E8, 0xF9000BEA, 0x90000008, 0xF9401108, 0x910003E1, 0xAA1403E0, 0xF9000FE8, bl(32,
           CALLEE), 0xF94007E8, 0xB40000C8, 0x910003E9, 0x91008120, 0xA9017FFF, 0xA9007FFF, 0xD63F0100, 0xB40000B3,
           0xF8448E68, 0xF9400D08, 0xAA1303E0, 0xD63F0100, 0xA9497BFD, 0xA9484FF4, 0x910283FF, RET]


def test_reference_that_a_callable_copies(helpers):
    # moving a constant reference copies it, and the lambda's own ends after the callable
    _, func = lift(COPYING, ["void*", "void*"], {"ret": "void", "temps": "value"}, **CALLABLE_ENV)
    assert "const Unk_239a418_Ref<" in func and "vf2" not in func and "vf3" not in func and "if (" not in func


def test_lambda_that_is_a_variable(helpers):
    # auto l = [a0, r = Ref(a1)] { ... }; Unk_2000(a0, l); Unk_2040();: its reference is dropped after what follows the call
    words = [*COPYING[:40], bl(40, CALLEE + 0x40), *COPYING[40:]]
    env = CALLABLE_ENV | {"callees": CALLABLE_ENV["callees"] | {CALLEE + 0x40: Sig("Unk_2040", [], ret="void")}}
    _, func = lift(words, ["void*", "void*"], {"ret": "void", "temps": "value"}, **env)
    assert "{a0, Unk_CapturedOf(p1_)}" in func and func.count("->vf2()") == func.count("->vf3()") == 1
    lines = ["    Unk_239a418_Ref<X> p0(a1);", "    f(C(&g, Unk_Captures<void*, const Unk_239a418_Ref<X>>{a0, Unk_CapturedOf(p0.m_ptr)}));", "    Unk_2040();", ""]
    ty = "Unk_Captures<void*, const Unk_239a418_Ref<X>>"
    assert named_lambdas("\n".join(lines)).split("\n") == [
        f"    {ty} p0{{a0, Unk_239a418_Ref<X>(a1)}};", f"    f(C(&g, static_cast<{ty}&&>(p0)));", *lines[2:]]


def test_lambda_that_cannot_be_a_variable():
    line = "    Unk_239a418_Ref<X> p0(a1);\n%s    f(C(&g, Unk_Captures<u32, const Unk_239a418_Ref<X>>{v0, Unk_CapturedOf(p0.m_ptr)}));%s\n"
    assert named_lambdas(line % ("", "")) is not None
    assert named_lambdas(line % ("    v0 = 2;\n", "")) is None        # another value where the lambda is made
    assert named_lambdas(line % ("", " h(p0.m_ptr);")) is None        # something else reads the reference
    # a lambda made for the call
    assert named_lambdas("f(Unk_CapturedOf(Unk_239a418_Ref<X>(g(a1)).m_ptr));") == "f(Unk_239a418_Ref<X>(g(a1)));"


def test_two_counts_after_one_test(helpers):
    # Ref l0(a1); Unk_2000(a0, [a0, l0] { ... });: both references are made, and dropped, after one test
    retain, release = COPYING[7:11], [0xF9400268, 0xF9400D08, 0xAA1303E0, 0xD63F0100]
    words = [*COPYING[:6], 0xB4000121, *retain, *retain, *COPYING[11:40], 0xB4000133, *COPYING[41:45], *release, *COPYING[45:]]
    words[36] = bl(36, CALLEE)
    _, func = lift(words, ["void*", "void*"], {"ret": "void", "temps": "value"}, **CALLABLE_ENV)
    assert re.search(r"const Unk_239a418_Ref<\w+>>\{a0, Unk_239a418_Ref<\w+>\(", func), func
    assert func.count("->vf2()") == func.count("->vf3()") == 1        # l0's own: owned.py's


def test_memset_of_eleven_bytes():
    from lift.zeroes import falling
    units = [[0x6a, 1, "a"], [0x68, 2, "b"], [0x60, 8, "c"], [0x50, 8, "d"]]
    assert falling(units) == units[:3]
    assert falling(units[:2]) == units[:1]          # two members
    assert falling([[0x6a, 1, "a"], [0x69, 1, "b"], [0x60, 8, "c"]]) == [[0x6a, 1, "a"]]


def test_reference_that_nothing_takes_ends_before_the_callable(helpers, monkeypatch):
    # Unk_2000(a0, [a1] { ... });, which returns a reference: a variable of its own would end after the callable
    monkeypatch.setattr(Env, "takes_x8", lambda self, t: t == CALLEE)
    words = [0xD10283FF, 0xF90043F3, 0xA9097BFD, 0x910243FD, 0x90000008, 0x90000009, 0x9000000A, 0xF9400508,
             0xF9400929, 0xF9400D4A, 0xF90013E1, 0x910003E1, 0xF9000BEA, 0xA90027E8, 0x90000008, 0xF9401108,
             0xF9000FE8, 0xD10023A8, 0x910003F3, bl(19, CALLEE), 0xF85F83A0, 0xB40000A0, 0xF8448C08, 0xF9400D08,
             0xD63F0100, 0xF81F83BF, 0xF94007E8, 0xB40000A8, 0x91008260, 0xA9017FFF, 0xA9007FFF, 0xD63F0100,
             0xA9497BFD, 0xF94043F3, 0x910283FF, RET]
    text, func = lift(words, ["void*", "u64"], {"ret": "void"}, **CALLABLE_ENV)
    assert "\n    Unk_2000(a0, Unk_23d4470_Callable(" in func and "l0" not in func and "vf3" not in func


def core_locked(*rest):
    """void f(T* a) { Unk_ScopedCoreLock lock; ...: x19 is a, x20 the critical section; the words `rest` come from 0xac on."""
    at = BASE + INDEX, BASE + REPORT
    words = [0xF81D0FF5, 0xA9014FF4, 0xA9027BFD, 0x910083FD, 0xD0000008, 0xF9400508, 0xD0000015, 0x39400108, 0xF94002B5, 0xAA0003F3,
             0x9100A2B4, 0x340001E8, 0xD0000008, 0xF9400908, 0xF9400100, bl(15, at[0]), 0xB9400008, 0x34000128, 0xF94052AA, 0xA9402949,
             0xCB09014A, 0x9343FD4A, 0xEB08015F, 0x54000129, 0xF8687928, 0x91008114, 0xF9400288, 0xB4000168, 0xF9400908, 0xB4000128,
             0xF9400914, 0x14000008, 0x90000000, 0x91000000, 0x528008E1, 0x320313E2, 0x2A1F03E3, bl(37, at[1]), 0xAA1F03F4, 0xF8478E88,
             0xF9400908, 0xAA1403E0, 0xD63F0100, *rest]
    env = {"callees": {at[0]: Sig("Unk_6a5230", ["void*"]), at[1]: Sig("Unk_15b8dc0", ["void*", "u32", "u32", "u32"]),
                       CALLEE: Sig("Unk_2000", ["void*"])},
           "got": {BASE + 0x3000: BASE + TABLE, BASE + 0x3008: BASE + SEVERAL, BASE + 0x3010: BASE + KEY}}
    return lift(words, ["void*"], **env)


CORE_UNLOCK = [0xF9400288, 0xF9401108, 0xAA1403E0, 0xD63F0100]       # x20->vf4()
CORE_LEAVE = [0xA9427BFD, 0xA9414FF4, 0xF84307F5]


def test_core_lock_to_the_functions_end(helpers):
    # { lock; if (a->busy) { return; } a->busy = 1; }, whose first unlock is a tail call
    text, func = core_locked(ldr_w(8, 19, 8), 0x34000108, 0xF9400288, 0xF9401101, 0xAA1403E0, *CORE_LEAVE, 0xD61F0020,
                             0x320003E8, 0xB9000A68, *CORE_UNLOCK, *CORE_LEAVE, RET)
    assert "Unk_ScopedCoreLock lock;" in func and "#include <nn/nex/InstanceTable.h>" in text
    assert "vf4" not in text and "Unk_GetInstance" not in text and "struct Unk_15b8dc0" not in text
    assert "field_8 = 1;" in func


def test_core_lock_of_a_block(helpers):
    # { lock; if (a->busy) { return; } a->busy = 1; } g(a);, one unlock for both ways out, which w21 tells apart
    words = [ldr_w(8, 19, 8), 0x34000068, 0x320003F5, 0x14000004, 0x320003E8, 0xB9000A68, 0x2A1F03F5, *CORE_UNLOCK]
    text, func = core_locked(*words, 0x35000075, 0xAA1303E0, bl(43 + 13, CALLEE), *CORE_LEAVE, RET)
    block = re.search(r"\n    \{\n        Unk_ScopedCoreLock lock;(.*?)\n    \}\n(.*)", func, re.S)
    assert block and "return;" in block[1] and "field_8 = 1;" in block[1] and "Unk_2000(" in block[2]
    assert "_End" not in text and "if (" not in block[2]


def test_core_lock_read_for_something_else(helpers):
    # x20 is stored: not (only) a lock
    func = core_locked(0xF9000A74, *CORE_UNLOCK, *CORE_LEAVE, RET)[1]
    assert "Unk_ScopedCoreLock" not in func and "vf4()" in func


def test_constant_of_a_constructor_in_an_argument(monkeypatch):
    # g(Unk_15bbc10(0x8001000a), 1); with Unk_15bbc10(const u32&)
    from lift.env import CLASSES
    from lift.layouts import Layout

    monkeypatch.setitem(CLASSES, "Unk_15bbc10", Layout(memory=True))
    words = [0xD100C3FF, 0xA9027BFD, 0x910083FD, 0x52800148, 0x72B00028, 0x910043E0, 0x910033E1, 0xB9000FE8, bl(8, CALLEE),
             0x910043E0, 0x320003E1, bl(11, CALLEE + 0x100), 0xA9427BFD, 0x9100C3FF, RET]
    callees = {CALLEE: Sig("Unk_15bbc10", ["const u32&"], "Unk_15bbc10", kind="ctor", types=["Unk_15bbc10"]),
               CALLEE + 0x100: Sig("Unk_2100", ["Unk_15bbc10", "u32"])}
    func = lift(words, [], callees=callees)[1]
    assert "Unk_2100(Unk_15bbc10(0x8001000a), 1);" in func and "u32 " not in func


def test_member_read_before_a_call_in_the_same_condition():
    # if (a->x == 0 || f(a)) { g(a); }: the call comes after the read, and needs no local for it
    words = [0xA9BE4FF4, 0xA9017BFD, 0x910043FD, ldr_w(8, 0, 8), 0xAA0003F3, 0x34000088, 0xAA1303E0, bl(7, CALLEE), 0x34000060,
             0xAA1303E0, bl(10, CALLEE + 0x100), 0xA9417BFD, 0xA8C24FF4, RET]
    callees = {CALLEE: Sig("Unk_2000", ["void*"], ret="u32"), CALLEE + 0x100: Sig("Unk_2100", ["void*"])}
    func = lift(words, ["void*"], callees=callees)[1]
    assert "if (self->field_8 != 0 && Unk_2000(self) == 0) {" in func and "u32 " not in func


def test_object_used_around_a_block_has_none_of_its_own():
    # r = f(); if (r.ok) { r = g(); h(r); k(); }: the block inside isn't where r's life ends
    r, other = (SimpleNamespace(op="local", n=n, imm=(-0x50, 16)) for n in (1, 2))

    def mentions(stmts, at):
        return any(x is at or isinstance(x, (list, tuple)) and mentions(x, at) for x in stmts)
    s = Shaper.__new__(Shaper)
    s.all, s.renewed, s.scoped, s.mentions, s.resolve, s.o = [r, other], {1, 2}, set(), mentions, lambda v: v, {"lived": False}
    inner = [("store", r), ("call", r), ("call", None)]
    tree = [("store", r), ("if", None, inner, [])]
    assert s.blocks_of(tree) == tree
    assert s.blocks_of([("if", r, inner, [])]) == [("if", r, inner, [])]
    assert s.blocks_of([("if", None, inner, [])]) == [("if", None, [("scope", inner[:2]), inner[2]], [])]


def test_arm_that_is_not_next_comes_first():
    # cmp w8, #3 with g() next and h() elsewhere: what the branch is tells which arm the source has first
    g, h = CALLEE, CALLEE + 0x100

    def func(n, cc, opts=None, *less):
        words = [0xA9BE4FF4, 0xA9017BFD, 0x910043FD, ldr_w(8, 0, 8), mov_x(19, 0), *less, 0x7100011F | n << 10]
        k = len(words)
        words += [onto(0x54000000 | cc, k, k + 6), mov_x(0, 19), bl(k + 2, g), str_w(31, 19, 0), 0xA9417BFD, 0x14000005,
                  mov_x(0, 19), bl(k + 7, h), str_w(31, 19, 4), 0xA9417BFD, 0xA8C24FF4, RET]
        return lift(words, ["void*"], opts, callees={g: Sig("G", ["void*"]), h: Sig("H", ["void*"])})[1]
    HS, LO, HI, LS = 2, 3, 8, 9
    for n, cc, test, first in ((3, HS, "if (!(self->field_8 < 3)) {", "H"), (3, LO, "if (self->field_8 >= 3) {", "G"),
                               (2, HI, "if (self->field_8 <= 2) {", "G"), (2, LS, "if (!(self->field_8 > 2)) {", "H")):
        text = func(n, cc)
        assert test in text and (text.index("H(") < text.index("G(")) == (first == "H"), text
    less = 0x51000908           # sub w8, w8, #2
    assert re.search(r"if \(!\((\w+) >= 2 && \1 <= 4\)\) \{\n\s+H\(", func(3, HS, None, less))
    assert re.search(r" - 2 <= 2\) \{\n\s+G\(", func(2, HI, None, less))


def test_values_tested_by_the_bits_of_a_number():
    # switch (a->x) { case 1: case 2: case 3: case 4: case 6: return true; } return a->y;, by 0x2f >> (a->x - 1) & 1
    words = [ldr_w(8, 0, 8), 0x51000508, 0x7100191F, onto(0x54000002, 3, 7), 0x528005E9, 0x1AC82528, onto(0x37000008, 6, 9),
             ldr_w(0, 0, 12), RET, 0x52800020, RET]
    func = lift(words, ["void*"])[1]
    assert re.findall(r"case (\w+):", func) == ["1", "2", "3", "4", "6"] and "switch (" in func


def test_abort_that_is_not_next_in_the_source(monkeypatch):
    # if (a->n < 16) { a->n = 0; } else { abort(); }: `cmp #15; b.hi`, and `cmp #16; b.hs` for `if (a->n >= 16) { abort(); }`
    def func(n, cc):
        return lift([0xA9BF7BFD, 0x910003FD, ldr_x(8, 0, 8), 0xF100011F | n << 10, onto(0x54000000 | cc, 4, 9), str_x(31, 0, 8),
                     str_x(31, 0, 16), 0xA8C17BFD, RET, bl(9, CALLEE)], ["void*"], callees={CALLEE: Sig("Fail", [])})[1]
    monkeypatch.setattr(Env, "noreturn", lambda self, t: t == CALLEE)
    assert re.search(r"if \(self->field_8 <= 0xf\) \{\n\s+self->field_8 = 0;\n\s+\} else \{\n\s+\w+\(\);", func(15, 8))
    assert re.search(r"if \(self->field_8 >= 0x10\) \{\n\s+\w+\(\);\n\s+\}\n\s+self->field_8 = 0;", func(16, 2))


def test_variable_arguments_without_a_format(monkeypatch):
    monkeypatch.setattr(Env, "returned", lambda self, t: "bool")
    # Unk_2000(a0, 5, Unk_2010() as a byte, 0xffff0000);, whose two named parameters are followed by `...`
    words = [0xA9BE4FF4, 0xA9017BFD, 0x910043FD, mov_x(19, 0), bl(4, CALLEE + 0x10), 0x12001C02, mov_x(0, 19), 0x528000A1, 0x32103FE3,
             bl(9, CALLEE), 0xA9417BFD, 0xA8C24FF4, RET]
    callees = {CALLEE: Sig("Unk_2000", ["void*", "u16"], ret="void", variadic=True), CALLEE + 0x10: Sig("Unk_2010", [])}
    text, func = lift(words, ["void*"], {"ret": "void"}, callees=callees)
    assert "u8 Unk_2010();" in text                     # a bool would be `and w2, w0, #1`
    assert re.search(r"Unk_2000\(a0, 5, .*, 0xffff0000\);", func)


def test_result_in_memory_that_a_tail_call_makes(monkeypatch):
    # return self->field_8->vf2();, whose result is written where this function's own is
    words = [ldr_x(0, 0, 8), ldr_x(9, 0, 0), ldr_x(1, 9, 0x10), 0xD61F0020]
    monkeypatch.setattr(Env, "takes_x8", lambda self, t: t == ADDR)
    _, func = lift(words, ["void*"])
    assert not func.startswith("void ") and "return self->field_8->vf2();" in func


TWO_ENDS = """bool Unk_1(void* a0) {
    if (self->field_8 != 5) {
        return false;
    }
    if (self->field_10 != 0) {
        return false;
    }
    return true;
}
"""


@pytest.mark.parametrize("way, lines", [
    (1, ["    if (self->field_8 != 5 || self->field_10 != 0) {", "        return false;", "    }", "    return true;"]),
    (2, ["    if (self->field_8 == 5 && self->field_10 == 0) {", "        return true;", "    }", "    return false;"]),
    (4, ["    return self->field_8 == 5 && self->field_10 == 0;"]),
])
def test_tests_that_lead_to_one_end(way, lines):
    from lift.conditions import with_joined
    assert with_joined(TWO_ENDS, way) == "\n".join(["bool Unk_1(void* a0) {", *lines, "}", ""])
    assert with_joined(with_joined(TWO_ENDS, 1), 5) == TWO_ENDS


def test_what_follows_the_tests_in_the_if():
    from lift.conditions import with_joined
    text = "void Unk_1(void* a0) {\n    if (a == 0) {\n        return;\n    }\n    if (b < 2 || c) {\n        return;\n    }\n    Unk_2();\n}\n"
    assert with_joined(text, 3) == "void Unk_1(void* a0) {\n    if (a != 0 && !(b < 2) && !c) {\n        Unk_2();\n    }\n}\n"


def test_one_condition_with_its_tests_turned():
    from lift.conditions import with_joined
    text = ("void Unk_1(void* a0) {\n    if (v0 == 0 && *a0 != 0) {\n        Unk_2();\n    }\n    if (p0 != nullptr && p0->field_8) {\n"
            "        Unk_3();\n    }\n    if (a || b || c) {\n        Unk_4();\n    }\n}\n")
    assert with_joined(text, 6) == text.replace("a || b || c", "a || c || b")
    assert with_joined(text, 7) == text.replace("v0 == 0 && *a0 != 0", "*a0 != 0 && v0 == 0")     # not what a null check allows
    assert with_joined(text, 8) == text


@pytest.mark.parametrize("text, other", [
    ("a == b", "a != b"), ("!a", "a"), ("a", "!a"), ("a && (b || c)", "!a || (!b && !c)"), ("(a & 1) != 0", "(a & 1) == 0"),
    ("a < b", "!(a < b)"), ("f(a, b == c)", "!f(a, b == c)"), ("a ? b : c", "!(a ? b : c)"),
])
def test_the_opposite_of_a_condition(text, other):
    from lift.conditions import opposite
    assert opposite(text) == other


def test_array_that_starts_at_an_elements_own_address():
    # return &self->field_78[a1] when its field_28 is set: nothing is read at +0x78, but the address is taken there
    words = [0x5280060A, 0x9B0A0029, add_x(8, 9, 0x78), ldr_x(9, 9, 0xA0), 0xF100013F, 0x9A8803E0, RET]
    _, func = lift(words, ["void*", "u64"])
    assert "+ 0x78)[a1]" in func and "field_28" in func and func.count("0x78") == 1


def test_tables_read_with_flatbuffers_accessors():
    # return flatbuffers::GetRoot<T>(a)->field_4()->Get(i)->field_6();, whose default is 7
    words = [0xB9400008, 0x8B080008, 0xB9800109, 0xCB090109, 0x79400929, 0x8B090108, 0xB9400109, 0x8B090108, 0x8B214908, 0xB8404D09,
             0x8B090108, 0xB9800109, 0xCB090109, 0x7940012A, 0x71001D5F, onto(0x54000003, 15, 20), 0x79400D29, onto(0xB4000009, 17, 22),
             0xB8696900, RET, 0x32000BE0, RET, 0x32000BE0, RET]
    decls, func = lift(words, ["void*", "u32"])
    assert "return flatbuffers::GetRoot<Unk_1000_Table>(self)->field_4()->Get(a1)->field_6();" in func
    assert "u32 field_6() const { return GetField<u32>(6, 7); }" in decls
    assert "struct Unk_1000_Table_4 : flatbuffers::Table {" in decls and "#include <flatbuffers/flatbuffers.h>" in decls
    assert "return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_1000_Table_4>>*>(4);" in decls
    assert "flatbuffers" not in "".join(lift(words, ["void*", "u32"], {"tables": False}))


def test_loop_over_a_flatbuffers_vector():
    # for (auto* e : *flatbuffers::GetRoot<T>(a)->field_4()) { if (e->field_4() == k) return e; } return nullptr;
    words = [0xB940000A, 0x8B0A0008, 0xB9800109, 0xCB090109, 0x7940092B, 0x8B0B0108, 0xB940010C, 0xB86C6908, 0xD37EF508,
             onto(0xB4000008, 9, 42), 0x8B0C014A, 0x8B0B014A, 0xAA1F03E9, 0x8B0A000A, 0x8B09014B, 0xB940056C, 0x8B0C014B, 0x8B09016B,
             0xB980056D, 0xCB0D018D, 0x8B0D014D, 0x8B0901AD, 0x794009AE, 0x710015DF, onto(0x54000003, 24, 37), 0x794011AD,
             onto(0xB400000D, 26, 37), 0x8B0D018C, 0x8B0C014C, 0x8B09018C, 0xF840418C, 0xEB01019F, onto(0x54000000, 32, 40),
             0x91001129, 0xEB09011F, onto(0x54000001, 35, 14), 0x14000008, 0xAA1F03EC, 0xEB01019F, onto(0x54000001, 39, 33),
             0x91001160, RET, 0xAA1F03E0, RET, 0xAA1F03E0, RET]
    decls, func = lift(words, ["void*", "u64"])
    assert "u64 field_4() const { return GetField<u64>(4, 0); }" in decls
    assert "->begin();" in func and "->end();" in func and re.search(r"\(\*\w+\)->field_4\(\)", func)
    assert "::const_iterator" in func and "reinterpret_cast" not in func


def test_member_function_stored_after_its_name():
    # x0->field_10 = &T::f; x0->field_20 = "name"; x0->field_30 = 0;, stored from the name on: f's address is made first
    slot = BASE + 0xA000
    name_first = [0xB0000048, 0xF9400108, 0xF0000009, 0x91010129, str_x(9, 0, 0x20), str_x(31, 0, 0x30), 0xA9017C08, RET]
    env = {"got": {slot: CALLEE}, "callees": {CALLEE: Sig("Unk_2000", [], cls="Unk_9")}}
    func = lift(name_first, ["void*"], {"ret": "void"}, **env)[1]
    assert func.index("field_10 =") < func.index("field_20 =") < func.index("field_30 =")
    # the name's address first: it was stored first
    func = lift([0xF0000009, 0x91010129, 0xB0000048, 0xF9400108, *name_first[4:]], ["void*"], {"ret": "void"}, **env)[1]
    assert func.index("field_20 =") < func.index("field_10 =")


def test_names_compared_by_an_inline_function():
    text = """void* f(void* a0, void* a1) {
    u64 v0 = 0;
    for (;;) {
        u8 v1 = static_cast<u8*>(a0)[v0];
        if (v1 != static_cast<u8*>(a1)[v0]) {
            break;
        }
        if (v1 == 0 || v0 + 1 >= 0x1c) {
            return a0;
        }
        v0 = v0 + 1;
    }
    return nullptr;
}"""
    call = "Unk_Equal<0x1c>(reinterpret_cast<const char*>(a0), reinterpret_cast<const char*>(a1))"
    assert equals(text) == (f"void* f(void* a0, void* a1) {{\n    if ({call}) {{\n        return a0;\n    }}\n    return nullptr;\n}}", True)
    # an index that's used after the loop isn't the function's own
    used = text.replace("return nullptr;", "return g(v0);")
    assert equals(used) == (used, False)


def test_loop_whose_first_test_is_its_own():
    text = """    if (p0 == p9) {
        return nullptr;
    }
    T* p1 = p0;
    do {
        T* p2 = p1->field_0;
        p1 = p2;
    } while (p1 != p9);
    return nullptr;"""
    want = """    T* p1 = p0;
    while (p1 != p9) {
        T* p2 = p1->field_0;
        p1 = p2;
    }
    return nullptr;"""
    assert fors(text) == want
    for other in (text.replace("p0 == p9", "p0 == p8"), text.replace("    return nullptr;\n    }", "    return p0;\n    }", 1)):
        assert fors(other) == other


def test_variable_that_steps_where_it_is_used():
    text = """    do {
        u32 v1 = v0 + 1;
        if (!f(p0, v0)) {
            return;
        }
        v0 = v1;
    } while (v0 < 4);"""
    assert posts(text) == "    do {\n        if (!f(p0, v0++)) {\n            return;\n        }\n    } while (v0 < 4);"
    assert posts(text + "\n    g(v0);") == text + "\n    g(v0);"


def small_changes(func, decls=None):
    decls = decls or Decls()
    return {edits.apply(decls, func, e)[1] for e in edits.every(decls, func)}


def test_small_changes_of_a_text():
    func = "u64 Unk_1(void* a0) {\n    u16 v0 = f(a0);\n    if (v0 < 3) {\n        return 1;\n    }\n    return v0;\n}"
    got = small_changes(func)
    assert {func.replace("u16", "u32"), func.replace("v0 < 3", "3 > v0"), func.replace("v0 < 3", "v0 <= 0x2"),
            func.replace("u64 Unk_1", "u32 Unk_1"), func.replace("return v0;", "return false;")} <= got
    assert "u64 Unk_1(void* a0) {\n    u16 v0 = f(a0);\n    if (v0 >= 3) {\n        return v0;\n    }\n    return 1;\n}" in got
    # a sum as the pointer's own, and the operands the other way round
    line = "    s32* p1 = reinterpret_cast<s32*>(reinterpret_cast<u64>(p0) + v1);"
    got = small_changes("void Unk_1() {\n" + line + "\n}")
    assert any("(reinterpret_cast<u8*>(p0) + v1)" in x for x in got) and any("(v1 + reinterpret_cast<u64>(p0))" in x for x in got)
    # variables that are copies of each other, together
    got = small_changes("void Unk_1() {\n    u64 v0;\n    u64 v1;\n    v0 = f();\n    v1 = v0;\n    g(v1);\n}")
    assert any("s32 v0;\n    s32 v1;" in x for x in got)


def test_object_declared_before_the_others():
    func = "void Unk_1(void* a0) {\n    Unk_A l0 = f(a0);\n    if (l0.field_0 == nullptr) {\n        return;\n    }\n    Unk_B l1 = g(l0.field_0);\n    h(&l1);\n}"
    want = func.replace("{\n    Unk_A", "{\n    Unk_B l1;\n    Unk_A").replace("Unk_B l1 = g(l0.field_0);", "new (&l1) Unk_B(g(l0.field_0));")
    decls = Decls()
    made = [edits.apply(decls, func, e) for e in edits.every(decls, func)]
    assert [d.includes for d, x in made if x == want] == [{"<new>"}] and not decls.includes
    # the first object is where it is
    assert not any("new (&l0)" in x for _, x in made)


def test_references_compared():
    func = "bool Unk_1(void* a0) {\n    u64* p0 = f(a0);\n    return *p0 == *Unk_2(a0);\n}"
    decls = Decls()
    made = {x: d for d, x in (edits.apply(decls, func, e) for e in edits.every(decls, func))}
    d = made[func.replace("*p0 == *Unk_2(a0)", "Unk_Same(*p0, *Unk_2(a0))")]
    assert "const T& a, const T& b" in d.raw["Unk_Same"] and not decls.raw
    assert any("!Unk_Same(*p0, *Unk_2(a0))" in x for x in small_changes(func.replace("==", "!=")))
    # two values that no call comes between
    assert not any("Unk_Same" in x for x in small_changes(func.replace("*Unk_2(a0)", "v1")))


def test_small_changes_are_made_again():
    func = "void Unk_1() {\n    u32 v0 = f();\n    g(v0);\n}"
    change = ("lines", 1, ("    u32 v0 = f();",), ("    s32 v0 = f();",))
    decls = Decls()
    decls.ext["f()"] = "u32 f();"
    d, text = edits.apply(decls, func, [change, ("ext", "f()", "u32 f();", "s32 f();")])
    assert "s32 v0" in text and d.ext["f()"] == "s32 f();" and decls.ext["f()"] == "u32 f();"
    # where another line comes first, and where the text is another one
    assert "s32 v0" in edits.apply(decls, func.replace("{\n", "{\n    h();\n", 1), [change])[1]
    for gone in ([("ext", "f()", "u8 f();", "s32 f();")], [change, change]):
        with pytest.raises(edits.Gone):
            edits.apply(decls, func, gone)
    # only the result of a function whose parameters are known
    assert set(edits.retyped("u32 f(u64);", True)) == {f"{t} f(u64);" for t in ("s32", "u64", "bool", "u8", "u16")}
    assert "u32 f(bool);" in set(edits.retyped("u32 f(u64);"))


def test_small_changes_climb_to_the_original():
    # what "compiles" to the text's own letters: two changes away, and one that `whole` refuses
    func = "void Unk_1() {\n    u32 v0 = f();\n    if (v0 == 1) {\n        g();\n    }\n}"
    want = func.replace("u32 v0", "s32 v0").replace("v0 == 1", "1 == v0")
    target = SimpleNamespace(score=lambda c: 1.0 if c == want else 0.9 - 0.1 * sum(x not in c for x in ("s32 v0", "1 == v0")))

    def climb(whole):
        return edits.climb(Decls(), func, lambda d, f: f, func, target, lambda ts: ts, 500, whole=whole)
    score, made = climb(lambda e: True)
    assert score == 1.0 and edits.apply(Decls(), func, made)[1] == want
    assert climb(lambda e: False)[0] < 1.0


def test_pia_results_in_scopes_of_their_own():
    r = "nn::pia::Unk_165e060"
    func = f"""{r} Unk_1(void* a0) {{
    {r} result;
    if (g(a0)) {{
        new (&result) {r}(f(a0));
        if (result.m_Value != 0) {{
            return result;
        }}
    }}
    new (&result) {r}({r}Value<0>());
    return result;
}}"""
    assert outcomes.scoped(func) == f"""{r} Unk_1(void* a0) {{
    if (g(a0)) {{
        {r} r_0(f(a0));
        if (r_0.m_Value != 0) {{
            return r_0;
        }}
    }}
    return {r}Value<0>();
}}"""


def test_pia_results_of_one_place_are_temporaries():
    r = "nn::pia::Unk_165e060"
    func = f"""void Unk_1(void* a0) {{
    {r} l1(*p->result);
    if (l1 == {r}Value<5>()) {{
        {r} l3(*p->result);
        *p->last = l3;
    }}
}}"""
    want = func.replace(f"    {r} l1(*p->result);\n    if (l1 ==", f"    if ({r}(*p->result) ==")
    assert outcomes.passed(func, {"l1": 0x10, "l3": 0x10}) == want
    assert outcomes.passed(func.replace("(*p->result);\n        *p->last = l3;", "(5);"), {"l1": 0x10, "l3": 0x20}).count("l1") == 2
    used = func.replace("*p->last = l3;", "*p->last = l1;")                         # read again: a variable
    assert outcomes.passed(used, {"l1": 0x10, "l3": 0x10}) == used


def test_array_made_in_memory_from_pias_heap():
    func = """void Unk_1(u32 a1) {
    void* r0 = operator new(static_cast<u64>(a1) << 7, static_cast<pead::Heap*>(Unk_2()));
    if (r0 != nullptr && a1 != 0) {
        u32 v1 = 0;
        do {
            new (static_cast<Unk_Stride<0x80>*>(r0) + v1) n::Place();
            u32 v2 = v1 + 1;
            v1 = v2;
        } while (v1 != a1);
    }
    self->field_8 = static_cast<Unk_1_Self_8*>(r0);
}"""
    decls, text = newarrays.with_arrays(Decls(), func)
    assert text == """void Unk_1(u32 a1) {
    n::Place* r0 = Unk_NewArray<n::Place, 0x80>(static_cast<pead::Heap*>(Unk_2()), a1);
    self->field_8 = reinterpret_cast<Unk_1_Self_8*>(r0);
}"""
    assert decls.text().index("struct Unk_Stride") < decls.text().index("Unk_NewArray")
    other = func.replace("v1 != a1);", "v1 != a2);")
    assert newarrays.arrays(other) == other


def test_array_of_zeroes_in_memory_from_pias_heap():
    func = """void Unk_1() {
    u64 v1 = static_cast<u64>(v0) * static_cast<u64>(v0);
    void* r0 = operator new(v1 << 2, static_cast<pead::Heap*>(Unk_2()));
    if (static_cast<u32>(v1) != 0 && r0 != nullptr) {
        u64 v2 = 0;
        do {
            static_cast<u32*>(r0)[v2] = 0;
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    field_8 = static_cast<Unk_1_8*>(r0);
}"""
    decls, text = newarrays.with_arrays(Decls(), func)
    assert text == """void Unk_1() {
    u64 v1 = static_cast<u64>(v0) * static_cast<u64>(v0);
    u32* r0 = Unk_NewZeroes<u32>(static_cast<pead::Heap*>(Unk_2()), static_cast<u32>(v1));
    field_8 = reinterpret_cast<Unk_1_8*>(r0);
}"""
    assert "Unk_NewZeroes" in decls.raw
    assert newarrays.zeroes(func.replace("<< 2", "<< 3")) == func.replace("<< 2", "<< 3")       # not the elements' size
    assert newarrays.zeroes(func.replace(" && r0 != nullptr", "")) == func.replace(" && r0 != nullptr", "")


def test_array_without_elements_goes_the_same_way():
    func = """void Unk_1() {
    if (r0 != nullptr) {
        if (v1 == 0) {
            field_8 = r0;
            f();
            return;
        }
        LOOP;
    }
    field_8 = r0;
    if (v1 != 0) {
        g();
    }
    f();
    return;
}
"""
    want = """void Unk_1() {
    if (r0 != nullptr && v1 != 0) {
        LOOP;
    }
    field_8 = r0;
    if (v1 != 0) {
        g();
    }
    f();
    return;
}
"""
    assert newarrays.without_empty(func) == want
    other = func.replace("            f();", "            h();")
    assert newarrays.without_empty(other) == other


def test_heap_comes_before_the_size():
    line = "    void* r0 = operator new(static_cast<u64>(v0) << 3, static_cast<pead::Heap*>(Unk_2()));"
    assert newarrays.heap_first(line) == """    pead::Heap* heap = static_cast<pead::Heap*>(Unk_2());
    void* r0 = operator new(static_cast<u64>(v0) << 3, heap);"""
    for size in ("0x30", "f(v0)"):
        x = line.replace("static_cast<u64>(v0) << 3", size)
        assert newarrays.heap_first(x) == x


def test_cases_in_the_order_of_their_numbers():
    from lift.numbered import numbered
    func = """void Unk_1() {
    switch (v0) {
    case 4: {
        f();
        break;
    }
    default:
        g();
        break;
    case 1:
    case 6:
        h();
    }
}"""
    assert numbered(func) == """void Unk_1() {
    switch (v0) {
    case 1:
    case 6:
        h();
        break;
    case 4: {
        f();
        break;
    }
    default:
        g();
        break;
    }
}"""
    goes_on = func.replace("        g();\n        break;", "        g();")
    assert numbered(goes_on) == goes_on


def test_members_that_threads_share():
    from lift.shared import shareable, with_shared
    d = StructDecl()
    d.items = {0: (4, "u32 field_0"), 8: (8, "void* field_8"), 0x18: (4, "u32 field_18"), 0x1c: (4, "u32 field_1c"), 0x20: (4, "u32 field_20")}
    decls = Decls()
    decls.structs["Unk_1_Self"] = d
    func = "void Unk_1(void* a0) {\n    self->field_18 = -1;\n    self->field_1c = -1;\n    ++self->field_0;\n    f(&self->field_20, self->field_20);\n}\n"
    assert shareable(decls, func) == [("Unk_1_Self", "field_18"), ("Unk_1_Self", "field_1c")]
    assert shareable(decls, func + "self->field_0")[0] == ("Unk_1_Self", "field_0")
    new, text = with_shared(decls, func, [("Unk_1_Self", "field_0"), ("Unk_1_Self", "field_1c")])
    assert new.structs["Unk_1_Self"].items[0x1c] == (4, "Unk_Shared<u32> field_1c") and "Unk_Shared" in new.raw
    assert d.items[0x1c] == (4, "u32 field_1c") and "Unk_Shared" not in decls.raw
    assert "    self->field_0 = self->field_0 + 1;\n" in text
    assert with_shared(decls, func, [("Unk_1_Self", "field_8")]) is None


def test_what_ends_a_function_in_each_branch():
    from lift.apiece import apiece
    func = """bool Unk_1(void* a0) {
    u32 v0 = p->field_4;
    if (v0 == 3) {
        f();
        if (v1) {
            g();
        }
    } else {
        if (v0 != 2) {
            return false;
        }
        h();
    }
    k(p0);
    return true;
}
"""
    once = apiece(func)
    assert once == func.replace("        }\n    } else", "        }\n        k(p0);\n        return true;\n    } else").replace(
        "        h();\n    }\n    k(p0);\n    return true;\n", "        h();\n        k(p0);\n        return true;\n    }\n")
    assert apiece(once) == once
    deep = apiece(func.replace("            g();\n        }", "            g();\n        } else {\n            return true;\n        }"), True)
    assert "            g();\n            k(p0);\n            return true;\n        } else {\n            return true;\n        }\n    } else" in deep
    cases = """void Unk_1(void* a0) {
    switch (v0) {
    case 1: {
        f();
        break;
    }
    case 2:
        return;
    default:
        g();
        break;
    }
    k(p0);
}
"""
    assert apiece(cases) == """void Unk_1(void* a0) {
    switch (v0) {
    case 1: {
        f();
        k(p0);
        break;
    }
    case 2:
        return;
    default:
        g();
        k(p0);
        break;
    }
}
"""
    assert apiece(cases.replace("    default:\n", "    case 3:\n")) == cases.replace("    default:\n", "    case 3:\n")
    assert apiece(func.replace("    k(p0);\n", "")) == func.replace("    k(p0);\n", "")


def test_pias_lock_for_a_scope():
    r, lock, unlock = outcomes.RESULT, "    p->Unk_1655c80();\n", "    p->Unk_1655c90();\n"
    func = f"""{r} Unk_1(void* a0) {{
{lock}    if (f()) {{
        {r} result = {r}Value<3>();
    {unlock}        return result;
    }}
    {r} result(g());
{unlock}    return result;
}}"""
    decls, text = sectionlocks.with_section_locks(Decls(), func)
    assert text == f"""{r} Unk_1(void* a0) {{
    Unk_SectionLock<nn::pia::Unk_1655c60> lock(p);
    if (f()) {{
        return {r}Value<3>();
    }}
    return g();
}}"""
    assert "Unk_SectionLock" in decls.raw
    assert f"    {r} result(g());\n    return result;" in sectionlocks.with_section_locks(Decls(), func, True)[1]
    # a block of its own, with another lock in it, and what's read after it
    inner = f"void Unk_1() {{\n{lock}{lock}    u32 v0 = f();\n{unlock}    g(v0);\n{unlock}}}"
    assert sectionlocks.with_section_locks(Decls(), inner)[1] == """void Unk_1() {
    Unk_SectionLock<nn::pia::Unk_1655c60> lock1(p);
    u32 v0;
    {
        Unk_SectionLock<nn::pia::Unk_1655c60> lock(p);
        v0 = f();
    }
    g(v0);
}"""
    # a way out that holds it, and a value computed after the unlock
    assert sectionlocks.with_section_locks(Decls(), func.replace(f"    {unlock}        return result;", "        return result;")) is None
    assert sectionlocks.with_section_locks(Decls(), func.replace("return result;", "return h();")) is None


def test_results_that_nothing_reads_end_at_once():
    func = "void Unk_1() {\n    T l0(f());\n    T l1 = g();\n    h();\n    T l2 = g();\n    k(&l2);\n    u32 l3 = g();\n}"
    assert outcomes.dropped(func) == func.replace("    T l0(f());\n    T l1 = g();", "    {\n        T l0(f());\n        T l1 = g();\n    }")


def test_cases_of_a_table_that_clang_merged():
    func = "void Unk_1() {\n    switch (v0) {\n    case 5:\n    case 7:\n    case 8:\n        f();\n        return;\n    case 6:\n        g();\n        return;\n    default:\n        return;\n    }\n}"
    got = outcomes.with_cases(func, 1)
    assert got.count("f();") == 3 and "case 5:\n        f();\n        return;\n    case 7:\n        f();" in got
    assert outcomes.with_cases(func, 0) == func                                     # tests made these
    more = func.replace("case 8:\n        f();", "case 9:\n        f();")          # four runs are a table anyway
    assert outcomes.with_cases(more, 1) == more


def test_strings_that_a_call_takes():
    func = """void Unk_1() {
    A l0;
    {
        new (&l0) Unk_9;
    }
    B();
    {
        A_ l1;
        l1.field_8 = "a heap";
        f(5, *reinterpret_cast<pead::SafeStringBase<char>*>(&l1));
    }
}"""
    got = safestrings.strung(func.replace("A l0", "T_Local40 l0").replace("A_ l1", "T_Local40_ l1"), "Unk_9")
    assert got == """void Unk_1() {
    B();
    {
        f(5, pead::SafeStringBase<char>("a heap"));
    }
}"""
    other = func.replace("A_ l1", "B_ l1")
    assert safestrings.strung(other, "Unk_9") == other                              # another object's member


NEX_READ = """void Unk_9_read(nn::nex::ByteStream* a0, Unk_9& a1) {
    Unk_9_Self* self = reinterpret_cast<Unk_9_Self*>(a0);
    Unk_9_Self_10* p1 = self->field_10;
    u64 v4 = self->field_18;
    if (p1->field_18 - v4 < 4) {
        self->field_8 = 1;
        return;
    }
    Unk_9_S0* p5 = reinterpret_cast<Unk_9_S0*>(static_cast<u8*>(reinterpret_cast<void*>(p1->field_10 + p1->field_28)) + v4);
    u8 v6 = p5->field_0;
    u8 v7 = p5->field_1;
    u8 v8 = p5->field_2;
    u8 v9 = p5->field_3;
    self->field_18 = v4 + 4;
    u64 v3 = ((static_cast<u64>(v6) & 0xff00ff | v7 << 8) & 0xff00ffff | v8 << 0x10) & 0xffffffff00ffffff | v9 << 0x18;
    Unk_9_Self_10* p6 = self->field_10;
    u64 v5 = self->field_18;
    if (p6->field_18 != v5) {
        a1.field_9 = static_cast<u8*>(reinterpret_cast<void*>(p6->field_10 + p6->field_28))[v5];
        ++self->field_18;
    } else {
        self->field_8 = 1;
        a1.field_9 = 0;
    }
    if (self->field_8 != 0) {
        return;
    }
    Unk_7(v3);
}"""


def test_nex_reads_of_a_stream():
    decls, text = nexreads.with_reads(Decls(), NEX_READ)
    assert text == """void Unk_9_read(nn::nex::ByteStream* a0, Unk_9& a1) {
    nn::nex::ByteStream* stream = a0;
    u32 v3;
    if (!nn::nex::ReadLength(stream, v3)) {
        return;
    }
    nn::nex::ReadField(stream, a1.field_9);
    if (stream->m_error != 0) {
        return;
    }
    Unk_7(v3);
}"""
    assert nexreads.HEADER in decls.includes
    typed = NEX_READ.replace("    Unk_9_Self* self = reinterpret_cast<Unk_9_Self*>(a0);\n", "").replace("self->", "a0->")
    assert nexreads.with_reads(Decls(), typed)[1] == text
    other = NEX_READ.replace("self->field_8 =", "self->field_c =")                   # not a stream's member
    assert nexreads.with_reads(Decls(), other)[1] == other


def test_bytes_copied_from_a_bool_are_bools():
    func = "void Unk_1(void* a0) {\n    A* p = f();\n    B* q = g();\n    p->field_8 = q->field_9;\n}"
    d = Decls()
    d.structs = {"A": StructDecl(), "B": StructDecl()}
    d.structs["A"].items = {8: (1, "u8 field_8;")}
    d.structs["B"].items = {9: (1, "bool field_9;"), 10: (1, "u8 field_a;")}
    got = copiedbools.with_bools(d, func)[0].structs
    assert got["A"].items == {8: (1, "bool field_8;")} and got["B"].items == d.structs["B"].items
    assert d.structs["A"].items == {8: (1, "u8 field_8;")}
    same = func.replace("q->field_9", "q->field_a")
    assert copiedbools.with_bools(d, same)[0] is d


STEP = "reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_{}))"


def test_a_jobs_next_step():
    func = f"""bool Unk_1(void* a0) {{
    self->field_30 = {STEP.format(2)};
    self->field_38 = 0;
    self->field_40 = "Job::Next";
    self->field_58 = p0 + v0;
    return true;
}}"""
    text, used = steps.stepped(func)
    assert text == f"""bool Unk_1(void* a0) {{
    self->field_58 = p0 + v0;
    Unk_SetStep(self, {STEP.format(2)}, "Job::Next");
    return true;
}}"""
    assert [o for o, _ in used] == [0x30]
    assert steps.stepped(func.replace("Job::Next", "a name")) == (func.replace("Job::Next", "a name"), [])
    decls, _ = steps.with_steps(Decls(), func)
    assert "inline void Unk_SetStep(T* job, u64 function, const char* name)" in decls.text()


def test_a_jobs_next_step_in_each_arm():
    a, b = STEP.format(2), STEP.format(3)
    want = f"""    if (v0 == 1) {{
        Unk_SetStep(self, {a}, "Job::A");
    }} else {{
        Unk_SetStep(self, {b}, "Job::B");
    }}"""
    choice = f"""    self->field_30 = v0 == 1 ? {a} : {b};
    self->field_38 = 0;
    self->field_40 = v0 != 1 ? "Job::B" : "Job::A";"""
    arms = f"""    const char* p0;
    if (v0 == 1) {{
        self->field_30 = {a};
        p0 = "Job::A";
    }} else {{
        self->field_30 = {b};
        p0 = "Job::B";
    }}
    self->field_38 = 0;
    self->field_40 = p0;"""
    for text in (choice, arms):
        assert steps.stepped("void f() {\n" + text + "\n}")[0] == "void f() {\n" + want + "\n}"
    member = arms.replace(a, "&Job::A").replace(b, "&Job::B").replace("    self->field_38 = 0;\n", "")
    assert steps.stepped("void f() {\n" + member + "\n}")[0] == "void f() {\n" + want.replace(a, "&Job::A").replace(b, "&Job::B") + "\n}"
    chosen = choice.replace(a, "Unk_MethodAddress(&Job::A)").replace(b, "Unk_MethodAddress(&Job::B)")
    assert steps.stepped("void f() {\n" + chosen + "\n}")[0] == "void f() {\n" + want.replace(a, "&Job::A").replace(b, "&Job::B") + "\n}"


def test_a_time_before_the_clocks():
    text = "    if (v0 && self->field_58 > Unk_27fa890->field_30) {"
    assert steps.timed(text) == "    if (v0 && Unk_IsBefore(Unk_27fa890, self->field_58)) {"
    assert steps.timed("    return self->field_58 >= Unk_27fa890->field_30;") == "    return !Unk_IsPast(Unk_27fa890, self->field_58);"
    other = "    if (Unk_27fa890->field_30 > self->field_58) {"
    assert steps.timed(other) == other


def test_small_changes_of_what_a_loop_leaves_to():
    loop = """    for (;;) {
        if (p1 == a1) {
            return 1;
        }
        if (f(p1)) {
            break;
        }
        p1 = p1->n;
    }
    g();
    return 0;"""
    got = small_changes("u32 Unk_1(T* a0) {\n    if (a0 != nullptr) {\n" + "\n".join("    " + x for x in loop.split("\n")) + "\n    }\n    return 2;\n}")
    turned = """    for (;;) {
        if (p1 == a1) {
            break;
        }
        if (f(p1)) {
            g();
            return 0;
        }
        p1 = p1->n;
    }
    return 1;"""
    assert "u32 Unk_1(T* a0) {\n    if (a0 == nullptr) {\n        return 2;\n    }\n" + turned + "\n}" in got


def test_small_changes_keep_a_result_in_a_variable():
    got = small_changes("u32 Unk_1() {\n    if (f()) {\n        g();\n        return 7;\n    }\n    return 5;\n}")
    assert "u32 Unk_1() {\n    u32 result = 5;\n    if (f()) {\n        g();\n        result = 7;\n    }\n    return result;\n}" in got


def test_parameter_whose_low_byte_is_all_that_counts():
    # a byte passed on in 64 bits: `and x0, x20, #0xff`, not a word's low bits
    decls_env = Env(Sig("Unk_1000", ["void*", "u32"]))
    f = Builder(struct.pack("<3I", 0x92401C28, 0xF9000008, RET), ADDR, decls_env).run()
    e = Emitter(f, decls_env)
    e.run()
    assert e.small_args() == {1: "u8"}


def calling(words):
    """The words, with each `bl` one to CALLEE."""
    return [x if x != 0x94000000 else x | (CALLEE - ADDR - 4 * i) // 4 for i, x in enumerate(words)]


def test_switch_on_a_value_that_was_rotated():
    # switch (a) { case 0x4000000: ... case 0x7000000: }, by ror(a - 0x4000000, 24)
    words = calling([0xA9BF7BFD, 0x910003FD, 0x320617E8, 0x0B080008, 0x13886108, 0x7100051F, 0x2A1F03E0, 0x5400012C,
                     0x34000228, 0x7100051F, 0x540002E1, 0x321F03E0, 0x94000000, 0x2A1F03E0, 0xA8C17BFD, 0xD65F03C0,
                     0x7100091F, 0x540001A0, 0x71000D1F, 0x540001C1, 0x320007E0, 0x94000000, 0x320003E0, 0xA8C17BFD,
                     0xD65F03C0, 0x320003E0, 0x94000000, 0x2A1F03E0, 0xA8C17BFD, 0xD65F03C0, 0x52800120, 0x94000000,
                     0x32000BE0, 0xA8C17BFD, 0xD65F03C0])
    func = lift(words, ["u32"], callees={CALLEE: Sig("Unk_2000", ["u32"])})[1]
    assert "switch (a0)" in func and sorted(re.findall(r"case (\w+):", func)) == ["0x4000000", "0x5000000", "0x6000000", "0x7000000"]


def test_switch_on_a_halfword_with_its_sign():
    # switch (static_cast<s16>(a1)) { case 3: ... case -2: ... }, whose first test has no sign
    words = calling([0xA9BF7BFD, 0x910003FD, 0x12003C28, 0x321F3BE9, 0x6B09011F, 0x54000120, 0x13003C28, 0x320003E0,
                     0x71000D1F, 0x54000101, 0x94000000, 0x32000BE0, 0xA8C17BFD, 0xD65F03C0, 0x321E03E0, 0x94000000,
                     0x528000A0, 0xA8C17BFD, 0xD65F03C0])
    func = lift(words, ["void*", "u16"], callees={CALLEE: Sig("Unk_2000", ["u32"])})[1]
    assert "switch (static_cast<s16>(a1))" in func and re.findall(r"case (.+):", func) == ["3", "-2"]


def test_tests_in_the_order_of_a_switch():
    # switch (a) { case 9: ... case 2: ... case 0x700: ... }: 0x700, 9, 2
    words = calling([0xA9BF7BFD, 0x910003FD, 0x711C001F, 0x54000140, 0x7100241F, 0x540001A0, 0x7100081F, 0x540001C1,
                     0x320003E0, 0x94000000, 0x320007E0, 0xA8C17BFD, 0xD65F03C0, 0x321F03E0, 0x94000000, 0x321E03E0,
                     0xA8C17BFD, 0xD65F03C0, 0x528000A0, 0xA8C17BFD, 0xD65F03C0, 0x2A1F03E0, 0xA8C17BFD, 0xD65F03C0])
    env = {"callees": {CALLEE: Sig("Unk_2000", ["u32"])}}
    assert "switch" not in lift(words, ["u32"], **env)[1]
    func = lift(words, ["u32"], {"chains": True}, **env)[1]
    assert "switch (a0)" in func and sorted(re.findall(r"case (\w+):", func)) == ["0x700", "2", "9"]


def test_member_loaded_between_the_tests_of_a_switch():
    # u32 v = self->field_8; switch (a) { ... }: case 2 doesn't use v, so that its load was sunk behind the first test
    words = calling([0xA9BF7BFD, 0x910003FD, 0x7100083F, 0x540001E0, 0xB9400808, 0x7100043F, 0x540000E0, 0x35000201,
                     0x2A0803E0, 0x94000000, 0x320003E0, 0xA8C17BFD, 0xD65F03C0, 0x11001500, 0x94000000, 0x321F03E0,
                     0xA8C17BFD, 0xD65F03C0, 0x321E03E0, 0x94000000, 0x320007E0, 0xA8C17BFD, 0xD65F03C0, 0x2A1F03E0,
                     0xA8C17BFD, 0xD65F03C0])
    env = {"callees": {CALLEE: Sig("Unk_2000", ["u32"])}}
    assert "switch" not in lift(words, ["void*", "u32"], **env)[1]
    func = lift(words, ["void*", "u32"], {"chains": True}, **env)[1]
    assert "    u32 v0 = self->field_8;\n    switch (a1) {\n    case 0:\n        Unk_2000(v0);" in func
    assert re.findall(r"case (\w+):", func) == ["0", "1", "2"]


def test_bit_field_in_five_packed_bytes():
    # struct __attribute__((packed)) { u64 : 16, x : 1, : 23; } at 0x23
    words = [0xB8423C09, 0x12000028, 0x3940100A, 0xB3601D49, 0x926FF929, 0x2A084128, 0xB9000008, 0xD65F03C0]
    text, func = lift(words, ["void*", "bool"], {"ret": "void"})
    assert "u64 : 16, field_23_16 : 1, : 23;" in text and func.count("self->") == 1 and "self->field_23_16 = a1;" in func


def test_two_bit_fields_masked_one_after_the_other():
    # a->x = b; a->y = true; with x of 11 bits and y the next one
    text, func = lift([0xB9400008, 0x12144D08, 0x33002828, 0x32150108, 0xB9000008, 0xD65F03C0], ["void*", "u32"])
    assert "field_0_0 : 11, field_0_11 : 1, : 20;" in text
    assert "self->field_0_0 = a1;\n    self->field_0_11 = true;" in func


def test_object_that_starts_before_the_argument():
    # Self* self = reinterpret_cast<Self*>(a0 - 0x20);
    words = calling([0xF81E0FF3, 0xA9017BFD, 0x910043FD, 0xAA0003F3, 0xB9400A68, 0x71000D1F, 0x54000061, 0xD1008260,
                     0x94000000, 0xF81E827F, 0xA9417BFD, 0xF84207F3, 0xD65F03C0])
    text, func = lift(words, ["void*"], callees={CALLEE: Sig("Unk_2000", ["void*"])})
    assert "reinterpret_cast<Unk_1000_S0*>(static_cast<u8*>(a0) - 0x20);" in func and "field_28 == 3" in func
    assert "Unk_2000(self)" in func and "self->field_8 = 0" in func


def test_end_of_a_block_tested_as_a_number():
    text = "if (p2 <= p1 && static_cast<void*>(reinterpret_cast<u8*>(&p2->field_2800)) > p1) {"
    assert spellings(text) == ["numbers"] and spellings("if (p2 <= p1) {") == []
    assert spelled(text, "numbers") == "if (p2 <= p1 && reinterpret_cast<u64>(p2) + 0x2800 > reinterpret_cast<u64>(p1)) {"


def test_search_in_a_list_tested_once():
    # item = find(table, key); return item ? item->value : 0; where each way out of find() knows the answer
    words = [0xB9400808, 0x340001A8, 0xF9400009, 0x1AC8082A, 0x1B088548, 0xF8685928, 0xB4000148, 0xB9400109, 0x6B01013F, 0x54000120,
             0xF9400508, 0xB5FFFF88, 0xAA1F03E0, RET, 0xAA1F03E0, RET, 0xAA1F03E0, RET, 0xF9400900, RET]
    func = lift(words, ["void*", "u32"], {"ret": "x0"})[1]
    assert "a1 % v0" in func and func.count("return 0;") > 1
    func = lift(words, ["void*", "u32"], {"ret": "x0", "finds": True})[1]
    assert "p3 = p1;\n    } else {\n        p3 = nullptr;\n    }" in func and func.count("return 0;") == 1
    assert "if (p1 == nullptr || p1->field_0 == a1) {\n                break;" in func


def test_result_that_is_only_passed_on_is_a_float():
    # float x = f(a); f(a); return b ? x : 0.0f;
    words = calling([0xFC1D0FE8, 0xA9014FF4, 0xA9027BFD, 0x910083FD, 0x2A0103F3, 0xAA0003F4, 0x94000000, 0xAA1403E0, 0x4EA01C08,
                     0x94000000, 0x7200027F, 0xA9427BFD, 0xA9414FF4, 0x1E2703E0, 0x1E201D00, 0xFC4307E8, RET])
    text, func = lift(words, ["void*", "bool"], {"ret": "d0"}, callees={CALLEE: Sig("Unk_2000", ["void*"])})
    assert "f32 Unk_2000(void*);" in text and "f32 r0 = " in func and "f64" not in func


def test_array_that_is_a_member():
    decls = Decls()
    item, owner = StructDecl(), StructDecl()
    item.size, item.items = 16, {0: (8, "u64 field_0"), 8: (4, "u32 field_8")}
    owner.items = {8: (8, "u64 field_8"), 0x70: (4, "u32 field_70")}
    decls.structs = {"Unk_2": owner, "Unk_1": item}
    func = "u32 Unk_3(void* a0, u32 a1) {{\n    Unk_2* p0 = static_cast<Unk_2*>(a0);\n    return {}[a1].field_8;\n}}"
    d, text = with_rows(decls, func.format("reinterpret_cast<Unk_1*>(reinterpret_cast<u8*>(p0) + 0x30)"))
    assert text == func.format("p0->field_30") and d.structs["Unk_2"].items[0x30] == (0x40, "Unk_1 field_30[4]")
    assert 0x30 not in owner.items and "Unk_1" in d.structs["Unk_2"].needs
    # there's something else at that place, or nothing tells how long an element is
    assert with_rows(decls, func.format("reinterpret_cast<Unk_1*>(reinterpret_cast<u8*>(p0) + 0x8)")) is None
    assert with_rows(decls, func.format("reinterpret_cast<Unk_9*>(reinterpret_cast<u8*>(p0) + 0x30)")) is None


def test_store_through_a_pointer_that_was_chosen():
    text = """    Unk_1** p1;
    if (p0 != nullptr) {
        p1 = &p0->field_8;
    } else {
        p1 = &self->field_0;
    }
    *p1 = p2;"""
    assert spellings(text) == ["stores"]
    assert spelled(text, "stores") == """    if (p0 != nullptr) {
        p0->field_8 = p2;
    } else {
        self->field_0 = p2;
    }"""
    assert spellings(text + "\n    g(p1);") == []


def test_same_place_in_two_arrays():
    text = """        Unk_Stride<0x18>* v5 = static_cast<Unk_Stride<0x18>*>(nullptr) + v4;
        Unk_1* p1 = reinterpret_cast<Unk_1*>(static_cast<u8*>(r0) + reinterpret_cast<u64>(v5));
        *p1 = *reinterpret_cast<Unk_1*>(reinterpret_cast<u8*>(self->field_0) + reinterpret_cast<u64>(v5));
"""
    assert spellings(text) == ["strides"]
    assert spelled(text, "strides") == """        Unk_1* p1 = reinterpret_cast<Unk_1*>(static_cast<Unk_Stride<0x18>*>(r0) + v4);
        *p1 = *reinterpret_cast<Unk_1*>(reinterpret_cast<Unk_Stride<0x18>*>(self->field_0) + v4);
"""


def test_size_computed_before_the_pool_is_read():
    text = "    u32 v0 = self->field_c + a1;\n    void* r0 = Unk_3045e0(Unk_237e820, static_cast<u64>(v0) * 0x18);\n"
    assert spellings(text) == ["sizes"] and spellings(text.replace("static_cast<u64>(v0) * 0x18", "a1")) == []
    assert spelled(text, "sizes").endswith("    u64 v1 = static_cast<u64>(v0) * 0x18;\n    void* r0 = Unk_3045e0(Unk_237e820, v1);\n")


def test_terms_taken_together():
    func = "u64 f(u64 a, u64 b, u64 c) {\n    u64 v0 = a - b - c;\n    return v0 + a + 1;\n}"
    made = small_changes(func)
    assert func.replace("a - b - c", "a - (b + c)") in made and func.replace("v0 + a + 1", "v0 + (a + 1)") in made


def local_struct():
    decls = Decls()
    x = StructDecl()
    x.items = {0: (8, "u64 field_0"), 8: (4, "u32 field_8"), 0x18: (1, "u8 field_18")}
    decls.structs = {"Unk_1_Local20": x}
    return decls


def test_local_with_a_constructor():
    func = """    u64 v0 = self->field_28;
    Unk_1_Local20 l0;
    l0.field_0 = v0;
    l0.field_8 = 0;
    l0.field_18 = -1;
    f(&l0);
"""
    d, text = with_made(local_struct(), func)
    assert text == "    Unk_1_Local20 l0;\n    l0.field_0 = self->field_28;\n    f(&l0);\n"
    assert d.structs["Unk_1_Local20"].methods == {"Unk_1_Local20()": "Unk_1_Local20() : field_8(0), field_18(-1) {}"}
    # all of them constants, or none: the same stores either way
    assert with_made(local_struct(), func.replace("= v0", "= 1")) is None
    assert with_made(local_struct(), func.replace("l0.field_8 = 0;\n    l0.field_18 = -1;", "g();")) is None


def test_temporary_with_a_constructor():
    func = "    Unk_1_Local20 l0;\n    l0.field_0 = a1;\n    l0.field_8 = 0;\n    if (a0->vf0({})) {{\n        return;\n    }}\n"
    d, text = with_made(local_struct(), func.format("l0"), "value")
    assert text == "    if (a0->vf0(Unk_1_Local20(a1))) {\n        return;\n    }\n"
    assert d.structs["Unk_1_Local20"].methods["Unk_1_Local20(u64)"] == "Unk_1_Local20(u64 a0) : field_8(0) { field_0 = a0; }"
    assert with_made(local_struct(), func.format("&l0"), "value") is None


def test_search_in_an_array_tested_again():
    # for (it = begin; it != end; ++it) if (it->key == a1) break; return it != end ? it->value : 0; where the loop's
    # end goes straight to the return
    words = [0xF9401408, 0xB9403009, 0x340001A9, 0xD37CED2B, 0x9100410C, 0xAA0803EA, 0xB85F018D, 0x6B0101BF,
             0x54000100, 0xAA0C03EA, 0xF100416B, 0x9100418C, 0x54FFFF41, 0xAA1F03E0, 0xD65F03C0, 0xAA0803EA,
             0x8B091108, 0xEB08015F, 0x54000060, 0xF9400540, 0xD65F03C0, 0xAA1F03E0, 0xD65F03C0]
    text, func = lift(words, ["void*", "u32"], {"arrays": True})
    assert "while (it != Unk_ArrayIterator<Unk_1000_Self_28>{&p0[v0]}) {" in func and "++it;" in func
    assert "if (Unk_ArrayIterator<Unk_1000_Self_28>{p1} == Unk_ArrayIterator<Unk_1000_Self_28>{&p0[v0]}) {" in func
    assert "struct Unk_ArrayIterator {" in text and func.count("return 0;") == 1
    assert "Unk_ArrayIterator" not in lift(words, ["void*", "u32"])[0]


def owned_text(*lines):
    """The text of a function with the lines, and `+p0 p0` for a count of p0, `-p0` for its drop."""
    out = ["void Unk_1(X_Self* self) {"]
    for x in lines:
        if m := re.fullmatch(r"([+-])(p\d)", x):
            out += [f"    if ({m[2]} != nullptr) {{", f"        reinterpret_cast<X_48*>(&{m[2]}->field_48)->vf{2 if m[1] == '+' else 3}();", "    }"]
        else:
            out.append("    " + x)
    return "\n".join([*out, "}"])


def owned_body(*lines, **how):
    func, found = owned(owned_text(*lines), **how)
    return [x.strip() for x in func.split("\n")[1:-1]], found


def test_references_in_registers_are_objects():
    ref = "reinterpret_cast<const Unk_239a418_Ref<X>&>(self->field_8)"
    # for one statement: a temporary of it
    assert owned_body("X* p0 = self->field_8;", "+p0", "bool r1 = f(p0);", "-p0", "g(r1);")[0] == [
        f"bool r1 = f(Unk_239a418_Ref<X>({ref}).m_ptr);", "g(r1);"]
    # for several: a variable, in a block where more follows
    body, found = owned_body("X* p0 = self->field_8;", "+p0", "f(p0);", "g(p0);", "-p0")
    assert body == [f"Unk_239a418_Ref<X> p0({ref});", "f(p0.m_ptr);", "g(p0.m_ptr);"] and found == {"Unk_239a418_Ref"}
    assert owned_body("X* p0 = self->field_8;", "+p0", "f(p0);", "g(p0);", "-p0", "h();", "h();")[0] == [
        "{", f"Unk_239a418_Ref<X> p0({ref});", "f(p0.m_ptr);", "g(p0.m_ptr);", "}", "h();", "h();"]
    assert owned_body("X* p0 = self->field_8;", "+p0", "f(p0);", "g(p0);", "-p0", copies=False)[0][0] == "Unk_239a418_Ref<X> p0(self->field_8);"
    # what a call returned, taken out of the result
    assert owned_body("X* p0 = f().Release();", "g(p0);", "h(p0);", "-p0")[0][0] == (
        "Unk_239a418_Ref<X> p0(static_cast<Unk_239a418_Ref<X>&&>(f()));")
    # no reference at all, and one that's never dropped
    for lines in (["X* p0 = self->field_8;", "g(p0);"], ["X* p0 = self->field_8;", "+p0", "g(p0);"]):
        assert owned(owned_text(*lines)) == (owned_text(*lines), set())


def test_references_read_through_another():
    # the second is made while the first lives, and outlives it
    first, second = (["X* p0 = self->field_8;", "+p0", f"Y* p1 = {e}->field_20;", "+p1", "-p0", "h();", "g(p1);", "-p1"] for e in ("p0", "self"))
    x = "Unk_239a418_Ref<X>(reinterpret_cast<const Unk_239a418_Ref<X>&>(self->field_8))"
    assert owned_body(*first)[0] == [
        f"Unk_239a418_Ref<Y> p1(reinterpret_cast<const Unk_239a418_Ref<Y>&>({x}.m_ptr->field_20));", "h();", "g(p1.m_ptr);"]
    body, found = owned_body(*second)
    assert body[0] == f"Unk_239a418_Ref<Y> p1 = Unk_ReadWith({x}, reinterpret_cast<const Unk_239a418_Ref<Y>&>(self->field_20));"
    assert "Unk_ReadWith" in found


def test_references_given_to_members():
    start = ["X* p0 = a1->field_8;", "+p0", "X* p1 = self->field_10;"]
    # the new one is counted and stored, then the old one dropped
    assert owned_body(*start, "self->field_10 = p0;", "-p1") == (["Unk_Share(self->field_10, a1->field_8);"], {"Unk_Share"})
    # the old one goes first, and leaves nothing: a reference made for the member moves in
    text = owned_text(*start, "-p1", "self->field_10 = p0;").replace("vf3();\n", "vf3();\n        self->field_10 = nullptr;\n")
    func, found = owned(text)
    assert func.split("\n")[1:-1] == [
        "    Unk_Assign(self->field_10, Unk_239a418_Ref<X>(reinterpret_cast<const Unk_239a418_Ref<X>&>(a1->field_8)));"]
    assert found == {"Unk_Assign", "Unk_239a418_Ref"}


def test_references_whose_null_path_was_split_off():
    func = """bool Unk_1(X_Self* self) {
    X* p0 = self->field_8;
    if (p0 != nullptr) {
        reinterpret_cast<X_48*>(&p0->field_48)->vf2();
        bool r1 = f(p0);
        reinterpret_cast<X_48*>(&p0->field_48)->vf3();
        return r1;
    }
    return f(nullptr);
}"""
    assert owned(func)[0].split("\n")[2:-1] == ["    bool r1 = f(p0.m_ptr);", "    return r1;"]


def test_loops_that_count():
    text = """void Unk_1(u32 n) {
    if (static_cast<u8>(n) != 0) {
        u32 v0 = 0;
        for (;;) {
            f(v0);
            u32 v1 = v0 + 1;
            if (static_cast<u8>(v1) >= static_cast<u8>(n)) {
                break;
            }
            v0 = v1;
        }
    }
}"""
    want = """void Unk_1(u32 n) {
    for (u8 v0 = 0; v0 < static_cast<u8>(n); ++v0) {
        f(v0);
    }
}"""
    assert counted(text) == want
    assert counted(text, "u32") != want and "for (u32 v0 = 0; " in counted(text, "u32")
    # a limit that the loop computes isn't the loop's test
    own = "void Unk_1() {\n    u32 v0 = 0;\n    do {\n        u32 v2 = f(v0);\n        v0 = v0 + 1;\n    } while (v0 < v2);\n}"
    assert counted(own) == own
    # a call that gets the old value, with the first one in front of the loop
    text = """bool Unk_1(void* a0) {
    if (!f(a0, 0)) {
        return false;
    }
    u32 v0 = 1;
    do {
        g(a0);
        u32 v1 = v0 + 1;
        v0 = v1;
    } while (f(a0, v0));
    return false;
}"""
    assert "    u32 v0 = 0;\n    while (f(a0, v0++)) {\n        g(a0);\n    }\n    return false;" in counted(text)


def test_small_changes_of_a_conditions_order():
    line = "    if (a == 1 && b == 2 && c) {"
    got = {x[2][0] for x in edits.operands(["void Unk_1() {", line, "    }", "}"], 1)}
    assert "    if (b == 2 && a == 1 && c) {" in got and "    if (c && b == 2 && a == 1) {" in got and len(got) == 5
    assert not edits.operands(["    if (a == 1) {"], 0)


def test_conditions_that_are_both_computed_can_be_short_circuited():
    def got(line):
        return [x[2][0] for x in edits.shortened(["void Unk_1(bool v3) {", line, "}"], 1)]
    assert got("    return (v2 + v1 <= a2 & a3 > 0) != 0;") == ["    return (v2 + v1 <= a2 && a3 > 0) != 0;"]
    assert got("    u32 v4 = v1 == 0x12 | v1 == 2 & v3;")[0] == "    u32 v4 = v1 == 0x12 || v1 == 2 && v3;"
    assert not got("    if ((1 << v0 & 0xc7) == 0) {") and not got("    self->field_4 = v4 >> 3 & 1 | v3;")


def test_a_bit_test_of_a_constant_can_be_a_switch():
    lines = ["void Unk_1(u32 a0) {", "    if (a0 <= 5 && (1 << a0 & 0x31) != 0) {", "        f();", "    }", "}"]
    ((_, old, new),) = edits.cases(lines, 1)
    assert old == tuple(lines[1:4])
    assert new == ("    switch (a0) {", "        case 0:", "        case 4:", "        case 5:", "            f();", "            break;", "    }")
    lines[1:4] = ["    if ((1 << a0 - 2 & 0x6) == 0) {", "        return;", "    }"]
    ((_, _, new),) = edits.cases(lines, 1)
    assert new[:5] == ("    switch (a0) {", "        case 3:", "        case 4:", "            break;", "        default:")


def null_handle(cleared):
    """`(h ? h->Lock() : Ref()).m_ptr->field_60 = w9`, the null way with its copy of the store."""
    head, here, gone, end = (Block(x) for x in (0x1000, 0x1010, 0x1030, 0x1040))
    head.insns = [(0x1000, "add", ["x29", "sp", "#0x20"]), (0x1004, "cbz", ["x0", "#0x1030"])]
    here.insns = [(0x1010, "sub", ["x8", "x29", "#0x18"]), (0x1014, "bl", ["#0x2000"]),
                  (0x1018, "ldr", ["x0", "[sp, #8]"]), (0x101c, "str", ["w9", "[x0, #0x60]"]), (0x1020, "b", ["#0x1040"])]
    gone.insns = [(0x1030, "str", ["xzr", "[sp, #8]"])] * cleared + [
        (0x1034, "mov", ["w8", "#0x60"]), (0x1038, "str", ["w9", "[x8]"])]
    end.insns = [(0x1040, "ret", [])]
    head.succ, here.succ, gone.succ = [gone, here], [end], [end]
    return {b.addr: b for b in (head, here, gone, end)}


def test_null_handles_go_on_behind_the_call():
    for cleared in (True, False):
        blocks = null_handle(cleared)
        assert rejoined(blocks) == 1
        after = blocks[0x1018]
        assert blocks[0x1010].succ == [after] and blocks[0x1030].succ == [after] and after.succ == [blocks[0x1040]]
        assert [x[1:] for x in blocks[0x1030].insns] == [("str", ["xzr", "[sp, #8]" if cleared else "[sp, #0x8]"]), ("b", ["#0x1018"])]
    # nothing near zero and no cleared slot: another branch
    blocks = null_handle(False)
    blocks[0x1030].insns = [(0x1038, "str", ["w9", "[x1]"])]
    assert rejoined(blocks) == 0 and 0x1018 not in blocks


def test_value_found_by_its_key():
    # u32* value = props.Find(0x2e); return value != nullptr ? *value : 0; where both ways without one go to the return
    words = [0xF9404808, 0xB40001C8, 0xAA0803EA, 0x3840154B, 0x1100116C, 0x927E198C, 0xAA1F03E9, 0x8B0C0108,
             0x3869694C, 0x7100B99F, 0x540000E0, 0x91000529, 0x91001108, 0xEB0B013F, 0x54FFFF43, 0x2A1F03E0,
             0xD65F03C0, 0xB4FFFFC8, 0xB9400100, 0xD65F03C0]
    text, func = lift(words, ["void*"])
    assert "u32* p0 = Unk_FindInBundle<u8, u32>(self->field_90, 0x2e);" in func and "while" not in func
    assert "if (p0 == nullptr) {" in func and "return *p0;" in func and "inline Value* Unk_FindInBundle(" in text
    assert "Unk_FindInBundle" not in lift(words, ["void*"], {"bundles": False})[0]
    # values of 12 bytes, of which only the first is read
    assert "Unk_FindInBundle<u8, Unk_Stride<0xc>>(self->field_90, 0x2e)" in lift([*words[:12], 0x91003108, *words[13:]], ["void*"])[1]


def test_value_found_or_its_default():
    func = """    f32 l0;
    l0 = Unk_2.field_d8;
    f32* p0 = Unk_FindInBundle<u8, f32>(self->field_90, 0x36);
    f32 v0 = *(p0 == nullptr ? &l0 : p0);
"""
    d, text = with_defaults(Decls(), func)
    assert text == "    f32 v0 = Unk_GetFromBundle<u8, f32>(self->field_90, 0x36, Unk_2.field_d8);\n" and "Unk_GetFromBundle" in d.raw
    assert with_defaults(Decls(), func + "    f(&l0);\n") is None


def test_virtual_calls_that_were_joined():
    # if (a1) a0->vf2(); else { a0->field_10 = 0; a0->vf2(); } with one `br`
    words = [0x36000081, 0xF9400008, 0xF9400901, 0x14000004, 0xF9400008, 0xF900081F, 0xF9400901, 0xD61F0020]
    func = lift(words, ["void*", "u32"])[1]
    assert func.count("->vf2()") == 2 and "(*)" not in func


def test_call_of_itself_before_the_stack_is_set_up():
    # if (a0->field_78 != nullptr) return Unk_1000(a0->field_78); u32 l0 = a0->field_8; return Unk_2000(&l0);
    words = [0xF9403C08, 0xB4000068, 0xAA0803E0, 0x17FFFFFD, 0xD10083FF, 0xA9017BFD, 0x910043FD, 0xB9400808,
             0xB81FC3A8, 0xD10013A0, 0x940003F6, 0xA9417BFD, 0x910083FF, 0xD65F03C0]
    callees = {CALLEE: Sig("Unk_2000", ["void*"]), ADDR: Sig("Unk_1000", ["void*"])}
    assert "    Unk_1000(p0);\n" in lift(words, ["void*"], {"entered": True}, callees=callees)[1]
    assert "for (;;) {" in lift(words, ["void*"], callees=callees)[1]


def test_local_whose_constructor_has_arguments():
    func = """    u64 v0 = self->field_28;
    Unk_1_Local20 l0;
    l0.field_0 = v0;
    l0.field_8 = 0;
    l0.field_18 = -1;
    f(&l0);
"""
    d, text = with_made(local_struct(), func, "args")
    assert text == "    u64 v0 = self->field_28;\n    Unk_1_Local20 l0(v0);\n    f(&l0);\n"
    assert d.structs["Unk_1_Local20"].methods == {
        "Unk_1_Local20(u64)": "Unk_1_Local20(u64 a0) : field_8(0), field_18(-1) { field_0 = a0; }"}


def test_random_number_between_two_bounds():
    func = """    f32 v1 = p1->field_4 - p1->field_0;
    f32 v3;
    if (v1 != 0.0f) {
        u64 v2 = 1 + Unk_2 * 0x5851f42d4c957f2d;
        Unk_2 = v2;
        v3 = static_cast<f32>(static_cast<f64>(v1) * 4.656612875245797e-10 * static_cast<f64>(static_cast<s32>(static_cast<u32>(v2 >> 0x21))));
    } else {
        v3 = 0.0f;
    }
    l0 = v3 + p1->field_0 + l0;
"""
    d, text = with_random(Decls(), func)
    assert text == "    l0 += Unk_RandomIn(p1->field_0, p1->field_4);\n"
    assert "Unk_2 = Unk_2 * 0x5851f42d4c957f2d + 1;" in d.raw["Unk_Random"] and "Unk_2 >> 33" in d.raw["Unk_Random"]
    # the lower bound isn't what is added
    assert with_random(Decls(), func.replace("+ p1->field_0 + l0", "+ p1->field_8 + l0")) is None
    # numbers that aren't between bounds, where they're asked for
    func = "    u64 v0 = 1 + Unk_2 * 0x5;\n    Unk_2 = v0;\n    return static_cast<u32>(v0 >> 0x21) % a1;\n"
    assert with_random(Decls(), func) is None
    assert with_random(Decls(), func, "all")[1] == "    return static_cast<u32>(Unk_Random()) % a1;\n"


def test_copies_that_test_their_own_pointer():
    d = Decls()
    d.raw["Unk_239a418_Ref"] = CLASS
    text = "    Unk_239a418_Ref<A> p0(reinterpret_cast<const Unk_239a418_Ref<A>&>(self->field_8));\n"
    known = null_copies(d, text).raw["Unk_239a418_Ref"]
    assert "        if (m_ptr != nullptr)\n            Unk_CountOf(m_ptr)->vf2();" in known and "if (other.m_ptr" not in known
    assert "if (other.m_ptr" in d.raw["Unk_239a418_Ref"]
    assert null_copies(d, "    return self->field_8;\n") is None and null_copies(Decls(), text) is None


STEPS = """{0}u64 v8;
{0}u64 v9;
{0}{4} v10;
{0}do {{
{0}    u64 v6 = {1}field_{2};
{0}    u64 v7 = {1}field_{3};
{0}    v8 = v6 ^ v7;
{0}    v9 = v8 ^ (v6 >> 40 | v6 << 24) ^ v8 << 0x10;
{0}    v10 = {5};
{0}}} while ({6});
{0}{1}field_{2} = v9;
{0}{1}field_{3} = v8 >> 27 | v8 << 37;
"""


def test_uniform_numbers_of_a_generator():
    d = Decls()
    d.structs["Unk_1_Data"] = x = StructDecl()
    x.items = {0: (8, "u64 field_0"), 8: (8, "u64 field_8")}
    head = "    Unk_1_Data* p0 = Unk_1->field_98;\n"
    masked = "static_cast<u32>(v6) + static_cast<u32>(v7) & 0x7f"
    func = head + STEPS.format("    ", "p0->", 0, 8, "u32", masked, "v10 > 0x63") + "    return v10;\n"
    made, text = with_uniform(d, func)
    assert text == "    Unk_Random128* p0 = Unk_1->field_98;\n    u32 v10 = Unk_RandomUpTo(*p0, 0x63);\n    return v10;\n"
    assert "Unk_1_Data" not in made.structs and {"Unk_Random128", "Unk_RandomUpTo"} <= {*made.raw} and "<algorithm>" in made.includes
    # an angle
    text = with_uniform(d, func.replace("return v10", "f(static_cast<f32>(static_cast<s32>(v10)) * 2.0f)"))[1]
    assert "f32 v10 = static_cast<f32>(static_cast<s32>(Unk_RandomUpTo(*p0, 0x63)));\n    f(v10 * 2.0f);" in text
    # a mask that isn't the range's
    assert with_uniform(d, func.replace("0x7f", "0xff")) is None
    # the state is used after it
    assert with_uniform(d, func.replace("return v10", "return v10 + v8")) is None

    # one step, of a generator in another object
    func = """    u64 v0 = self->field_8;
    u64 v1 = self->field_10;
    u64 v2 = v1 ^ v0;
    self->field_8 = v2 ^ (v0 >> 40 | v0 << 24) ^ v2 << 0x10;
    self->field_10 = v2 >> 27 | v2 << 37;
    return v1 + v0;
"""
    made, text = with_uniform(d, func)
    assert text == "    u64 v0 = (*reinterpret_cast<Unk_Random128*>(&self->field_8))();\n    return v0;\n"
    assert "Unk_RandomUpTo" not in made.raw and "Unk_1_Data" in made.structs
    # its low bits
    low = func.replace("return v1 + v0", "return static_cast<u32>(v1) + static_cast<u32>(v0) & 7")
    assert "u32 v0 = Unk_RandomUpTo(*reinterpret_cast<Unk_Random128*>(&self->field_8), 7);\n    return v0;" in with_uniform(d, low)[1]
    assert "return static_cast<u32>(v0) & 7;" in with_uniform(d, low, "steps")[1]

    # between two bounds: the range has one number, some, or all of them
    count = """            u64 v2 = 0x20 - static_cast<u64>(static_cast<u32>(__builtin_clz(v1)));
            u64 v3 = v2 - static_cast<u64>((static_cast<u32>(-1) >> 0x21 - static_cast<u32>(v2) & v1) == 0);
            u64 v4 = v3 >> 6;
            u64 v5 = (v3 & 0x3f) != 0 ? v4 + 1 : v4;
"""
    drawn = STEPS.format(12 * " ", "p0->", 0, 8, "u64", "v6 + v7 & (v5 > v3 ? 0 : static_cast<u64>(-1) >> 64 - v3 / v5)", "v1 <= static_cast<u32>(v10)")
    func = f"""    u32 v0 = a2 - a1;
    u32 v11;
    if (a2 != a1) {{
        Unk_1_Data* p0 = Unk_1->field_98;
        u32 v1 = v0 + 1;
        if (v1 != 0) {{
{count}{drawn}            v11 = static_cast<u32>(v10);
        }} else {{
            u64 v12 = p0->field_0;
            u64 v13 = p0->field_8;
            u64 v14 = v13 ^ v12;
            p0->field_0 = v14 ^ (v12 >> 40 | v12 << 24) ^ v14 << 0x10;
            p0->field_8 = v14 >> 27 | v14 << 37;
            v11 = static_cast<u32>(v13) + static_cast<u32>(v12);
        }}
    }} else {{
        v11 = 0;
    }}
    return v11 + a1;
"""
    assert with_uniform(d, func)[1] == """    u32 v0 = a2 - a1;
    u32 v11;
    Unk_Random128* p0 = Unk_1->field_98;
    v11 = a1 + Unk_RandomUpTo(*p0, v0);
    return v11;
"""



HOLDER_DROP = """    Unk_1_A_68* {0} = self->field_68;
    if ({0} != nullptr) {{
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>({0}), &self->field_60);
        Unk_1_A_68* {1} = self->field_68;
        self->field_68 = nullptr;
        if ({1} != nullptr) {{
            reinterpret_cast<Unk_1_A_68_48*>(&{1}->field_48)->vf3();
        }}
    }} else {{
        self->field_68 = nullptr;
    }}
"""


def test_holders_drop_and_go():
    from lift.holders import held

    drop = HOLDER_DROP.format("p0", "p1")
    got, raw = held("void Unk_1(void* a0) {\n" + drop + "}")
    assert got == "void Unk_1(void* a0) {\n    Unk_Drop(reinterpret_cast<Unk_AnyHolder*>(&self->field_60));\n}"
    assert {"Unk_239a418_Count", "Unk_Drop"} == set(raw)
    # another object's address, or a local that's read later
    for text in (drop.replace("&self->field_60", "&self->field_50"), drop + "    g(p1);\n"):
        assert "Unk_Drop" not in held("void Unk_1(void* a0) {\n" + text + "}")[0]
    # the whole holder: its vtable, the drop, the two callables, and the reference
    clear = """    u64 {0} = self->field_{1:x};
    if ({0} != 0) {{
        memset(&self->field_{2:x}, 0, 0x20);
        reinterpret_cast<void (*)(void*)>({0})(self->field_{3:x});
    }}
"""
    assert "~Unk_Callable" in held("{\n" + clear.format("v0", 0x78, 0x70, 0x90) + "}")[0]
    apart = clear.format("v0", 0x78, 0x70, 0x90).replace(";\n    if", ";\n    void* p9 = self->field_60;\n    if")
    assert "    void* p9 = self->field_60;\n    reinterpret_cast<Unk_Callable*>(&self->field_70)->~" in held("{\n" + apart + "    g(p9);\n}")[0]
    text = ("void Unk_1(void* a0) {\n    new (&self->field_60) Unk_236d3d8;\n" + drop
            + clear.format("v0", 0xF8, 0xF0, 0x110) + clear.format("v1", 0x78, 0x70, 0x90) + """    Unk_1_A_68* p4 = self->field_68;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1_A_68_48*>(&p4->field_48)->vf3();
        self->field_68 = nullptr;
    }
}""")
    got, raw = held(text)
    assert got == "void Unk_1(void* a0) {\n    reinterpret_cast<Unk_236d3d8*>(&self->field_60)->~Unk_236d3d8();\n}"
    assert "~Unk_236d3d8() { Unk_Drop(this); }" in raw["Unk_236d3d8"]


HOLDER_LOAD = """    Unk_1_Local38 l1 = Unk_2(Unk_24ba738, 0, a1);
    Unk_1_A_68* p2 = self->field_68;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1_A_68_48*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_1_A_68* p3 = l1.field_0;
    self->field_68 = p3;
"""
HOLDER_KEPT = """    reinterpret_cast<Unk_1_A_68_48*>(&p3->field_48)->vf2();
    if (self->field_70 != 0 || self->field_f0 != 0) {
        Unk_5e2930(reinterpret_cast<Unk_239a418*>(p3), &self->field_60, true);
    }
"""
HOLDER_VF3 = "    reinterpret_cast<Unk_1_A_68_48*>(&p3->field_48)->vf3();\n"


def test_holders_load():
    from lift.holders import held

    def indent(t):
        return "".join("    " + x for x in t.splitlines(True))
    kept = HOLDER_LOAD + "    if (p3 != nullptr) {\n" + indent(HOLDER_KEPT + HOLDER_VF3) + "    }\n"
    call = "Unk_Load<{}>(&self->field_60, Unk_2, Unk_24ba738, 0, a1)"
    got, raw = held("void Unk_1(void* a0, u32 a1) {\n" + kept + "}")
    assert got == f"void Unk_1(void* a0, u32 a1) {{\n    {call.format('false')};\n}}" and "Unk_Load" in raw
    assert held("void Unk_1(void* a0, u32 a1) {\n" + kept + "}", load=False)[0].count("Unk_Load") == 0
    wait = kept.replace(indent(HOLDER_VF3), "        Unk_5e26a0(reinterpret_cast<Unk_239a418*>(p3));\n" + indent(HOLDER_VF3))
    assert call.format("true") in held("{\n" + wait + "}")[0]
    # a name that's made for the call
    text = "{\n    {\n        Unk_1_Name l0 = Unk_3(a2);\n" + indent(kept).replace("0, a1);", "0, &l0);") + "    }\n}"
    assert "Unk_Load<false>(&self->field_60, Unk_2, Unk_24ba738, 0, Unk_AddressOf(Unk_3(a2)));" in held(text)[0]
    # two ways to load, which end alike: the caller hears that there's nothing
    arm = indent(HOLDER_LOAD + "    if (p3 == nullptr) {\n        return false;\n    }\n" + HOLDER_KEPT)
    last = "reinterpret_cast<Unk_1_A_68_48*>(&p3->field_48);\n"
    either = arm.replace("            Unk_5e2930(", "            Unk_5e2930(", 1).replace(
        "true);\n        }\n", f"true);\n            p9 = {last}        }} else {{\n            p9 = {last}        }}\n")
    text = f"{{\n    if (a4) {{\n{either}    }} else {{\n{arm}        p9 = {last}    }}\n    p9->vf3();\n    return true;\n}}"
    got = held(text)[0]
    want = f"        if (!{call.format('false')}) {{\n            return false;\n        }}\n"
    assert got == f"{{\n    if (a4) {{\n{want}    }} else {{\n{want}    }}\n    return true;\n}}"


def test_callables_are_assigned_as_members():
    from lift import callmembers
    from lift.emit import StructDecl

    text = """void Unk_1::vf1() {
    reinterpret_cast<Unk_Callable*>(&field_d0)->~Unk_Callable();
    *reinterpret_cast<Unk_1**>(field_f0) = this;
    field_d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_2));
    field_d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_3_update));
    field_e0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_4_set));
    field_e8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_5_set));
    u64 v0 = field_d8;
}"""
    got = callmembers.assigned(text)
    fns = ", ".join(f"reinterpret_cast<void*>(&{x})" for x in ("Unk_2", "Unk_3_update", "Unk_4_set", "Unk_5_set"))
    assert f"    Unk_Hold(reinterpret_cast<Unk_Callable*>(&field_d0), {fns}, this);\n    u64 v0" in got
    d = StructDecl()
    d.items = {o: (8, f"u64 field_{o:x}") for o in (0xD0, 0xD8, 0xE0, 0xE8)} | {0xF0: (0, "u8 field_f0"), 0x160: (8, "u64 field_160")}
    new, found = callmembers.members(got, {"Unk_1": d})
    assert found == {"Unk_1": {0xD0}} and "Unk_Hold(&field_d0, " in new and "v0 = reinterpret_cast<u64&>(field_d0.field_8);" in new
    callmembers.retyped(d, 0xD0)
    assert d.items == {0xD0: (0x80, "Unk_Callable field_d0"), 0x160: (8, "u64 field_160")}
    # something else is known to be in what it holds
    d.items = {0xD0: (8, "u64 field_d0"), 0x100: (8, "u64 field_100")}
    assert callmembers.members(got.replace("v0 = field_d8", "v0 = field_100"), {"Unk_1": d})[1] == {}


def test_holders_load_and_read_what_they_have():
    from lift.holders import held

    def indent(t):
        return "".join("    " + x for x in t.splitlines(True))
    text = ("{\n" + HOLDER_LOAD + "    Unk_1_A_68* p9;\n    if (p3 != nullptr) {\n" + indent(HOLDER_KEPT + HOLDER_VF3)
            + "        Unk_1_A_68* p8 = self->field_68;\n        p9 = p8;\n    } else {\n        p9 = nullptr;\n    }\n    g(p9);\n}")
    assert held(text)[0] == ("{\n    Unk_1_A_68* p9;\n    Unk_Load<false>(&self->field_60, Unk_2, Unk_24ba738, 0, a1);\n"
                             "    p9 = self->field_68;\n    g(p9);\n}")


def test_members_addresses_as_sums():
    from lift.sums import ARGUMENT, summed, written

    text = "Unk_1::~Unk_1() {\n    u64 v0 = field_90;\n    f(field_80);\n    g(reinterpret_cast<Unk_2*>(field_80), v0);\n    h(&field_90, field_a0);\n}"
    got = summed(text, {("Unk_1", 0x80)}, {"this": "Unk_1"})
    assert "    f(field_80);\n    g(reinterpret_cast<Unk_2*>(reinterpret_cast<u64>(this) + 0x80), v0);\n" in got
    assert "    h(reinterpret_cast<void*>(reinterpret_cast<u64>(this) + 0x90), field_a0);\n" in got
    m = ARGUMENT.search("    f(reinterpret_cast<u64>(p1->field_850));")
    assert written(m) == "reinterpret_cast<u64>(p1) + 0x850"
    # one of them is a small change
    assert text.replace("h(&field_90", "h(reinterpret_cast<void*>(reinterpret_cast<u64>(this) + 0x90)") in small_changes(text)


def test_vectors_whose_allocator_destroys_and_loops_that_test_first():
    from lift.unvector import from_itself, unvector, vector_members

    end = """        void* p5 = p0->field_c0;
        p0->field_c8 = p2;
        p0->field_d8->vf3(p5, p0->field_d0 - reinterpret_cast<u64>(p5), 8);
"""
    text = f"""void Unk_1(void* a0) {{
    void* p2 = p0->field_c0;
    p0->field_e8 = 0;
    if (p2 == nullptr) {{
        return;
    }}
    void* p3 = p0->field_c8;
    if (p3 != p2) {{
        void* p4 = p3;
        do {{
            Unk_5(reinterpret_cast<u64>(&p0->field_d8), static_cast<u8*>(p4) - 0x20);
            p4 = static_cast<u8*>(p4) - 0x20;
        }} while (p2 != p4);
    }}
{end.replace("        ", "    ")}}}"""
    got, made = unvector(text, "Unk_1")
    assert "p0->field_e8 = 0;\n    reinterpret_cast<std::vector<Unk_1_E0, Unk_1_E0_Allocator>*>(&p0->field_c0)->~vector();\n}" in got
    assert "Unk_5(reinterpret_cast<u64>(this), p);" in made["Unk_1_E0"] and "u8 _0[0x20];" in made["Unk_1_E0"]
    got, found = vector_members(got, {"p0": "Unk_7"})
    assert "    p0->field_c0.~vector();" in got and found == {("Unk_7", 0xC0): "std::vector<Unk_1_E0, Unk_1_E0_Allocator>"}
    # another address than the allocator's
    assert unvector(text.replace("(&p0->field_d8)", "(&p0->field_e0)"), "Unk_1")[1] == {}
    loop = f"""{{
    Unk_6* p2 = p0->field_c0;
    if (p2 != nullptr) {{
        Unk_6* p3 = p0->field_c8;
        Unk_6* p4 = p3;
        while (p4 != p2) {{
            Unk_6* p6 = reinterpret_cast<Unk_6*>(reinterpret_cast<u8*>(p4) - 0x70);
            Unk_8(p6->field_18);
            p4 = p6;
        }}
{end}    }}
}}"""
    got, made = unvector(loop, "Unk_1")
    assert "~vector();" in got and "u8 _0[0x70];" in made["Unk_1_E0"]
    d = from_itself(made["Unk_1_E0"])
    assert "Unk_6* p6 = reinterpret_cast<Unk_6*>(this);" in d and "this + 1" not in d


# ---- what this source, compiled with the game's compiler and flags, looks like once lifted

def test_vector_math_by_the_games_inline_functions():
    # self->field_10 = Unk_Normalize(a1->field_20);
    words = [0x3DC00820, 0x6E20DC01, 0x6E014022, 0x0E21D441, 0x2E21D421, 0x6E180421, 0x6EA1D822, 0x6E21DC43, 0x4EA3FC43, 0x6E23DC42,
             0x6E22DC23, 0x4EA0D821, 0x6E205821, 0x4EA3FC43, 0x6E23DC42, 0x6E22DC00, 0x4E211C00, 0x3D800400, 0xD65F03C0]
    decls, func = lift(words, ["void*", "void*"], {"ret": "void"})
    assert "self->field_10 = Unk_Normalize(p1_->field_20);" in func and '#include "gflib3/Unk_VectorMath.h"' in decls
    assert "vrsqrteq_f32" in lift(words, ["void*", "void*"], {"ret": "void", "math": False})[1]


class Constants(Env):
    """With data in .rodata, at BASE + 0x9000."""
    def __init__(self, data, *a, **k):
        super().__init__(*a, **k)
        self.img = bytes(0x9000) + data

    def is_rodata(self, a):
        return a - BASE >= 0x9000

    def float_at(self, a, w):
        return struct.unpack_from("<f" if w == 4 else "<d", self.img, a - BASE)[0]


def test_rows_of_a_rotations_matrix():
    # u64 v = self->field_20; self->field_20 = a1; Unk_Rows r = Unk_RowsOf(self->field_0, self->field_10); ... self->field_20 = v & -13 | 4;
    words = [0x90000048, 0x90000049, 0x3DC00101, 0xAD400007, 0x90000048, 0xFD400D03, 0x90000048, 0xFD400922, 0x90000049, 0x4E211CE1, 0xFD401105, 0xFD401524,
             0x90000049, 0xFD401926, 0x90000049, 0x2E012030, 0x0E020022, 0x0E050025, 0x0E040024, 0x6E180450, 0x0E030023, 0x6E180445, 0x0E060022, 0x6E180483,
             0x90000048, 0x6E180482, 0xFD401D26, 0x6E21DCA1, 0x3DC01105, 0x4FA79842, 0x90000048, 0x4E21D421, 0x90000049, 0x6E30DE04, 0x4E22D442, 0x4E22D430,
             0x4EA2D431, 0xFD402901, 0x6E23DC62, 0x90000048, 0x4E24D483, 0xFD402D24, 0x4E22D442, 0x90000049, 0x0E012201, 0x4E23D442, 0xFD403103, 0x4EA2D4B2,
             0x90000048, 0x0E032203, 0xFD403522, 0x0E042205, 0x90000049, 0xFD403D27, 0x0E062213, 0x6E180465, 0x6E180433, 0xFD403901, 0x90000048, 0xFD404106,
             0x90000048, 0x0E062243, 0xFD404506, 0x90000048, 0xFD404910, 0x4EB21E44, 0x0E022082, 0xF9401008, 0x0E062246, 0xF9001001, 0x927CF508, 0x0E012081,
             0xB27E0108, 0x0E072087, 0xF9001008, 0x0E102084, 0x6E180422, 0x6E1804C3, 0x6E180487, 0x4F809042, 0x4F809861, 0x4FA090E0, 0x3D800C02, 0xAD020400,
             0xD65F03C0]
    data = bytes.fromhex(
        "ffffffffffffffffffffffff00000000000102030c0d0e0f08090a0b08090a0b0405060708090a0b040506070c0d0e0f08090a0b0001020308090a0b"
        "141516170000803f0000803f0000803f000000001c1d1e1f1c1d1e1f0001020318191a1b10111213040506070001020310111213141516170c0d0e0f"
        "18191a1b04050607101112131415161708090a0b0c0d0e0f1c1d1e1f0c0d0e0f")
    env = Constants(data, Sig("Unk_1000", ["void*", "u64"]))
    f = Builder(struct.pack(f"<{len(words)}I", *words), ADDR, env).run()
    decls, func = Emitter(f, env, {}).run()
    assert re.search(r"Unk_Rows (\w+) = Unk_RowsOf\(self->field_0, self->field_10\);", func) and "vtbl" not in func
    assert [m for m in re.findall(r"self->field_(\w+) = ", func)] == ["20", "30", "40", "50", "20"]     # the second flag's store last


def test_what_is_read_after_a_products_arguments():
    # float32x4_t r = Unk_2000(); float32x4_t v = Unk_Multiply(self->field_0, r); self->field_20 = self->field_10 + v;
    words = [0xF81E0FF3, 0xA9017BFD, 0x910043FD, 0xAA0003F3, 0x940003FC, 0x90000048, 0xFD400102, 0x90000048, 0xAD401261, 0xFD400505, 0x90000048, 0x0E020003,
             0xFD400907, 0x90000048, 0xFD400D12, 0x6E180463, 0x0E070010, 0x0E050006, 0x4EB01E11, 0x0E020022, 0x0E120032, 0x6E180642, 0x6E180411, 0x90000048,
             0x6E1804C0, 0x6E180606, 0x6E23DC23, 0x6E22DC00, 0x0E050022, 0x0E070025, 0xFD401107, 0x90000048, 0xFD401512, 0x90000048, 0x0E070027, 0x6E180421,
             0x0E120021, 0x6E1804E5, 0x6E180422, 0x3DC00D01, 0x4E20CC23, 0x6E22DE22, 0x4E22CC23, 0x4EA5CCC3, 0x4E23D480, 0x3D800A60, 0xA9417BFD, 0xF84207F3,
             0xD65F03C0]
    data = bytes.fromhex(
        "0c0d0e0f0c0d0e0f08090a0b000102030405060708090a0b0c0d0e0f000102030001020308090a0b04050607040506070000803f0000803f0000803f"
        "000080bf")
    env = Constants(data, Sig("Unk_1000", ["void*"]), callees={CALLEE: Sig("Unk_2000", [], ret="float32x4_t")})

    def lifted(opts):
        return Emitter(Builder(struct.pack(f"<{len(words)}I", *words), ADDR, env).run(), env, opts).run()[1]
    func = lifted({"ret": "void"})
    assert re.search(r"float32x4_t (\w+) = Unk_2000\(\);\n    float32x4_t (\w+) = Unk_Multiply\(self->field_0, \1\);\n"
                     r"    self->field_20 = self->field_10 \+ \2;", func)
    assert "self->field_10 + Unk_Multiply(" in lifted({"ret": "void", "waits": False})


def test_bytes_that_a_loop_picks_by():
    # for (s32 i = 0; i < a2; i++) { self[i].field_0 = Unk_Multiply(self[i].field_0, p1_[i].field_0); }
    # clang loads the numbers of the bytes that `tbl` picks before the loop
    words = [0x7100045F, 0x540005EB, 0x90000049, 0xFD400120, 0x90000049, 0xFD400521, 0x90000049, 0xFD400922, 0x90000049, 0x3DC00923, 0x90000049, 0xFD401924,
             0x90000049, 0xFD401D25, 0x90000049, 0xFD402126, 0x2A0203E8, 0xAA0003E9, 0x3CC10527, 0x0E0000F0, 0x3CC10431, 0x0E000232, 0x0E010233, 0x4EB11E34,
             0x0E0200F5, 0x6E180652, 0x0E0600F6, 0x6E180674, 0xF1000508, 0x6E1806B0, 0x0E040235, 0x6E1806B3, 0x6E180635, 0x6E32DCF1, 0x0E0100F2, 0x6E30DE90,
             0x0E0400F4, 0x6E1804E7, 0x4E30CC71, 0x6E1806D4, 0x0E0500E7, 0x6E1804F2, 0x6E32DEA7, 0x4E27CC71, 0x4EB4CE71, 0x3D800011, 0xAA0903E0, 0x54FFFC61,
             0xD65F03C0]
    data = bytes.fromhex(
        "0c0d0e0f0c0d0e0f08090a0b000102030c0d0e0f0001020300000000000000000000803f0000803f0000803f000080bf0405060708090a0b04050607"
        "040506070001020308090a0b")
    env = Constants(data, Sig("Unk_1000", ["void*", "void*", "s32"]))
    func = Emitter(Builder(struct.pack(f"<{len(words)}I", *words), ADDR, env).run(), env, {"ret": "void"}).run()[1]
    assert re.search(r"= Unk_Multiply\(", func) and "vtbl" not in func


def test_vector_picked_by_a_comparison_that_is_not_true():
    # float32x4_t v = self->field_0 + self->field_10; self->field_20 = v[1] >= self->field_30 ? [v with field_30 in lane 1] : v;
    # fcmge, mvn and a dup of the first lane: what is picked where it isn't greater or equal, for a NaN also
    words = [0xAD400400, 0x4E21D400, 0xBD403001, 0x4E0C0402, 0x6E21E442, 0x4EA01C03, 0x6E0C0423, 0x6E205842, 0x4E040441, 0x6E631C01, 0x3D800801, 0xD65F03C0]
    func = lift(words, ["void*"], {"ret": "void"})[1]
    assert "if (vgetq_lane_f32(v0, 1) >= v1) {\n        v2 = vsetq_lane_f32(v1, v0, 1);" in func and "vmvn" not in func


def test_vector_of_structs_read_by_a_pointer_past_its_element():
    # for (const P* p : *flatbuffers::GetRoot<T>(a)->field_4()) { if (p->b == k) return p->c; } return 0;
    # clang's pointer starts at the member c, and it counts down to 0
    words = [0xB9400009, 0x8B090008, 0xB980010A, 0xCB0A010A, 0x7940094A, 0x8B0A0108, 0xB940010B, 0xB86B6908, 0xD37CED08, 0xB40001A8,
             0x8B0A016A, 0x8B090149, 0x8B090009, 0x91003129, 0xB85FC12A, 0x6B01015F, 0x54000100, 0x91004129, 0xF1004108, 0x54FFFF61,
             0xAA1F03E0, 0xD65F03C0, 0xAA1F03E0, 0xD65F03C0, 0xF9400120, 0xD65F03C0]
    _, func = lift(words, ["void*", "u32"])
    assert "->begin();" in func and "->end();" in func and "(*v2)->field_4 == a1" in func and "return (*v2)->field_8;" in func


def test_loop_over_a_vector_that_may_be_null():
    # for (const E* e : *flatbuffers::GetRoot<T>(a)->field_4()) if (e->field_6() == k) g->vf1(e);, by a pointer from the vector on
    words = [0xA9BD57F6, 0xA9014FF4, 0xA9027BFD, 0x910083FD, 0xB9400048, 0x8B080048, 0xB9800109, 0xCB090109, 0x7940012A, 0x2A0103F3,
             0xAA0003F4, 0x7100155F, 0x54000123, 0x79400929, 0xB40000E9, 0x8B090108, 0xB9400109, 0x8B090115, 0xB94002A8, 0x350000A8,
             0x1400001F, 0xAA1F03F5, 0xB94002A8, 0x34000388, 0xD37EF516, 0xB94006A8, 0x8B0802A1, 0xB8804C29, 0xCB090109, 0x8B0902A9,
             0x7940092A, 0x71001D5F, 0x54000123, 0x79401529, 0xB40000E9, 0x8B090108, 0x8B0802A8, 0xB9400508, 0x6B13011F, 0x540000A0,
             0x14000008, 0x2A1F03E8, 0x6B13011F, 0x540000A1, 0xF9400288, 0xF9400508, 0xAA1403E0, 0xD63F0100, 0x910012B5, 0xF10012D6,
             0x54FFFCE1, 0xA9427BFD, 0xA9414FF4, 0xA8C357F6, 0xD65F03C0]
    _, func = lift(words, ["void*", "u32", "void*"], {"ret": "void"})
    assert "->begin();" in func and re.search(r"const Unk_1000_Table_4\* p1 = \*v2;", func) and "p1->field_6() == a1" in func


def test_loop_that_counts_by_the_size_of_an_element():
    # n = t->field_6(); for (u32 i = 0; i < n; ++i) if (t->field_4()->Get(i)->field_6() == k) g->vf1(t->field_4()->Get(i));
    # the vtable's distance is read before the loop (ldrsw) and at its end (ldr w, sxtw)
    words = [0xF81C0FF7, 0xA90157F6, 0xA9024FF4, 0xA9037BFD, 0x9100C3FD, 0xB9400048, 0x8B080055, 0xB98002A8, 0xCB0802A9, 0x7940012A,
             0x71001D5F, 0x54000683, 0x79400D29, 0xB4000649, 0xB8696AA9, 0x34000609, 0xD37EF529, 0x2A0103F3, 0xAA0003F4, 0xAA1F03F6,
             0xD1001137, 0x14000003, 0xB94002A8, 0x910012D6, 0xCB28C2A8, 0x79400908, 0xB8686AA9, 0x8B090108, 0x8B0802A9, 0x8B160129,
             0xB9400529, 0x8B090108, 0x8B0802A9, 0x8B160129, 0xB9800529, 0xCB090109, 0x8B0902C9, 0x8B0902A9, 0x7940092A, 0x71001D5F,
             0x54000263, 0x79401529, 0xB40000A9, 0x8B090109, 0x8B0902A9, 0x8B160129, 0xB9400529, 0x6B13013F, 0x54000101, 0x8B0802C8,
             0x8B0802A8, 0x91001101, 0xF9400288, 0xF9400508, 0xAA1403E0, 0xD63F0100, 0xEB1602FF, 0x54FFFBA1, 0x14000005, 0x2A1F03E9,
             0x6B13013F, 0x54FFFE80, 0x17FFFFFA, 0xA9437BFD, 0xA9424FF4, 0xA94157F6, 0xF84407F7, 0xD65F03C0]
    _, func = lift(words, ["void*", "u32", "void*"], {"ret": "void"})
    assert re.search(r"p0->field_4\(\)->Get\((?:static_cast<u64>\()?v1\)", func) and "v1 = v1 + 1;" in func


def test_hash_of_a_flatbuffers_string():
    # Unk_Hash(GetRoot<T>(a)->field_6()->c_str()): the loop's pointer is added up in another order than the first letter's
    words = [0xAA0003E8, 0xD284C8A0, 0xF2B08440, 0xB940010A, 0x8B0A0109, 0xB980012B, 0xCB0B012B, 0x79400D6B, 0x8B0B0129, 0xB940012C,
             0x8B0C0129, 0x39401129, 0xF2D39C80, 0xF2F97E40, 0x34000189, 0x8B0B018B, 0x8B0A016A, 0x8B0A0108, 0xD280366A, 0x91001508,
             0xF2C0200A, 0x92401D29, 0xCA090009, 0x9B0A7D20, 0x38401509, 0x35FFFF89, 0xD65F03C0]
    assert "Unk_Hash(flatbuffers::GetRoot<Unk_1000_Table>(self)->field_6()->c_str())" in lift(words, ["void*"])[1]


def test_two_fields_tested_by_one_branch():
    # if (e->field_8() && e->field_a() != 0) n += e->field_6(); in a loop of two counters: one test (ccmp) for the first
    # field and the vtable's length
    words = [0xB9400008, 0x8B080008, 0xB9800109, 0xCB090109, 0x7940012A, 0x7100155F, 0x54000143, 0x79400929, 0xB4000109, 0x8B090108,
             0xB9400109, 0x8B09010A, 0xB9400148, 0x350000C8, 0x2A1F03E0, 0xD65F03C0, 0xAA1F03EA, 0xB9400148, 0x34FFFF88, 0xAA1F03E9,
             0x2A1F03E0, 0x9100294A, 0xB85FA14B, 0x8B0B014C, 0xB89FA18C, 0xCB0C016C, 0x8B0C014D, 0x785FA1AE, 0x710025DF, 0x540002E3,
             0x794005AF, 0xB40002AF, 0x8B0F016F, 0x8B0F014F, 0x385FA1EF, 0x71002DDF, 0x7A4029E4, 0x540001E0, 0x794009AD, 0xB40001AD,
             0x8B0D016D, 0x8B0D014D, 0x385FA1AD, 0x3400012D, 0x786C694C, 0xB40000AC, 0x8B0C016B, 0x8B0B014B, 0xB85FA16B, 0x14000002,
             0x2A1F03EB, 0x0B000160, 0x91000529, 0x9100114A, 0xEB08013F, 0x54FFFBE3, 0xD65F03C0]
    _, func = lift(words, ["void*", "u32"])
    assert "if (p1->field_8() != 0 && p1->field_a() != 0) {" in func and "bool" not in func and func.count("->Get(") == 1


def test_vector_read_again_for_each_test():
    # for (u32 i = 0; i < g->field_30->field_4()->size(); ++i) g->vf1(g->field_30->field_4()->Get(i));
    words = [0xF81D0FF5, 0xA9014FF4, 0xA9027BFD, 0x910083FD, 0xF9401808, 0xB9800109, 0xCB090109, 0x79400929, 0x8B09010B, 0xB940016A,
             0xB86A696B, 0x3400032B, 0xAA0003F3, 0xAA1F03F4, 0x321E03F5, 0x2A0A03EA, 0x8B292149, 0x8B090108, 0xB8756909, 0x8B0902A9,
             0x8B090101, 0xF9400268, 0xF9400508, 0xAA1303E0, 0xD63F0100, 0xF9401A68, 0xB9800109, 0xCB090109, 0x79400929, 0x8B09010B,
             0xB940016A, 0xB86A696B, 0x91000694, 0x910012B5, 0xEB0B029F, 0x54FFFD83, 0xA9427BFD, 0xA9414FF4, 0xF84307F5, 0xD65F03C0]
    _, func = lift(words, ["void*"], {"ret": "void"})
    assert func.count("self->field_30->field_4()") == 2 and "p1->Get(v0)" in func
    want = """    for (u32 v0 = 0; v0 < self->field_30->field_4()->size(); ++v0) {
        self->vf1(const_cast<void*>(self->field_30->field_4()->Get(v0)));
    }
}"""
    assert ranges(func).rstrip().endswith(want)


def test_type_getter_after_the_class_it_calls():
    # a free function's static that Unk_40::Unk_GetType() starts
    decls = Decls()
    decls.raw["Unk_50_Type"] = "inline Unk_239a418_Type* Unk_50_Type() { static Unk_239a418_Type type(Unk_40::Unk_GetType()); return &type; }"
    decls.structs["Unk_40"] = StructDecl()
    decls.structs["Unk_40"].methods["Unk_GetType()"] = "static Unk_239a418_Type* Unk_GetType();"
    text = decls.text()
    assert text.index("struct Unk_40 {") < text.index("Unk_50_Type()")


def test_constructor_of_an_unnamed_function(monkeypatch):
    row = SimpleNamespace(name="")
    monkeypatch.setattr(liftgen, "ENV", SimpleNamespace(by_addr={0x1230: row}))
    monkeypatch.setattr(liftgen, "INSTANCES", SimpleNamespace(names={}))
    monkeypatch.setattr(liftgen.ENV, "structor_names", {}, raising=False)
    assert liftgen.unnamed_row("_ZN8Unk_1230C2Ev") is row and liftgen.unnamed_row("_Z8Unk_1230v") is row
    assert liftgen.unnamed_row("_ZN8Unk_1230D2Ev") is None


def test_loop_with_its_test_at_the_end():
    text = """    u32 v1 = 0;
    for (;;) {
        if (f(v1)) {
            return v1;
        }
        u32 v2 = v1 + 1;
        if (v2 >= v0) {
            break;
        }
        v1 = v2;
    }
    return 0;"""
    assert dos(text) == """    u32 v1 = 0;
    do {
        if (f(v1)) {
            return v1;
        }
        v1 = v1 + 1;
    } while (v1 < v0);
    return 0;"""
    # the way out in the middle goes on after the loop
    turned = text.replace("            return v1;", "            BREAK").replace("            break;", "            return 0;").replace("BREAK", "break;")
    turned = turned.removesuffix("    return 0;") + "    return v1;\n}"
    assert dos(turned) == dos(text) + "\n}"
    # the old value is read after the loop, or something goes on with the next pass
    for other in (text.replace("    return 0;", "    return v1;"), text.replace("return v1;", "continue;")):
        assert dos(other) == other


def test_loop_over_a_flatbuffers_vector_as_a_range():
    text = """    const flatbuffers::Vector<flatbuffers::Offset<T>>* p0 = f();
    flatbuffers::Vector<flatbuffers::Offset<T>>::const_iterator v0 = p0->begin();
    flatbuffers::Vector<flatbuffers::Offset<T>>::const_iterator v1 = p0->end();
    if (v0 == v1) {
        return;
    }
    flatbuffers::Vector<flatbuffers::Offset<T>>::const_iterator v2 = v0;
    do {
        g((*v2)->field_4());
        flatbuffers::Vector<flatbuffers::Offset<T>>::const_iterator v3 = v2 + 1;
        v2 = v3;
    } while (v2 != v1);
}"""
    assert ranges(text).split("\n", 1)[1] == "    for (const T* p1 : *p0) {\n        g(p1->field_4());\n    }\n}"
    # an iterator that something else reads
    other = text.replace("(*v2)->field_4()", "v2")
    assert "for (" not in ranges(other)
    text = """    u32 v0 = p0->size();
    if (v0 == 0) {
        return 0;
    }
    u32 v1 = 0;
    u32 v2 = 0;
    do {
        v1 = v1 + p0->Get(v2)->field_4();
        u32 v3 = v2 + 1;
        v2 = v3;
    } while (static_cast<u64>(v2) < v0);
    return v1;"""
    want = "    u32 v1 = 0;\n    for (u32 v2 = 0; v2 < p0->size(); ++v2) {\n        v1 = v1 + p0->Get(v2)->field_4();\n    }\n    return v1;"
    assert ranges(text) == want


def test_null_test_after_a_read_through_the_pointer():
    # return self->field_10 == a1 && self != nullptr;, whose read comes before the test: ldr ; cmp x0, #0 ; ccmp x8, x1, #0, ne
    words = [ldr_x(8, 0, 0x10), 0xF100001F, 0xFA411100, onto(0x54000001, 3, 6), str_w(31, 0, 0x18), RET, RET]
    _, func = lift(words, ["void*", "u64"], {"ret": "void"})
    assert re.search(r"if \(self->field_10 == a1 && self != nullptr\)|if \(self->field_10 != a1 \|\| self == nullptr\)", func)
    _, func = lift(words, ["void*", "u64"], {"ret": "void", "null_second": False})
    assert re.search(r"if \(self [!=]= nullptr", func)


def test_result_moved_whole_that_is_a_float():
    # f32 v = a1 ? self->vf1() : 1.0f; h(); return v;, where vf1's result is moved as a double would be
    words = [*FRAME_60, 0xFD000FE8, onto(0xB4000001, 6, 12), ldr_x(8, 0, 0), ldr_x(8, 8, 8), 0xD63F0100, 0x4EA01C08, b(2), 0x1E2E1008,
             bl(13, CALLEE), 0x4EA81D00, 0xFD400FE8, *UNFRAME_60]
    _, func = lift(words, ["void*", "u64"], callees={CALLEE: Sig("H", [])})
    assert func.startswith("f32 ") and "f64" not in func


def test_float_parameter_that_is_kept_and_returned():
    # return a0 != nullptr ? h(a0) : a1;, where nothing says that h's result is a float
    words = [*FRAME_60, 0xFD000FE8, 0x4EA01C08, onto(0xB4000000, 7, 10), bl(8, CALLEE), 0x4EA01C08, 0x4EA81D00, 0xFD400FE8, *UNFRAME_60]
    text, func = lift(words, ["void*", "f32"], callees={CALLEE: Sig("Unk_2000", ["void*"])})
    assert func.startswith("f32 ") and "f32 Unk_2000(void*);" in text and "f64" not in func


def test_hashed_name_made_around_another_store(monkeypatch):
    # f(self, "some_name_of_12");, where the string object's zero was stored before ++self->field_8
    monkeypatch.setitem(globals(), "Env", Text)
    name = named(9)
    words = [*FRAME_60, name.pop(), ldr_w(9, 0, 8), 0x11000529, str_w(9, 0, 8), *name, 0xAA1303E0, 0x910003E1, bl(20, CALLEE), *dropped(), *UNFRAME_60]
    env = {"callees": {CALLEE: Sig("Unk_2000", ["void*", "void*"])}}
    _, func = lift(words, ["void*"], {"ret": "void"}, **env)
    assert f"Unk_2000(self, Unk_AddressOf({NAMED}));" in func and "vf3" not in func


def test_document_key_made_where_it_is_passed():
    text = """    Unk_1000_Local50 l1;
    l1.field_0 = 0xaf6345e527a0d8c4;
    l1.field_8 = "message";
    l1.field_10 = 7;
    Unk_1106320_Node l2 = (&l0)->Unk_11063e0(*reinterpret_cast<Unk_112dd40*>(&l1));
    u64 r0 = Unk_1106cd0(l2, 0);
    return r0;
}"""
    text = text.replace("0xaf6345e527a0d8c4", hex(fnv(b"message")))
    assert keyed(text) == ("""    u64 r0 = Unk_1106cd0((&l0)->Unk_11063e0(Unk_112dd40("message")), 0);
    return r0;
}""", True)
    # another number than the literal's hash, or a node that's used twice
    assert keyed(text.replace('"message"', '"massage"')) == (text.replace('"message"', '"massage"'), False)
    twice = keyed(text.replace("return r0;", "return r0 + (&l2)->Unk_11065b0(0);"))[0]
    assert '    Unk_1106320_Node l2 = (&l0)->Unk_11063e0(Unk_112dd40("message"));\n    u64 r0 = Unk_1106cd0(l2, 0);' in twice
    # a loop's test runs again
    loop = text.replace("u64 r0 = Unk_1106cd0(l2, 0);", "while (Unk_1106cd0(l2, 0)) {}")
    assert "while (Unk_1106cd0(l2, 0)) {}" in keyed(loop)[0]
    # a node that an index gave is a variable, or a part of the next statement as well
    indexed = text.replace("Unk_1106320_Node l2", "Unk_1106320_Node l3 = (&l0)->Unk_1106320(i);\n    Unk_1106320_Node l2").replace(
        "(&l0)->Unk_11063e0", "(&l3)->Unk_11063e0")
    assert "    Unk_1106320_Node l3 = (&l0)->Unk_1106320(i);\n" in keyed(indexed)[0]
    assert '    u64 r0 = Unk_1106cd0((&l0)->Unk_1106320(i).Unk_11063e0(Unk_112dd40("message")), 0);\n' in keyed(indexed, True)[0]


def test_references_passed_and_locked_in_one_expression():
    lock = """{0}if (p1 != nullptr) {{
{0}    Unk_2000_T* r0 = Unk_LockAs<Unk_2000_T>(p1).Release();
{0}    p2 = r0;
{0}}} else {{
{0}    p2 = nullptr;
{0}}}
"""
    text = """void Unk_1000(Unk_1000_Self* self, u32 a1) {
    {
        Unk_239a418_Ref<void> l0((self->field_8));
        Unk_239a418_Ref<void> l1 = Unk_1100(self->field_0, Unk_Passed(&l0));
        void* p1 = l1.m_ptr;
        Unk_2000_T* p2;
""" + lock.format(" " * 8) + """        Unk_1200(p2, a1);
        if (p2 != nullptr) {
            reinterpret_cast<Unk_2000_T_48*>(&p2->field_48)->vf3();
        }
    }
}"""
    made = "Unk_1100(self->field_0, Unk_239a418_Ref<Unk_239a418>(static_cast<Unk_239a418*>(self->field_8)))"
    func, helpers, _ = fulls(text)
    assert func == f"""void Unk_1000(Unk_1000_Self* self, u32 a1) {{
    Unk_1200(Unk_LockRef<Unk_2000_T>({made}).m_ptr, a1);
}}"""
    assert helpers == {"Unk_LockRef"}
    # clang's two calls, one for the null object
    twice = text.replace("""        Unk_1200(p2, a1);
        if (p2 != nullptr) {
""", """        if (p2 == nullptr) {
            Unk_1200(nullptr, a1);
        } else {
            Unk_1200(p2, a1);
""")
    assert fulls(twice)[0] == func
    # the object itself is used later on
    assert "Unk_LockRef" not in fulls(text.replace("        }\n    }\n}", "        }\n        Unk_1300(p2);\n    }\n}"))[0]
    # its class is tested
    kind = text.replace("Unk_1200(p2, a1);", "p3 = Unk_61a530<Unk_3000_T>(reinterpret_cast<Unk_239a498*>(p2->field_50)) ? p2 : nullptr;")
    func, helpers, _ = fulls(kind)
    assert f"    p3 = Unk_KindOf<Unk_3000_T>(Unk_LockRef<Unk_2000_T>({made}));\n" in func and helpers == {"Unk_LockRef", "Unk_KindOf"}


def test_locked_object_that_is_returned():
    text = """Unk_1000_Return Unk_1000(Unk_1000_Self* self) {
    Unk_1000_Return result;
    Unk_239a418_Ref<void> l1 = Unk_1100(self->field_0);
    void* p1 = l1.m_ptr;
    if (p1 != nullptr) {
        Unk_2000_T* r0 = Unk_LockAs<Unk_2000_T>(p1).Release();
        if (r0 == nullptr) {
            result.field_0 = nullptr;
        } else {
            result.field_0 = r0;
        }
    } else {
        result.field_0 = nullptr;
    }
    return result;
}"""
    assert fulls(text)[0] == """Unk_239a418_Ref<Unk_2000_T> Unk_1000(Unk_1000_Self* self) {
    Unk_239a418_Ref<void> l1 = Unk_1100(self->field_0);
    Unk_239a418_Ref<Unk_2000_T> result = Unk_LockRef<Unk_2000_T>(l1);
    return result;
}"""


def test_reference_that_one_statement_passes():
    text = """    {
        Unk_239a418_Ref<void> l0((self->field_8));
        Unk_1100(self->field_0, Unk_Passed(&l0));
    }
    Unk_Retain(l1, p2);
    Unk_1100(p3, Unk_Passed(&l1));
    Unk_239a418* p4 = l1;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1000_48*>(&p4->field_48)->vf3();
    }
"""
    assert fulls(text)[0] == """    {
        Unk_1100(self->field_0, Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(self->field_8)));
    }
    Unk_1100(p3, Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(p2)));
"""


def test_reference_let_go_before_a_jump():
    text = """            Unk_239a418* l1;
            Unk_Retain(l1, p2);
            Unk_1100(p3, Unk_Passed(&l1));
            Unk_239a418* p4 = l1;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_1000_48*>(&p4->field_48)->vf3();
                l1 = nullptr;
                v1 = false;
                break;
            }
            v1 = false;
            break;
"""
    assert fulls(text)[0] == """            Unk_1100(p3, Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(p2)));
            v1 = false;
            break;
"""
    twice = text.replace("break", "Unk_1200()")         # both ways go on: that's done twice
    assert fulls(twice)[0] == twice


def test_call_result_passed_by_value():
    text = """void Unk_1000(Unk_1000_Self* self) {
    void* p6;
    {
        Unk_1000_Self_60* p0 = self->field_60;
        Unk_239a418_Ref<void> l1 = p0->vf2();
        Unk_239a418_Ref<void> l2((static_cast<Unk_239a418_Ref<void>&&>(l1)));
        Unk_1000_Local28 l3 = Unk_1100(self->field_8, Unk_Passed(&l2));
        Unk_1000_Local28_0* p2 = l3.field_0;
        if (p2 != nullptr) {
            Unk_1000_Local28_0_60* p3 = p2->field_60;
            void* p5;
            if (p3 != nullptr) {
                void* r0 = p3->vf0();
                Unk_239a418_Type* p4 = Unk_1200();
                if (r0 != nullptr) {
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), p4)) {
                        p5 = nullptr;
                    } else {
                        p5 = reinterpret_cast<void*>(reinterpret_cast<u64>(p3) - 0x50);
                    }
                } else {
                    p5 = nullptr;
                }
            } else {
                p5 = nullptr;
            }
            Unk_Release(l3.field_0);
            p6 = p5;
        } else {
            p6 = nullptr;
        }
    }
    Unk_1300(p6);
}"""
    func, helpers, classes = fulls(text)
    assert func == """void Unk_1000(Unk_1000_Self* self) {
    void* p6 = Unk_ObjectAs<void, Unk_1200>(Unk_1100(self->field_8, Unk_239a418_Ref<Unk_239a418>(self->field_60->vf2())));
    Unk_1300(p6);
}"""
    assert "Unk_ObjectAs" in helpers and classes["Unk_1000_Local28", "Unk_1100"] == "Unk_239a418_Ref<void>"
    more = text.replace("        }\n    }\n    Unk_1300", "        }\n        Unk_1400(p6);\n    }\n    Unk_1300")
    assert "Unk_ObjectAs" not in fulls(more)[0]          # the handle outlives that call


def test_base_constructor_that_clears_members():
    from lift.ctors import _calls
    assert not _calls(("clear", None)) and _calls(("call", None))


def test_a_statement_for_each_test():
    text = "void Unk_1(void* a0, u32 a1) {\n    if (a1 != 3 && a1 != 2) {\n        return;\n    }\n    f(a0, true);\n}"
    want = "void Unk_1(void* a0, u32 a1) {\n    if (a1 == 2) {\n        f(a0, true);\n    } else if (a1 == 3) {\n        f(a0, true);\n    }\n}"
    assert twice(text, 2) == want
    text = "void Unk_1() {\n    if (a || b) {\n        f();\n    }\n    g();\n}"
    assert twice(text) == "void Unk_1() {\n    if (a) {\n        f();\n    } else if (b) {\n        f();\n    }\n    g();\n}"
    longer = text.replace("        f();\n", "        f();\n        h();\n")
    assert twice(longer) == longer


def test_one_return_of_a_variable():
    text = """u32 Unk_1(void* a0) {
    if (a & 8) {
        return 3;
    }
    if (b) {
        if (c) {
            return 5;
        }
        return 0x19;
    }
    return 0x19;
}"""
    assert oneexit(text, 3) == """u32 Unk_1(void* a0) {
    u32 result = 0x19;
    if (a & 8) {
        result = 3;
    } else if (b) {
        if (c) {
            result = 5;
        }
    }
    return result;
}"""
    assert "    u32 result;\n" in oneexit(text, 2) and oneexit(text, 2).count("result = 0x19;") == 2
    # a `return` in a loop stays
    loop = "u32 Unk_1() {\n    for (;;) {\n        if (a) {\n            return 1;\n        }\n    }\n    return 0;\n}"
    assert oneexit(loop, 1) == loop


def test_views_looked_up_in_place():
    text = """void Unk_1(void* a0) {
    X** p6 = p5->field_78;
    X** p7 = p5->field_80;
    X** p8 = p6;
    while (p7 != p8) {
        u64 v1 = reinterpret_cast<Unk_d0c0_String*>((*p8)->field_5c0)->Unk_5cfaf0().field_0;
        if (v1 == 0x2651d5ef7b32db44) {
            break;
        }
        p8 = p8 + 1;
    }
    X* p10;
    if (p5->field_80 != p8) {
        X* p9 = *p8;
        if (p9 != nullptr) {
            p10 = f(p9) ? p9 : nullptr;
        } else {
            p10 = nullptr;
        }
    } else {
        p10 = nullptr;
    }
    g(p10);
}"""
    got, n = views(text)
    assert n == 1 and got == """void Unk_1(void* a0) {
    X* p10;
    X* p9 = Unk_FindNamed<Unk_d0c0_String>(reinterpret_cast<const std::vector<X*>&>(p5->field_78), Unk_HashedName(0x2651d5ef7b32db44));
    if (p9 != nullptr) {
        p10 = f(p9) ? p9 : nullptr;
    } else {
        p10 = nullptr;
    }
    g(p10);
}"""
    # another end, or something else for a missing view than for a null one
    for a, b in (("p5->field_80;", "p5->field_88;"), ("    } else {\n        p10 = nullptr;", "    } else {\n        p10 = p0;")):
        assert views(text.replace(a, b)) == (text.replace(a, b), 0)


def test_the_titles_helper_reads_the_strings_own_member():
    for member, read in (("void* m_ptr", "string.m_ptr"), ("Unk_1* field_0", "string.field_0")):
        d = SimpleNamespace(raw={"Unk_Titled": "member = reinterpret_cast<T*>(string.field_0);"}, text=lambda m=member: (
            f"struct Unk_d0c0_String {{\n    Unk_d0c0_String() {{}}\n    {m};\n}};"))
        liftgen.entitled(d)
        assert read in d.raw["Unk_Titled"]


def test_downcast_by_a_pointer_to_bytes():
    text = "p5 = reinterpret_cast<Unk_1000_S0*>(reinterpret_cast<u64>(p3) - 0x50);"
    assert liftgen.by_bytes(text) == "p5 = reinterpret_cast<Unk_1000_S0*>(reinterpret_cast<u8*>(p3) - 0x50);"
    assert liftgen.by_bytes("Unk_1100(reinterpret_cast<u64>(p3) - 0x50);") == "Unk_1100(reinterpret_cast<u64>(p3) - 0x50);"


# ---- callees defined beside their callers (lift/beside.py)
def test_names_in_a_namespace():
    assert beside.path("_Z10Unk_d1f3d0Pv") == beside.path("_Z10Unk_d1f3d09Unk_Other") == "10Unk_d1f3d0"
    assert beside.path("_ZNK7Unk_Foo3vf3Ev") == "7Unk_Foo3vf3" and beside.path("_ZN7Unk_FooD2Ev") == "7Unk_FooD2E"
    others = {beside.path("_Z10Unk_d1f3d0Pv"), beside.path("_ZN7Unk_FooD2Ev")}
    assert beside.is_one_of("_ZN3q0010Unk_d1f3d0EPv", others) and beside.is_one_of("_ZN3q127Unk_FooD2Ev", others)
    assert not beside.is_one_of("_ZN3q0010Unk_d1f280EPv", others) and not beside.is_one_of("_ZN3q127Unk_FooD0Ev", others)


def test_what_a_body_shows():
    ir = '''define void @f(i8* nocapture readonly, i32) local_unnamed_addr #0 {
define linkonce_odr i8* @g(i8* returned) #1 {
declare void @h(i8* writeonly) #1
attributes #0 = { norecurse nounwind "readnone"="x" }
attributes #1 = { argmemonly nounwind }
'''
    assert beside.shows(ir) == {"nocapture", "readonly"}
    assert beside.shows(ir.replace("@f(i8* nocapture readonly, i32)", "@f()")) == set()
    assert beside.shows(ir.replace("linkonce_odr ", "")) >= {"returned", "argmemonly"}


def test_which_callees_to_try():
    assert beside.picks(0.8, {}) == []
    assert beside.picks(0.8, {1: 0.9, 2: 0.85, 3: 0.5}) == [(1, 2), (1,), (2,)]
    assert beside.picks(0.8, {1: 0.79}) == [(1,)]


def test_functions_that_go_together():
    f = frozenset
    assert beside.units([1, 2, 3, 4], {1: f({3}), 2: f({3})}) == [[3, 1, 2], [4]]
    needs = {1: f({3}), 2: f(), 3: f(), 4: f()}
    # what doesn't match moves out with what it needs; the two of them alone: only the callee stays
    assert beside.parted([3, 1, 2, 4], needs, {1}) == ([[2, 4], [3, 1]], [])
    assert beside.parted([3, 1], needs, {1}) == ([[3]], [1])
    assert beside.parted([2, 4], needs, {4}) == ([[2], [4]], [])
    assert beside.parted([4], needs, {4}) == ([], [4])
    # a callee that another function needs, too, stays with that one
    assert beside.parted([3, 1, 2], {1: f({3}), 2: f({3})}, {1}) == ([[3, 2]], [1])
    # a file that doesn't compile: two halves, but none through a pair
    assert beside.parted([3, 1, 2, 4], needs, set()) == ([[3, 1], [2, 4]], []) or \
        beside.parted([3, 1, 2, 4], needs, set()) == ([[3, 1], [2, 4]][::-1], [])
    assert beside.parted([3, 1], needs, set()) == ([[3]], [1])


def test_file_with_a_callee_and_its_caller():
    own, other = Decls(), Decls()
    own.ext["g"], other.ext["h"] = "void g();", "void h();"
    a, g = ADDR, CALLEE
    f = liftgen.OutFile(g)
    assert f.add(g, own, "void g() {}", set())
    assert not f.add(a, other, "void f() {}", {g})                      # not made with the definition in view
    assert f.add_all([(a, other, "void f() {}", {g}, frozenset({g}))]) and f.beside[a] == {g}
    assert not f.add_all([(BASE + 0x3000, other, "", set()), (BASE + 0x4000, other, "", {a})])
    assert [x[0] for x in f.funcs] == [g, a] and f.defs == {g, a} and not f.calls
    text = liftgen.with_beside(a, other, "void f() {}", {g: (own, "void g() {}")})
    assert text.index("void h();") < text.index(f"// {a:#x}\nvoid f() {{}}") < text.index(f"// {g:#x}\nvoid g() {{}}")
    clash = Decls()
    clash.ext["g"] = "int g();"
    with pytest.raises(LiftError):
        liftgen.with_beside(a, clash, "", {g: (own, "")})


def test_callees_of_callees():
    h, g = (0x30, (("goto", True),)), (0x20, (("with", ((0x30, (("goto", True),)),)),))
    assert list(beside.flat([g]).items()) == [h, g] and beside.flat([]) == {}
    assert list(beside.flat([h, g])) == [0x30, 0x20]


def test_narrow_parameters_of_callees(monkeypatch):
    from lift import env
    assert sigs.narrowed({"n8"}) == ("bool", "u8", "u32", "u16") and sigs.narrowed({"n8", "u8"}) == ("u8", "u32", "u16")
    assert sigs.narrowed({"n16"}) == sigs.narrowed({"16", "n8"}) == ("u32", "u16")
    assert sigs.narrowed({"n8", "full"}) == sigs.narrowed({"s8"}) == sigs.narrowed(set()) == ("u32",)
    e = object.__new__(env.Env)
    row = types.SimpleNamespace(status="O", name="_Z10Unk_71f3a0Pvj")
    e.by_addr, e.sizes, e.narrow, e.widths, e.given = {0x71f3a0: row}, {0x71f3a0: 8}, {}, {}, set()
    e.untyped = lambda a, plain=False: Sig("Unk_71f3a0", ["void*", "u32"])
    e.wider, e.typed, e.dem, e.lacks, e.calls, e.passed = {}, set(), None, {}, {}, {}
    e.reader = types.SimpleNamespace(params=lambda a: None)
    at = BASE + 0x71f3a0
    e.img = b""
    monkeypatch.setattr(env.A, "decode", lambda *_: [(at, "tst", ["w1", "#1"]), (at + 4, "ret", [])])
    assert e.narrower(at) == {1: ("bool", "u8", "u16")}
    e.give(((at, ((1, "bool"),)),))
    assert e.own(at).params == ["void*", "bool"] and e.symbol(at) == "_Z10Unk_71f3a0Pvb"
    e.give(())
    assert e.own(at).params == ["void*", "u32"] and e.symbol(at) == row.name and not e.widths
    # one that its name says nobody passes may be passed after all
    e.narrow = {}
    e.untyped = lambda a, plain=False: Sig("Unk_71f3a0", ["void*", sigs.EMPTY])
    assert e.longer() == ()
    monkeypatch.setattr(env.A, "decode", lambda *_: [(at, "mov", ["x2", "x1"]), (at + 4, "ret", [])])
    assert e.narrower(at) == {1: ("u32", "u8")}
    e.give(((at, ((1, "u32"),)),))
    assert e.longer() == ((0x71f3a0, 1, "u32"),)


def test_callees_tried_with_narrow_parameters(monkeypatch):
    calls = types.SimpleNamespace(narrower=lambda t: {0x500: {1: ("bool", "u8")}, 0x600: {}, 0x700: {2: ("u16",)}}[t], told=lambda t: {})
    monkeypatch.setattr(liftgen, "ENV", calls)
    monkeypatch.setattr(liftgen, "called_addresses", lambda a: {0x700, 0x600, 0x500})
    best = [0.7, b"", types.SimpleNamespace(f=types.SimpleNamespace(addr=ADDR)), "", {"flip": 1}]
    want = ((0x500, ((1, "u8"),)), (0x700, ((2, "u16"),)))

    def run(group):
        """Better with the byte, complete with that and the other callee's."""
        for o in group:
            if o["given"] == want[:1]:
                best[0], best[4] = 0.8, o
            if o["given"] == want:
                return True, 1.0, "", "", o
        return None
    assert liftgen.narrowed(run, lambda: best)[4] == {"flip": 1, "given": want}
    best[4] = {"instance": 3}
    assert liftgen.narrowed(run, lambda: best) is None


def test_callers_of_what_matches(monkeypatch):
    calls = {0x100: {0x500, 0x900}, 0x200: {0x500}, 0x300: {0x600}, 0x400: {0x20000}, 0x500: {0x600}}
    monkeypatch.setattr(liftgen, "called_addresses", calls.__getitem__)
    near, far, done = (False, .8, "", "", {}), (False, .3, "", "", {}), (True, 1.0, "", "", {})
    results = {0x100: near, 0x200: far, 0x300: near, 0x400: near, 0x500: done}
    assert liftgen.callers_of({0x500, 0x20000}, results, lambda t: 200) == [0x100]
    assert liftgen.callers_of({0x600}, results, lambda t: 200) == [0x300]
    assert liftgen.callers_of({0x600}, results, lambda t: 20) == [] == liftgen.callers_of((), results, lambda t: 200)


def test_two_values_picked_by_a_number():
    func = "    u32 v3 = v2 > 2 ? v0 : v2 != 1 ? a1 : v0;\n"
    text = spelled(func, "cases")
    assert "cases" in spellings(func) and re.sub(r"\s+", " ", text) == (
        " u32 v3; switch (v2) { case 0: case 2: v3 = a1; break; case 1: v3 = v0; break; default: v3 = v0; break; } ")
    assert spelled(func.replace("!= 1", "!= 5"), "cases") == func.replace("!= 1", "!= 5")


def test_flag_written_at_each_use():
    func = "    u32 v0;\n    {\n        v0 = !a0;\n        Unk_1000(v0 != 0);\n    }\n    Unk_2000(v0);\n"
    text = spelled(func, "flags")
    assert "flags" in spellings(func) and text == "    {\n        Unk_1000(!a0);\n    }\n    Unk_2000((!a0));\n"
    once = "    u32 v0 = a1 == 3;\n    Unk_1000(v0);\n"
    assert spelled(once, "flags") == once


def test_member_cleared_by_a_secondary_base():
    d, x = Decls(), StructDecl()
    x.vt, x.base, x.extra, x.base_slots = ((0, 3), (0x48, 1)), "Unk_9", [(0x48, 1)], 2
    x.items = {0x50: (4, "u32 field_50"), 0x54: (4, "u32 field_54")}
    d.structs["Unk_8"] = x
    func = "Unk_8::Unk_8(u32 a0) : Unk_9() {\n    field_54 = a0;\n    field_50 = 0;\n}"
    e, out = with_sided(d, func)
    assert out == "Unk_8::Unk_8(u32 a0) : Unk_9() {\n    field_54 = a0;\n}"
    text = e.structs["Unk_8"].text("Unk_8")
    assert "    Unk_8_48() : field_50(0) {}\n    u32 field_50;\n};\nstruct Unk_8 : Unk_9, Unk_8_48 {" in text
    assert text.count("u32 field_50;") == 1 and "u32 field_54;" in text and "PKMN_OFFSET_ASSERT(Unk_8, field_50, 0x50);" in text
    assert "field_50(0)" not in x.text("Unk_8") and with_sided(d, func.replace("field_50 = 0", "field_50 = 1")) is None


def test_cases_that_return_after_the_switch():
    text = """u32 Unk_1(u8 a0) {
    switch (a0) {
    case 0:
        f();
        return 0;
    case 1:
        if (g()) {
            return 2;
        }
        h();
        break;
    case 3:
        return 1;
    case 2:
        break;
    default:
        return 0;
    }
    if (!k()) {
        return 0;
    }
    return 1;
}
"""
    out = """u32 Unk_1(u8 a0) {
    switch (a0) {
    case 0:
        f();
        break;
    case 1:
        if (g()) {
            return 2;
        }
        h();
    case 2:
        if (!k()) {
            break;
        }
        return 1;
    case 3:
        return 1;
    }
    return 0;
}
"""
    assert spelled(text, "after") == out and "after" in spellings(text)
    # one case alone returns that: nothing to share
    assert spelled(text.replace("f();\n        return 0;", "return 4;").replace("    default:\n        return 0;\n", ""), "after") != out
    loop = text.replace("        f();\n", "        for (;;) {\n            return 0;\n        }\n")
    assert spelled(loop, "after") == loop


def test_a_function_without_a_name_knows_its_own_address(monkeypatch):
    # its jump table points into itself: check.compare finds where by the name
    row = SimpleNamespace(sword=0, sword_size=4, shield=None)
    seen = []

    def compare(cf, r, orig, syms, verbose):
        seen.append(syms[0])
        return SimpleNamespace(ok=True, errors=[], unknown=[])

    monkeypatch.setattr(liftgen, "SYMS", ({"_Z8Unk_2220v": 1}, {}, {}))
    monkeypatch.setattr(liftgen, "ENV", SimpleNamespace(img=bytes(4)))
    monkeypatch.setattr(liftgen.check, "compare", compare)
    cf = SimpleNamespace(name="_Z8Unk_1110v", relocs={}, code=bytes(4))
    assert liftgen.compare_one(cf, row, [cf]) == (True, 1.0, [])
    assert seen == [{"_Z8Unk_2220v": 1, "_Z8Unk_1110v": row}]


def test_the_class_of_a_result_its_code_copies():
    copy, made, passed, other = 0x100, 0x200, 0x300, 0x400
    code = bytearray(0x500)

    def put(at, *words):
        code[at:at + 4 * len(words)] = struct.pack(f"<{len(words)}I", *words)

    def bl(at, to):
        return 0x94000000 | (to - at) // 4 & 0x3FFFFFF
    put(copy, 0xD65F03C0)
    put(made, 0xAA0803F3, bl(made + 4, other), 0xAA1303E0, bl(made + 12, copy), 0xD65F03C0)     # x19 = x8; g(); T(x19, ..)
    put(passed, 0xD2800021, 0x14000000 | (made - passed - 4) // 4 & 0x3FFFFFF)                  # hands x8 on
    put(other, 0xAA0803F3, bl(other + 4, copy), 0xD65F03C0)                                     # x0 isn't the result's address
    names_ = {copy: "_ZN2nn3pia11Unk_165e060C2ERKS1_"}
    env = types.SimpleNamespace(img=bytes(code), sizes={copy: 4, made: 20, passed: 8, other: 12}, _copied={},
                                by_addr={a: types.SimpleNamespace(name=names_.get(a, "")) for a in (copy, made, passed, other)},
                                reads_x8=lambda r: r != copy, takes_x8=lambda t: t - BASE in (made, passed))
    real = liftgen.Env
    env.copies = lambda r: real.copies(env, r)
    env.copied_result = lambda t: real.copied_result(env, t)
    assert [env.copied_result(BASE + a) for a in (made, passed, other)] == ["nn::pia::Unk_165e060"] * 2 + [None]


def test_bytes_on_the_stack_at_four_are_an_array():
    def words(at):
        return [0xD10083FF, 0xA9017BFD, 0x910043FD,             # a frame of 0x20
                0x390003E1 | at << 10, 0x390003FF | at + 1 << 10, 0x910003E0 | at << 10, 0x94000040,
                0xA9417BFD, 0x910083FF, 0xD65F03C0]
    env = dict(callees={ADDR + 24 + 0x100: Sig("Unk_f", ["void*"], ret="void")})
    _, func = lift(words(0xC), ["void*", "u8"], {"ret": "void"}, **env)
    assert "u8 l0[0x4];" in func and "l0[0] = a1;" in func and "l0[1] = 0;" in func and "Unk_f(l0);" in func
    _, func = lift(words(8), ["void*", "u8"], {"ret": "void"}, **env)
    assert "l0.field_0 = a1;" in func and "Unk_f(&l0);" in func


def test_counted_objects_behind_another_base():
    # sub x10, x9, #K in the lock of a handle: the count is 8 bytes before the interface that the handle holds
    code = struct.pack("<3I", 0xD10083FF, 0xD101612A, RET)          # sub sp, sp, #0x20 ; sub x10, x9, #0x58 ; ret
    row = SimpleNamespace(name="_Z8Unk_LockI11Unk_27e1e60E15Unk_239a418_RefIT_EP18Unk_239a418_Handle", sword=0, sword_size=12)
    env = SimpleNamespace(by_addr={0x1000: row}, base=BASE, img=code)
    assert behind.counted_at(env, ADDR) == 0x50 and behind.counted_at(env, CALLEE) is None
    assert behind.counted_at(SimpleNamespace(by_addr={0x1000: SimpleNamespace(**{**vars(row), "name": "Unk_1000"})}, base=BASE, img=code), ADDR) is None
    assert behind.Behind.locked_class(SimpleNamespace(env=env), ADDR) == "Unk_27e1e60"
    text = behind.overloads({"Unk_27e1e60": 0x50})
    assert "Unk_CountOf(Unk_27e1e60* ptr)" in text and "+ 0x50)" in text and behind.overloads({}) == ""


def test_reference_whose_class_counts_at_another_place(monkeypatch):
    # Lock(&l0, x0); f(l0); if (l0) (l0 + 0x50)->vf3()
    g = CALLEE + 0x10
    words = [0xD10083FF, 0xA9017BFD, 0x910043FD, 0x910023E8, bl(4, g), 0xF94007E0, bl(6, CALLEE), 0xF94007E0, cbz_x(0, 5),
             0xF8450C08, 0xF9400D08, 0xD63F0100, str_x(31, 31, 8), 0x52800000, 0xA9417BFD, 0x910083FF, RET]
    sigs = {CALLEE: Sig("Unk_2000", ["void*"]), g: Sig("Unk_Lock", ["void*"], ret="Unk_239a418_Ref<Unk_30>")}
    monkeypatch.setattr(Env, "takes_x8", lambda self, t: t == g)
    monkeypatch.setattr(behind, "counted_at", lambda env, addr: 0x50 if addr == g else None)
    monkeypatch.setattr(behind.Behind, "locked_class", lambda self, addr: "Unk_30")
    text, func = lift(words, ["void*"], callees=sigs)
    assert "vf3" not in func and "Unk_239a418_Ref<" in func
    assert "Unk_CountOf(Unk_30* ptr)" in text


def test_test_that_reads_memory_goes_first():
    from lift.conditions import with_joined
    nested = """u16 Unk_1(void* a0, u32 a1) {
    if (a1 <= 0x1e) {
        if (self->field_8 != 0) {
            f(self);
            return 1;
        }
        return 0;
    }
    return 0;
}
"""
    assert with_joined(nested, 11) == """u16 Unk_1(void* a0, u32 a1) {
    if (self->field_8 != 0 && a1 <= 0x1e) {
        f(self);
        return 1;
    }
    return 0;
}
"""
    row = """void Unk_1(void* a0, u32 a1) {
    if (a1 == 0) {
        return;
    }
    Unk_2* p0 = self->field_18;
    if (p0->field_54 != 0) {
        return;
    }
    f(p0);
}
"""
    assert with_joined(row, 11) == """void Unk_1(void* a0, u32 a1) {
    Unk_2* p0 = self->field_18;
    if (p0->field_54 != 0 || a1 == 0) {
        return;
    }
    f(p0);
}
"""
    # the first one reads too, or the second calls something, or the two ends aren't the same
    both = row.replace("a1 == 0", "self->field_10 == 0")
    assert with_joined(both, 11) == both and "if (p0->field_54 != 0 || self->field_10 == 0) {" in with_joined(both, 12)
    for a, b in (("p0->field_54 != 0", "g(p0->field_54) != 0"), ("= self->field_18", "= g(self)")):
        assert with_joined(row.replace(a, b), 11) == row.replace(a, b)
    other = nested.replace("        return 0;\n    }\n    return 0;", "        return 0;\n    }\n    return 2;")
    assert with_joined(other, 11) == other


def test_callee_that_matches_keeps_its_own_options(monkeypatch):
    """What a caller matched beside may be a callee's text that doesn't match yet."""
    calls = {0x100: {0x500}, 0x500: {0x600}, 0x600: set()}
    monkeypatch.setattr(liftgen, "called_addresses", calls.__getitem__)
    monkeypatch.setattr(liftgen, "ENV", types.SimpleNamespace(
        by_addr={x - liftgen.BASE: types.SimpleNamespace(status="U", name="") for x in calls}))
    found = {0x100: {"with": ((0x500, ()),)}, 0x500: {"each": 2, "with": ((0x600, (("flip", 1),)),)}}
    assert liftgen.besides(found, {}) == {0x100: {0x500}, 0x500: {0x600}}
    assert found[0x500]["each"] == 2 and found[0x600] == {"flip": 1}


SWITCHED = """void Unk_1(u8 a0) {
    u32 v0;
    switch (a0) {
    case 1: {
        v0 = 7;
        break;
    }
    case 3:
        v0 = 8;
        break;
    default: {
        if (v0 == 0) {
            return;
        } else {
            return;
        }
    }
    }
    f(v0);
}
"""


def test_cases_in_another_order():
    from lift.arms import moved, moves
    assert moves(SWITCHED)[:3] == [(0, 0, 2), (0, 0, 1), (0, 1, 2)] and (0, 2, 0) in moves(SWITCHED)
    first = moved(SWITCHED, [(0, 2, 0)])
    assert first.index("default: {") < first.index("case 1: {") < first.index("case 3:") and moved(first, [(0, 0, 2)]) == SWITCHED
    assert first.count("break;") == 2 and sorted(first) == sorted(SWITCHED)
    # a case that falls into the next one goes with it
    falls = SWITCHED.replace("        v0 = 7;\n        break;\n", "        v0 = 7;\n")
    assert moves(falls) == [(0, 0, 1), (0, 1, 0)][:len(moves(falls))]
    assert moved(falls, [(0, 1, 0)]).index("default") < moved(falls, [(0, 1, 0)]).index("case 1")
    # the last one gets the `break` it goes without, and a move that isn't there changes nothing
    last = SWITCHED[:SWITCHED.index("    default")] + "    default:\n        v0 = 9;\n    }\n}\n"
    assert "    default:\n        v0 = 9;\n        break;\n    case 1: {" in moved(last, [(0, 2, 0)])
    assert moved(SWITCHED, [(1, 0, 1)]) == SWITCHED == moved(SWITCHED, [(0, 7, 0)])


def test_switch_on_an_enum_of_a_byte():
    from lift.enumerated import enumerated
    kinds, func = enumerated("", SWITCHED, BASE + 0x1)
    assert kinds == "enum class Unk_1_Kind : u8 {\n    Value_1 = 1,\n    Value_3 = 3,\n};\n"
    assert "    switch (static_cast<Unk_1_Kind>(a0)) {\n    case Unk_1_Kind::Value_1: {" in func and "case Unk_1_Kind::Value_3:\n" in func
    assert enumerated("", SWITCHED.replace("u8 a0", "u32 a0"), BASE + 0x1) is None
    member = SWITCHED.replace("switch (a0)", "switch (p0->field_4)")
    assert enumerated("struct Unk_2 {\n    u32 field_4;\n};\n", member, BASE + 0x1) is None
    assert "enum class Unk_1_Kind16 : u16 {" in enumerated("struct Unk_2 {\n    u16 field_4;\n};\n", member, BASE + 0x1)[0]


def test_what_callers_read_of_a_result():
    from lift.returned import behind, width
    call = 0x94000000
    assert behind([call, 0x12001C08], 0) == {"8"}                               # and w8, w0, #0xff
    assert behind([call, 0x2A0003F3, call, 0x6B33011F, RET], 0) == {"8"}        # mov w19, w0 ; bl ; cmp w8, w19, uxtb
    assert behind([call, 0x2A0003E1, call, 0x7100043F], 0) == set()             # w1 is another value after a call
    assert behind([call, 0x7100081F], 0) == {"w"} == behind([call, 0xB9000260], 0)      # cmp w0, #2 ; str w0, [x19]
    assert behind([call, 0x12003C08, 0x36000040], 0) == {"16", "1"}             # and w8, w0, #0xffff ; tbz w0, #0
    assert width({"8": 9, "w": 1}) == "u8" and width({"16": 1}) == "u16" and width({"8": 9, "w": 10}) == "u32"
    assert width({"8": 1, "w": 1}) is None is width({"1": 4})


def test_result_as_wide_as_other_callers_show(monkeypatch):
    # f(g()), f's parameter a u8: nothing here says what g returns
    words = [bl(0, CALLEE), bl(1, CALLEE + 16), RET]
    callees = {CALLEE: Sig("Unk_2000", []), CALLEE + 16: Sig("Unk_2010", ["u8"], ret="void")}
    decls, _ = lift(words, [], callees=callees)
    assert "u32 Unk_2000();" in decls
    monkeypatch.setattr(Env, "results", {CALLEE: "u8"})
    decls, _ = lift(words, [], callees=callees)
    assert "u8 Unk_2000();" in decls
    # and w8, w0, #0xff ; f(w8): a u8, unless the others say that it's more
    words = [bl(0, CALLEE), 0x12001C00, bl(2, CALLEE + 16), RET]
    callees[CALLEE + 16] = Sig("Unk_2010", ["u32"], ret="void")
    assert "u8 Unk_2000();" in lift(words, [], callees=callees)[0]
    monkeypatch.setattr(Env, "results", {CALLEE: "u32"})
    assert "u32 Unk_2000();" in lift(words, [], callees=callees)[0]


def test_variables_of_which_the_low_bits_are_read():
    from lift.smallvars import groups, small
    text = """    u32 v0 = r0 * 5;
    u32 v1 = 0;
    u32 v3 = r1;
    while (static_cast<u8>(v1) < static_cast<u8>(static_cast<u64>(v0))) {
        f(v3);
        u32 v2 = v1 + 1;
        v1 = v2;
    }
"""
    assert groups(text) == [("u8", ["v0"]), ("u8", ["v1", "v2"])]
    assert small(text, "all") == text.replace("static_cast<u8>(v1) < static_cast<u8>(static_cast<u64>(v0))", "v1 < v0").replace(
        "u32 v0", "u8 v0").replace("u32 v1", "u8 v1").replace("u32 v2", "u8 v2")
    assert "u32 v0" in small(text, 1) and "u8 v2" in small(text, 1) and small(text, False) is None is small(text, 2)
    assert groups(text.replace("f(v3)", "f(v1)")) == [("u8", ["v0"])]


def test_count_that_one_arm_steps():
    from lift.posts import appended
    text = """    u8 v1;
    if (f(p0)) {
        l0[static_cast<u8>(v0)] = g(p0);
        v1 = v0 + 1;
    } else {
        v1 = v0;
    }
    h();
    v0 = v1;
"""
    assert appended(text) == "    if (f(p0)) {\n        l0[v0++] = g(p0);\n    }\n    h();\n"
    other = text.replace("        l0[static_cast<u8>(v0)] = g(p0);\n        v1 = v0 + 1;\n", "        v1 = v0;\n").replace("else {\n        v1 = v0;", "else {\n        v1 = v0 + 1;")
    assert appended(other) == "    if (!f(p0)) {\n        ++v0;\n    }\n    h();\n"
    assert appended(text.replace("h();", "h(v0);")) == text.replace("h();", "h(v0);")


def test_what_callers_pass():
    from lift.returned import passed, told
    # ldrb w1 ; bl 100 ; and w8, w0, #0xff ; mov w1, w8 ; bl 100 ; mov w0, w19 ; bl 200
    words = [0x39400261, bl(1, ADDR + 0x100), 0x12001C08, 0x2A0803E1, bl(4, ADDR + 0x100), 0x2A1303E0, bl(6, ADDR + 0x200), RET]
    img = struct.pack(f"<{len(words)}I", *words)
    seen = passed(img, [(0, len(img))], len(img), lambda a: {0: "u16", 19: "u8"}, lambda a: "u8" if a == 0x100 else None)
    assert seen == {0x100: {0: {"u16": 1, "u8": 1}, 1: {"8": 1}}, 0x200: {0: {"u8": 1}}}
    assert told({"u8": 2}, "u32") == "u8" and told({"u8": 2, "u16": 1}, "u32") == "u16" and told({"u8": 2, "8": 1}, "u32") is None
    assert told({"8": 1}, "u8") == "u32" == told({"16": 1}, "u16") and told({"8": 1, "u8": 1}, "u8") is None is told({}, "u32")


def test_masked_result_converted_as_an_int():
    # and w8, w0, #0xffff ; scvtf s0, w8: g() returns more than a u16
    words = [bl(0, CALLEE), 0x12003C08, 0x1E220100, RET]
    callees = {CALLEE: Sig("Unk_2000", [])}
    decls, body = lift(words, [], callees=callees)
    assert "u32 Unk_2000();" in decls and "static_cast<f32>(static_cast<s32>(static_cast<u16>(Unk_2000())))" in body
    words[2] = 0x1E230100       # ucvtf
    assert "u16 Unk_2000();" in lift(words, [], callees=callees)[0]
    # sub w19, w1, w2 ; g() ; and w8, w0, #0xffff ; mul w0, w8, w19
    words = [0x4B020033, bl(1, CALLEE), 0x12003C08, 0x1B137D00, RET]
    assert "u32 Unk_2000();" in lift(words, ["u32", "u32", "u32"], callees=callees)[0]
    words[3] = 0x1B087E60
    assert "u16 Unk_2000();" in lift(words, ["u32", "u32", "u32"], callees=callees)[0]


def test_sum_of_16_bits():
    # w8 = a0->field_4 - w1, a0->field_6 += w8
    words = [0x79400808, 0x4B010108, 0x79400C09, 0x0B080128, 0x79000C08, RET]
    assert "field_6 += static_cast<u16>(self->field_4 - a1);" in lift(words, ["void*", "u32"])[1]
    words[3] = 0x0B090108
    assert "static_cast<u16>(" not in lift(words, ["void*", "u32"])[1]


def test_parameters_that_a_name_lacks(monkeypatch):
    from lift import env
    e = object.__new__(env.Env)
    row = types.SimpleNamespace(status="U", name="_Z10Unk_71f3a0Pv")
    e.by_addr, e.sizes, e.narrow, e.widths, e.given = {0x71f3a0: row}, {0x71f3a0: 8}, {}, {}, set()
    e.untyped = lambda a, plain=False: Sig("Unk_71f3a0", ["void*"])
    e.wider, e.typed, e.dem, e.lacks, e.passed = {}, set(), None, {}, {}
    e.reader = types.SimpleNamespace(params=lambda a: None)
    at = BASE + 0x71f3a0
    e.img = b""
    monkeypatch.setattr(env.A, "decode", lambda *_: [(at, "and", ["w8", "w1", "#0xff"]), (at + 4, "ret", [])])
    e.calls = {0x71f3a0: [(0x100, {0: sigs.MOVE_X, 1: sigs.MOVE_W}, sigs.ANY, None)]}
    assert e.told(at) == {1: "u8"}                      # every caller passes it, and the code reads a byte
    e.give(((at, ((1, "u8"),)),))
    assert e.own(at).params == ["void*", "u8"] and e.symbol(at) == "_Z10Unk_71f3a0Pvh" and e.longer() == ((0x71f3a0, 1, "u8"),)
    e.give(())
    assert e.longer() == ()
    row.status, e.lacks, e.calls = "O", {}, {}          # one that matches reads what its name says
    assert e.told(at) == {}


def test_unrolled_loops():
    from lift.unrolled import applied, ways
    decls = "struct Unk_1_Self {\n    void* field_10;\n    void* field_18;\n    void* field_20;\n    u8 field_28;\n};\n"
    head = "void Unk_1(void* a0) {\n    Unk_1_Self* self = static_cast<Unk_1_Self*>(a0);\n"
    rounds = "".join(f"    void* p{i} = self->field_{0x10 + 8 * i:x};\n    if (p{i} != nullptr) {{\n        f(p{i}, {i + 2});\n    }}\n" for i in range(3))
    text = head + rounds + "}\n"
    assert ways(decls, text) == ["all"]
    assert applied(decls, text, "all") == head + ("    for (u32 i = 0; i < 3; ++i) {\n        void* p0 = (&self->field_10)[i];\n        if (p0 != nullptr) {\n"
                                                  "            f(p0, 2 + i);\n        }\n    }\n}\n")
    # members that aren't as far apart, a temporary that's read later, two rounds of one statement, hashes of numbered names: none
    assert ways(decls, text.replace("field_20", "field_28")) == [] == ways(decls, text.replace("}\n}\n", "}\n    g(p2);\n}\n"))
    assert ways("", head + "    f(1);\n    f(2);\n}\n") == [] == ways("", head + "    f(0xcbf29ce484222645);\n    f(0xcbf29ce484222646);\n    f(0xcbf29ce484222647);\n}\n")
    # a sum of the rounds is a variable that each adds to, also where its statements come later
    text = """u32 Unk_1(void* a0) {
    Unk_1_Local l0;
    g(a0, 1, &l0);
    u8 v1 = l0.field_0;
    g(a0, 2, &l0);
    l0.field_8 = 0;
    u8 v2 = l0.field_0;
    s32 v3 = v1 | v2;
    g(a0, 3, &l0);
    return v3 | l0.field_0;
}
"""
    text = text.replace("    return v3 | l0.field_0;", "    u8 v4 = v3 | l0.field_0;\n    return v4;").replace("    l0.field_8 = 0;\n", "")
    assert applied("", text, "all") == """u32 Unk_1(void* a0) {
    u32 v1 = 0;
    Unk_1_Local l0;
    for (u32 i = 1; i < 4; ++i) {
        g(a0, i, &l0);
        v1 |= l0.field_0;
    }
    return v1;
}
"""


def test_unrolled_loop_with_its_last_round_merged():
    from lift.unrolled import applied, ways
    text = "bool Unk_1(void* a0) {\n" + "".join(f"    if (!f(a0, {i})) {{\n        return false;\n    }}\n" for i in range(3))
    text += "    if (g() || f(a0, 3)) {\n        return true;\n    }\n    return false;\n}\n"
    assert ways("", text) == ["all", ("last", "true"), ("last", "false")]
    assert applied("", text, ("last", "true")) == ("bool Unk_1(void* a0) {\n    for (u32 i = 0; i < 4; ++i) {\n        if (!f(a0, i)) {\n"
                                                   "            return false;\n        }\n    }\n    return true;\n}\n")
    assert ways("", text.replace("a0, 3", "a0, 7")) == ["all"]


SELF_OF_INTS = "struct Unk_1_Self {\n    s32 field_0;\n    s32 field_4;\n    s32 field_8;\n    s32 field_c;\n};\n"
SELF_IS_A0 = "    Unk_1_Self* self = static_cast<Unk_1_Self*>(a0);\n"


def test_conditions_that_were_a_loop():
    from lift.unrolled import chained
    text = "bool Unk_1(void* a0) {\n" + SELF_IS_A0 + """    if (self->field_4 == 3 || self->field_8 == 3 || self->field_c == 3) {
        return true;
    }
    return false;
}
"""
    loop = "    for (u32 i = 0; i < 3; ++i) {\n        if ((&self->field_4)[i] == 3) {\n            %s\n        }\n    }\n"
    assert loop % "return true;" in chained(SELF_OF_INTS, text)
    # other conditions behind them, in an `if` that doesn't leave
    other = text.replace("==", "!=").replace("||", "&&").replace(") {\n        return", " && self->field_0) {\n        return")
    assert ("    bool found = false;\n" + loop % "found = true;\n            break;" + "    if (!found && self->field_0) {\n") in chained(SELF_OF_INTS, other)
    # members at other distances
    odd = text.replace("field_8", "field_0")
    assert chained(SELF_OF_INTS, odd) == odd


def test_unrolled_loop_from_the_object_itself():
    from lift.unrolled import applied
    text = "void Unk_1(void* a0) {\n" + SELF_IS_A0 + "    f(self, 0);\n" + "".join(f"    f(&self->field_{4 * i:x}, {i});\n" for i in range(1, 4)) + "}\n"
    assert "    for (u32 i = 0; i < 4; ++i) {\n        f(&(&self->field_0)[i], i);\n    }\n}" in applied(SELF_OF_INTS, text, "all")
    assert "    f(self, 9);\n    for (u32 i = 0; i < 3; ++i) {\n" in applied(SELF_OF_INTS, text.replace("self, 0", "self, 9"), "all")


def test_members_that_a_loop_goes_through_are_an_array():
    from lift.unrolled import arrayed
    own = SimpleNamespace(items={o: (4, f"s32 field_{o:x}") for o in (0, 4, 8, 12)})
    decls = SimpleNamespace(structs={"Unk_1_Self": own})
    text = "void Unk_1(void* a0) {\n" + SELF_IS_A0 + """    for (u32 i = 0; i < 3; ++i) {
        f((&self->field_4)[i]);
    }
    g(self->field_c);
}
"""
    d, func = arrayed(decls, text)
    assert "f(self->field_4[i]);" in func and "g(self->field_4[2]);" in func
    assert d.structs["Unk_1_Self"].items == {0: (4, "s32 field_0"), 4: (12, "s32 field_4[3]")} and len(own.items) == 4
    own.items[8] = 4, "f32 field_8"         # not all of one type
    assert arrayed(decls, text) == (decls, text)


def test_member_read_again_behind_the_if():
    from lift.reloads import reloads
    head = "void Unk_1(void* a0, u32 a1) {\n" + SELF_IS_A0 + "    void* p1 = self->field_30;\n"
    text = head + """    void* p3;
    if (a1 != 0) {
        f(p1);
        void* p2 = self->field_30;
        p3 = p2;
    } else {
        p3 = p1;
    }
    g(p3);
}
"""
    want = head + "    if (a1 %s 0) {\n        f(p1);\n    }\n    void* p3 = self->field_30;\n    g(p3);\n}\n"
    assert reloads(text) == want % "!="
    swapped = text.replace("        f(p1);\n        void* p2 = self->field_30;\n        p3 = p2;\n", "@").replace("        p3 = p1;\n", "#")
    swapped = swapped.replace("@", "        p3 = p1;\n").replace("#", "        f(p1);\n        void* p2 = self->field_30;\n        p3 = p2;\n")
    assert reloads(swapped) == want % "=="
    other = text.replace("p2 = self->field_30", "p2 = self->field_38")
    assert reloads(other) == other


def test_long_parameter_that_nobody_shows_more_than_a_word_of(monkeypatch):
    from lift import env
    e = object.__new__(env.Env)
    at = BASE + 0x71f3a0
    e.by_addr, e.sizes, e.narrow, e.widths, e.given = {0x71f3a0: types.SimpleNamespace(status="U", name="_Z10Unk_71f3a0Pvm")}, {0x71f3a0: 8}, {}, {}, set()
    e.untyped = lambda a, plain=False: Sig("Unk_71f3a0", ["void*", "u64"])
    e.wider, e.typed, e.dem, e.lacks, e.passed, e.img = {}, set(), None, {}, {}, b""
    e.reader = types.SimpleNamespace(params=lambda a: None)
    monkeypatch.setattr(env.A, "decode", lambda *_: [(at, "ret", [])])
    e.calls = {0x71f3a0: [(0x100, {0: sigs.MOVE_X, 1: sigs.MOVE_W}, sigs.ANY, None)]}
    assert e.narrower(at) == {1: ("u32",)}
    e.narrow, e.calls = {}, {0x71f3a0: [*e.calls[0x71f3a0], (0x200, {0: sigs.MOVE_X, 1: sigs.MOVE_X}, sigs.ANY, None)]}
    assert e.narrower(at) == {}


def test_counts():
    from lift.tallied import tallied
    head = "u32 Unk_1(void* a0) {\n" + SELF_IS_A0
    text = head + """    u32 v0 = self->field_0;
    u32 v1 = self->field_4 == 3 ? v0 != 3 : v0 != 3 ? 2 : 1;
    u32 v2 = self->field_8 != 3 ? v1 + 1 : v1;
    return self->field_c != 3 ? v2 + 1 : v2;
}
"""
    each = [f"self->field_{o} != 3" for o in "048c"]
    assert tallied(text) == head + "    u32 v1 = 0;\n" + "".join(f"    if ({c}) {{\n        ++v1;\n    }}\n" for c in each) + "    return v1;\n}\n"
    assert tallied(text, "sums") == head + "    u32 v1 = 0;\n" + "".join(f"    v1 += {c};\n" for c in each) + "    return v1;\n}\n"
    # a value that's read later stays
    kept = text.replace("return self", "g(v1);\n    return self")
    assert tallied(kept) == kept
    # the calls keep their order
    calls = text.replace("u32 v0 = self->field_0;", "u32 r0 = f(0);").replace("v0", "r0").replace("self->field_4 == 3", "f(1) == 0")
    assert "u32 v1 = 0;\n    if (r0 != 3) {" not in tallied(calls) and tallied(calls).index("f(0)") < tallied(calls).index("f(1)")


def test_counts_with_more_in_the_arms():
    from lift.tallied import tallied
    head = "u32 Unk_1(void* a0) {\n" + SELF_IS_A0
    text = head + """    u32 v0 = self->field_0;
    s32 l0;
    bool v1;
    if (v0 == 3) {
        v1 = false;
    } else {
        f(v0, &l0);
        v1 = true;
    }
    u32 v2 = self->field_4;
    s32 v3;
    if (v2 == 3) {
        v3 = v1;
    } else {
        f(v2, &l0);
        v3 = v1 + 1;
    }
    u32 v4 = self->field_8;
    s32 v5;
    if (v4 != 3) {
        f(v4, &l0);
        v5 = v3 + 1;
    } else {
        v5 = v3;
    }
    return v5;
}
"""
    body = "    u32 %s = self->field_%d;\n    if (%s != 3) {\n        f(%s, &l0);\n        ++v1;\n    }\n"
    want = head + "    s32 l0;\n    s32 v1 = 0;\n" + "".join(body % (v, 4 * i, v, v) for i, v in enumerate(("v0", "v2", "v4"))) + "    return v1;\n}\n"
    assert tallied(text) == want


def test_vector_of_computed_floats():
    from lift.lanes import listed
    text = "    *p = vsetq_lane_f32(c * s, vsetq_lane_f32(b * s, vsetq_lane_f32(f(a, s), vdupq_n_f32(0.0f), 0), 1), 2);\n"
    assert listed(text) == "    *p = float32x4_t{f(a, s), b * s, c * s, 0.0f};\n"
    for other in (text.replace(", 1), 2)", ", 2), 1)"), text.replace("vdupq_n_f32(0.0f)", "v1"), "    *p = vsetq_lane_f32(a * s, vdupq_n_f32(0.0f), 0);\n"):
        assert listed(other) == other


def test_either_of_two_bools():
    from lift.conditions import either
    assert either("    return (v6 != 0 | ~a0) & 1 ? v6 : 1;") == "    return v6 != 0 || !a0 ? v6 : 1;"
    assert either("    if (!((v1 | ~f(a4, 1)) & 1)) {") == "    if (!(v1 || !f(a4, 1))) {"
    assert either("    if ((r3 | ~r1 & r2) & 1) {") == "    if ((r3 | ~r1 & r2) & 1) {"


def test_slot_that_a_large_frame_keeps():
    from lift.ir import Builder
    b = object.__new__(Builder)
    b.saved, b.low = {f"x{i}": -8 * (31 - i) for i in range(19, 31)}, -0x150
    assert b.spare() == -0x68
    b.low = -0xf0
    assert b.spare() is None
    b.low = -0x150
    del b.saved["x28"]
    assert b.spare() is None            # clang can take x28


def test_vector_whose_copy_on_the_stack_is_used():
    from lift.vectors import parameters
    insns = [(0, "str", ["q0", "[sp]"]), (4, "mov", ["x0", "sp"]), (8, "bl", ["#0x100"]), (12, "ret", [])]
    assert parameters(insns, 0, 16, lambda t: []) == ["float32x4_t"]
    insns[1] = 4, "mov", ["x0", "x19"]
    assert parameters(insns, 0, 16, lambda t: []) == []


def test_loop_whose_last_round_ends_the_function():
    from lift.unrolled import applied, ways
    text = "u64 Unk_1(void* a0) {\n" + "".join(f"    if (f(a0, {i}) == 3) {{\n        return {i};\n    }}\n" for i in range(4))
    text += "    return f(a0, 4) == 3 ? 4 : 5;\n}\n"
    assert ("last", "5") in ways("", text)
    assert applied("", text, ("last", "5")) == ("u32 Unk_1(void* a0) {\n    for (u32 i = 0; i < 5; ++i) {\n        if (f(a0, i) == 3) {\n"
                                                "            return i;\n        }\n    }\n    return 5;\n}\n")
    # one that leaves where the others go on
    text = "void Unk_1(void* a0) {\n" + "".join(f"    if (f(a0, {i}) != 0) {{\n        g(a0, {i});\n    }}\n" for i in range(4))
    want = "void Unk_1(void* a0) {\n    for (u32 i = 0; i < %d; ++i) {\n        if (f(a0, i) != 0) {\n            g(a0, i);\n        }\n    }\n%s}\n"
    assert applied("", text + "    if (f(a0, 4) == 0) {\n        return;\n    }\n    g(a0, 4);\n}\n", "all") == want % (5, "")
    other = "    if (f(a0, 4) == 0) {\n        return;\n    }\n    g(a0, 9);\n"
    assert applied("", text + other + "}\n", "all") == want % (4, other)


def test_local_that_a_loop_goes_through_is_an_array():
    from lift.unrolled import arrayed
    own = SimpleNamespace(items={o: (1, f"s8 field_{o:x}") for o in (0, 1, 2)})
    text = """void Unk_1(void* a0) {
    Unk_1_Local4 l0;
    for (u32 i = 0; i < 3; ++i) {
        (&l0.field_0)[i] = f(a0, i);
    }
    g(&l0, l0.field_2);
}
"""
    _, func = arrayed(SimpleNamespace(structs={"Unk_1_Local4": own}), text)
    assert "    s8 l0[3];\n" in func and "        l0[i] = f(a0, i);\n" in func and "g(reinterpret_cast<Unk_1_Local4*>(l0), l0[2]);" in func


def test_call_through_a_reference_that_may_be_null():
    from lift.throughrefs import through
    head = "void Unk_1(void* a0) {\n" + SELF_IS_A0
    counted_up = "        reinterpret_cast<T_48*>(&p1->field_48)->vf2();\n        p1->vf14(3);\n        reinterpret_cast<T_48*>(&p1->field_48)->vf3();\n"
    text = head + "    T* p1 = self->field_10;\n    if (p1 != nullptr) {\n" + counted_up + "    } else {\n        p1->vf14(3);\n    }\n}\n"
    want = head + "    Unk_239a418_Ref<T>(reinterpret_cast<const Unk_239a418_Ref<T>&>(self->field_10)).m_ptr->vf14(3);\n}\n"
    assert through(text) == want
    trap = "    T* p1 = self->field_10;\n    if (p1 == nullptr) {\n        __builtin_trap();\n    }\n" + counted_up.replace("        ", "    ")
    assert through(head + trap + "}\n") == want
    for other in (text.replace("    }\n}\n", "    }\n    g(p1);\n}\n"), text.replace("        p1->vf14(3);\n    }\n}", "        p1->vf14(4);\n    }\n}")):
        assert through(other) == other
    # the reference is there already
    made = head + "    Unk_239a418_Ref<T> p1(self->Get());\n"
    text = made + "    if (p1.m_ptr != nullptr) {\n        u8 v1 = l0;\n        p1.m_ptr->vf14(v1);\n    } else {\n        u8 v2 = l0;\n        p1.m_ptr->vf14(v2);\n    }\n}\n"
    assert through(text) == made + "    u8 v1 = l0;\n    p1.m_ptr->vf14(v1);\n}\n"


def test_bytes_that_virtual_functions_take():
    # x0->vf2(a1), a1 a byte
    words = [0xF9400008, 0xF9400902, 0x12001C21, 0xD61F0040]
    decls, _ = lift(words, ["void*", "u32"])
    assert "vf2(u8)" in decls or "vf2(u32)" in decls
    if "vf2(u8)" in decls:
        assert "vf2(u32)" in lift(words, ["void*", "u32"], opts={"vargs": "u32"})[0]
        assert "vf2(bool)" in lift(words, ["void*", "u32"], opts={"vargs": "bool"})[0]


def test_static_made_of_constants():
    # static Value value (two u64 of zero, by a constructor that isn't constexpr); u64 f(u64 a) { return Get().field_8 + a; },
    # with a kept on the stack over the calls that construct it
    words = [0xA9BE7BFD, 0x910003FD, 0x90000008, 0xF9400108, 0x08DFFD08, onto(0x36000008, 5, 12), 0x90000008, 0xF9400508, 0xF9400508,
             0x8B000100, 0xA8C27BFD, RET, str_x(0, 31, 0x10), 0x90000000, 0xF9400000, bl(15, CALLEE), 0x2A0003E8, 0xF9400BE0,
             onto(0x34000008, 18, 6), 0x90000008, 0xF9400508, 0xA9007D1F, 0x90000000, 0xF9400000, bl(24, CALLEE + 0x10), 0xF9400BE0, b(-20)]
    plt = {CALLEE - BASE: "__cxa_guard_acquire", CALLEE + 0x10 - BASE: "__cxa_guard_release"}
    callees = {CALLEE: Sig("__cxa_guard_acquire", ["void*"]), CALLEE + 0x10: Sig("__cxa_guard_release", ["void*"])}
    text, func = lift(words, ["u64"], callees=callees, got={ADDR: GUARD, ADDR + 8: ID}, plt=plt)
    assert "    Unk_9008_Value() : field_0(0), field_8(0) {}\n" in text and "\ninline Unk_9008_Value& Unk_9008() {" in text
    assert "Unk_9008()" in func and "field_8 + a0;" in func and "__cxa" not in func


def test_values_of_a_static():
    from lift import statics
    assert statics.member(0, 4, 0x3F800000) == ("f32", "1.0f") and statics.member(0, 4, 0x10) == ("u32", "0x10")
    assert statics.member(0, 16, struct.pack("<4f", 0, 0, 0, 255)) == ("float32x4_t", "0.0f, 0.0f, 0.0f, 255.0f")
    out = statics.values("Unk_9008", ((0, 4, 0), (4, 4, 0x3F000000)), True)
    assert "Unk_9008_Value() : field_0(0.0f), field_4(0.5f) {}" in out and "static inline Unk_9008_Value& Unk_9008() {" in out


def test_field_of_a_table_read_as_two_types():
    from lift.tables import Accessors
    x = Accessors()
    table = types.SimpleNamespace(op="arg")
    x.fb_names, x.fb_methods, x.struct = {id(table): "T"}, {}, lambda v: v

    def name(size, r):
        return x.fb_accessor(types.SimpleNamespace(imm=("field", 6, size, False, False, 0), a=[table]), r)
    assert [name(1, "u8"), name(4, "u32"), name(1, "u8")] == ["field_6", "field_6_u32", "field_6"]
    assert set(x.fb_methods["T"]) == {"field_6", "field_6_u32"}


def test_jumps_past_a_declaration():
    from lift.dead import without_dead
    # nothing gets past the loop
    dead = """void f(void* a0) {
    for (;;) {
        T l0 = g();
        if (l0.field_0 == nullptr) {
            label1:;
            return;
        }
    }
    goto label1;
}
"""
    assert without_dead(dead) == dead.replace("    goto label1;\n", "")
    leaving = dead.replace("            label1:;\n            return;", "            break;")
    assert without_dead(leaving) == leaving
    # what jumps back into a block is in it
    back = """void f(void* a0) {
    {
        T l0 = g();
        if (a0 == nullptr) {
            label1:;
            Unk_Release(l0.field_0);
            return;
        }
    }
    h(a0);
    goto label1;
}
"""
    want = """void f(void* a0) {
    {
        T l0 = g();
        if (a0 == nullptr) {
            label1:;
            Unk_Release(l0.field_0);
            return;
        }
        h(a0);
        goto label1;
    }
}
"""
    assert without_dead(back) == want
    # an arm of an `if` takes it only when the other one leaves
    arm = back.replace("    {\n", "    if (a0 != g_0) {\n", 1)
    assert without_dead(arm) == arm
    other = arm.replace("    }\n    h(a0);", "    } else {\n        return;\n    }\n    h(a0);")
    assert "        h(a0);\n        goto label1;\n    } else {" in without_dead(other)
    # past no declaration it stays
    assert without_dead(back.replace("T l0 = g();", "g();")) == back.replace("T l0 = g();", "g();")


def test_elements_moved_down():
    from lift.shifts import shifted
    text = """void f(void* a0) {
    X** p3 = g();
    X** p1 = h();
    u64 v0 = reinterpret_cast<u64>(p1) - reinterpret_cast<u64>(p3 + 1);
    s64 v1 = static_cast<s64>(v0) >> 3;
    if (p1 != p3 + 1) {
        memmove(p3, reinterpret_cast<const void*>(p3 + 1), v0);
    }
    self->field_8 = &p3[v1];
}
"""
    assert shifted(text) == """void f(void* a0) {
    X** p3 = g();
    X** p1 = h();
    self->field_8 = std::move(p3 + 1, p1, p3);
}
"""
    assert "self->field_8 = std::move(p3 + 1, p1, p3);" in shifted(text.replace("&p3[v1]", "p3 + v1"))
    # the end is used later
    later = text.replace("    self->field_8", "    k();\n    self->field_8")
    assert "    X** p4 = std::move(p3 + 1, p1, p3);\n    k();\n    self->field_8 = p4;" in shifted(later)
    # elements of another size, whose type isn't known
    big = text.replace(">> 3", ">> 3) * 0xaaaaaaaaaaaaaaab").replace("= static", "= (static").replace("X** p", "void* p").replace(
        "p3 + 1", "p3->field_18").replace("&p3[v1]", "reinterpret_cast<Unk_Stride<0x18>*>(p3) + v1")
    e = "reinterpret_cast<Unk_Stride<0x18>*>"
    assert f"self->field_8 = std::move({e}(p3->field_18), {e}(p1), {e}(p3));" in shifted(big)
    # another size than the count's, or a size used again
    assert shifted(text.replace("p3[v1]", "p2[v1]")) is None
    assert shifted(text.replace("    self->field_8", "    k(v0);\n    self->field_8")) is None


def test_numbers_an_indirect_call_does_not_take():
    from lift import edits, trailing
    d = Decls()
    d.structs["X"] = types.SimpleNamespace(virt={0x48: "virtual void vf48(void*, f32, f32);", 3: "virtual void vf3(f32, u32);"}, items={})
    text = """void f(void* a0) {
    p0->vf48(g(a0, 1), v2, 0.3f);
    p0->vf3(v2, 1);
}"""
    one, both = trailing.spots(d, text, 1)
    assert one[0] == ("virt", "X", 0x48, "virtual void vf48(void*, f32, f32);", "virtual void vf48(void*, f32);")
    assert "    p0->vf48(g(a0, 1), v2);" in edits.apply(d, text, one)[1] and "    p0->vf48(g(a0, 1));" in edits.apply(d, text, both)[1]
    # another class's function of the same slot has other parameters
    assert not trailing.spots(d, text.replace("p0->vf3", "p1->vf48"), 1)


def test_call_with_an_argument_of_each_arm():
    from lift.edits import pushed
    lines = """void f(void* a0) {
    u32 v1;
    if (a0 != nullptr) {
        g(1);
        v1 = 0xd;
    } else {
        v1 = 0x11;
    }
    h(a0, v1);
}""".split("\n")
    (i, old, new), = pushed(lines, 1)
    assert [*lines[:i], *new, *lines[i + len(old):]] == """void f(void* a0) {
    if (a0 != nullptr) {
        g(1);
        h(a0, 0xd);
    } else {
        h(a0, 0x11);
    }
}""".split("\n")
    assert not pushed([*lines[:-1], "    k(v1);", "}"], 1)


def test_every_short_use_of_a_reference_apart():
    from lift import edits, inlineds
    text = """void Unk_1000(void* a0) {
    Unk_239a418_Ref<X> l0(self->field_8);
    void* p1 = l0.m_ptr->field_60;
    g(p1);
    Unk_239a418_Ref<X> l1(self->field_10);
    void* p3 = l1.m_ptr->field_60;
    g(p3);
}""".replace("self", "a0")
    all_ = inlineds.spots(text.split("\n"), 1)[-1]
    func = edits.apply(Decls(), text, all_)[1]
    assert func.count("_Part") == 2 and "Unk_239a418_Ref" not in func


def test_both_ways_do_the_same_with_a_reference():
    from lift.nulltwins import one_way
    text = """void f(void* a0) {
    X* p0 = a0->field_100;
    if (p0 != nullptr) {
        reinterpret_cast<X_48*>(&p0->field_48)->vf2();
        a0->field_8 = p0->field_78 & 1;
        reinterpret_cast<X_48*>(&p0->field_48)->vf3();
    } else {
        a0->field_8 = p0->field_78 & 1;
    }
    g();
}
"""
    assert one_way(text) == """void f(void* a0) {
    X* p0 = a0->field_100;
    if (p0 != nullptr) {
        reinterpret_cast<X_48*>(&p0->field_48)->vf2();
    }
    a0->field_8 = p0->field_78 & 1;
    if (p0 != nullptr) {
        reinterpret_cast<X_48*>(&p0->field_48)->vf3();
    }
    g();
}
"""
    assert one_way(text.replace("    } else {\n        a0->field_8 = p0->field_78 & 1;", "    } else {\n        a0->field_8 = 1;")) is None


# { nn::nex::StationURL l0; Unk_2000(&l0); }, and with a copy of the parameter; both ends of it inline
URL_BUILT = [0xD10243FF, 0xA9074FF4, 0xA9087BFD, 0x910203FD, 0x90000014, 0xF9400294, 0xF90033FF, 0xA9027FFF, 0x91004288, 0xA903FFFF, 0xF90003E8,
             0x910003E8, 0x91008109, 0xF9000FE9, 0x9100E109, 0x91014108, 0xF90027E8, 0x320003E8, 0x52801200, 0xF9001BE9, 0xA9057FFF, 0x7900D3E8,
             0x3901ABE8, 0x9456D759, 0xAA0003F3, 0xB4000060, 0xAA1303E0, 0x94585C2D, 0x3941A3E8, 0xF90007F3, 0x35000068, 0x910003E0, 0x9457A2B0,
             0x320003E8, 0x910003E0, 0x3901A7FF, 0xB90013E8, 0x940003DB, 0x91004288, 0xF90003E8, 0xF94033E8, 0xB40000A8, 0xD1001100, 0x9456E0B9,
             0xF90033FF, 0x3901A7FF, 0xF94007E0, 0xB4000080, 0xF9400008, 0xF9400508, 0xD63F0100, 0xF9402BE1, 0x910003F3, 0x91012260, 0x9458402E,
             0xF9401FE1, 0x9100C260, 0x9458402B, 0xF94013E1, 0x91006260, 0x94583F38, 0xA9487BFD, 0xA9474FF4, 0x910243FF, 0xD65F03C0]
URL_COPIED = [0xD10283FF, 0xF9003BF5, 0xA9084FF4, 0xA9097BFD, 0x910243FD, 0x90000008, 0xF9400108, 0xF90033FF, 0xA9027FFF, 0x91004115, 0x910003E8,
              0x91008109, 0xF9000FE9, 0x9100E109, 0x91014108, 0xAA0003F3, 0x52801200, 0xA903FFFF, 0xA9057FFF, 0xF90027E8, 0x320003E8, 0xF90003F5,
              0xF9001BE9, 0x3901ABFF, 0x7900D3E8, 0x9456D757, 0xAA0003F4, 0xB4000060, 0xAA1403E0, 0x94585C2B, 0x910003E0, 0xAA1303E1, 0xF90007F4,
              0x9457A21F, 0x910003E0, 0x940003DD, 0xF94033E8, 0xF90003F5, 0xB40000A8, 0xD1001100, 0x9456E0BC, 0xF90033FF, 0x3901A7FF, 0xF94007E0,
              0xB4000080, 0xF9400008, 0xF9400508, 0xD63F0100, 0xF9402BE1, 0x910003F3, 0x91012260, 0x94584031, 0xF9401FE1, 0x9100C260, 0x9458402E,
              0xF94013E1, 0x91006260, 0x94583F3B, 0xA9497BFD, 0xF9403BF5, 0xA9484FF4, 0x910283FF, 0xD65F03C0]
# { nn::nex::qList<u64> l0; l0.push_back(a0); Unk_2000(&l0); }
LIST_LOCAL = [0xD10103FF, 0xA9024FF4, 0xA9037BFD, 0x9100C3FD, 0xAA0003F3, 0x910023F4, 0x321D07E0, 0xA900D3F4, 0xF9000FFF, 0x9456E0C7, 0xA900CC14,
              0xF900001F, 0xF94007E8, 0xF9000008, 0xF9000500, 0xF9400FE8, 0xF90007E0, 0x910023E0, 0x91000508, 0xF9000FE8, 0x940003EC, 0xF9400FE8,
              0xB4000208, 0xA94083E8, 0xF9400509, 0xF940000A, 0xF9000549, 0xF9400508, 0xEB14001F, 0xF900010A, 0xF9000FFF, 0x540000E0, 0x910023F3,
              0xF9400414, 0x9456E0C2, 0xEB13029F, 0xAA1403E0, 0x54FFFF81, 0xA9437BFD, 0xA9424FF4, 0x910103FF, 0xD65F03C0]
# a0->push_back(a1); a0->pop_front();
LIST_PUSHED = [0xA9BE4FF4, 0xA9017BFD, 0x910043FD, 0xAA0003F4, 0x321D07E0, 0xAA0103F3, 0x9456E0CA, 0xA900CC14, 0xF900001F, 0xF9400288, 0xF9000008,
               0xF9000500, 0xF9400A88, 0x91000508, 0xF9000280, 0xF9000A88, 0xA9417BFD, 0xA8C24FF4, 0xD65F03C0]
LIST_POPPED = [0xF9400408, 0xA9402909, 0xF900052A, 0xF940050A, 0xF9000149, 0xF9400809, 0xD1000529, 0xF9000809, 0xAA0803E0, 0x1456E0DB]


def test_urls_of_nex(monkeypatch, helpers):
    monkeypatch.setattr(Env, "point", lambda self, a: (stationurls.VTABLE, 0) if a == BASE + VTABLE + 0x10 else None)
    callees = {CALLEE: Sig("Unk_2000", ["nn::nex::StationURL*"], ret="void")}
    for a, params, ret in ((0x15B6DC0, ["u64"], "void*"), (0x1618120, ["void*"], "void"), (0x15E9B40, ["void*"], "void"), (0x15B9390, ["u64"], "void"),
                           (0x15E9900, ["void*", "void*"], "void"), (0x1611190, ["u64", "void*"], "void"), (0x1610DD0, ["u64", "void*"], "void")):
        callees[BASE + a] = Sig(f"Unk_{a:x}", params, ret=ret)
    text, func = lift(URL_BUILT, ["void*"], {"ret": "void"}, callees=callees, got={ADDR: BASE + VTABLE})
    assert "    nn::nex::StationURL l0;\n    Unk_2000(&l0);\n}" in func and "#include <nn/nex/StationURL.h>" in text
    _, func = lift(URL_COPIED, ["const nn::nex::StationURL&"], {"ret": "void"}, callees=callees, got={ADDR: BASE + VTABLE})
    assert "    nn::nex::StationURL l0(" in func and "    Unk_2000(&l0);\n}" in func and "Unk_1611190" not in func


def test_lists_of_nex(helpers):
    callees = {CALLEE: Sig("Unk_2000", ["void*"], ret="void"), BASE + nexlists.ALLOC: Sig("Unk_15b9340", ["u64"], ret="void*"),
               BASE + nexlists.FREE: Sig("Unk_15b9390", ["u64"], ret="void")}
    text, func = lift(LIST_LOCAL, ["u64"], {"ret": "void"}, callees=callees)
    func = nexlists.iterated(func)
    assert "nn::nex::qList<u64> l0;" in func and "    l0.push_back(a0);" in func and "15b93" not in func and "#include <nn/nex/qList.h>" in text
    _, func = lift(LIST_PUSHED, ["void*", "u64"], {"ret": "void"}, callees=callees)
    assert "reinterpret_cast<nn::nex::qList<u64>*>(a0)->push_back(a1);" in nexlists.iterated(func)
    _, func = lift(LIST_POPPED, ["void*"], {"ret": "void"}, callees=callees)
    assert "reinterpret_cast<nn::nex::qList<u64>*>(a0)->pop_front();" in nexlists.iterated(func)


def test_iterators_of_a_list_of_nex():
    text = """    nn::nex::qList<u32> l0;
    nn::nex::qList<u32>* p0 = *reinterpret_cast<nn::nex::qList<u32>**>(reinterpret_cast<u8*>(&l0) + 0x8);
    while (p0 != &l0) {
        f(static_cast<u32>(p0->size()));
        nn::nex::qList<u32>* p1 = *reinterpret_cast<nn::nex::qList<u32>**>(reinterpret_cast<u8*>(p0) + 0x8);
        p0 = p1;
    }
"""
    assert nexlists.iterated(text) == """    nn::nex::qList<u32> l0;
    nn::nex::qList<u32>::iterator p0 = l0.begin();
    while (p0 != l0.end()) {
        f(static_cast<u32>(*p0));
        ++p0;
    }
"""


def test_result_that_a_header_declares_without_a_type():
    text = "    Unk_1* r0 = Unk_15b9340(f(a0) + 5);\n    Unk_15b9340(4);\n    r0 = static_cast<Unk_1*>(Unk_15b9340(8));\n"
    assert nexlists.retyped(text, {"Unk_15b9340": "Unk_1*"}) == text.replace("= Unk_15b9340(f(a0) + 5);", "= static_cast<Unk_1*>(Unk_15b9340(f(a0) + 5));")


def test_payloads_of_messages():
    text = """void f(Unk_1* p) {
    u8 v0 = p->field_38;
    s32 v1 = !(v0 & 1) ? 1 : 1 + 1;
    s32 v2 = (v0 & 2) == 0 ? v1 : v1 + 2;
    s32 v3 = (v0 & 4) == 0 ? v2 : v2 + 4;
    u64 v4 = p->field_8;
    s32 v5 = (v0 & 8) == 0 ? v3 : v3 + 8;
    g(v4 + static_cast<u64>(static_cast<u32>((v0 & 0x10) == 0 ? v5 : v5 + 8)));
}"""
    assert payloads.payloads(text) == ("""void f(Unk_1* p) {
    g(reinterpret_cast<u64>(reinterpret_cast<const Unk_173e5e0_Message*>(p)->Data()));
}""", True)
    other = text.replace("(v0 & 4)", "(v0 & 0x40)")
    assert payloads.payloads(other) == (other, False)


def test_result_declared_where_it_is_made():
    text = """void f() {
    nn::pia::Unk_165e060 l0;
    if (a) {
        g();
        new (&l0) nn::pia::Unk_165e060(h(1));
        k(l0);
    }
}"""
    assert outcomes.begun(text) == """void f() {
    if (a) {
        g();
        nn::pia::Unk_165e060 l0(h(1));
        k(l0);
    }
}"""


def test_formats_of_the_programs_own_functions():
    env = SimpleNamespace(VARIADIC={"printf": 0}, dyn=types.SimpleNamespace(plt={}), by_addr={0x2000: SimpleNamespace(name="_Z5Unk_1PvjPKcz")},
                          callee=lambda t: Sig("Unk_1", ["void*", "u32", "const char*"], variadic=True))
    assert liftgen.Env.variadic(env, CALLEE) == 2
    env.by_addr[0x2000].name = "_Z5Unk_1Pvjz"
    assert liftgen.Env.variadic(env, CALLEE) is None


def test_load_at_the_top_of_a_loop():
    # u32 n = a0->field_8->field_0; while (Unk_2000(a0->field_8, n)) {}
    words = [0xA9BE4FF4, 0xA9017BFD, 0x910043FD, 0xAA0003F3, 0xF9400400, 0xB9400014, 0x2A1403E1, 0x940003F9, 0x36000060, 0xF9400660, 0x17FFFFFC,
             0xA9417BFD, 0xA8C24FF4, RET]
    callees = {CALLEE: Sig("Unk_2000", ["void*", "u32"], ret="bool")}
    _, func = lift(words, ["void*"], {"ret": "void", "pre": False}, callees=callees)
    assert "    } while (Unk_2000(self->field_8, v0));" in func
    _, func = lift(words, ["void*"], {"ret": "void", "pre": False, "topped": False}, callees=callees)
    assert "Unk_2000(p1, v0)" in func


def test_strings_of_pia(monkeypatch, helpers):
    # nn::pia::common::FixedString<48> l0; Unk_2000(&l0);, the constructor with its unrolled loop inline
    words = [0xD103C3FF, 0xA90E7BFD, 0x910383FD, 0xB9001BFF, 0x9000000A, 0xF940014A, 0x910003E9, 0x9100712B, 0x9100414A, 0xAA1F03E8, 0xA9002FEA,
             0x321A07EA, 0xF9000BEA, 0x8B08012A, 0xF103011F, 0x3900715F, 0x54000100, 0x7801D15F, 0x91001108, 0x39007D5F, 0x8B08012A, 0xF103011F,
             0x3900715F, 0x54FFFF41, 0x910003E0, 0xF80143FF, 0x940003E6, 0xA94E7BFD, 0x9103C3FF, RET]
    table = next(iter(fixedstrings.VTABLES))
    monkeypatch.setattr(Env, "point", lambda self, a: (table, 0) if a == BASE + VTABLE + 0x10 else None)
    text, func = lift(words, [], {"ret": "void"}, callees={CALLEE: Sig("Unk_2000", ["void*"], ret="void")}, got={ADDR: BASE + VTABLE})
    assert "    nn::pia::common::FixedString<48> l0;\n    Unk_2000(&l0);\n" in func and "do {" not in func and "for (" not in func
    assert "pia/common/Unk_23a2c98.h" in text


def test_scope_of_a_string_of_pia():
    text = """    nn::pia::Unk_165e060 l1;
    {
        nn::pia::common::FixedString<48> l0;
        f(&l0);
        new (&l1) nn::pia::Unk_165e060Value<0>();
    }
    return l1;
"""
    inside = """    {
        nn::pia::common::FixedString<48> l0;
        f(&l0);
        return nn::pia::Unk_165e060Value<0>();
    }
"""
    assert fixedstrings.returned(text, False) == inside
    # what shares its place with nothing lives until the return
    text = """    {
        nn::pia::common::FixedString<48> l0;
        f(&l0);
    }
    return g();
"""
    assert fixedstrings.returned(text, False) == text
    assert fixedstrings.returned(text, True) == """    nn::pia::common::FixedString<48> l0;
    f(&l0);
    return g();
"""


def test_class_between_a_job_and_its_base():
    from lift.midbases import with_base_between
    d = Decls()
    d.structs["Unk_70"] = x = StructDecl()
    x.vt, x.base, x.base_slots = ((0, 3),), "Unk_30", 3
    text = "Unk_70::Unk_70(void* a0) : Unk_30(0x2, Unk_30_arg()) {\n    field_8 = a0;\n}\n"
    made, func = with_base_between(d, text)
    assert func == "Unk_70::Unk_70(void* a0) {\n    field_8 = a0;\n}\n" and x.between is None
    lines = "\n".join(made.structs["Unk_70"].derived("Unk_70", [], None))
    assert lines.startswith("struct Unk_70_Inner : Unk_30 {\n    Unk_70_Inner() : Unk_30(0x2, Unk_30_arg()) {}\n};\nstruct Unk_70 : Unk_70_Inner {")
    # what the caller passes on isn't the same for every object, and without an object there's no place to explain
    assert with_base_between(d, text.replace("0x2", "a1")) is None
    assert with_base_between(d, text.replace(", Unk_30_arg()", "")) is None


def test_guard_before_the_rest():
    from lift.guards import guarded
    text = """bool f(void* a0) {
    if (g(a0)) {
        Unk_10 l0 = h(a0);
        k(a0, l0);
        return true;
    }
    k(a0, Unk_10(4));
    return false;
}
"""
    assert guarded(text) == """bool f(void* a0) {
    if (!g(a0)) {
        k(a0, Unk_10(4));
        return false;
    }
    Unk_10 l0 = h(a0);
    k(a0, l0);
    return true;
}
"""
    assert guarded(text.replace("        return true;\n", "")) is None


GROWN = [
    0xF81B0FF9, 0xA9015FF8, 0xA90257F6, 0xA9034FF4, 0xA9047BFD, 0x910103FD, 0xAA0003F5, 0x294562B7, 0xAA0203F3, 0x2A0103F4,
    0x6B1802FF, 0x54000443, 0xD0000019, 0xF9400339, 0xB9400320, 0x11001318, 0xD37CEF01, bl(17, BASE + 0x3045E0), 0xAA0003F6, 0xB40004B6,
    0xF94012A1, 0xB40002C1, 0xEB16003F, 0x54000280, 0xB9402AA8, 0x34000208, 0xAA1F03E9, 0xAB0902CA, 0x54000060, 0x8B0902CB,
    0xF900057F, 0xF94012AB, 0x8B09016B, 0x91004129, 0xF940056C, 0xF900054C, 0xF940016B, 0xF1000508, 0xF900014B, 0x54FFFE81,
    0xF94012A1, 0xB9400320, bl(42, BASE + 0x3047C0), 0xF90012B6, 0xB9002EB8, 0x6B1802FF, 0x54000142, 0xB9402AA9, 0xF94012A8, 0x1100052A,
    0xB9002AAA, 0xAB09110A, 0x54000080, 0x8B091108, 0xB9000154, 0xF9000513, 0xA9447BFD, 0xA9434FF4, 0xA94257F6, 0xA9415FF8,
    0xF84507F9, RET]
GROWN_ENV = {"callees": {BASE + 0x3045E0: Sig("Unk_3045e0", ["s32", "u64"]), BASE + 0x3047C0: Sig("Unk_3047c0", ["s32", "void*"])},
             "got": {BASE + 0x3000: BASE + 0x2381488}}


def test_item_added_to_an_array_that_grows(helpers):
    # if (Item* item = self->field_20.AddLast()) { item->key = k; item->p = v; }, where the array grows by four items and
    # an item's constructor clears the pointer
    text, func = lift(GROWN, ["void*", "u32", "void*"], **GROWN_ENV)
    assert "Unk_1000_Self_20* r0 = self->field_20.AddLast();" in func and "while" not in func and "Unk_3045e0" not in func
    assert "r0->field_0 = a1;" in func and "r0->field_8 = " in func
    assert "Unk_GrowArray<Unk_1000_Self_20, Unk_Pool2381488, 4> field_20;" in text and "Unk_KeyArray.h" in text
    assert re.search(r"Unk_1000_Self_20\(\) : field_8\(\w+\) \{\}", text)
    assert "operator=" not in text              # the loop copies whole items
    assert "AddLast" not in lift(GROWN, ["void*", "u32", "void*"], {"grown": False}, **GROWN_ENV)[1]
    # a length that's tested against something else than what is reserved
    other = [*GROWN[:7], 0x294662B7, *GROWN[8:]]
    assert "AddLast" not in lift(other, ["void*", "u32", "void*"], **GROWN_ENV)[1]


def test_large_item_added_to_an_array_that_grows(helpers):
    # Item* item = self->field_20.AddLast(); if (item) { item->key = k; } return item; with items of 0x78 bytes: memcpy moves them
    words = [0xA9BB67FA, 0xA9015FF8, 0xA90257F6, 0xA9034FF4, 0xA9047BFD, 0x910103FD, 0xAA0003F4, 0x29455E96, 0x2A0103F3,
             0x6B1702DF, 0x54000403, 0xD0000018, 0xF9400318, 0x110006F7, 0x321D0FE8, 0x9BA87EE1, 0xB9400300,
             bl(17, BASE + 0x3045E0), 0xAA0003F5, 0xB4000475, 0xF9401281, 0xB4000261, 0xEB15003F, 0x54000220, 0xB9402A99,
             0x340001B9, 0xAA1F03FA, 0xAB1A02A0, 0x54000040, 0xB83A6ABF, 0xF9401288, 0x8B1A0101, 0x321D0FE2, bl(33, CALLEE),
             0xF1000739, 0x9101E35A, 0x54FFFEE1, 0xF9401281, 0xB9400300, bl(39, BASE + 0x3047C0), 0xF9001295, 0xB9002E97,
             0x6B1702DF, 0x54000142, 0xB9402A89, 0xF9401288, 0x1100052A, 0xB9002A8A, 0x321D0FEA, 0x9B0A2120, 0xB4000080,
             0xB9000013, 0x14000002, 0xAA1F03E0, 0xA9447BFD, 0xA9434FF4, 0xA94257F6, 0xA9415FF8, 0xA8C567FA, RET]
    env = {**GROWN_ENV, "callees": {**GROWN_ENV["callees"], CALLEE: Sig("memcpy", ["void*", "const void*", "u64"], ret="void*")}}
    text, func = lift(words, ["void*", "u32"], **env)
    assert "self->field_20.AddLast();" in func and "memcpy" not in func and "Unk_3045e0" not in func, func
    assert "Unk_GrowArray<Unk_1000_Self_20, Unk_Pool2381488, 1> field_20;" in text and "operator=" not in text


def test_room_made_for_the_items_of_an_array(helpers):
    # if (self->field_20.Reserve(n) != 1) return 2; for (u32 i = 0; i < n; i++) f(self, i); return 1;
    words = [0xF81D0FF5, 0xA9014FF4, 0xA9027BFD, 0x910083FD, 0x2A0103F3, 0xAA0003F4, 0x34000233, 0x2A1303E8, 0xD37CED01, 0xD0000008,
             0xF9400108, 0xB9400100, bl(12, BASE + 0x3045E0), 0xF9001280, 0xB40001C0, 0x2A1F03F5, 0xB9002E93, 0xAA1403E0, 0x2A1503E1,
             bl(19, CALLEE), 0x110006B5, 0x6B15027F, 0x54FFFF61, 0x320003E0, 0xA9427BFD, 0xA9414FF4, 0xF84307F5, RET, 0x321F03E0,
             0xA9427BFD, 0xA9414FF4, 0xF84307F5, RET]
    env = {**GROWN_ENV, "callees": {**GROWN_ENV["callees"], CALLEE: Sig("Unk_2000", ["void*", "u32"])}}
    text, func = lift(words, ["void*", "u32"], **env)
    assert "->Reserve(a1) != 1) {" in func and "return 2;" in func and "Unk_3045e0" not in func
    assert "if (v0 == a1) {" in func or "while (v0 != a1) {" in func           # the loop's test stays at its top
    assert "a1 != 0" not in func and "a1 == 0" not in func and "Unk_Pool2381488, 1>" in func


def test_item_of_an_array_looked_up():
    # the search of test_search_in_an_array_tested_again as a function that gives back the item's value, or null
    words = [0xF9401408, 0xB9403009, 0x340001A9, 0xD37CED2B, 0x9100410C, 0xAA0803EA, 0xB85F018D, 0x6B0101BF,
             0x54000100, 0xAA0C03EA, 0xF100416B, 0x9100418C, 0x54FFFF41, 0xAA1F03E0, 0xD65F03C0, 0xAA0803EA,
             0x8B091108, 0xEB08015F, 0x54000060, 0xF9400540, 0xD65F03C0, 0xAA1F03E0, 0xD65F03C0]
    _, func = lift(words, ["void*", "u32"], {"arrays": "exists"})
    end = "Unk_ArrayIterator<Unk_1000_Self_28>{&self->field_28[self->field_30]}"
    assert f"while (it != {end}) {{" in func and f"return it != {end} ? &it.item->field_8 : nullptr;" in func
    assert "auto* p1 = [&] {" in func and "if (p1 == nullptr) {" in func and "return *p1;" in func
    assert "p0" not in func and "v0" not in func            # read again each time


def test_float_added_to_a_member_read_after_the_call():
    # self->field_18 += f();, where self->field_18 + f() reads the member before the call
    words = [0xF81E0FF3, 0xA9017BFD, 0x910043FD, 0xAA0003F3, bl(4, CALLEE), 0xBD401A61, 0x1E202820, 0xBD001A60, 0xA9417BFD, 0xF84207F3, RET]
    callees = {CALLEE: Sig("Unk_2000", [], ret="f32")}
    _, func = lift(words, ["void*"], callees=callees)
    assert "->field_18 += Unk_2000();" in func
    # read before the call: str d8,[sp,#-0x20]!... keeps the value over it, and the sum stays an assignment
    before = [0xFC1D0FE8, 0xA90153F3, 0xA9027BFD, 0x910083FD, 0xAA0003F3, 0xBD401808, bl(6, CALLEE), 0x1E202900, 0xBD001A60,
              0xA9427BFD, 0xA94153F3, 0xFC4307E8, RET]
    assert "+=" not in lift(before, ["void*"], callees=callees)[1]


def test_kept_float_moved_before_a_call_is_an_argument():
    # str d8,[sp,#-0x20]!; stp x29,x30; mov v8,v0; bl f; mov v0,v8; bl g; mov w0,#1; ret
    words = [0xFC1E0FE8, 0xA9017BFD, 0x910043FD, 0x4EA01C08, bl(4, CALLEE), 0x4EA81D00, bl(6, CALLEE + 0x10), 0x320003E0,
             0xA9417BFD, 0xFC4207E8, RET]
    callees = {CALLEE: Sig("Unk_2000", ["f32"], ret="f32"), CALLEE + 0x10: Sig("Unk_2010", ["f32"], ret="f32")}
    func = lift(words, ["f32"], callees=callees)[1]
    assert func.startswith("bool ") and "return true;" in func


def test_unrolled_loop_behind_moves_is_rolled_up():
    # u64* last = self->field_0 + self->field_8 - 1; for (p = self->field_10; p < last; ++p) p[0] = p[1]; --self->field_8;
    # an empty block (`mov x9, x10`) is on the way around the first loop, and only the way through the second reads field_8 again
    words = [0xF940000B, 0xB9400809, 0x8B294D68, 0xF940080A, 0xD1002108, 0xEB08015F, 0x54000422, 0x8B090D69, 0xAA2A03EB, 0x8B0B0129,
             0xD100212B, 0xD3437D69, 0x11000529, 0xF2400529, 0x54000160, 0xCB0903EC, 0xAA0A03E9, 0xF8408D2D, 0xF900014D, 0xB100058C,
             0xAA0903EA, 0x54FFFF81, 0xF100617F, 0x540000A2, 0x1400000E, 0xAA0A03E9, 0xF100617F, 0x54000163, 0xAA0903EA, 0xA940B12B,
             0xA900312B, 0xF9400D2B, 0xF900092B, 0xF8420D4B, 0xF9000D2B, 0xEB08015F, 0xAA0A03E9, 0x54FFFF03, 0xB9400809, 0x51000528,
             0xB9000808, RET]
    _, func = lift(words, ["void*"])
    assert func.count("while (") == 1 and "& 3" not in func and func.count("[1]") == 1 and "--self->field_8;" in func


def test_gap_of_an_erased_item():
    d = Decls()
    d.structs["Unk_1000_S"] = x = StructDecl()
    x.items, x.size = {0: (8, "u64 field_0"), 8: (4, "u32 field_8")}, 0x10
    func = """    Unk_1000_S* p2 = &static_cast<Unk_1000_S*>(p1)[v3];
    Unk_1000_S* p3 = p2;
    while (p3 < reinterpret_cast<Unk_1000_S*>(reinterpret_cast<u8*>(static_cast<Unk_Stride<0x10>*>(p1) + v8) - 0x10)) {
        p3->field_0 = p3[1].field_0;
        p3->field_8 = p3[1].field_8;
        p3 = p3 + 1;
    }
    --self->field_d8;
"""
    decls, text = with_gaps(d, func)
    assert text == """    Unk_1000_S* p2 = &static_cast<Unk_1000_S*>(p1)[v3];
    Unk_CloseGap(p2, static_cast<Unk_1000_S*>(p1) + v8);
    --self->field_d8;
"""
    assert "Unk_1000_S() {}" in decls.text() and "it.item[0] = it.item[1];" in decls.raw["Unk_CloseGap"]
    # a member that stays isn't an item moved
    assert with_gaps(d, func.replace("        p3->field_8 = p3[1].field_8;\n", "")) is None
    # pointers, with the test before the loop
    func = """    if (static_cast<void*>(p6 - 1) > p4) {
        u64* p11 = p4;
        do {
            *p11 = p11[1];
            p11 = p11 + 1;
        } while (p11 < p6 - 1);
    }
"""
    assert with_gaps(Decls(), func)[1] == "    Unk_CloseGap(p4, p6);\n"


def test_byte_as_bit_field_of_a_word():
    # a1 * self->field_c.first 8 bits: mul w0, w8, w1, where a byte's product may be one of 64 bits
    d = Decls()
    d.structs["Unk_1000_Self"] = x = StructDecl()
    x.items = {0: (8, "u64 field_0"), 0xC: (1, "u8 field_c"), 0x14: (1, "u8 field_14"), 0x16: (1, "u8 field_16")}
    func = "    return self->field_c * a1 + self->field_14;\n"
    assert first_bytes(d, func) == [("Unk_1000_Self", 0xC)]     # another member is in the other one's word
    text = with_words(d, func, [("Unk_1000_Self", 0xC)]).text()
    assert "    u32 field_c : 8, : 24;\n" in text and "Self, field_c, 0xc)" not in text
    assert first_bytes(d, func + "    Unk_2000(&self->field_c);\n") == []


def test_unrolled_count_is_a_call_or_a_loop():
    """clang unrolls a loop over four elements whole; the count's steps are chained."""
    text = """void Unk_1(void* a0) {
    Unk_2* self = static_cast<Unk_2*>(a0);
    u32 v0 = self->field_98;
    u32 v1 = self->field_9c == 0 ? v0 != 0 : v0 != 0 ? 2 : 1;
    u32 v2 = self->field_a0 != 0 ? v1 + 1 : v1;
    f(self->field_a4 != 0 ? v2 + 1 : v2);
}
"""
    out, helpers = tallied(text)
    assert list(helpers) == ["Unk_CountIf"] and out == """void Unk_1(void* a0) {
    Unk_2* self = static_cast<Unk_2*>(a0);
    f(static_cast<s32>(Unk_CountIf<4, 0x4>(&self->field_98, [](const auto& x) { return x != 0; })));
}
"""
    assert "f(Unk_CountIf<4, 0x4>(" in tallied(text, "wide")[0]
    out, helpers = tallied(text, "turned")
    assert list(helpers) == ["Unk_Item"] and "    for (u32 i = 0; i < 4; ++i) {\n        if (Unk_Item<0x4>(&self->field_98, i) != 0) {\n" in out
    # places that aren't evenly spaced, another number, and too few elements
    for old, new in (("field_a4", "field_a8"), ("field_a0 != 0", "field_a0 != 1"), ("    u32 v2 = self->field_a0 != 0 ? v1 + 1 : v1;\n", "")):
        assert tallied(text.replace(old, new)) == (text.replace(old, new), {})


def test_first_virtual_function_returns_the_type():
    decls = Decls()
    decls.structs["Unk_2"] = StructDecl()
    decls.structs["Unk_2"].virt = {0: "virtual void* vf0();"}
    text = """bool Unk_1(Unk_2* a0, void* a1) {
    Unk_239a418_Type* v0 = static_cast<Unk_239a418_Type*>(a0->vf0());
    return v0 == a1;
}
"""
    out = typeslots(decls, text)
    assert out.structs["Unk_2"].virt == {0: "virtual Unk_239a418_Type* vf0();"} and "Unk_239a418_Type" in out.types
    assert decls.structs["Unk_2"].virt == {0: "virtual void* vf0();"}
    # a use as something else
    assert typeslots(decls, text.replace("return v0", "u64 n = g(a0->vf0());\n    return v0")) is None


def test_key_found_in_an_unordered_map():
    # auto it = a0->field_8.find(a1); if (it != a0->field_8.end()) g(it->second);
    words = [0xF940080A, 0xB400062A, 0xF9400028, 0xD100054C, 0xEA0A018D, 0x54000520, 0xEB0A011F, 0xAA0803E9,
             0x54000063, 0x9ACA0909, 0x9B0AA129, 0xF940040B, 0xF869796B, 0xB40004AB, 0xF940016B, 0xB400046B,
             0xB400022D, 0xF940056C, 0xEB08019F, 0x540000A1, 0xF940096C, 0xEB08019F, 0x54000101, 0x1400001C,
             0xEB0A019F, 0x54000063, 0x9ACA098D, 0x9B0AB1AC, 0xEB09019F, 0x540002A1, 0xF940016B, 0xB5FFFE4B,
             0x14000012, 0xF940056A, 0x8A0C014D, 0xEB08015F, 0xFA4911A4, 0x540001A1, 0xEB08015F, 0x54000081,
             0xF940096A, 0xEB08015F, 0x54000120, 0xF940016B, 0xB5FFFEAB, 0x14000005, 0x8A080189, 0xF940040B,
             0xF869796B, 0xB5FFFBAB, 0xD65F03C0, 0xB9401960, 0x14000000 | (CALLEE - ADDR) // 4 - 52]
    g = {CALLEE: Sig("Unk_2000", ["u32"])}
    text, func = lift(words, ["void*", "const u64&"], {"ret": "void"}, callees=g)
    assert "= Unk_FindNode<Unk_1000_S0, u64>(self->field_8, " in func and "#include <unordered_map>" in text
    assert "if (p0 != nullptr) {" in func or "if (p0 == nullptr) {" in func
    # of a const map: the key is compared with the node's hash, not the other way round
    turned = [{0xEB08019F: 0xEB0C011F, 0xEB08015F: 0xEB0A011F}.get(w, w) if i in (18, 35, 38) else w for i, w in enumerate(words)]
    assert "Unk_FindConstNode<" in lift(turned, ["void*", "const u64&"], {"ret": "void"}, callees=g)[1]
    assert "Unk_Find" not in lift(words, ["void*", "const u64&"], {"ret": "void", "hashfinds": False}, callees=g)[1]


def test_element_that_must_be_in_an_unordered_map():
    # g(a0->field_8.find(a1)->second): nothing asks for the end
    words = [0xF9400809, 0xD100052A, 0x93407C28, 0xEA09015F, 0x54000220, 0xEB08013F, 0xAA0803EA, 0x54000068,
             0x9AC9090A, 0x9B09A14A, 0xF9400409, 0xF86A7929, 0xF9400129, 0xF940052A, 0xEB08015F, 0x54FFFFA1,
             0xAA0903EA, 0xB8410D4B, 0x6B01017F, 0x54FFFF21, 0x1400000C, 0x8A080149, 0xF940040A, 0xF8697949,
             0xF9400129, 0xF940052A, 0xEB08015F, 0x54FFFFA1, 0xAA0903EA, 0xB8410D4B, 0x6B01017F, 0x54FFFF21,
             0xB9400540, 0x14000000 | (CALLEE - ADDR) // 4 - 33]
    _, func = lift(words, ["void*", "s32"], {"ret": "void"}, callees={CALLEE: Sig("Unk_2000", ["u32"])})
    assert "= Unk_FindNode<Unk_1000_S0, s32>(self->field_8, a1);\n    Unk_2000(p0->field_14);" in func and "for (" not in func and "if (" not in func


def test_room_that_clang_keeps_to_free_a_register():
    b = object.__new__(Builder)
    b.escapes, b.low = {-0x70, -0x90}, -0x120
    b.saved = {f"x{i}": -8 * (i - 18) for i in range(19, 31)}
    assert b.object_at(-0x70) == (-0x70, 8) and b.object_at(-0x90) == (-0x90, 0x20)
    b.low = -0xF0                       # a small frame
    assert b.object_at(-0x70) == (-0x70, 0x10)


def test_bool_converted_to_a_number():
    text = "    f(l4 != 0 ? 1.0f : 0.0f, p0->field_8 == 0 ? 1.0 : 0.0, l4 != 0 ? 1.0f : 2.0f);\n"
    assert spelled(text, "converted") == "    f(static_cast<f32>(l4 != 0), static_cast<f64>(p0->field_8 == 0), l4 != 0 ? 1.0f : 2.0f);\n"
    assert spellings(text) == ["converted"]


def test_steps_read_from_the_member():
    text = """    u32 v0 = p0->field_8;
    u32 v1 = v0;
    do {
        u32 v3;
        switch (v1) {
        case 0: {
            f();
            u32 v2 = p0->field_8;
            v3 = v2;
            break;
        }
        default: {
            v3 = v1;
            break;
        }
        case 6:
            return true;
        }
        v1 = v3;
    } while (v1 == 6);
    return false;
"""
    assert spelled(text, "states") == """    do {
        switch (p0->field_8) {
        case 0: {
            f();
            break;
        }
        default: {
            break;
        }
        case 6:
            return true;
        }
    } while (p0->field_8 == 6);
    return false;
"""
    assert spellings(text) == ["states"]
    kept = text.replace("return false;", "return v1 == 3;")         # the last step is used after the loop
    assert spelled(kept, "states") == kept


def test_result_moved_from_before_the_arguments_go():
    text = """    Unk_L0 l0 = Unk_10(Unk_239a418_Ref<Unk_A>(p0));
    Unk_B* p1 = l0.field_0;
    l0.field_0 = nullptr;
    new (&l1) Unk_L1(Unk_20(Unk_239a418_Ref<Unk_A>(p0)));
    p2 = l1.field_0;
    l1.field_0 = nullptr;
"""
    assert spelled(text, "taken") == """    Unk_B* p1 = Unk_Take(Unk_10(Unk_239a418_Ref<Unk_A>(p0)));
    p2 = Unk_Take(Unk_20(Unk_239a418_Ref<Unk_A>(p0)));
"""
    assert spellings(text) == ["taken"]
    assert not spellings(text.replace("Unk_239a418_Ref<Unk_A>(p0)", "p0"))       # nothing to drop at the end of the statement


def test_setter_of_bytes():
    s = "std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>"
    end = f"""        if (p4 != p2) {{
            *p4 = *reinterpret_cast<{s}*>(&l1);
        }} else {{
            p3->CreateInstanceNoArena(reinterpret_cast<const {s}*>(&l1));
        }}
        if (l1.field_0 & 1) {{
            operator delete(l1.field_10);
        }}
"""
    member = f"""        google::protobuf::internal::ArenaStringPtr* p3 = reinterpret_cast<google::protobuf::internal::ArenaStringPtr*>(&p1->field_18);
        {s}* p4 = p1->field_18;
"""
    heap = f"""    Unk_10_Local58 l1;
    {{
        Unk_A* p1 = l0.field_0;
        {s}* p2 = google::protobuf::internal::empty_string_;
        void* r2 = operator new(0x170);
        *reinterpret_cast<u64*>(&l1) = 0x171;
        l1.field_8 = 0x16c;
        l1.field_10 = static_cast<Unk_10_Local58_10*>(r2);
        memcpy(r2, static_cast<const void*>(p5), 0x16c);
        static_cast<Unk_10_Local58_10*>(r2)->field_16c = false;
{member}{end}    }}
"""
    assert with_bytes(heap) == ("""    {
        Unk_A* p1 = l0.field_0;
        Unk_SetBytes(p1->field_18, p5, 0x16c);
    }
""", True)
    short = f"""    Unk_10_Local58 l1;
    {{
        memset(&l1, 0, 0x18);
        {s}* p2 = google::protobuf::internal::empty_string_;
        l1.field_0 = 8;
        u32 v0 = self->field_70;
        Unk_A* p1 = l0.field_0;
        l1.field_5 = false;
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l1) + 0x1) = v0;
{member}{end}    }}
"""
    assert "        Unk_A* p1 = l0.field_0;\n        Unk_SetBytes(p1->field_18, &self->field_70, 0x4);\n" in with_bytes(short)[0]
    assert "v0" not in with_bytes(short)[0]
    assert with_bytes(heap.replace("0x16c);\n        static", "0x160);\n        static")) == (
        heap.replace("0x16c);\n        static", "0x160);\n        static"), False)            # not all of it is copied


def test_heap_scope_lasts():
    text = """    {
        Unk_65da00_Scope l2(p0, false, true);
        p1->vf0();
    }
    return r2;
"""
    assert outcomes.dropped(text) == text


def test_vector_of_computed_elements():
    text = "    l4 = vsetq_lane_f32(g(a, 2) * b, vsetq_lane_f32(g(a, 1) * b, vsetq_lane_f32(g(a, 0) * b, vdupq_n_f32(0.0f), 0), 1), 2);\n"
    assert spelled(text, "lanes") == "    l4 = float32x4_t{g(a, 0) * b, g(a, 1) * b, g(a, 2) * b, 0.0f};\n" and spellings(text) == ["lanes"]
    for plain in (text.replace(" * b", ""), text.replace("vdupq_n_f32(0.0f)", "l3")):
        assert spelled(plain, "lanes") == plain


def test_condition_that_a_test_picks():
    # if (a0->field_0 >= 2 ? a0->field_4 == 0 && a0->field_8 < 6 : a0->field_c == 0) a0->field_0 = 1; g(5);
    words = [0xB9400008, 0x7100091F, 0x540000E3, 0xB9400408, 0x350000E8, 0xB9400808, 0x7100191F, 0x54000082,
             0x14000005, 0xB9400C08, 0x34000068, 0x528000A0, 0x14000000 | (CALLEE - ADDR) // 4 - 12, 0x320003E8, 0xB9000008, 0x528000A0,
             0x14000000 | (CALLEE - ADDR) // 4 - 16]
    _, func = lift(words, ["void*"], {"ret": "void"}, callees={CALLEE: Sig("Unk_2000", ["u32"])})
    assert "if (self->field_0 >= 2 ? self->field_4 == 0 && self->field_8 < 6 : self->field_c == 0) {" in func
    assert " ? " not in lift(words, ["void*"], {"ret": "void", "bytest": False}, callees={CALLEE: Sig("Unk_2000", ["u32"])})[1]


def test_object_of_a_static_weak_reference_returned():
    body = """void* p0 = Unk_113e530_Instance<Unk_3000>().m_handle.m_ptr;
    if (p0 != nullptr) {
        %s
        if (p1 != nullptr) {
            result.field_0 = p1;
            return result;
        }
    }
    result.field_0 = nullptr;
    return result;
}
"""
    head = "Unk_1000_Return Unk_1000() {\n    Unk_1000_Return result;\n    "
    func, lock, gone = statics.objects(head + body % "void* p1 = Unk_LockWith<void, Unk_2000>(p0);")
    assert func == ("Unk_239a418_Ref<void> Unk_1000() {\n    return Unk_LockWithRef<void, Unk_2000>("
                    "reinterpret_cast<const Unk_239a418_Ref<void>&>(Unk_113e530_Instance<Unk_3000>().m_handle));\n}\n")
    assert (lock, gone) == ("Unk_LockWithRef", "Unk_1000_Return")
    func, lock, _ = statics.objects(head + body % "Unk_3000* p1 = Unk_LockAs<Unk_3000>(p0).Release();")
    assert func.startswith("Unk_239a418_Ref<Unk_3000> ") and lock == "Unk_LockRef" and "Unk_LockRef<Unk_3000>(" in func
    assert statics.objects(head + body % "Unk_3000* p1 = Unk_2000(p0);") is None


def test_registers_kept_while_a_static_is_made(monkeypatch):
    # u32 l0 = 0; Unk_2020(&l0, a0, Empty().m_ptr): w0 is stored next to l0 for the time of __cxa_guard_acquire
    words = [0xD10083FF, 0xA9017BFD, 0x910043FD, 0xB9000BFF, 0x90000008, 0xF9400108, 0x08DFFD08, 0x36000000 | 10 << 5 | 8,
             0x90000008, 0xF9400508, ldr_x(2, 8, 0), 0x2A0003E1, 0x910023E0, bl(13, CALLEE + 0x20), 0xA9417BFD, 0x910083FF, RET,
             0xB9000FE0, 0x90000000, 0xF9400000, bl(20, CALLEE), 0x2A0003E9, 0xB9400FE0, 0x34000000 | (8 - 23 & 0x7FFFF) << 5 | 9,
             0x90000008, 0xF9400508, str_x(31, 8, 0), 0x90000000, 0xF9400000, bl(29, CALLEE + 0x10), 0xB9400FE0, b(8 - 31)]
    plt = {CALLEE - BASE: "__cxa_guard_acquire", CALLEE + 0x10 - BASE: "__cxa_guard_release"}
    callees = {CALLEE: Sig("__cxa_guard_acquire", ["void*"]), CALLEE + 0x10: Sig("__cxa_guard_release", ["void*"]),
               CALLEE + 0x20: Sig("Unk_2020", ["void*", "u32", "void*"])}
    monkeypatch.setattr(Env, "__init__", lambda self, *a, _init=Env.__init__, **kw: (_init(self, *a, **kw), self.data_names.update({
        GUARD - BASE: ["_ZGVZN17Unk_5e7640_String5EmptyEvE5empty"]}))[0])
    text, func = lift(words, ["u32"], {"ret": "void"}, callees=callees, got={ADDR: GUARD, ADDR + 8: GUARD - 8}, plt=plt)
    assert "Unk_2020(&l0, a0, Unk_5e7640_String::Empty().m_ptr)" in func and "u32 l0" in func, func


def test_order_that_was_found_is_an_edit():
    head = "#include <types.h>\nstruct Unk_40 {\n    inline Unk_40();\n};\ninline Unk_40::Unk_40() {\n    field_0 = 0;\n    field_8 = 0;\n}\n"
    old = head + "\n// 0x7100001000\nvoid Unk_1000() {\n    Unk_40 l0;\n    l0.field_18 = 0;\n    l0.field_10 = 0;\n    f(&l0);\n}\n"
    new = old.replace("    field_0 = 0;\n    field_8 = 0;\n", "    field_8 = 0;\n    field_0 = 0;\n").replace(
        "    l0.field_18 = 0;\n    l0.field_10 = 0;\n", "    l0.field_10 = 0;\n    l0.field_18 = 0;\n")
    order, lines = arranged.changes(old, new, BASE + 0x1000)
    assert order[0] == "order" and order[1].startswith("inline Unk_40::Unk_40() {\n    field_0") and lines[:2] == ("lines", 2)
    d = Decls()
    d.raw["Unk_40"] = head.split("\n", 1)[1].rstrip("\n")
    func = old[old.index("void Unk_1000"):]
    e, text = edits.apply(d, func, (order, lines))
    assert text == new[new.index("void Unk_1000"):] and e.text().index("field_8 = 0") < e.text().index("field_0 = 0")
    assert not d.orders and d.merged(e) is None and e.merged(d) is None
    assert arranged.changes(old, new.replace("f(&l0)", "g(&l0)"), BASE + 0x1000) is None
    # two places of one constructor are one change
    old, new = (x.replace("    field_8 = 0;\n}", "    field_8 = 0;\n    g();\n    a = 0;\n    b = 0;\n}") for x in (old, old))
    new = new.replace("    field_0 = 0;\n    field_8 = 0;\n", "    field_8 = 0;\n    field_0 = 0;\n").replace("    a = 0;\n    b = 0;\n", "    b = 0;\n    a = 0;\n")
    (e,), = [arranged.changes(old, new, BASE + 0x1000)]
    assert e[0] == "order" and e[2].endswith("    field_8 = 0;\n    field_0 = 0;\n    g();\n    b = 0;\n    a = 0;")


# h(t->field_4(), t->field_6(), t->field_8()), whose defaults are 0, 7 and 0: a table too short for one is so for the next
FIELDS = [0xB9800009, 0xCB090009, 0x7940012A, 0x7100155F, onto(0x54000003, 4, 20), 0x7940092B, 0xAA0003E8, onto(0xB400000B, 7, 24), 0xB86B6900,
          0x71001D5F, onto(0x54000003, 10, 21), 0x79400D2B, onto(0xB400000B, 12, 28), 0xB86B6901, 0x7100255F, onto(0x54000003, 15, 31),
          0x79401129, onto(0xB4000009, 17, 33), 0xB8696902, b((CALLEE - ADDR) // 4 - 19), 0x2A1F03E0, 0x2A1F03E2, 0x32000BE1,
          b((CALLEE - ADDR) // 4 - 23), 0x2A1F03E0, 0x71001D5F, onto(0x54000002, 26, 11), b(21 - 27), 0x32000BE1, 0x7100255F,
          onto(0x54000002, 30, 16), 0x2A1F03E2, b((CALLEE - ADDR) // 4 - 32), 0x2A1F03E2, b((CALLEE - ADDR) // 4 - 34)]


def test_table_too_short_for_one_field_and_the_next():
    callees = {CALLEE: Sig("Unk_2000", ["u32", "u32", "u32"])}
    decls, func = lift(FIELDS, ["void*"], {"ret": "void"}, callees=callees)
    assert re.sub(r"static_cast<const Unk_1000_Table\*>\(a0\)", "t", func).endswith("{\n    Unk_2000(t->field_4(), t->field_6(), t->field_8());\n}\n"), func
    assert "u32 field_6() const { return GetField<u32>(6, 7); }" in decls
    other = [*FIELDS]
    other[22] = 0x320007E1          # another number where it's too short than where the field is absent
    _, func = lift(other, ["void*"], {"ret": "void"}, callees=callees)
    assert "field_4(), " not in func


def test_ways_whose_tests_are_turned():
    """`x == 5 ? 1 : 2` is `x != 5 ? 2 : 1`."""
    from lift.sideways import SideBySide
    x, five = Val("init", (), 4, "w0"), Val("const", (), 4, 5)

    def way(at, cc, *numbers):
        top = Block(at)
        top.term, top.succ = ("cond", Val("cond", (x, five), 4, (cc, "sub"))), [Block(at + 4), Block(at + 8)]
        for b, n in zip(top.succ, numbers):
            b.term, b.pred, b.ret_x0 = ("ret", None), [top], Val("const", (), 4, n)
        return top
    tables = SimpleNamespace(resolve=lambda v: v, under=lambda v: v, offsets={}, used=lambda v: True)

    def one(*args):
        return SideBySide(tables, {}).same(way(0x10, "eq", 1, 2), way(0x20, *args), Block(0), Val("arg"), 4, True)
    assert one("eq", 1, 2) and one("ne", 2, 1)
    assert not one("ne", 1, 2) and not one("eq", 2, 1) and not one("lo", 2, 1)


# f(a0, a1); g(a0, 0, w2): w2 is what the first call left in it
LEFT = [0xF81E0FF3, 0xA9017BFD, 0x910043FD, mov_x(19, 0), bl(4, CALLEE), mov_x(0, 19), 0x2A1F03E1, bl(7, CALLEE + 0x10), 0xA9417BFD, 0xF84207F3, RET]
LEFT_CALLEES = {CALLEE: Sig("Unk_2000", ["void*", "u32"]), CALLEE + 0x10: Sig("Unk_2010", ["void*", "u32", "u32"])}


def test_registers_that_a_call_leaves_alone():
    _, func = lift(LEFT, ["void*", "u32"], {"ret": "void"}, callees=LEFT_CALLEES)
    assert "    u32 v0;\n" in func and "Unk_2010(a0, 0, v0);" in func, func


def test_registers_that_the_callee_does_not_read(monkeypatch):
    monkeypatch.setattr(Env, "untaken", {(CALLEE + 0x10, "w2"): 2})
    with pytest.raises(leftregs.LeftOver) as e:
        lift(LEFT, ["void*", "u32"], {"ret": "void"}, callees=LEFT_CALLEES)
    assert e.value.given == {CALLEE + 0x10: {2: sigs.EMPTY}}
    assert e.value.options(((CALLEE, ((2, "bool"),)), (CALLEE + 0x10, ((0, "u8"),)))) == (
        (CALLEE, ((2, "bool"),)), (CALLEE + 0x10, ((0, "u8"), (2, sigs.EMPTY))))


def test_loop_variable_without_a_first_value():
    # u32 last; bool any = false; do { u32 v = h(n); if (any) g(v, last); any = true; last = v; } while (v != 0);
    words = [0xD10083FF, 0xA9017BFD, 0xF90003F3, 0xB9000BF4, 0x2A1F03E8, bl(5, CALLEE), 0x2A0003F4, 0x34000000 | 3 << 5 | 8, 0x2A1303E1,
             bl(9, CALLEE + 0x10), 0x2A1403F3, 0x320003E8, 0x2A1403E0, 0x35000000 | (5 - 13 & 0x7FFFF) << 5 | 20, 0xF94003F3, 0xB9400BF4,
             0xA9417BFD, 0x910083FF, RET]
    words[4] = 0x2A1F03F5       # w21, which the calls keep
    words[7], words[11] = 0x34000000 | 3 << 5 | 21, 0x320003F5
    callees = {CALLEE: Sig("Unk_2000", ["u32"], ret="u32"), CALLEE + 0x10: Sig("Unk_2010", ["u32", "u32"])}
    _, func = lift(words, ["u32"], {"ret": "void"}, callees=callees)
    m = re.search(r"\n    u32 (v\d+);\n    do \{", func)
    assert m and f", {m[1]});" in func and re.search(rf"\n        {m[1]} = ", func), func


@pytest.mark.parametrize("mangled, param, functions", [
    ("_Z1fRA8_KcPA4_j", ["const char (&)[8]", "u32 (*)[4]"], []),
    ("_Z1gIXadL_Z7Unk_510PvjEEEvS0_", ["void*"], [("Unk_510", "void*, u32")]),
])
def test_arrays_and_functions_in_names(mangled, param, functions):
    n = parse(mangled)
    assert n.params == param and n.functions == functions


def test_range_that_a_vector_takes():
    v = "NSt3__16vectorIjNS_9allocatorIjEEE"
    n = parse("_Z" + v + "6assignIPjEENS_9enable_ifIXaasr21__is_forward_iteratorIT_EE5valuesr16is_constructibleIjNS_15iterator_traitsIS7_E9referenceEEE5valueEvE4typeES7_S7_")
    assert n.name == "assign" and n.params == ["u32*", "u32*"] and n.ret == "void"
    assert "is_constructible<u32, typename iterator_traits<T0>::reference>" in n.decl_ret


def test_what_an_area_has_no_header_for():
    text = "#include <algorithm>\n#include <types.h>\n\nu32 f(u32 a) { return std::min<u32>(std::max<u32>(a, 1), 5); }\n"
    own = liftgen.own_new(text, "middleware/pia")
    assert "<algorithm>" not in own and "return Unk_Min<u32>(Unk_Max<u32>(a, 1), 5);" in own and "return b < a ? b : a;" in own
    assert liftgen.own_new(text, "game/pokecamp") == text
    text = "#include <nn/nex/String.h>\n#include <types.h>\n"
    assert "class String" in (own := liftgen.own_new(text, "game/pokecamp")) and "<nn/nex/" not in own
    assert liftgen.own_new(text, "middleware/nex") == text


def test_what_no_call_passes():
    calls = [(0, {0, 2}, 4), (0, {0, 2}, 4)]
    assert sigs.passed(["void*", "u32", "u32", "u32"], calls, {0, 1, 2, 3}) == ["void*", sigs.EMPTY, "u32"]      # read to be passed on


def test_class_that_is_complete_without_members():
    d = StructDecl()
    d.whole = True
    assert d.text("Unk_1") == "struct Unk_1 {\n};" and StructDecl().text("Unk_1") == "struct Unk_1;"


def test_object_that_starts_with_a_reference():
    d = StructDecl()
    d.over, d.size = "Unk_239a418_Ref<Unk_3000>", 0x18
    d.items = {8: (4, "u32 field_8"), 0x10: (8, "void* field_10")}
    text = d.text("Unk_1000_Holder")
    assert text.startswith("struct Unk_1000_Holder : Unk_239a418_Ref<Unk_3000> {\n    using Unk_239a418_Ref<Unk_3000>::Unk_239a418_Ref;\n")
    assert "u32 field_8;" in text and "_0[" not in text        # nothing stands for the reference's own bytes
    d.aggregate = True                                         # `Unk_1000_Holder l0{f()};`
    assert "using" not in d.text("Unk_1000_Holder")
    other = StructDecl()
    assert d.merged(other) is None


def test_static_with_virtual_functions():
    out = statics.interface("Unk_9008", "Unk_5000", ((8, 4, 0x3F800000),), False)
    assert "    Unk_5000() : field_8(1.0f) {}\n    virtual void vf0();\n    f32 field_8;\n" in out
    assert "\ninline Unk_5000& Unk_9008() {\n    static Unk_5000 value;\n    return value;\n}" in out
    assert "    Unk_5000() {}\n" in statics.interface("Unk_9008", "Unk_5000", (), True)


def test_result_that_a_call_builds_for_the_caller(monkeypatch):
    # f(); T result(g()); f(); return result; the caller's x8 is only handed on
    monkeypatch.setattr(Env, "takes_x8", lambda self, t: t == CALLEE + 0x10)
    words = [0xF81E0FF3, 0xA9017BFD, 0x910043FD, mov_x(19, 8), bl(4, CALLEE), mov_x(8, 19), bl(6, CALLEE + 0x10), bl(7, CALLEE),
             0xA9417BFD, 0xF84207F3, RET]
    _, func = lift(words, [], callees={CALLEE: Sig("Unk_2000", []), CALLEE + 0x10: Sig("Unk_2010", [])})
    assert func.startswith("Unk_1000_Return Unk_1000() {\n    Unk_1000_Return result;\n") and "return result;" in func, func


def test_pointer_to_constants_by_reference():
    # void f(const char*& a) { g(a); }: a `char*&` doesn't bind to it
    words = [b((CALLEE - ADDR) // 4)]
    _, func = lift(words, ["void*"], {"ret": "void"}, callees={CALLEE: Sig("Unk_2000", ["const char*&"])})
    assert "Unk_2000(*const_cast<const char**>(" in func, func


def test_unrolled_loop_with_its_rest_behind_it():
    # for (u32 i = 1; i < self->field_8; ++i) self->field_0[i] += 5; two rounds at a time, the odd one after them
    words = [0xB940080A, 0x7100095F, 0x54000403, 0x2A2A03E8, 0x12000108, 0x7100095F, 0x54000081, 0x320003E9, 0x350002A8, 0x14000019,
             0xD100054A, 0xAA1F03E9, 0xCB08014A, 0xF940000B, 0xD37EF52C, 0x91000929, 0xEB09015F, 0x8B0C016B, 0xB940056D, 0x110015AD,
             0xB900056D, 0xF940000B, 0x8B0C016B, 0xB940096C, 0x1100158C, 0xB900096C, 0x54FFFE61, 0x91000529, 0x340000C8, 0xF9400008,
             0xD37EF529, 0xB869690A, 0x1100154A, 0xB829690A, RET]
    _, func = lift(words, ["void*"])
    assert func.count(" + 5;") == 1 and "& 1" not in func and "- 1" not in func and "= 1;" in func, func
    assert lift(words, ["void*"], {"reroll": False})[1].count("= 5;") + lift(words, ["void*"], {"reroll": False})[1].count("+ 5;") == 3


def test_result_that_is_tested_and_returned_is_kept():
    # u32 r = f(a0); if (r != 1) g(a0); return r;
    words = [0xA9BE4FF4, 0xA9017BFD, 0x910043FD, 0xAA0003F4, bl(4, CALLEE), 0x2A0003F3, 0x7100067F, 0x54000060, 0xAA1403E0,
             bl(9, CALLEE + 0x10), 0x2A1303E0, 0xA9417BFD, 0xA8C24FF4, RET]
    callees = {CALLEE: Sig("Unk_2000", ["void*"], ret="u32"), CALLEE + 0x10: Sig("Unk_2010", ["void*"])}
    _, func = lift(words, ["void*"], callees=callees)
    assert func.count("Unk_2000(") == 1 and "return r0;" in func, func


def test_float_that_a_call_with_an_integer_result_left():
    # do { if (p->vf1() == 2) return; p = p->next; } while (p); h(nullptr, true, a1); the call finds a1 in s0 the first time only
    words = [0xFC1E0FE8, 0xF90007F3, 0xA9017BFD, 0x910043FD, 0x4EA01C08, 0xAA0003F3, 0xF9400268, 0xF9400508, 0xAA1303E0, 0xD63F0100,
             0x7100081F, 0x54000140, 0xF9400673, 0xB5FFFF33, 0xA9417BFD, 0xF94007F3, 0x320003E1, 0xAA1F03E0, 0x4EA81D00, 0xFC4207E8,
             b((CALLEE - ADDR) // 4 - 20), 0xA9417BFD, 0xF94007F3, 0xFC4207E8, RET]
    _, func = lift(words, ["void*", "f32"], callees={CALLEE: Sig("Unk_2000", ["void*", "bool", "f32"])})
    assert "->vf1() == 2" in func and "Unk_2000(nullptr, true, a1);" in func, func


def test_member_of_an_item_looked_up_that_is_tested_twice():
    before = ["    T* p0 = self->field_0;", "    u32 v0 = self->field_8;"]
    inner = ["        while (it.item != &p0[v0]) {", "            if (it.item->field_0 == a1) {", "                break;", "            }",
             "            ++it;", "        }"]
    after = ["    T* p2 = &p0[v0];", "    U* p3 = p1 == p2 ? nullptr : reinterpret_cast<U*>(p1->field_8);", "    if (p1 != p2) {",
             "        f(p3->field_0);", "    }"]
    _, lines, rest = existing(before, inner, after, "T", "p1", "p0")
    text = "\n".join(lines)
    assert lines[0].strip() == "U* p3 = [&] {" and "? reinterpret_cast<U*>((*it).field_8) : nullptr;" in text
    assert "p0" not in text and rest == ["    if (p3 != nullptr) {", "        f(p3->field_0);", "    }"]
    # the item is used besides
    assert existing(before, inner, [*after, "    f(p1);"], "T", "p1", "p0") is None
    # a test for null first, that says nothing new
    end = ["    if (p1 != nullptr && &p0[v0] != p1) {", "        f(p1->field_8, p1->field_c);", "    }"]
    _, lines, rest = existing(before, inner, end, "T", "p1", "p0")
    assert lines[0].strip() == "T* p1 = [&] {" and rest[0] == "    if (p1 != nullptr) {", rest


def test_words_set_by_their_bytes():
    func = "void Unk_1() {\n    Unk_1_Local l0;\n    l0.field_0 = 0x4000b0;\n    f(&l0);\n    l0.field_0 = 0x4001b0;\n    f(&l0);\n}\n"
    d = Decls()
    d.structs["Unk_1_Local"] = x = StructDecl()
    x.items = {0: (4, "u32 field_0")}
    decls, text = set_bytes(d, func)
    assert text.count("    l0.field_0[1] = 0x1;\n    l0.field_0[2] = 0x40;\n") == 1 and "u8 field_0[4];" in decls.text()
    assert "l0.field_0[0] = 0x1b0;" in set_bytes(d, func, 2)[1] and x.items == {0: (4, "u32 field_0")}
    whole = func.replace("l0.field_0 =", "*reinterpret_cast<u32*>(&l0) =")
    assert "    reinterpret_cast<u8*>(&l0)[0] = 0xb0;\n" in set_bytes(d, whole)[1]
    # one word alone, words that aren't near each other, and one that's read
    assert set_bytes(d, func.replace("0x4001b0", "0x4000b0")) is None and set_bytes(d, func.replace("0x4001b0", "0x1234567")) is None
    assert set_bytes(d, func.replace("f(&l0);\n}", "f(l0.field_0);\n}")) is None


def test_destructor_inlined_in_a_thunk():
    func = """void Unk_1(void* a0) {
    Unk_1_S0* self = reinterpret_cast<Unk_1_S0*>(static_cast<u8*>(a0) - 0x18);
    new (self) Unk_2;
    f(self->field_40);
}
"""
    d = Decls()
    d.structs["Unk_1_S0"], d.structs["Unk_2"] = x, c = StructDecl(), StructDecl()
    x.items, c.vt, c.inline = {0x40: (8, "void* field_40")}, ((0, 2), (0x18, 3)), True
    decls, text = thunked(d, func)
    assert text == "void Unk_1(Unk_1_Self* a0) {\n    reinterpret_cast<Unk_2*>(reinterpret_cast<u8*>(a0) - 0x18)->~Unk_2();\n}\n"
    out = decls.text()
    assert "    inline ~Unk_2();\n" in out and "Unk_2() {}" not in out and "struct Unk_1_Self : Unk_1_S0 {};" in out
    assert "u64 field_30;" in out           # what is at the class's size less 0x18
    assert "inline Unk_2::~Unk_2() {\n    Unk_1_S0* self = reinterpret_cast<Unk_1_S0*>(this);\n    f(self->field_40);\n}\n" in out
    # an array of bytes there: the class is bigger
    x.items[0x30] = 0, "u8 field_30"
    assert "u64 _48;" in thunked(d, func)[0].text()
    # something else reads the argument
    assert thunked(d, func.replace("f(self->", "f(a0, self->")) is None


def test_flags_told_to_an_empty_function(monkeypatch):
    # a0->print(Flags(0x20000)): x1 is a slot with a u64 and a u32 of zero, and the callee a `ret` alone
    words = [0xD10083FF, 0xA9017BFD, 0x910043FD, 0xD2A00048, 0xF90003E8, 0xB9000BFF, 0x910003E1, bl(7, CALLEE), 0xA9417BFD, 0x910083FF, RET]
    callees = {CALLEE: Sig("Unk_2000", ["void*", "void*"])}
    assert "Unk_1653bb0_flags" not in lift(words, ["void*"], {"ret": "void"}, callees=callees)[1]
    monkeypatch.setattr(Env, "empty", lambda self, a: a == CALLEE)
    text, func = lift(words, ["void*"], {"ret": "void"}, callees=callees)
    assert "Unk_2000(a0, Unk_Temporary(nn::pia::Unk_1653bb0_flags(0x20000)));" in func and "Unk_1653bb0_flags.h" in text
    assert "Unk_1653bb0_flags" not in lift(words, ["void*"], {"ret": "void", "printouts": False}, callees=callees)[1]


def test_deadline_in_ticks():
    from lift.ticks import with_ticks
    text = "    u64 v0 = *Unk_165c6b0();\n    void* p0 = Unk_2000();\n    self->field_8 = static_cast<Unk_Stride<0x7d0>*>(p0) + v0;\n"
    assert with_ticks(text, "late") == text.replace("static_cast<Unk_Stride<0x7d0>*>(p0) + v0", "reinterpret_cast<void*>(reinterpret_cast<u64>(p0) + v0 * 2000)")
    early = with_ticks(text, "early")
    assert "u64 v0 = *Unk_165c6b0() * 2000;" in early and "reinterpret_cast<u64>(p0) + v0);" in early
    assert with_ticks(text.replace("165c6b0", "3000"), "late") is None


def test_case_behind_its_switch():
    from lift.aftercases import after_cases
    text = """void Unk_1(u32 a0) {
    switch (a0) {
    case 1:
        f();
        return;
    default: {
        g();
        return;
    }
    }
}
"""
    assert after_cases(text) == [text.replace("        f();\n        return;", "        break;").replace("    }\n}", "    }\n    f();\n    return;\n}"),
                                 """void Unk_1(u32 a0) {
    switch (a0) {
    case 1:
        f();
        return;
    default:
        break;
    }
    g();
    return;
}
"""]
    assert after_cases(text.replace("        g();\n        return;", "        g();")) == []


def test_what_follows_in_each_arm():
    from lift.leafwise import leafwise
    text = """u32 Unk_1(void* a0) {
    u32 v1;
    if (f()) {
        g();
        v1 = 4;
    } else {
        v1 = 6;
    }
    self->field_8 = v1;
    return 5;
}
"""
    assert leafwise(text) == ["""u32 Unk_1(void* a0) {
    if (f()) {
        g();
        self->field_8 = 4;
        return 5;
    } else {
        self->field_8 = 6;
        return 5;
    }
}
"""]
    assert leafwise(text.replace("v1 = 6", "h()")) == []        # not each arm's
    assert leafwise(text.replace("    return 5;", "    return v2;").replace("(void* a0) {", "(void* a0) {\n    u32 v2 = f();"))[0].count("return v2;") == 2


def test_what_follows_in_each_case():
    from lift.leafwise import leafwise
    text = """void Unk_1(void* a0, u32 a1) {
    u32 v1;
    switch (a1) {
    case 0:
        v1 = 4;
        break;
    default:
        g();
        v1 = 6;
        break;
    }
    self->field_8 = v1;
    h();
}
"""
    near, whole = leafwise(text)
    assert near == """void Unk_1(void* a0, u32 a1) {
    switch (a1) {
    case 0:
        self->field_8 = 4;
        break;
    default:
        g();
        self->field_8 = 6;
        break;
    }
    h();
}
"""
    assert whole.count("h();") == 2 and whole.endswith("        self->field_8 = 6;\n        h();\n        break;\n    }\n}\n")
    assert leafwise(text.replace("    default:", "    case 1:")) == []                 # other values go past it
    assert leafwise(text.replace("        v1 = 4;\n        break;", "        v1 = 4;")) == []      # case 0 goes on in the next one


def test_one_return_behind_the_arms():
    from lift.fallout import run_on
    text = """u32 Unk_1(void* a0) {
    if (f()) {
        g();
        return 5;
    }
    if (h()) {
        return 1;
    }
    i();
    return 5;
}
"""
    plain, turned = run_on(text)
    assert plain == """u32 Unk_1(void* a0) {
    if (f()) {
        g();
    } else {
        if (h()) {
            return 1;
        }
        i();
    }
    return 5;
}
"""
    assert turned.startswith("u32 Unk_1(void* a0) {\n    if (!f()) {\n        if (h()) {\n") and turned.endswith("    } else {\n        g();\n    }\n    return 5;\n}\n")
    assert run_on(text.replace("return 1", "return 2").replace("i();\n    return 5", "i();\n    return 3")) == []


def test_result_read_where_the_call_is():
    from lift.askedthere import asked_there
    text = """    u32 v0;
    {
        nn::pia::Unk_165e060 l0 = f(p1);
        v0 = l0.m_Value;
    }
    u32 v1;
    if (v0 != 0 || g()) {
"""
    assert asked_there(text) == "    u32 v1;\n    if (f(p1).m_Value != 0 || g()) {\n"
    assert asked_there(text + "        h(v0);\n") is None
    compared = text.replace("l0.m_Value", "l0 == Value<3>()")
    assert asked_there(compared) == "    u32 v1;\n    if (f(p1) == Value<3>() || g()) {\n"


def test_function_that_a_header_declares_otherwise():
    from lift.emit import Decls
    from lift.headers import with_headers
    d = Decls()
    d.ext = {"Unk_1(u64)": "Unk_7* Unk_1(u64);", "Unk_2(u64)": "void* Unk_2(u64);", "Unk_3(u64)": "Unk_7* Unk_3(u64);"}
    d, func = with_headers(d, "    Unk_7* r0 = Unk_1(f(8));\n    Unk_7* r1 = Unk_3(8);\n", {"Unk_1": "void*", "Unk_2": "void*"})
    assert func == "    Unk_7* r0 = static_cast<Unk_7*>(Unk_1(f(8)));\n    Unk_7* r1 = Unk_3(8);\n"
    assert [*d.ext] == ["Unk_2(u64)", "Unk_3(u64)"]


def test_one_result_of_a_switch():
    text = """bool Unk_1(u32 a0) {
    switch (a0) {
    case 0:
        return true;
    default:
        return false;
    case 4: {
        if (f()) {
            return false;
        }
        g();
        return false;
    }
    }
}
"""
    assert oneexit(text, 3) == """bool Unk_1(u32 a0) {
    bool result = false;
    switch (a0) {
    case 0:
        result = true;
        break;
    case 4: {
        if (!f()) {
            g();
        }
        break;
    }
    }
    return result;
}
"""
    broken = text.replace("        return true;", "        break;").replace("    }\n}", "    }\n    return true;\n}")
    assert "    case 0:\n        result = true;\n        break;\n" in oneexit(broken, 2) and oneexit(broken, 2).endswith("    }\n    return result;\n}\n")
    assert oneexit(text.replace("        g();\n        return false;", "        g();"), 3).count("return") == 3       # it falls into the next one


def test_flags_told_to_a_virtual_call():
    # a0->vf2(Flags(0x20000)), and the same with 0x30000, which nothing says are flags
    def words(flags):
        return [0xD10083FF, 0xA9017BFD, 0x910043FD, 0xD2A00008 | flags >> 16 << 5, 0xF90003E8, 0xB9000BFF, ldr_x(8, 0, 0), ldr_x(8, 8, 0x10),
                0x910003E1, 0xD63F0100, 0xA9417BFD, 0x910083FF, RET]
    assert "->vf2(nn::pia::Unk_1653bb0_flags(0x20000));" in lift(words(0x20000), ["void*"], {"ret": "void"})[1]
    assert "Unk_1653bb0_flags" not in lift(words(0x30000), ["void*"], {"ret": "void"})[1]


def test_node_of_an_element_offset_first():
    from lift.nodesums import offset_first
    text = "    v0->f(reinterpret_cast<Unk_1_node*>(reinterpret_cast<u8*>(p0) + self->field_34));\n"
    assert offset_first(text) == "    v0->f(reinterpret_cast<Unk_1_node*>(self->field_34 + reinterpret_cast<u64>(p0)));\n"
    assert offset_first("    v0->f(reinterpret_cast<u8*>(p0) + self->field_34);\n") is None


def test_owned_members_get_their_class():
    from types import SimpleNamespace

    from lift.nodesums import with_item_types
    text = "    void* p0 = self->field_10;\n    if (p0 != nullptr) {\n        Unk_2000(p0);\n        self->field_10 = nullptr;\n    }\n"
    decls = SimpleNamespace(structs={"Unk_1_arg0": SimpleNamespace(items={0x10: (8, "void* field_10"), 0x18: (8, "void* field_18")})})
    assert with_item_types(decls, text)[0].structs["Unk_1_arg0"].items == {0x10: (8, "struct Unk_2000_arg0* field_10"), 0x18: (8, "void* field_18")}
    assert with_item_types(decls, text.replace("Unk_2000(p0)", "Unk_2000(self)")) is None


def test_elements_put_back_in_their_pool():
    from lift.nodesums import with_freed
    text = """void Unk_1(Unk_1_arg0* a0) {
    Unk_1_node* p0 = a0->field_10;
    if (p0->field_18 == 3) {
        a0->field_8->Unk_1658120(reinterpret_cast<Unk_1_node*>(p0));
        a0->field_20->Unk_16580f0(reinterpret_cast<Unk_1_node*>(a0->field_20), reinterpret_cast<Unk_1_node*>(reinterpret_cast<u8*>(p0) + a0->field_34));
    }
}
"""
    freed = "Unk_1658120_Free<Unk_1_node>(a0->field_8, reinterpret_cast<u64>(%s) - 0x10);\n"
    early = with_freed(text)
    assert "field_10;\n    u8* p1 = reinterpret_cast<Unk_1658120_Element*>(p0)->object;\n    if (" in early and freed % "p1" in early
    late = with_freed(text, False)
    assert freed % "reinterpret_cast<Unk_1658120_Element*>(p0)->object" in late and "Unk_16580f0" not in late
    assert with_freed(text.replace("a0->field_34", "a0->field_38")) is None             # not the pool's offset


def test_steps_of_nex_jobs():
    from lift.nexsteps import with_job_steps
    job = "static_cast<nn::nex::StepSequenceJob*>(a0)->"
    function = "reinterpret_cast<u64>(reinterpret_cast<void*>(&%s))"
    fields = "{0}l0.field_8 = {1};\n{0}l0.field_10 = 0;\n{0}l0.field_18 = \"\";\n"
    call = "%sUnk_15cc060(*reinterpret_cast<nn::nex::StepSequenceJob::Step*>(&l0));\n" % job
    text = "void Unk_1(void* a0) {\n    Unk_1_Local30 l0;\n    new (&l0) Unk_244dbc8;\n" + fields.format("    ", function % "Unk_2000") + "    " + call + "}\n"
    assert with_job_steps(text) == f'void Unk_1(void* a0) {{\n    {job}Unk_15cc060(nn::nex::StepSequenceJob::Step(&Unk_2000, ""));\n}}\n'
    # each arm's own
    arms = text.replace("    new (", "    u64 v0;\n    if (f()) {\n        g();\n        v0 = %s;\n    } else {\n        v0 = %s;\n    }\n    new (" % (
        function % "Unk_2000", function % "Unk_3000")).replace("l0.field_8 = " + function % "Unk_2000", "l0.field_8 = v0")
    assert with_job_steps(arms) == f"""void Unk_1(void* a0) {{
    if (f()) {{
        g();
        {job}Unk_15cc060(nn::nex::StepSequenceJob::Step(&Unk_2000, ""));
    }} else {{
        {job}Unk_15cc060(nn::nex::StepSequenceJob::Step(&Unk_3000, ""));
    }}
}}
"""
    assert with_job_steps(arms.replace("    new (&l0)", "    h();\n    new (&l0)")) is None        # not what the arms end with
    # a new one
    made = """void Unk_1(void* a0) {
    Unk_15b6dc0_Result* r0 = Unk_15b6dc0(0x20);
    if (r0 != nullptr) {
        new (r0) Unk_244dbc8();
""" + fields.format("        ", function % "Unk_2000").replace("l0.", "r0->") + "    }\n    Unk_15cc0b0(a0, p0, reinterpret_cast<u64>(r0));\n}\n"
    assert with_job_steps(made) == ('void Unk_1(void* a0) {\n    Unk_15cc0b0(a0, p0, reinterpret_cast<u64>('
                                    'new nn::nex::StepSequenceJob::Step(&Unk_2000, "")));\n}\n')
    assert with_job_steps(made.replace("0x20", "0x28")) is None


def test_result_codes_as_temporaries():
    from lift.codetemps import asked_in_arms, code_first, with_temporaries
    text = """void Unk_1(void* a0) {
    Unk_1_Local30 l0;
    Unk_15bbc10 l1;
    l0.field_0 = 0x80010001;
    new (&l1) Unk_15bbc10(*reinterpret_cast<u32*>(&l0));
    Unk_15bbc10* p0 = self->field_280;
    *p0 = l1;
}
"""
    assert with_temporaries(text) == "void Unk_1(void* a0) {\n    *self->field_280 = Unk_15bbc10(0x80010001);\n}\n"
    assert with_temporaries(text.replace("    *p0 = l1;", "    *p0 = l1;\n    f(l0.field_0);")) is None        # read again
    told = """void Unk_1(void* a0) {
    Unk_15bbc10 l1(0x80010001);
    Unk_2000(a0, &l1);
}
"""
    assert "    Unk_2000(a0, Unk_ByValue(Unk_15bbc10(0x80010001)));\n" in with_temporaries(told)
    assert "    Unk_2000(a0, Unk_Temporary(Unk_15bbc10(0x80010001)));\n" in with_temporaries(told, False)
    # the arm that passes one goes first
    arms = "void Unk_1(void* a0) {\n    if (v0 == 2) {\n        f();\n        return;\n    }\n    Unk_2000(a0, Unk_ByValue(Unk_15bbc10(1)));\n}\n"
    assert code_first(arms) == "void Unk_1(void* a0) {\n    if (v0 != 2) {\n        Unk_2000(a0, Unk_ByValue(Unk_15bbc10(1)));\n        return;\n    }\n    f();\n}\n"
    assert code_first(code_first(arms)) is None
    asked = "    bool v1;\n    if (a) {\n        v1 = f();\n    } else {\n        v1 = g();\n    }\n    if (!v1) {\n        h();\n        return;\n    }\n"
    assert asked_in_arms(asked) == """    if (a) {
        if (!f()) {
            h();
            return;
        }
    } else {
        if (!g()) {
            h();
            return;
        }
    }
"""


def test_results_of_calls_as_temporaries():
    from lift.codetemps import results
    text = ["    new (&l0) Unk_2(p6->vf2());", "    void* p7 = l0.field_0;", "    f(p7);", "    Unk_15bbc10 l1(1);"]
    assert results(text) == ["    void* p7 = p6->vf2().field_0;", *text[2:]]
    assert results(text[:-1]) is None       # no function of NEX's


def test_an_object_of_one_block():
    from lift.codetemps import scoped
    text = """void Unk_1(void* a0) {
    nn::nex::Unk_2 l0;
    if (a0 != nullptr) {
        new (&l0) nn::nex::Unk_2(a0);
        f(&l0);
        (&l0)->~Unk_2();
    }
}"""
    assert "\n".join(scoped(text.split("\n"))) == """void Unk_1(void* a0) {
    if (a0 != nullptr) {
        {
            nn::nex::Unk_2 l0(a0);
            f(&l0);
        }
    }
}"""
    # destroyed elsewhere as well, or not at the block's own depth
    assert scoped(text.replace("        f(&l0);", "        if (g()) {\n            (&l0)->~Unk_2();\n        }").replace("\n        (&l0)", "\n    }\n    (&l0)", 1).split("\n")) is None
    assert scoped(text.replace("        (&l0)->~Unk_2();\n    }", "    }\n    (&l0)->~Unk_2();").split("\n")) is None


def test_call_context_of_a_nex_job():
    from lift.contexts import with_context
    from lift.emit import Decls, StructDecl
    decls = Decls()
    x = decls.structs["Unk_1_Self"] = StructDecl()
    x.items = {0x18: (8, "u64 field_18"), 0x100: (0, "u8 field_100"), 0x114: (4, "u32 field_114"), 0x1c8: (8, "u64 field_1c8")}
    text = "    if (self->field_114 == 1) {\n        self->field_1c8 = self->field_18;\n        Unk_15cc0b0(self, self->field_100, r0);\n    }\n"
    made, func = with_context(decls, text)
    assert func == ("    if (self->field_100.field_14 == 1) {\n        self->field_1c8 = self->field_18;\n"
                    "        Unk_15cc0b0(self, &self->field_100, r0);\n    }\n")
    assert made.structs["Unk_1_Self"].items[0x100] == (0xc0, "Unk_15cc0b0_Context field_100") and 0x114 not in made.structs["Unk_1_Self"].items
    assert "    u32 field_14;\n" in made.text() and decls.structs["Unk_1_Self"] is x
    assert with_context(decls, text.replace("Unk_15cc0b0(", "Unk_2000(")) is None


def test_results_handed_to_their_context():
    from lift.codetemps import handed
    text = "    Unk_15c95d0(static_cast<nn::nex::CallContext*>(r0), 2, *static_cast<Unk_15bbc10*>(a1), true);\n"
    assert handed(text) == text.replace("Unk_15c95d0(", "Unk_Pass(Unk_15c95d0, ")
    assert handed(handed(text)) is None and handed(text.replace("true", "false")) is None


def test_pseudo_global_variables():
    from lift.pseudoglobals import pseudo_globals
    text = """void Unk_1(void* a0) {
    Unk_2* p3;
    if (Unk_27f3838 != 0) {
        u32 v8 = *Unk_6a5230(Unk_27f3830);
        if (v8 != 0) {
            p3 = &static_cast<Unk_2*>(reinterpret_cast<Unk_3*>(&Unk_27f3b38)[v7].field_10)[v8];
        } else {
            p3 = VALUE;
        }
    } else {
        p3 = VALUE;
    }
    f(p3);
}"""
    value = "reinterpret_cast<Unk_2*>(reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x2a8>*>(&Unk_27f3b38) + v7) + 0x18)"
    made = "void Unk_1(void* a0) {\n    Unk_2* p3 = Unk_PseudoGlobal<Unk_2>(%s);\n    f(p3);\n}"
    assert pseudo_globals(text.replace("VALUE", value)) == made % "reinterpret_cast<Unk_Stride<0x2a8>*>(&Unk_27f3b38) + v7"
    one = text.replace("reinterpret_cast<Unk_3*>(&Unk_27f3b38)[v7].field_10", "Unk_27f38c0.field_10")
    assert pseudo_globals(one.replace("VALUE", "reinterpret_cast<Unk_2*>(Unk_27f38c0.field_18)")) == made % "&Unk_27f38c0"
    assert pseudo_globals(one.replace("VALUE", "&Unk_27f38c0.field_2c0")) == made % "reinterpret_cast<u8*>(&Unk_27f38c0) + 0x2a8"
    # the index is read again, and two values
    assert pseudo_globals(text.replace("VALUE", value).replace("f(p3)", "f(v8)")) is None
    assert pseudo_globals(text.replace("VALUE", value, 1).replace("VALUE", "p4")) is None


def test_current_time_of_nex():
    from lift.nextimes import with_times
    text = """void Unk_1(void* a0) {
    if (Unk_244f0f0 != 0) {
        Unk_2 l0 = Unk_15bde80(0);
    } else {
        Unk_3 l1 = Unk_15be030();
    }
    u64 l2;
    u64 v0 = l2;
    Unk_27f3570 = v0;
}"""
    made = """void Unk_1(void* a0) {
    Unk_3 l2;
    if (Unk_244f0f0 != 0) {
        new (&l2) Unk_2(Unk_15bde80(0));
    } else {
        new (&l2) Unk_3(Unk_15be030());
    }
    u64 v0 = *reinterpret_cast<u64*>(&l2);
    Unk_27f3570 = v0;
}"""
    assert with_times(text) == made and with_times(made) is None
    top = text.replace("    u64 l2;\n", "").replace("{\n    if (Unk_244", "{\n    u64 l2;\n    if (Unk_244", 1)
    assert with_times(top) == made
    assert with_times(text.replace("    u64 v0", "    f(&l2);\n    u64 v0")) is None         # written


def test_current_allocator_read():
    asked = """    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
"""
    joined = asked + """            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
"""
    default = """    u64 v3;
    if (v2 == 0) {
        u64 r1 = Unk_65d700();
        v3 = r1;
    } else {
        v3 = v2;
    }
"""
    decls = Decls()
    d, func = current.with_current(decls, joined + "    field_8 = v2;\n")
    assert func == "    u64 v2 = Unk_Top<u64>();\n    field_8 = v2;\n" and [*d.bodies] == ["Unk_Top"]
    d, func = current.with_current(decls, joined + default + "    field_8 = v3;\n")
    assert func == "    u64 v3 = Unk_Current<u64>();\n    field_8 = v3;\n" and [*d.bodies] == ["Unk_Current"] and not decls.bodies
    # what follows, up to the return, on both paths
    copied = asked + """            if (v1 != 0) {
                v2 = v1;
                field_8 = v2;
                return;
            }
        }
    }
    u64 r1 = Unk_65d700();
    v2 = r1;
    field_8 = v2;
"""
    assert current.with_current(decls, copied)[1] == "    u64 v2 = Unk_Current<u64>();\n    field_8 = v2;\n"
    assert current.with_current(decls, copied.replace("                return;\n", "")) is None
    assert current.with_current(decls, asked) is None


def test_first_element_or_null():
    text = """    Unk_1** p0 = l0.m_ptr->field_148;
    Unk_1** p1 = l0.m_ptr->field_150;
    if (p0 == p1) {
        p2 = nullptr;
    } else {
        p2 = *p0;
    }
"""
    assert spelled(text, "firsts") == """    if (l0.m_ptr->field_150 - l0.m_ptr->field_148 == 0) {
        p2 = nullptr;
    } else {
        p2 = *l0.m_ptr->field_148;
    }
"""
    assert "firsts" in spellings(text)
    direct = "    if (p3->field_10 != p3->field_8) {\n        p4 = *p3->field_8;\n    }\n"
    assert spelled(direct, "firsts") == direct.replace("p3->field_10 != p3->field_8", "p3->field_10 - p3->field_8 != 0")
    # the elements after the first, too
    for other in (text + "    p0 = p0 + 1;\n", text.replace("field_150", "field_158"), direct.replace("*p3->field_8", "nullptr")):
        assert spelled(other, "firsts") == other


def test_results_that_are_bytes():
    decls = Decls()
    decls.ext = {"Unk_1(void*)": "u32 Unk_1(void*);", "Unk_2(u32)": "u32 Unk_2(u32);"}
    decls.structs = {"Unk_3": StructDecl()}
    decls.structs["Unk_3"].methods = {"Unk_4()": "u32 Unk_4();"}
    func = "u32 Unk_5(void* a0) {\n    u32 r0 = %s;\n    return static_cast<u8>(r0) > 7 ? 0x64 : r0 + 1;\n}\n"
    d, new = with_low_results(decls, func % "Unk_1(a0)", "u8")
    assert d.ext["Unk_1(void*)"] == "u8 Unk_1(void*);" and d.ext["Unk_2(u32)"] == "u32 Unk_2(u32);" and "    u8 r0 = Unk_1(a0);" in new
    assert decls.ext["Unk_1(void*)"] == "u32 Unk_1(void*);" and new.startswith("u32 ")
    d, new = with_low_results(decls, func % "static_cast<Unk_3*>(a0)->Unk_4()", "u8", True)
    assert d.structs["Unk_3"].methods == {"Unk_4()": "u8 Unk_4();"} and new.startswith("u8 Unk_5(") and "    u8 r0 = " in new
    assert with_low_results(decls, func % "Unk_1(a0)", "u16") is None
    assert with_low_results(decls, func % "Unk_6(a0)", "u8") is None


def test_bits_joined_with_a_call_first():
    assert spelled("    return (v4 | Unk_1(self, p1_)) != 0;\n", "shorts") == "    return Unk_1(self, p1_) || v4;\n"
    assert spelled("    v5 = (v4 & self->vf3()) != 0;\n", "shorts") == "    v5 = self->vf3() && v4;\n"
    assert "shorts" in spellings("    return (v4 | Unk_1(self)) != 0;\n") and "shorts" not in spellings("    return (v4 | v5) != 0;\n")


def test_a_check_of_a_pointer_and_what_it_points_to():
    decls = Decls()
    func = """bool Unk_1(void* a0, u32 a1) {
    void* p0 = Unk_2;
    bool v0;
    if (p0 != nullptr) {
        v0 = Unk_3(p0);
    } else {
        v0 = true;
    }
    return v0;
}
"""
    d, new = with_checks(decls, func)
    assert "    bool v0 = Unk_3_OrTrue(p0);\n    return v0;\n" in new and not decls.bodies
    assert d.bodies == {"Unk_3_OrTrue(void* p)": """inline bool Unk_3_OrTrue(void* p) {
    if (p != nullptr) {
        return Unk_3(p);
    }
    return true;
}
"""}
    d, new = with_checks(decls, func.replace("Unk_3(p0)", "static_cast<const Unk_4*>(p0)->Unk_3(a1)").replace("true", "false"))
    assert "v0 = Unk_3_OrFalse(p0, a1);" in new and "static_cast<const Unk_4*>(p)->Unk_3(a0_);" in d.bodies["Unk_3_OrFalse(void* p, u32 a0_)"]
    # a number of its own, and a call without the pointer
    assert with_checks(decls, func.replace("bool v0;", "u32 v0;")) is None and with_checks(decls, func.replace("Unk_3(p0)", "Unk_3(a1)")) is None


def test_results_read_a_member_at_a_time():
    decls = Decls()
    decls.ext = {"Unk_1(void*)": "u64 Unk_1(void*);"}
    func = """u64 Unk_2(void* a0) {
    u64 r0 = Unk_1(a0);
    u64 v0 = r0 >> 0x20;
    u64 v1;
    if (!static_cast<u8>(r0)) {
        u64 r1 = Unk_3();
        v1 = r1;
    } else {
        v1 = r0;
    }
    self->field_8 = (r0 & 0xff00) != 0;
    return v1;
}
"""
    d, new = with_pieces(decls, func)
    assert d.ext["Unk_1(void*)"] == """struct Unk_1_Pieces {
    u8 field_0;
    u8 field_1;
    u32 field_4;
};
Unk_1_Pieces Unk_1(void*);"""
    assert new == """void Unk_2(void* a0) {
    Unk_1_Pieces r0 = Unk_1(a0);
    u64 v0 = r0.field_4;
    if (!r0.field_0) {
        Unk_3();
    }
    self->field_8 = r0.field_1 != 0;
}
"""
    # a member at the end of a word ; all of the number
    d, new = with_pieces(decls, "    u64 r0 = Unk_1(a0);\n    f(static_cast<u8>(r0), static_cast<u32>(r0) >> 0x10);\n")
    assert "    u8 field_0;\n    u16 field_2;\n" in d.ext["Unk_1(void*)"] and "f(r0.field_0, r0.field_2);" in new
    for x in ("r0", "r0 >> 3", "r0 & 0xffffffff", "static_cast<u8>(r0)"):
        assert with_pieces(decls, f"    u64 r0 = Unk_1(a0);\n    f(static_cast<u8>(r0), {x});\n") is None


def test_conditions_with_a_constant():
    # x > 0x1f3 ? 2 : 3 as clang has it: cmp w0, #0x1f3 ; mov w8, #2 ; cinc w0, w8, ls ; ret
    _, func = lift([0x7107CC1F, 0x52800048, 0x1A888500, RET], ["u32"])
    assert "a0 > 0x1f3 ? 2 : 3" in func
    # if (!(x > 0)) : cmp w1, #0 ; b.le +8 ; str wzr, [x0] ; ret
    _, func = lift([0x7100003F, 0x5400004D, 0xB900001F, RET], ["void*", "s32"])
    assert "a1 > 0" in func and "a1 <= 0" not in func


FOUND = [0xA9402408, 0xEB08013F, 0x54000280, 0xF940050A, 0xEB01015F, 0xAA0803EA, 0x54000120, 0x9100810A, 0xEB0A013F, 0x540001A0,
         0xF940054B, 0x9100814A, 0xEB01017F, 0x54FFFF61, 0xD100814A, 0xEB09015F, 0x540000C0, 0xCB080148, 0xD345FD00, 0x3100041F,
         0x54000040]


def test_item_searched_in_a_vector():
    # auto it = std::find_if(items.begin(), items.end(), [&](const Item& i) { return i.key == a1; }); if (it != items.end()) g(&*it);
    words = [0xAA0003E8, 0xF9400000, 0xF9400508, 0xEB08001F, 0x54000180, 0xF9400409, 0xEB01013F, 0x54000120, 0x91008009, 0xEB09011F,
             0x54000120, 0xF940052A, 0x91008129, 0xEB01015F, 0x54FFFF61, 0xD1008120, 0xEB08001F, 0x54000040, 0x14000000 | (CALLEE - ADDR) // 4 - 18, RET]
    g = {CALLEE: Sig("Unk_2000", ["void*"])}
    text, func = lift(words, ["void*", "u64"], {"ret": "void"}, callees=g)
    assert "std::find_if(" in func and "Unk_KeyIs<Unk_Item<0x20>, 0x8, u64>{a1}" in func and "->end())" in func and "for (" not in func
    assert "#include <algorithm>" in text and "#include <vector>" in text and "struct Unk_KeyIs {" in text
    assert "find_if" not in lift(words, ["void*", "u64"], {"ret": "void", "vectorfinds": False}, callees=g)[1]


def test_index_of_an_item_searched_in_a_vector():
    # s32 i = it != items.end() ? it - items.begin() : -1; if (i != -1) g(i);
    words = [*FOUND, 0x14000000 | (CALLEE - ADDR) // 4 - 21, RET]
    g = {CALLEE: Sig("Unk_2000", ["s32"])}
    text, func = lift(words, ["void*", "u64"], {"ret": "void"}, callees=g)
    assert "s32 v0 = Unk_KeyedIndex<0x20, 0x8, u64>(static_cast<const void*>(a0), a1);" in func and "-1" in func and "for (" not in func
    assert text.index("struct Unk_Item") < text.index("struct Unk_KeyIs {") < text.index("inline s32 Unk_KeyedIndex(")
    assert "Unk_KeyedIndex" not in lift(words, ["void*", "u64"], {"ret": "void", "vectorfinds": "items"}, callees=g)[1]


def test_item_of_a_vector_whose_index_is_checked(monkeypatch):
    monkeypatch.setattr(Env, "noreturn", lambda self, t: t == THROW)
    # a0->at(a1) = a2: the vector throws the error, a call of libc++'s
    words = [0xA9402809, 0xCB09014A, 0x2A0103E8, 0x9342FD4A, 0xEB08015F, 0x54000069, 0xB8287922, RET, 0xA9BF7BFD, 0x910003FD, bl(10, THROW)]
    g = {THROW: Sig("_ZNKSt3__120__vector_base_commonILb1EE20__throw_out_of_rangeEv", ["void*"])}
    _, func = lift(words, ["void*", "u32", "u32"], {"ret": "void"}, callees=g)
    assert "->at(static_cast<u64>(a1)))" in func and "throw" not in func and "if (" not in func


def test_object_that_outlives_its_call():
    text = """    s32 r0;
    {
        Unk_5cfaf0_Name l0(("Leye"));
        r0 = f(p0, &l0);
    }
    if (r0 != -1) {
        g(r0);
    }
"""
    assert spelled(text, "unscoped") == """    Unk_5cfaf0_Name l0(("Leye"));
    s32 r0 = f(p0, &l0);
    if (r0 != -1) {
        g(r0);
    }
"""
    assert "unscoped" in spellings(text)
    two = text.replace("    }\n    if (r0", "        g(1);\n    }\n    if (r0")        # more happens in the scope
    assert spelled(two, "unscoped") == two


def test_items_of_two_vectors_in_one_expression(monkeypatch):
    # a0->at(a1) and more, in one block: {"vectorats": "joined"} goes on after the first one
    monkeypatch.setattr(Env, "noreturn", lambda self, t: t == THROW)
    one = [0xA9402809, 0xCB09014A, 0x2A0103E8, 0x9343FD4A, 0xEB08015F]          # u64s
    words = [*one, 0x54000129, 0xF8687920, 0xA9402809, 0xCB09014A, 0x9342FD4A, 0xEB08015F, 0x54000069, 0xB8287922, RET, 0xD503201F, 0xD503201F]
    words[5] = 0x54000009 | (14 - 5) << 5
    words[11] = 0x54000009 | (14 - 11) << 5
    words[14:] = [bl(14, THROW)]
    g = {THROW: Sig("_ZNKSt3__120__vector_base_commonILb1EE20__throw_out_of_rangeEv", ["void*"])}
    _, func = lift(words, ["void*", "u32", "u32"], {"ret": "void", "vectorats": "joined"}, callees=g)
    assert func.count("->at(") == 2 and "if (" not in func


def test_array_elements_found_by_a_member():
    text = "    u32* p0 = &reinterpret_cast<u32*>(reinterpret_cast<u8*>(a0) + 0x18)[v0 + 1];\n    return reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0x20)[3];\n"
    out = "    u32* p0 = &reinterpret_cast<Unk_ItemsAt<u32, 0x18>*>(a0)->Unk_At(v0 + 1);\n    return reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0x20)[3];\n"
    assert spelled(text, "elements") == out and spellings(text) == ["elements"]


def test_literal_hashed_where_it_is_passed():
    text = """    Unk_5cfad0_Literal l0;
    l0.field_0 = "name";
    l0.field_8 = 4;
    l0.field_10 = 1;
    f(a0, (&l0)->Unk_5cfad0());
"""
    assert spelled(text, "literal") == '    f(a0, Unk_5cfad0_Literal{"name", 4, 1}.Unk_5cfad0());\n'
    kept = text + "    g(&l0);\n"
    assert spelled(kept, "literal") == kept


def test_returns_nested_under_what_they_need():
    text = """bool Unk_1000(Unk_1000_S0* p0, u32 a1) {
    if (p0 == nullptr) {
        return false;
    }
    if (!Unk_2000(p0) || a1 == 3) {
        return false;
    }
    return Unk_3000(p0);
}
"""
    assert spelled(text, "nested") == """bool Unk_1000(Unk_1000_S0* p0, u32 a1) {
    if (p0 != nullptr) {
        if (Unk_2000(p0) && a1 != 3) {
            return Unk_3000(p0);
        }
    }
    return false;
}
"""
    assert spelled(text, "merged") == """bool Unk_1000(Unk_1000_S0* p0, u32 a1) {
    if (p0 != nullptr && Unk_2000(p0) && a1 != 3) {
        return Unk_3000(p0);
    }
    return false;
}
"""


def test_one_call_with_the_value_that_was_chosen():
    text = """void Unk_1000(Unk_1000_S0* p0, u32 a1) {
    if (a1 == 3) {
        u32 v0 = p0->field_8;
        Unk_2000(p0, v0);
        return;
    }
    Unk_2000(p0, 7);
}
"""
    assert spelled(text, "joined") == """void Unk_1000(Unk_1000_S0* p0, u32 a1) {
    u32 q0;
    if (a1 == 3) {
        u32 v0 = p0->field_8;
        q0 = v0;
    } else {
        q0 = 7;
    }
    Unk_2000(p0, q0);
}
"""


def test_lock_with_a_thread_as_its_owner():
    text = """void Unk_1000(Unk_1000_S0* p0, u32 a1) {
    u64 r0 = nn::os::GetCurrentThread();
    u64 l0 = 0;
    bool v0 = __atomic_compare_exchange_n(&p0->field_18, &l0, r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
    if (!v0) {
        do {
            l0 = 0;
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p0->field_c));
        } while (!__atomic_compare_exchange_n(&p0->field_18, &l0, r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE));
    }
    if (a1 == 3) {
        __atomic_exchange_n(&p0->field_18, 0, __ATOMIC_RELEASE);
        Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p0->field_c));
        return;
    }
    p0->field_20 = a1;
    __atomic_exchange_n(&p0->field_18, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p0->field_c));
}
"""
    assert spelled(text, "threadlocks") == """void Unk_1000(Unk_1000_S0* p0, u32 a1) {
    Unk_ThreadLock s90(p0->field_c - 4);
    if (a1 == 3) {
        return;
    }
    p0->field_20 = a1;
}
"""


def test_loop_over_an_index():
    text = """void Unk_1000(Unk_1000_S0* p0) {
    u32 v0 = p0->field_8;
    if (v0 != 0) {
        u32* p1 = p0->field_10;
        u64 v1 = 0;
        do {
            Unk_2000(*p1);
            p1 = p1 + 1;
            v1 = v1 + 1;
        } while (v1 < v0);
    }
}
"""
    assert spelled(text, "looped") == """void Unk_1000(Unk_1000_S0* p0) {
    u32 v0 = p0->field_8;
    u32* p1 = p0->field_10;
    for (u64 v1 = 0; v1 < v0; ++v1) {
        Unk_2000(*p1);
        p1 = p1 + 1;
    }
}
"""
    assert spelled(text, "indexed") == """void Unk_1000(Unk_1000_S0* p0) {
    u32 v0 = p0->field_8;
    for (u64 v1 = 0; v1 < v0; ++v1) {
        Unk_2000(p0->field_10[v1]);
    }
}
"""


def test_loop_over_a_narrower_index():
    text = """void Unk_1000(Unk_1000_S0* p0) {
    u32 v0 = p0->field_8;
    for (u64 v1 = 0; v1 != static_cast<u64>(v0); ++v1) {
        Unk_2000(p0->field_10[v1]);
    }
}
"""
    assert "for (u32 v1 = 0; v1 < v0; ++v1) {" in spelled(text, "narrowed")


def test_address_that_both_ways_work_out():
    # ldr x8, [x0, #0x30]! in one arm and add x0, x0, #0x30 in the other
    words = [cbz_x(1, 4), 0xF8430C08, str_x(8, 1, 0), b(2), add_x(0, 0, 0x30), ldr_x(0, 0, 8), RET]
    apart, one = (lift(words, ["void*", "void*"], {"met": x})[1] for x in (False, True))
    assert "field_38" in one and "field_38" not in apart, (apart, one)


def test_owner_in_an_array_gets_another_object():
    # The object at a0 + a1 * 0x20 + 0x20 goes, then a deleter with its place, size and alignment is set after it
    words = [0xA9BE7BFD, 0xA90153F3, 0x910003FD, 0xD37BE828, 0x8B080013, 0xAA0203F4, ldr_x(8, 19, 0x20), str_x(3, 19, 0x20), cbz_x(8, 6),
             0xAA0803E1, ldr_x(0, 19, 0x28), 0xA9430E62, ldr_x(8, 0, 0), ldr_x(8, 8, 0x18), 0xD63F0100,
             0x52800808, str_x(20, 19, 0x28), 0x52800109, 0xA9032668, 0xA94153F3, 0xA8C27BFD, RET]
    words[8] = cbz_x(8, 7)
    text, func = lift(words, ["void*", "u64", "void*", "void*"])
    print(func)
    assert "= Unk_Deleter<" in func


def test_members_a_creator_sets_in_parts():
    from lift.creators import CREATE, MAKE, Creators, quads

    assert quads("u32 field_5d0[0x6] = {};") == ["u32 field_5d0[0x4] = {};", "u32 field_5e0[0x2] = {};"]
    assert quads("u8 field_78[0x19] = {};", 24) == ["u8 field_78[0x18] = {};", "u8 field_90 = 0;"]
    assert quads("u64 field_78 = 0;") == ["u64 field_78 = 0;"]

    class Stub(Creators):
        env = types.SimpleNamespace(groups={0x23f4660: [(0, 17), (0x48, 6)], 0x40: [(0, 17), (0x48, 6)], 0x80: [(0, 18), (0x48, 6), (0x5e8, 1)]})
        aligned = True

        def __init__(self, **opts):
            self.opts = opts
    fields = ["u8 _5cb[0x5];", "u32 field_5d0[0x8] = {};", "u64 field_5f0 = 0;"]
    e = Stub()
    e.created("Unk_40", 0x40, 0x600, fields, MAKE % CREATE)
    assert {"seconded": 1} in e.spellings and {"quads": 16, "parent": 2} in e.spellings
    text = Stub(seconded=1).created("Unk_40", 0x40, 0x600, fields, MAKE % CREATE)[0].raw["Unk_40"]
    assert "struct alignas(16) Unk_40_5d0 {\n    u32 field_5d0[0x8] = {};\n};" in text and "class alignas(16) Unk_40 : public Unk_23f4660, public Unk_40_5d0 {" in text
    text = Stub(quads=16, parent=2).created("Unk_40", 0x40, 0x600, fields, MAKE % CREATE)[0].raw["Unk_40"]
    assert text.index("field_5d0[0x4]") < text.index("class alignas(16) Unk_40 :") < text.index("field_5e0[0x4]")
    text = Stub(nearer=True, parent=1).created("Unk_80", 0x80, 0x600, ["u8 field_5d0[0x11] = {};", "u8 _5e1[0xf];", "u64 field_5f0 = 0;"], MAKE % CREATE)[0].raw["Unk_80"]
    assert "Unk_80 : public Unk_80_Parent, public Unk_80_5e8 {" in text and "    u8 _5cb[0x5];\n    u8 field_5d0[0x11] = {};\n};" in text and "_5e1" not in text


def test_literals_made_where_they_are_used():
    def filled(text, at="    "):
        return f"{at}l0.field_0 = {fnv(text.encode()):#x};\n{at}l0.field_8 = \"{text}\";\n{at}l0.field_10 = {len(text)};\n"
    decls = Decls()
    decls.raw["Unk_5cfaf0_Name"] = "struct Unk_5cfaf0_Name {};"
    x = decls.structs["Unk_5cfad0_Literal"] = StructDecl()
    x.methods = {"Unk_5cfad0() const": "Unk_5cfaf0_Name Unk_5cfad0() const;"}
    x.items = {0: (8, "u64 field_0"), 8: (8, "const char* field_8"), 0x10: (8, "u64 field_10")}
    func = "void Unk_1(void* a0) {\n    Unk_5cfad0_Literal l0;\n" + filled("PM_G") + "    f(a0, (&l0)->Unk_5cfad0());\n%s}\n"
    d, new = with_named_literals(decls, func % "")
    assert new == 'void Unk_1(void* a0) {\n    f(a0, Unk_5cfad0_Literal("PM_G").Unk_5cfad0());\n}\n'
    assert "Unk_5cfad0_Literal" in d.raw and "Unk_5cfad0_Literal" not in d.structs and "Unk_5cfad0_Literal" in decls.structs
    again = with_named_literals(decls, func % (filled("Off") + "    g((&l0)->Unk_5cfad0());\n"))[1]
    assert '    g(Unk_5cfad0_Literal("Off").Unk_5cfad0());\n' in again and "l0" not in again
    assert with_named_literals(decls, func % "    g((&l0)->Unk_5cfad0());\n") is None        # one object for two calls
    assert with_named_literals(decls, (func % "").replace("PM_G", "PM_H")) is None           # not its hash
    x.items[0x18] = (8, "u64 field_18")
    assert with_named_literals(decls, func % "") is None
    del x.items[0x18]
    passed = (func % "").replace("Unk_5cfad0_Literal l0", "Unk_1_Local30 l0").replace("(&l0)->Unk_5cfad0()", "*reinterpret_cast<Unk_5cfad0_Literal*>(&l0)")
    assert '    f(a0, Unk_5cfad0_Literal("PM_G"));\n' in with_named_literals(Decls(), passed, True)[1]
    assert with_named_literals(Decls(), passed) is None


def test_objects_of_one_expression():
    text = """    {
        Unk_5cfaf0_Name l0 = p0->Unk_1();
        Unk_239a418_Ref<Unk_2> l1 = Unk_3(self, l0, Unk_4());
        Unk_Assign(self->field_8, Unk_5(l1.m_ptr->field_60));
    }
    Unk_6(self);
"""
    assert spelled(text, "at_once") == """    Unk_Assign(self->field_8, Unk_5(Unk_3(self, p0->Unk_1(), Unk_4()).m_ptr->field_60));
    Unk_6(self);
"""
    assert "at_once" in spellings(text)
    held = text.replace("Unk_4()", "&l0")          # its address is taken
    assert "l0 = p0->Unk_1();" in spelled(held, "at_once")


def test_short_literal_told_by_its_hash():
    def told(data, text=b"ID"):
        base, start = SimpleNamespace(op="local", n=1, a=()), 0x7100000000
        value = SimpleNamespace(op="const", n=2, a=(), imm=fnv(text))
        address = SimpleNamespace(op="addr", n=3, a=(), imm=start + 4)
        stores = [SimpleNamespace(op="store", n=4, a=(base, value), imm=(0x18, 8)), SimpleNamespace(op="store", n=5, a=(base, address), imm=(0x20, 8))]
        env = SimpleNamespace(img=b"\0\0\0\0" + data + b"\0\0\0\0", base=start, formats=set(), is_rodata=lambda a: True)
        Labels.short_texts(SimpleNamespace(f=SimpleNamespace(blocks=[SimpleNamespace(ops=stores)]), env=env, resolve=lambda v: v))
        return env.formats
    assert told(b"ID") == {0x7100000004}
    assert told(b"IE") == set() and told(b"long", b"long") == set()


def test_variable_read_after_its_block():
    from lift.outscoped import outscoped
    func = """u32 Unk_1000(void* a0) {
    if (a0 != nullptr) {
        do {
            u32 r1 = Unk_2000(a0);
            u32 r2 = r1;
        } while (r1 == 0);
        return r1;
    }
    return 0;
}
"""
    made = outscoped(func)
    assert "        u32 r1;\n        do {\n            r1 = Unk_2000(a0);\n            u32 r2 = r1;\n" in made
    assert outscoped(made) is None


def test_result_built_before_paths_that_meet():
    # x8 = f(a0); if (a0) a0->field_0 = 0; one return: nothing after the call is about the result
    from lift.ir import Block
    d, way, end = Block(ADDR), Block(ADDR + 4), Block(ADDR + 8)
    way.pred, end.pred = [d], [d, way]
    sr = SimpleNamespace(op="sret")
    made = SimpleNamespace(op="call", sret=sr, a=())
    d.ops = [made]
    shaper = SimpleNamespace(idom={end: d}, f=SimpleNamespace(blocks=[d, way, end]), resolve=lambda x: x, builder=lambda v: None)
    assert Temporaries.finished(shaper, end, sr)
    d.ops, way.ops = [], [made]
    assert not Temporaries.finished(shaper, end, sr)


def test_signed_comparison_with_a_large_constant():
    # static_cast<s64>(a0) > -0x7000000000000000: with the constant as a u64, C++ would compare without signs
    _, func = lift([0xD2F20008, 0xEB08001F, 0x1A9FD7E0, RET], ["u64"])
    assert "static_cast<s64>(a0) > static_cast<s64>(0x9000000000000000)" in func


def test_calls_that_return_in_the_same_place():
    # `if (p) { p->retain(); r = f(p); p->release(); } else { r = f(nullptr); }`: both return in r
    at = {"a": 8, "b": 8, "c": 0x10, "p": None, "q": None}
    shaper = SimpleNamespace(o={"placed": True}, resolve=lambda v: v, frame=at.get)
    same = Shaper.same_result
    assert same(shaper, None, None) and same(shaper, "a", "b") and same(shaper, "p", "p")
    assert not same(shaper, "a", "c") and not same(shaper, "p", "q") and not same(shaper, None, "a")
    shaper.o = {"placed": False}
    assert not same(shaper, "a", "b")


def test_initial_values_in_the_order_of_their_offsets():
    text = """{
    field_18 = 0x3f800000;
    void* p1 = field_30;
    field_10 = nullptr;
    memset(p1, 0, 0x20);
    field_8 = a0;
    field_58 = v0;
    field_4c = -1;
    memset(field_40, 0, 0xc);
}"""
    assert ascending(text) == """{
    field_8 = a0;
    field_10 = nullptr;
    field_18 = 0x3f800000;
    void* p1 = field_30;
    memset(p1, 0, 0x20);
    field_58 = v0;
    memset(field_40, 0, 0xc);
    field_4c = -1;
}"""
    assert ascending(ascending(text)) == ascending(text)
    over = """    field_44 = 1;
    memset(field_40, 0, 0xc);"""
    assert ascending(over) == over              # one store on top of the other
    assert ascending("    p0->field_8 = 1;\n    p0->field_4 = 2;") == "    p0->field_8 = 1;\n    p0->field_4 = 2;"
    # an object that the function made: a run ends where another object is set
    made = "    r0->field_8 = p1;\n    r0->field_0 = 0;\n    r1->field_4 = 1;\n    r1->field_0 = r0;"
    assert ascending(made) == "    r0->field_0 = 0;\n    r0->field_8 = p1;\n    r1->field_0 = r0;\n    r1->field_4 = 1;"


def test_address_of_a_member_taken_before_the_calls():
    call = 0x94000010
    words = [0x910283F5, call, 0x91028275, 0x91004000, call, 0x91030276, RET]      # sp + 0xa0; x21 = x19 + 0xa0; x0; x22 = x19 + 0xc0
    assert offsets(words) == {0xA0}             # nothing is called after x22 is set
    classes = "struct Unk_1 {\n    u8 field_a0[0x390];\n    u32 field_b0;\n};\n"
    text = """void Unk_2(Unk_1* self) {
    Unk_3();
    if (self->field_b0 != 0) {
        Unk_4(1);
    }
    Unk_5(self->field_b0);
    memset(self->field_a0, 0, 0x390);
}"""
    assert ways(classes, text, words) == [(0xA0, 1, 1), (0xA0, 1, 2)]
    early = foretold(classes, text, (0xA0, 1, 2))
    assert early.startswith("void Unk_2(Unk_1* self) {\n    auto* q0 = self->field_a0;\n    Unk_3();\n")
    assert "    memset(q0, 0, 0x390);\n" in early
    assert foretold(classes, text, (0xA0, 1, 3)) == text
    assert ways(classes.replace("field_a0[0x390]", "field_a0"), text, words) == []         # a value, not an address
    assert ways(classes, text.replace("    Unk_5(", "    self = Unk_6();\n    Unk_5("), words) == [(0xA0, 1, 1)]


def test_member_with_a_getter_of_its_own():
    from lift.heldparts import held_part, ways
    items = {0x20: (4, "u32 field_20"), 0x28: (8, "void* field_28")}
    decls = SimpleNamespace(structs={"Unk_2": SimpleNamespace(items=items)}, raw={}, bodies={})
    text = """{
    Unk_239a418_Ref<Unk_2> l0(p0);
    if (l0.m_ptr->field_20 == a1) {
        l0.m_ptr->field_20 = 0;
    }
    if (l0.m_ptr->field_28 != nullptr) {
        Unk_3();
    }
}"""
    assert ways(decls, text) == [0]         # the pointer's a plain member
    d, new = held_part(decls, text, 0)
    assert "if (l0.m_ptr->field_20.Unk_Get() == a1) {\n        l0.m_ptr->field_20.value = 0;" in new
    assert d.structs["Unk_2"].items[0x20] == (4, "Unk_Part<u32> field_20") and "Unk_Part" in d.raw
    assert items[0x20] == (4, "u32 field_20") and not decls.raw
    assert held_part(decls, text, 1) is None


def test_member_that_is_a_unique_ptr():
    from lift.realowners import real_owners
    items = {8: (8, "Unk_3* field_8"), 0x70: (8, "Unk_2* field_70"), 0x78: (0x18, "Unk_Deleter<Unk_3*> field_78")}
    decls = SimpleNamespace(structs={"Unk_1_Self": SimpleNamespace(items=items)}, raw={}, bodies={}, includes={"<types.h>"})
    text = """void Unk_1(Unk_1_Self* a0) {
    Unk_2* r0 = a0->field_8->vf2(0x30, 8);
    Unk_2* p0 = a0->field_70;
    a0->field_70 = r0;
    if (p0 != nullptr) {
        void* p1 = p0->field_0;
        if (p1 != nullptr) {
            Unk_5(p1);
        }
        a0->field_78.field_0->vf3(p0, a0->field_78.field_8, a0->field_78.field_10);
    }
    a0->field_78 = Unk_Deleter<Unk_3*>{a0->field_8, 0x30, 8};
    Unk_4(a0->field_70);
}"""
    d, new = real_owners(decls, text, 0x7100000001)
    assert new.split("\n")[2:] == [
        "    a0->field_70 = std::unique_ptr<Unk_2, Unk_1_Freer>(r0, Unk_1_Freer{a0->field_8, 0x30, 8});",
        "    Unk_4(a0->field_70.get());", "}"]
    assert d.structs["Unk_1_Self"].items[0x70] == (0x20, "std::unique_ptr<Unk_2, Unk_1_Freer> field_70") and len(items) == 3
    assert "void* p1 = ptr->field_0;" in d.bodies["Unk_1_Freer"] and "field_0->vf3(ptr, field_8, field_10);" in d.bodies["Unk_1_Freer"]
    assert "Unk_3* field_0;" in d.raw["Unk_1_Freer"] and "<memory>" in d.includes and not decls.raw
    d, new = real_owners(decls, text, 0x7100000001, member=False)
    assert "reinterpret_cast<std::unique_ptr<Unk_2, Unk_1_Freer>&>(a0->field_70) = std::unique_ptr<" in new and d.structs == decls.structs
    # the three words as members of their own
    split = {**items, 0x78: (8, "Unk_3* field_78"), 0x80: (8, "u64 field_80"), 0x88: (8, "u64 field_88")}
    apart = SimpleNamespace(**{**vars(decls), "structs": {"Unk_1_Self": SimpleNamespace(items=split)}})
    words = text.replace("field_78 = Unk_Deleter<Unk_3*>{a0->field_8, 0x30, 8};",
                         "field_78 = a0->field_8;\n    a0->field_80 = 0x30;\n    a0->field_88 = 8;")
    words = words.replace("78.field_0", "78").replace("78.field_8", "80").replace("78.field_10", "88")
    assert real_owners(apart, words, 0x7100000001)[1] == real_owners(decls, text, 0x7100000001)[1]
    # a constructor doesn't write the zeros that are the owner's
    made = """Unk_1_Self::Unk_1_Self(Unk_2* a0) : Unk_6() {
    field_50 = 0;
    field_70 = nullptr;
    memset(&field_78.field_0, 0, 0x18);
""" + "\n".join(text.replace("a0->", "").replace("r0", "a0").split("\n")[2:])
    d, new = real_owners(decls, made, 0x7100000001)
    assert new.startswith("Unk_1_Self::Unk_1_Self(Unk_2* a0) : Unk_6(), field_50(0) {\n    field_70 = std::unique_ptr<Unk_2, Unk_1_Freer>(a0, ")
    lasts = {**items, 0x90: (8, "void* field_90")}
    apart = SimpleNamespace(**{**vars(decls), "structs": {"Unk_1_Self": SimpleNamespace(items=lasts)}})
    d, new = real_owners(apart, made.replace("0, 0x18", "0, 0x20"), 0x7100000001)
    assert "{\n    memset(&field_90, 0, 0x8);\n    field_70 = " in new
    # what's destroyed with something of the function's isn't an operator() of its own
    assert real_owners(decls, text.replace("Unk_5(p1)", "Unk_5(r0)"), 0x7100000001) is None


def test_register_that_the_code_itself_uses_is_a_parameter():
    strh, mov, bl_ = 0x7900_03E1, 0x2A01_03F3, 0x9400_0000         # strh w1, [sp]; mov w19, w1
    assert sigs.consumed([strh, bl_]) == {1}
    assert sigs.consumed([mov, bl_]) == set() and sigs.consumed([bl_, strh]) == set()
    assert sigs.consumed([0x5280_0001, strh]) == set()              # mov w1, #0 before it
    # `ldr x1, [x8]; add x9, x1, #1`: the caller reads what it passes, so its call doesn't show it
    ws = [bl_, 0xF940_0101, 0x9100_0429, 0xAA1F_03E2, 0xAA13_03E0, bl_]
    calls = [(0, *sigs.arguments(ws, 5), None)]
    assert calls[0][1] == {0: sigs.MOVE_X, 2: sigs.ZERO_X}
    types = ["void*", "u16", "u64"]
    assert sigs.passed(types, calls, {0, 1, 2}) == ["void*", sigs.EMPTY, "u64"]
    assert sigs.passed(types, calls, {0, 1, 2}, {1}) == types


def test_arguments_that_an_inline_function_forwards():
    from lift.byforward import by_forward
    decls = SimpleNamespace(bodies={})
    text = """Unk_1_Return Unk_1(void* a0, u16 a1, u32 a2) {
    Unk_239a418_Ref<Unk_2> r0(Unk_New().Unk_3(self->field_20, Unk_Temporary(static_cast<u16>(a1)), &l0, Unk_Temporary(static_cast<u64>(a2))));
    Unk_4* r1 = Unk_New().Unk_5(p0, Unk_Temporary(static_cast<Unk_6*>(self->Unk_7(p0, 1))));
    Unk_8* r2 = Unk_New().Create<Unk_8>(p0);
}"""
    d, new = by_forward(decls, text, 0x7100000001)
    assert new.split("\n")[1:4] == [
        "    Unk_239a418_Ref<Unk_2> r0(Unk_1_Forward(self->field_20, a1, &l0, static_cast<u64>(a2)));",
        "    Unk_4* r1 = Unk_1_Forward1(p0, static_cast<Unk_6*>(self->Unk_7(p0, 1)));",
        "    Unk_8* r2 = Unk_New().Create<Unk_8>(p0);"]
    assert d.bodies["Unk_1_Forward"] == """template <class A0, class A1, class A2, class A3>
inline Unk_239a418_Ref<Unk_2> Unk_1_Forward(A0 v0, A1&& v1, A2 v2, A3&& v3) {
    return Unk_239a418_Ref<Unk_2>(Unk_New().Unk_3(v0, &v1, v2, &v3));
}"""
    assert "inline auto Unk_1_Forward1(A0 v0, A1&& v1) {" in d.bodies["Unk_1_Forward1"] and not decls.bodies
    assert by_forward(decls, text.replace("Unk_Temporary", "Unk_Other"), 0x7100000001) is None


def test_struct_copied_whole():
    items = {0: (8, "u64 field_0"), 8: (8, "u64 field_8"), 0x10: (4, "u32 field_10"), 0x18: (8, "void* field_18")}
    decls = SimpleNamespace(structs={"Unk_1_Local60": SimpleNamespace(items=items)}, ext={"Unk_5": "extern Unk_5_Data Unk_5"}, raw={})
    text = """{
    u64 v0 = Unk_5.field_8;
    Unk_1_Local60 l0;
    l0.field_8 = v0;
    l0.field_10 = Unk_5.field_10;
    u64 v1 = Unk_5.field_0;
    self->field_8 = 1;
    void* p1 = Unk_5.field_18;
    l0.field_0 = v1;
    l0.field_18 = p1;
    Unk_2(&l0);
}"""
    d, new = with_whole_copies(decls, text)
    assert new == """{
    Unk_1_Local60 l0 = *reinterpret_cast<Unk_1_Local60*>(&Unk_5);
    self->field_8 = 1;
    Unk_2(&l0);
}"""
    assert d is decls
    d, new = with_whole_copies(decls, text.replace("    l0.field_18 = p1;\n", "    Unk_3(p1);\n    l0.field_18 = nullptr;\n"))
    assert "    *reinterpret_cast<Unk_Block<0x14>*>(&l0) = *reinterpret_cast<Unk_Block<0x14>*>(&Unk_5);\n" in new and "Unk_Block" in d.raw
    assert with_whole_copies(decls, text.replace("    self->field_8 = 1;\n", "    Unk_3();\n").replace("v0 = Unk_5", "v0 = Unk_6")) is None


def test_values_that_a_switch_lists_without_using_them():
    text = """{
    switch (v1) {
    case 1:
        return Unk_1();
    default:
        return Unk_2();
    case 0xb:
        return Unk_3();
    case 8:
        if (v2) {
            return Unk_4();
        }
        break;
    }
}
"""
    assert unused_values(text) == """{
    switch (v1) {
    case 1:
        return Unk_1();
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 9:
    case 0xa:
        return Unk_2();
    case 0xb:
        return Unk_3();
    case 8:
        if (v2) {
            return Unk_4();
        }
        break;
    default:
        return Unk_2();
    }
}
"""
    assert "    case 0:\n    case 2:\n" in unused_values(text, 0)
    assert "        return Unk_2();\n    default:\n        return Unk_2();\n    case 0xb:\n" in unused_values(text, 1, False)
    # the smallest value is 1: nothing new when it begins there
    assert unused_ways(text) == [(1, True), (0, True), (1, False), (0, False)]
    without = text.replace("    default:\n        return Unk_2();\n", "")
    assert "    case 0xa:\n        break;\n    }\n" in unused_values(without)
    assert unused_ways(text.replace("case 0xb", "case 2").replace("case 8", "case 3")) == [(0, True), (0, False)]
    for other in (text.replace("case 8:", "case Unk_5:"), text.replace("return Unk_2();", "goto L1;\n    L1:"), "{\n    if (v1) {\n    }\n}\n"):
        assert unused_values(other.replace("    L1:", "        L1:")) is None
    # a result code among the cases: refused without listing what's below it
    assert unused_values(text.replace("case 0xb:", "case 0x7fffffffffffffff:")) is None


def test_numbers_of_a_range():
    text = "    if (static_cast<u16>(r3 - 1) <= 1 && x) {\n    v0 = p0->field_8 - 7 > 2 ? 4 : 5;\n    if (a1 % 10 - 1 > 1) {"
    assert spelled(text, "oneof") == ("    if ((r3 == 1 || r3 == 2) && x) {\n    v0 = (p0->field_8 != 7 && p0->field_8 != 8 && p0->field_8 != 9) ? 4 : 5;\n"
                                      "    if (a1 % 10 != 1 && a1 % 10 != 2) {")
    assert spelled(text, "limits").startswith("    if ((r3 >= 1 && r3 < 3) && x) {\n    v0 = (p0->field_8 < 7 || p0->field_8 >= 10) ? 4 : 5;\n")
    for other in ("if (v12 - (v11 + 8) <= 3)", "x + v1 - 3 < 2", "v1 - 5 < 2.5f", "y - 2 < 200"):
        assert spelled(other, "oneof") == other


def test_member_asked_before_its_reference_is_copied():
    made = "Unk_239a418_Ref<X> p0(w0);"
    lines = ["X* p0 = self->field_80;", "if (p0 == nullptr) {", "    return;", "}", "u64 v0 = a1->field_8;",
             "reinterpret_cast<X_48*>(&p0->field_48)->vf2();", "Unk_1(p0, v0);", "Unk_2(p0);",
             "reinterpret_cast<X_48*>(&p0->field_48)->vf3();"]
    func, _ = owned(owned_text(*lines))
    body = [x.strip() for x in func.split("\n")]
    at = body.index("if (w0.Get() == nullptr) {")
    assert body[at - 1] == "const Unk_239a418_Ref<X>& w0 = reinterpret_cast<const Unk_239a418_Ref<X>&>(self->field_80);"
    assert body[at:at + 5] == ["if (w0.Get() == nullptr) {", "return;", "}", "u64 v0 = a1->field_8;", made]
    # a count behind a test of its own is the copy's
    lines[5:6] = ["if (p0 != nullptr) {", "    " + lines[5], "}"]
    assert "w0" not in owned(owned_text(*lines))[0]


HASH = [0xD284C8A8, 0xF2B08448, 0xF2D39C88, 0xF2F97E48]       # x8 = 0xcbf29ce484222645


def test_member_compared_with_a_hash_is_a_number():
    # ldr x0, [x0, #8]; cmp x0, x8; b.eq end; b f: f takes a void*, but clang takes two pointers to be different
    words = [ldr_x(0, 0, 8), *HASH, 0xEB08001F, 0x54000040, 0x14000000 | (CALLEE - ADDR - 28) // 4, RET]
    callees = {CALLEE: Sig("Unk_2000", ["void*"], ret="void")}
    _, func = lift(words, ["void*"], {"ret": "void"}, callees=callees)
    assert "u64 v0 = self->field_8;" in func and "if (v0 == 0xcbf29ce484222645) {" in func
    assert "Unk_2000(reinterpret_cast<void*>(v0));" in func
    for o in ({"numbered": False}, {"pointers": True}):
        assert "void* p0 = self->field_8;" in lift(words, ["void*"], {"ret": "void", **o}, callees=callees)[1]


def test_float_loaded_as_its_word():
    # ldr w8, [x0, #8]; fmov s0, w8; ldr s1, [x0, #8]; fadd s0, s0, s1; str s0, [x1, #4]; str w8, [x1]
    words = [0xB9400808, 0x1E270100, 0xBD400801, 0x1E212800, 0xBD000420, 0xB9000028, RET]
    _, func = lift(words, ["void*", "void*"], {"ret": "void"})
    assert "f32 v0 = self->field_8;" in func and "p1_->field_4 = v0 + self->field_8;" in func and "Unk_FromBits" not in func


BOUNDS = """void Unk_1(Unk_1_Self* self, f32 a1) {
    f32 l0;
    f32 l1;
    f32 l2;
    l0 = a1;
    l2 = 0.0f;
    l1 = 1.0f;
    f32 v0 = *(a1 < 0.0f ? &l2 : a1 > 1.0f ? &l1 : &l0);
    l0 = v0;
    self->field_8 = v0;
}
"""


def test_value_between_bounds_by_reference():
    # stored back where it was: clang loads the word, `ldr w8, [x8]; str w8, [x0, #8]`
    func, decls = bounded(BOUNDS)
    assert func == """void Unk_1(Unk_1_Self* self, f32 a1) {
    a1 = Unk_Bounded(a1, 0.0f, 1.0f);
    self->field_8 = a1;
}
"""
    assert list(decls) == ["Unk_Bounded"]
    # the upper bound first
    func, decls = bounded(BOUNDS.replace("a1 < 0.0f ? &l2 : a1 > 1.0f ? &l1", "a1 > 1.0f ? &l1 : a1 < 0.0f ? &l2"))
    assert "a1 = Unk_BoundedAbove(a1, 0.0f, 1.0f);" in func and list(decls) == ["Unk_BoundedAbove"]


def test_bounded_value_read_twice_is_a_reference():
    func, _ = bounded(BOUNDS.replace("l0 = v0;", "self->field_c = v0;"))
    assert "const f32& v0 = Unk_Bounded(a1, 0.0f, 1.0f);" in func


def test_block_constructed_where_it_goes():
    # add x9, x20, #0x184; add x8, x19, #0x194: the address written to is worked out first
    func = "        *reinterpret_cast<Unk_Block<0x4c>*>(p1->field_194) = *reinterpret_cast<Unk_Block<0x4c>*>(static_cast<u8*>(p0) + 0x184);\n"
    assert constructed(func) == ("        new (p1->field_194) Unk_Block<0x4c>(*reinterpret_cast<const Unk_Block<0x4c>*>"
                                 "(static_cast<u8*>(p0) + 0x184));\n")
    # two blocks in one statement, or of two sizes, stay
    for func in ("    *reinterpret_cast<Unk_Block<0x4c>*>(a0) = *reinterpret_cast<Unk_Block<0x28>*>(a1);\n", "    l0 = l1;\n"):
        assert constructed(func) == func


def test_object_from_its_base_by_pointer():
    # ldr x8, [x20, #-8]!: the two offsets are one, which an integer in between prevents
    assert pointed("    v0 = reinterpret_cast<Unk_1*>(reinterpret_cast<u64>(p4) - 0x50)->field_48;\n") == (
        "    v0 = reinterpret_cast<Unk_1*>(reinterpret_cast<u8*>(p4) - 0x50)->field_48;\n")
    # where the number itself is asked for
    assert pointed("    f(reinterpret_cast<u64>(p4) - 0x50);\n") == "    f(reinterpret_cast<u64>(reinterpret_cast<u8*>(p4) - 0x50));\n"
    assert pointed("    v1 = reinterpret_cast<u64>(p2) - v0;\n") == "    v1 = reinterpret_cast<u64>(p2) - v0;\n"


def test_choice_of_something_else_than_its_bounds():
    text = BOUNDS.replace("l1 = 1.0f", "l1 = 2.0f")
    assert bounded(text) == (text, {})


def test_square_root_with_the_librarys_call():
    # fsqrt s1, s0; fcmp s1, s1; b.vc next; bl sqrtf; fmov s1, s0; next: fmov s0, s1
    words = [0xA9BF7BFD, 0x910003FD, 0x1E21C001, 0x1E212020, onto(0x54000007, 4, 7), bl(5, CALLEE), 0x1E204001, 0x1E204020, 0xA8C17BFD, RET]
    callees = {CALLEE: Sig("sqrtf", ["f32"], ret="f32")}
    _, func = lift(words, ["f32"], {"ret": "d0"}, callees=callees, plt={CALLEE - BASE: "sqrtf"})
    assert "return sqrtf(a0);" in func and "if" not in func, func
    _, func = lift(words, ["f32"], {"ret": "d0"}, callees=callees, plt={CALLEE - BASE: "fabsf"})
    assert "if" in func


def test_vectors_read_again():
    func = """void Unk_1(void* a0, u32 a1) {
    const flatbuffers::Vector<u32>* p0 = static_cast<const Unk_1_Table*>(a0)->field_4();
    if (p0->size() <= a1) {
        return;
    }
    Unk_2(p0->Get(a1));
}
"""
    new = tables_reread(func)
    assert new.count("static_cast<const Unk_1_Table*>(a0)->field_4()->") == 2 and "p0" not in new
    assert tables_reread(func.replace("if (p0->size() <= a1)", "if (a1 == 0)")) is None           # one use only
    assert tables_reread(func.replace("        return;", "        p0 = nullptr;")) is None         # set again
    table = func.replace("flatbuffers::Vector<u32>", "Unk_3_Table")
    assert tables_reread(table) is None and "p0" not in tables_reread(table, True)


def test_locals_without_what_is_behind_their_members():
    decls = Decls()
    x = decls.structs["Unk_1_Local20"] = StructDecl()
    x.size, x.items = 0x20, {0: (8, "u64 field_0"), 8: (4, "u32 field_8")}
    func = "void Unk_1() {\n    Unk_1_Local20 l0;\n%s    Unk_2(&l0);\n}\n"
    assert snug(decls, func % "").structs["Unk_1_Local20"].size == 0x10 and x.size == 0x20
    assert snug(decls, func % "    memset(&l0, 0, 0x10);\n") is not None
    assert snug(decls, func % "    memset(&l0, 0, 0x20);\n") is None        # all of it is set
    x.size = 0x10
    assert snug(decls, func % "") is None


def test_first_parameter_a_number(monkeypatch):
    env = SimpleNamespace(typed={0x1000}, wider={}, own=lambda a: Sig("Unk_1000", ["void*", "u32"]), widenable=lambda a: True)
    monkeypatch.setattr(liftgen, "ENV", env)
    best = (.9, b"", None, "Unk_1_Local20 l0;", {"flip": 1, "typed": True})
    assert liftgen.numbered(ADDR, best) == {"flip": 1, "wider": ("u64", "u32")} and not env.typed
    assert liftgen.fitting(ADDR, best) == {"flip": 1, "typed": True, "snug": True}
    assert liftgen.fitting(ADDR, (*best[:3], "", {})) is None
    env.own = lambda a: Sig("Unk_1000", ["u64"])
    assert liftgen.numbered(ADDR, best) is None


def test_objects_that_end_with_their_last_use():
    # the destructor is called before what follows
    head = "struct Unk_1 {\n    ~Unk_1();\n};\n\n// 0x7100000010\n"
    text = head + """void f(Unk_2* self) {
    Unk_1 l0;
    g(&l0);
    Unk_3 l1;
    u32 r0 = h(&l0, &l1);
    self->field_8 = l1.field_0;
    self->field_c = r0;
    return;
}
"""
    out = head + """void f(Unk_2* self) {
    u32 r0;
    {
        Unk_1 l0;
        g(&l0);
        Unk_3 l1;
        r0 = h(&l0, &l1);
        self->field_8 = l1.field_0;
    }
    self->field_c = r0;
    return;
}
"""
    assert spelled(text, "ended") == out
    assert "ended" in spellings(text)
    assert spelled(out, "ended") == out         # there's one already
    assert spelled(text.replace("    self->field_c = r0;\n", ""), "ended") == text.replace("    self->field_c = r0;\n", "")
    assert spelled(text.replace("~Unk_1();", ""), "ended") == text.replace("~Unk_1();", "")


def test_values_between_the_halves_of_a_condition():
    head = "\n// 0x7100000010\n"
    text = head + """void f(Unk_2* self) {
    u32 v0 = self->field_8;
    u32 v1 = self->field_c << 1;
    u32 v2;
    if (!(v0 & 8) && v1 >= 2) {
        v2 = v1 * v0;
    } else {
        v2 = v0;
    }
    g(self, v2);
}
"""
    assert spelled(text.replace("    u32 v2;\n", "").replace("    u32 v0", "    u32 v2;\n    u32 v0"), "inside") == head + """void f(Unk_2* self) {
    u32 v2;
    u32 v0 = self->field_8;
    v2 = v0;
    if (!(v0 & 8)) {
        u32 v1 = self->field_c << 1;
        if (v1 >= 2) {
            v2 = v1 * v0;
        }
    }
    g(self, v2);
}
"""
    assert spelled(head + """void f(Unk_2* self, u32 a1) {
    Unk_3* p0 = &self->field_8[a1];
    if (a1 != 5 && p0->field_4 == 0) {
        p0->field_0 = 1;
    } else {
        g(self);
    }
}
""", "inside") == head + """void f(Unk_2* self, u32 a1) {
    if (a1 != 5) {
        Unk_3* p0 = &self->field_8[a1];
        if (p0->field_4 == 0) {
            p0->field_0 = 1;
        } else {
            g(self);
        }
    } else {
        g(self);
    }
}
"""
    for cond, more in (("a1 != 5 || p0->field_4 == 0", ""), ("p0 != nullptr && p0->field_4 == 0", ""), ("a1 != 5 && p0->field_4 == 0", "    g(p0);\n")):
        kept = head + f"void f(Unk_2* self, u32 a1) {{\n    Unk_3* p0 = &self->field_8[a1];\n    if ({cond}) {{\n        p0->field_0 = 1;\n    }}\n{more}}}\n"
        assert spelled(kept, "inside") == kept


def test_searches_with_iterator_classes():
    head = "\n// 0x7100000010\n"
    text = head + """bool f(Unk_1* self, u64 a1) {
    Unk_2* p0 = self->field_20;
    u64 v0 = self->field_28;
    Unk_2* p2;
    if (v0 != 0 && p0->field_0 != a1 && !(p0->field_8 & 1)) {
        u64 v1 = (v0 << 4) - 0x10;
        Unk_2* p1 = p0;
        for (;;) {
            if (v1 == 0) {
                return false;
            }
            if (p1[1].field_0 == a1 || p1[1].field_8 & 1) {
                p2 = p1 + 1;
                break;
            }
            v1 = v1 - 0x10;
            p1 = p1 + 1;
        }
    } else {
        p2 = p0;
    }
    if (p2 == &p0[v0]) {
        return false;
    }
    return g(p2);
}
"""
    out = spelled(text, "walkfinds")
    assert "walkfinds" in spellings(text)
    assert "Unk_WalkOver(const Unk_WalkOver& other) : m_at(other.m_at) {}" in out
    assert spelled(text, "plainfinds") == "".join(x for x in out.splitlines(True) if "    Unk_WalkOver(" not in x)
    assert out[out.rindex("// 0x71"):] == """// 0x7100000010
bool f(Unk_1* self, u64 a1) {
    Unk_2* p2;
    Unk_WalkedOver<Unk_2>& p2_in = reinterpret_cast<Unk_WalkedOver<Unk_2>&>(self->field_20);
    p2 = Unk_FindWith(p2_in.Unk_Begin(), p2_in.Unk_End(), [&](Unk_2& x) { return x.field_0 == a1 || x.field_8 & 1; }).m_at;
    if (p2 == p2_in.Unk_End().m_at) {
        return false;
    }
    return g(p2);
}
"""
    for a, b in (("self->field_28", "self->field_30"), ("- 0x10;\n        Unk_2*", "- 8;\n        Unk_2*"), ("    if (p2 == &p0[v0]) {\n        return false;\n    }\n    return g(p2);", "    return true;")):
        assert a in text
        assert spelled(text.replace(a, b), "walkfinds") == text.replace(a, b)


def test_room_at_the_end_of_a_vector():
    text = "\n// 0x7100000010\nvoid f(Unk_1* self) {\n    if (v0 < self->field_50) {\n        {\n            Unk_2771620_Scope s0(self->field_0);\n            *p0 = 1;\n        }\n    }\n    if (v0 < v1) {\n        g();\n    }\n}\n"
    assert spelled(text, "rooms") == text.replace("(v0 < self->field_50)", "(__builtin_expect(v0 < self->field_50, 1))")


def test_a_pass_that_runs_away_is_a_failure_of_its_function():
    pytest.importorskip("resource")
    code = ("import sys; sys.path.insert(0, 'tools'); import liftgen; liftgen.limit_memory(1 << 30)\n"
            "print(liftgen._timed(20, lambda a: bytearray(2 << 30), 5))")
    r = subprocess.run([sys.executable, "-c", code], capture_output=True, text=True, cwd=Path(__file__).parent.parent)
    if sys.platform.startswith("linux"):
        assert r.stdout.startswith("(5, (False, -1.0, 'crash: MemoryError"), r.stderr
