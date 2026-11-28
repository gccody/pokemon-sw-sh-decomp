"""tools/stepgen.py: net_request's step bases, derived steps and objects, read
from a hand-built image and written (no game files)."""
from __future__ import annotations

import struct

import funcs
import stepgen as S
import vtables as V
from common import BASE, Function

DATA = 0x1F00          # the "data segment": the vtables
GOT = 0x3010           # GOT slots: the vtables' addresses, as the D2s load them
DELETE = 0x80          # operator delete(void*)
RET = 0xD65F03C0
TRAP = 0xE7FFDEFE
AREA = "game/net_request"


# --------------------------------------------------------------------------- encoders
def b(pc: int, target: int) -> int:
    return 0x14000000 | (((target - pc) >> 2) & 0x3FFFFFF)


def adrp(pc: int, target: int, rd: int = 8) -> int:
    imm = ((target & ~0xFFF) - (pc & ~0xFFF)) >> 12
    return 0x90000000 | (imm & 3) << 29 | ((imm >> 2) & 0x7FFFF) << 5 | rd


def ldr(rt: int, rn: int, off: int) -> int:
    return 0xF9400000 | (off // 8) << 10 | rn << 5 | rt


def str_(rt: int, rn: int, off: int = 0) -> int:
    return 0xF9000000 | (off // 8) << 10 | rn << 5 | rt


def add(rd: int, rn: int, imm: int) -> int:
    return 0x91000000 | imm << 10 | rn << 5 | rd


def cbz(pc: int, target: int, rt: int = 0) -> int:
    return 0xB4000000 | (((target - pc) >> 2) & 0x7FFFF) << 5 | rt


FRAME = [0xF81E0FF3, 0xA9017BFD, 0x910043FD]       # str x19, [sp, #-0x20]! ; stp x29, x30 ; add x29, sp
EPILOGUE = [0xA9417BFD, 0xF84207F3]                 # ldp x29, x30, [sp, #0x10] ; ldr x19, [sp], #0x20
MOV_X19_X0, MOV_X0_X19 = 0xAA0003F3, 0xAA1303E0
DROP = [0xF8448C08, 0xF9400D08, 0xD63F0100]         # ldr x8, [x0, #0x48]! ; ldr x8, [x8, #0x18] ; blr x8


class Code:
    """Functions laid out from 0x100, 0x100 bytes apart."""

    def __init__(self):
        self.funcs: dict[int, list[int]] = {}
        self.next = 0x100

    def put(self, build) -> int:
        a = self.next
        self.next += 0x100
        self.funcs[a] = build(a)
        return a


def destructor(pc: int, got: int, refs: list[int], base_got: int | None = None, base_refs: list[int] = (),
               tail: int | None = None) -> list[int]:
    """A D2 (or with `tail`, a D0 ending in `b tail`): its vptr from `got`, each of
    `refs` dropped, then (with base_got) the base's vptr and its `base_refs`."""
    w = [*FRAME]

    def at() -> int:
        return pc + 4 * len(w)

    def vptr(slot: int, first: bool, load: int | None = None):
        w.append(adrp(at(), slot))
        w.append(ldr(8, 8, slot & 0xFFF))
        if first:
            w.extend([add(8, 8, 0x10), MOV_X19_X0, str_(8, 0)])
        else:
            w.extend([ldr(0, 19, load), add(8, 8, 0x10), str_(8, 19)])

    def drop(off: int, load: bool, last: bool):
        if load:
            w.append(ldr(0, 0 if not w[3:] or w[-1] == str_(8, 0) else 19, off))
        skip = 4 + 4 * (len(DROP) + (0 if last and tail is not None else 1))
        w.append(cbz(at(), at() + skip))
        w.extend(DROP)
        if not (last and tail is not None):
            w.append(0xF900027F | (off // 8) << 10)   # str xzr, [x19, #off]

    vptr(got, True)
    every = [*refs, *base_refs]
    for i, off in enumerate(refs):
        drop(off, True, i == len(every) - 1)
    if base_got is not None:
        vptr(base_got, False, base_refs[0])
        for i, off in enumerate(base_refs):
            drop(off, i > 0, len(refs) + i == len(every) - 1)
    w.extend(EPILOGUE[:1])
    if tail is None:
        w.extend([EPILOGUE[1], RET])
    else:
        w.extend([MOV_X0_X19, EPILOGUE[1], b(at() + 8, tail)])
    return w


def vf11_words(off: int) -> list[int]:
    """A derived step's vf11: the base's inlined, falling back to the callable at `off`."""
    return [ldr(8, 0, 0x18), 0xB40000A8, add(8, 8, 0x54), 0x88DFFD08, 0x340000A8, ldr(8, 0, 0x20),
            add(9, 0, off), 0xF100011F, 0x9A880120, RET, 0xAA1F03E8, add(9, 0, off), 0xF100011F,
            0x9A880120, RET]


def build(derived_alias: bool = False):
    """A step base (vtable at 0x2000, start 0x1ff0) with a reference at +0x18
    and one at +0x28, and a step derived from it (vtable at 0x2080) with a
    reference at +0x38 and the callable at +0x2f0 (or, `derived_alias`, no
    member: its D2 is the base's)."""
    img = bytearray(0x4000)
    code = Code()
    base_start, derived_start = 0x1FF0, 0x2070
    base_got, derived_got = GOT, GOT + 8
    struct.pack_into("<QQ", img, GOT, base_start, derived_start)
    b_d2 = code.put(lambda a: destructor(a, base_got, [0x28, 0x18]))
    b_d0 = code.put(lambda a: [TRAP])
    vf4 = code.put(lambda a: [MOV_X19_X0, RET])
    b_vf11 = code.put(lambda a: [ldr(8, 0, 0x18), RET])
    acc = [code.put(lambda a: [RET]) for _ in range(6)]
    if derived_alias:
        d_d2 = b_d2
        d_d0 = code.put(lambda a: destructor(a, base_got, [0x28, 0x18], tail=DELETE))
    else:
        d_d2 = code.put(lambda a: destructor(a, derived_got, [0x38], base_got, [0x28, 0x18]))
        d_d0 = code.put(lambda a: destructor(a, derived_got, [0x38], base_got, [0x28, 0x18], tail=DELETE))
    vf2 = code.put(lambda a: [RET])
    vf3 = code.put(lambda a: [0x52800020, RET])
    seed11 = code.put(lambda a: vf11_words(0x30))
    d_vf11 = code.put(lambda a: vf11_words(0x2F0))
    code.funcs[DELETE] = [RET]
    for a, words in code.funcs.items():
        struct.pack_into(f"<{len(words)}I", img, a, *words)
    slots = {}

    def vt(start, fns):
        struct.pack_into("<qq", img, start, 0, 0)
        for i, f in enumerate(fns):
            slots[start + 16 + 8 * i] = f

    pure = "__cxa_pure_virtual"
    vt(base_start, [b_d2, b_d0, pure, pure, vf4, *acc, b_vf11])
    vt(derived_start, [d_d2, d_d0, vf2, vf3, vf4, *acc, d_vf11])
    sizes = {a: 4 * len(w) for a, w in code.funcs.items()}
    vts, tables = V.find_vtables(bytes(img), slots, set(sizes), DATA, GOT)
    m = V.Model("sword", bytes(img), sorted(sizes.items()), vts, tables, sizes, {}, {}, lambda a: AREA, DELETE,
                {GOT: base_start, GOT + 8: derived_start})
    seeds = (vf4, b_vf11, seed11)
    return m, seeds, dict(b_d2=b_d2, b_d0=b_d0, vf4=vf4, b_vf11=b_vf11, d_d2=d_d2, d_d0=d_d0, d_vf11=d_vf11)


# --------------------------------------------------------------------------- tests
def test_destructor_patterns():
    m, _, f = build()
    assert m.pattern(f["b_d2"]) == S.base_d2_pattern(2)
    assert m.pattern(f["d_d2"]) == S.derived_d2_pattern(1, 2)
    assert S.ref_loads(m, f["d_d2"]) == [0x38, 0x28, 0x18]


def test_step_base_and_derived_step():
    m, seeds, f = build()
    p = S.candidates(m, getters={}, seeds=seeds)
    assert [(s.cls, s.refs) for s in p.steps] == [("Unk_1ff0", (0x18, 0x28))]
    st = p.steps[0]
    assert st.funcs == {f["b_d2"]: "_ZN8Unk_1ff0D2Ev", f["b_d0"]: "_ZN8Unk_1ff0D0Ev",
                        f["vf4"]: "_ZN8Unk_1ff03vf4Ev", f["b_vf11"]: "_ZN8Unk_1ff04vf11Ev"}
    [d] = st.derived
    assert (d.cls, d.refs, d.callable, d.alias, d.slots) == ("Unk_2070", (0x38,), 0x2F0, False, 12)
    assert d.funcs == {f["d_d2"]: "_ZN8Unk_2070D2Ev", f["d_d0"]: "_ZN8Unk_2070D0Ev",
                       f["d_vf11"]: "_ZN8Unk_20704vf11Ev"}


def test_derived_step_without_a_destructor_of_its_own():
    m, seeds, f = build(derived_alias=True)
    [d] = S.candidates(m, getters={}, seeds=seeds).steps[0].derived
    assert d.alias and d.refs == ()
    assert d.funcs == {f["d_d0"]: "_ZN8Unk_2070D0Ev", f["d_vf11"]: "_ZN8Unk_20704vf11Ev"}


def test_vf11_member():
    m, seeds, f = build()
    seed = S.vf11_seed(m, seeds[2])
    assert seed[1] == 0x30
    assert S.vf11_member(m, f["d_vf11"], seed) == 0x2F0
    assert S.vf11_member(m, f["vf4"], seed) is None


def rows_for(funcs: dict[int, str], status: str = "U", named: bool = False) -> dict[int, Function]:
    return {a: Function(a, a + 0x10, 4, 4, "common", status, n if named else "") for a, n in funcs.items()}


def test_select_keeps_matched_classes_and_skips_hand_written_ones():
    m, seeds, f = build()
    p = S.candidates(m, getters={}, seeds=seeds)
    every = p.steps[0].all_funcs()
    rows = rows_for(every)
    assert S.select(p, rows, set(), set())[0] == []                    # nothing kept yet
    units, _ = S.select(p, rows, set(), set(), everything=True)
    assert [len(u.derived) for u in units] == [1]
    rows = rows_for(every, "O", named=True)
    assert [u.cls for u in S.select(p, rows, set(), set())[0]] == ["Unk_1ff0"]   # a re-run keeps it
    units, skipped = S.select(p, rows, {f["d_d0"]}, set())
    assert units[0].derived == [] and skipped[0][:2] == ("Unk_2070", f"0x{f['d_d0'] + BASE:x} is hand-written")
    units, skipped = S.select(p, rows, set(), {"Unk_1ff0"})
    assert units == [] and skipped[0][:2] == ("Unk_1ff0", "claimed by a hand-written file")
    rows[f["vf4"]].name = "_ZN3Foo3vf4Ev"
    assert S.select(p, rows, set(), set(), everything=True)[0] == []


def test_render_step_and_its_addresses(tmp_path):
    m, seeds, f = build()
    st = S.candidates(m, getters={}, seeds=seeds).steps[0]
    text = S.render(st)
    assert f'#include "{S.HEADER}"' in text
    assert "class Unk_2070 : public Unk_1ff0 {" in text
    assert "    Unk_239a418_Ref<Unk_239a418_Handle> field_28;" in text
    assert "    u8 _40[0x2b0];\n    Unk_109fbe0_Callable field_2f0;" in text
    assert "    return target != nullptr ? target : &field_2f0;" in text
    (tmp_path / S.file_name(st)).write_text(text, encoding="utf-8")
    assert S.file_name(st) == f"Unk_{min(st.all_funcs()):x}.cpp"
    assert S.written_addresses(tmp_path) == set(st.all_funcs())


def test_render_object(tmp_path):
    o = S.Object("Unk_2410140", 0x2410140, (0x70,), 13, "    static const Unk_239a418_Type* Unk_GetType() {}", 2)
    names = ["D2", "D0", ("72", "D1"), ("72", "D0"), ("72", "vf_type"), ("80", "vf_type"), ("80", "D1"),
             ("80", "D0")]
    o.funcs = {0x10A0000 + 0x10 * i: S.member_name(o.cls, n) if isinstance(n, str)
               else S.thunk_name(o.cls, int(n[0]), n[1]) for i, n in enumerate(names)}
    text = S.render(o)
    assert "class Unk_2410140 : public Unk_239a418, public Unk_2410140_Interface {" in text
    assert "    virtual void vf2(const void* arg);" in text and "    virtual void vf12();" in text
    assert "    virtual void vf7();\n    virtual void vf8();\n" in text
    assert "    u8 _68[0x8];\n    Unk_239a418_Ref<Unk_239a418_Handle> field_70;" in text
    assert "Unk_2410140::~Unk_2410140() {}" in text
    (tmp_path / "Unk_10a0000.cpp").write_text(text, encoding="utf-8")
    assert S.written_addresses(tmp_path) == set(o.funcs)


def test_names():
    assert S.member_name("Unk_2410140", "vf_type") == "_ZN11Unk_24101407vf_typeEv"
    assert S.member_name("Unk_2410140", "D2") == "_ZN11Unk_2410140D2Ev"
    assert S.thunk_name("Unk_2410140", 72, "D1") == "_ZThn72_N11Unk_2410140D1Ev"
    assert S.thunk_name("Unk_2410140", 80, "vf_type") == "_ZThn80_N11Unk_24101407vf_typeEv"


def test_typegen_getters(tmp_path):
    (tmp_path / "Unk_1.cpp").write_text(
        "struct Unk_24105d0 {\n"
        "    static const Unk_239a418_Type* Unk_GetType() {\n"
        "        static Unk_239a418_Type type(Unk_239a418_GetType());\n"
        "        return &type;\n    }\n\n"
        "    const Unk_239a418_Type* vf_type();\n};\n"
        "struct Unk_2400000 {\n"
        "    static const Unk_239a418_Type* Unk_GetType() {\n"
        "        static Unk_239a418_Type type(Unk_27e15e0::Unk_GetType());\n"
        "        return &type;\n    }\n};\n", encoding="utf-8")
    got = S.typegen_getters(tmp_path)
    assert list(got) == ["Unk_24105d0"] and got["Unk_24105d0"].startswith("    static const")


def test_patterns_are_funcs_patterns():
    """The patterns are spelled as funcs.pattern_of prints a D2."""
    words = destructor(0x100, GOT, [0x18])
    img = bytearray(0x200)
    struct.pack_into(f"<{len(words)}I", img, 0x100, *words)
    assert funcs.pattern_of(bytes(img[0x100:0x100 + 4 * len(words)]), 0x100) == S.base_d2_pattern(1)
