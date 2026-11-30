"""tools/typegen.py: reading type getters and writing their classes, on
hand-encoded instructions (no game files)."""
from __future__ import annotations

import struct
from types import SimpleNamespace

import typegen as T

ACQ, REL = 0x9000, 0x9010        # __cxa_guard_acquire / release
GOT = 0x8000                     # GOT page: slot -> type object or guard
RET = 0xD65F03C0
FRAME = (0xA9BF7BFD, 0x910003FD)  # stp x29, x30, [sp, #-0x10]! ; mov x29, sp
UNFRAME = 0xA8C17BFD             # ldp x29, x30, [sp], #0x10


def adrp(rd: int, pc: int, target: int) -> int:
    imm = ((target & ~0xFFF) - (pc & ~0xFFF)) >> 12
    return 0x90000000 | ((imm & 3) << 29) | (((imm >> 2) & 0x7FFFF) << 5) | rd


def ldr(rt: int, rn: int, off: int) -> int:
    return 0xF9400000 | ((off // 8) << 10) | (rn << 5) | rt


def bl(pc: int, target: int) -> int:
    return 0x94000000 | (((target - pc) >> 2) & 0x3FFFFFF)


def getter(at: int, guard_slot: int, type_slot: int, parent: tuple) -> list[int]:
    """One level: guard test, then (under the guard) the type's parent stored into it.
    parent: ("call", getter) or ("slot", GOT slot of the parent's type) or ("zero",)."""
    w = [*FRAME]

    def emit(x):
        w.append(x if isinstance(x, int) else x(at + 4 * len(w)))

    emit(lambda pc: adrp(8, pc, GOT))
    emit(ldr(8, 8, guard_slot))
    emit(0x08DFFD08)                                  # ldarb w8, [x8]
    emit(lambda pc: adrp(0, pc, GOT))
    emit(ldr(0, 0, guard_slot))
    emit(lambda pc: bl(pc, ACQ))
    if parent[0] == "call":
        emit(lambda pc: bl(pc, parent[1]))
        emit(lambda pc: adrp(8, pc, GOT))
        emit(ldr(8, 8, type_slot))
        emit(0xF9000100)                              # str x0, [x8]
    elif parent[0] == "slot":
        emit(lambda pc: adrp(8, pc, GOT))
        emit(lambda pc: adrp(9, pc, GOT))
        emit(ldr(8, 8, type_slot))
        emit(ldr(9, 9, parent[1]))
        emit(0xF9000109)                              # str x9, [x8]
    else:
        emit(lambda pc: adrp(8, pc, GOT))
        emit(ldr(8, 8, type_slot))
        emit(0xF900011F)                              # str xzr, [x8]
    emit(lambda pc: adrp(0, pc, GOT))
    emit(ldr(0, 0, guard_slot))
    emit(lambda pc: bl(pc, REL))
    emit(lambda pc: adrp(0, pc, GOT))
    emit(ldr(0, 0, type_slot))
    emit(UNFRAME)
    emit(RET)
    return w


# GOT slots: 0x00/0x08 guard/type A, 0x10/0x18 guard/type B
SLOTS = {GOT + 0x00: 0xA000, GOT + 0x08: 0xA008, GOT + 0x10: 0xA010, GOT + 0x18: 0xA018}


def image(funcs: dict[int, list[int]]) -> bytes:
    img = bytearray(0xB000)
    for at, words in funcs.items():
        struct.pack_into(f"<{len(words)}I", img, at, *words)
    return bytes(img)


def test_parse_getter_cut():
    # A's getter calls B's (0x200) out of line.
    a = getter(0x100, 0x00, 0x08, ("call", 0x200))
    img = image({0x100: a})
    g = T.parse_getter(img, 0x100, len(a) * 4, SLOTS, (ACQ, REL))
    assert g is not None
    assert g.top == 0xA008
    assert g.stores == {0xA008: ("ret", 0x200)}
    assert g.calls == [0x200]


def test_parse_getter_inlined_and_root():
    # A's parent B inlined: B's type loaded from the GOT and stored into A's.
    a = getter(0x100, 0x00, 0x08, ("slot", 0x18))
    b = getter(0x200, 0x10, 0x18, ("zero",))
    img = image({0x100: a, 0x200: b})
    ga = T.parse_getter(img, 0x100, len(a) * 4, SLOTS, (ACQ, REL))
    gb = T.parse_getter(img, 0x200, len(b) * 4, SLOTS, (ACQ, REL))
    assert ga.stores == {0xA008: ("obj", 0xA018)} and ga.top == 0xA008 and not ga.calls
    assert gb.stores == {0xA018: ("zero",)} and gb.top == 0xA018


def test_parse_getter_refuses_other_code():
    a = getter(0x100, 0x00, 0x08, ("zero",))
    a.insert(2, 0x8B010000)  # add x0, x0, x1
    img = image({0x100: a})
    assert T.parse_getter(img, 0x100, len(a) * 4, SLOTS, (ACQ, REL)) is None


def test_parse_getter_extra_words():
    a = getter(0x100, 0x00, 0x08, ("zero",))
    a.insert(2, 0xEB08001F)  # cmp x0, x8: refused, unless allowed
    img = image({0x100: a})
    assert T.parse_getter(img, 0x100, len(a) * 4, SLOTS, (ACQ, REL)) is None
    assert T.parse_getter(img, 0x100, len(a) * 4, SLOTS, (ACQ, REL), {0xEB08001F: None}) is not None


def test_names():
    assert T.static_getter("_ZZN11Unk_239bb5811Unk_GetTypeEvE4type") == "Unk_239bb58::Unk_GetType()"
    assert T.static_getter("_ZZ19Unk_239a418_GetTypevE4type") == "Unk_239a418_GetType()"
    assert T.static_getter("_ZZ20Unk_239a418_RootTypevE4type") == "&Unk_239a418_RootType()"
    assert T.static_getter("_ZZN3Foo3barEvE1x") is None
    assert T.member_getter("_ZN11Unk_239b8d811Unk_GetTypeEv") == "Unk_239b8d8"
    assert T.member_getter("_Z10Unk_5b2f90Pv") is None
    assert T.getter_symbol("Unk_239b8d8::Unk_GetType()") == "_ZN11Unk_239b8d811Unk_GetTypeEv"
    assert T.getter_symbol("Unk_239a418_GetType()") == "_Z19Unk_239a418_GetTypev"
    assert T.FORWARD_NAME.fullmatch("_Z10Unk_5b2f90Pv")
    assert T.is_global("&Unk_239a418_RootType()") and not T.is_global("Unk_1::Unk_GetType()")


def fake(getters: dict[int, T.Getter], parent: dict) -> SimpleNamespace:
    return SimpleNamespace(getters=getters, parent=parent, conflicts=set(), slot_of={}, kind_of={})


def test_chain_and_render():
    # Class C (vf_type 0x300) inlines its type 0xA008 and A's parent 0xA018, then
    # calls 0xA028's getter (0x400) out of line.
    v = T.Getter(0x300, {0xA008: ("obj", 0xA018), 0xA018: ("ret", 0x400)}, 0xA008, [0x400])
    g = T.Getter(0x400, {0xA028: ("zero",)}, 0xA028, [])
    t = fake({0x300: v, 0x400: g}, {0xA008: ("obj", 0xA018), 0xA018: ("obj", 0xA028), 0xA028: ("zero",)})
    expr = {0xA008: "Unk_C::Unk_GetType()", 0xA018: "Unk_a018::Unk_GetType()", 0xA028: "Unk_a028::Unk_GetType()"}
    ch = T.chain_of(t, expr, 0x300)
    assert ch == ([0xA008, 0xA018], ("cut", 0x400))
    c = T.ClassPlan("Unk_C", 0x5000, 0x300, [(0x48, 0x310), (0x50, 0x320)], 0xA008, *ch)
    src = T.render(t, expr, [c])
    # the cut getter only declared, the inlined parent defined, the class with its own getter
    assert "struct Unk_a028 {\n    static const Unk_239a418_Type* Unk_GetType();\n};" in src
    assert "static Unk_239a418_Type type(Unk_a028::Unk_GetType());" in src
    assert "static Unk_239a418_Type type(Unk_a018::Unk_GetType());" in src
    assert src.index("struct Unk_a018") < src.index("class Unk_C")
    assert "const Unk_239a418_Type* Unk_C::vf_type() {\n    return Unk_GetType();\n}" in src
    assert "// 0x7100000300\n// 0x7100000310\n// 0x7100000320\n" in src


def test_partition_keeps_inlined_and_declared_apart():
    t = fake({0x400: T.Getter(0x400, {}, 0xA028, [])}, {})
    expr = {0xA008: "Unk_C::Unk_GetType()", 0xA018: "Unk_D::Unk_GetType()", 0xA028: "Unk_a028::Unk_GetType()"}
    # C cuts at 0xA028's getter; D inlines 0xA028: not in one file.
    c = T.ClassPlan("Unk_C", 1, 0x300, [], 0xA008, [0xA008], ("cut", 0x400))
    d = T.ClassPlan("Unk_D", 2, 0x500, [], 0xA018, [0xA018, 0xA028], ("zero",))
    e = T.ClassPlan("Unk_E", 3, 0x600, [], 0xA038, [0xA038], ("zero",))
    expr[0xA038] = "Unk_E::Unk_GetType()"
    parts = T.partition(t, expr, [c, d, e])
    assert [[x.name for x in p] for p in parts] == [["Unk_C", "Unk_E"], ["Unk_D"]]


def test_written_addresses(tmp_path):
    (tmp_path / "Unk_1.cpp").write_text("// 0x7100000300\n// 0x7100000310\ncode\n// not 0x7100000999\n")
    assert T.written_addresses(tmp_path) == {0x300, 0x310}


def test_vf_type_classes_counts_definitions_only(tmp_path):
    (tmp_path / "a.cpp").write_text(
        "class Unk_1 : public B {\npublic:\n    const T* vf_type() override;\n};\n"
        "class Unk_2 : public B {\npublic:\n    const T* vf_type() override { return x(); }\n};\n"
        "const T* Unk_3::vf_type() {\n    return y();\n}\n")
    assert T.vf_type_classes(tmp_path, tmp_path / "types") == {"Unk_2", "Unk_3"}
    assert T.vf_type_classes(tmp_path, tmp_path / "types", inline=False) == {"Unk_3"}


def test_taken_classes_keeps_what_is_written_here(tmp_path):
    out = tmp_path / "types"
    out.mkdir()
    (tmp_path / "a.h").write_text(
        "class Unk_1 : public B {\npublic:\n    static const T* Unk_GetType() {\n        return x();\n    }\n};\n"
        "class Unk_2 : public B {\npublic:\n    const T* vf_type() override { return x(); }\n};\n"
        "class Unk_5 : public B {\npublic:\n    const T* vf_type() override { return x(); }\n};\n")
    (tmp_path / "b.cpp").write_text("const T* Unk_3::vf_type() {\n    return y();\n}\n")
    # Written here: Unk_2 (inline elsewhere: kept), Unk_3 (strong elsewhere: taken), Unk_4.
    (out / "Unk_1.cpp").write_text(
        "// 0x7100000300\nconst Unk_239a418_Type* Unk_2::vf_type() {\n    return Unk_GetType();\n}\n"
        "// 0x7100000310\nconst Unk_239a418_Type* Unk_3::vf_type() {\n    return Unk_GetType();\n}\n"
        "// 0x7100000320\nconst Unk_239a418_Type* Unk_4::vf6() {\n    return Unk_4::Unk_GetType();\n}\n")
    assert T.written_classes(out) == {"Unk_2", "Unk_3", "Unk_4"}
    taken, declared = T.taken_classes(tmp_path, out)
    assert taken == {"Unk_1", "Unk_3", "Unk_5"}
    assert declared == {"Unk_1", "Unk_2", "Unk_3", "Unk_5"}


def test_kept_needs_a_match_not_only_a_name():
    rows = {0x300: SimpleNamespace(status="O", name="_ZN5Unk_C7vf_typeEv"),
            0x400: SimpleNamespace(status="U", name="_ZN5Unk_C11Unk_GetTypeEv")}
    names = [(0x300, "_ZN5Unk_C7vf_typeEv"), (0x400, "_ZN5Unk_C11Unk_GetTypeEv")]
    assert not T.kept(rows, set(), names)        # the getter is named (by a trial), not matched
    assert T.kept(rows, {0x400}, names)          # it matched in the trial
    rows[0x400].status = "O"
    assert T.kept(rows, set(), names)
    assert not T.kept(rows, set(), [(0x300, "_ZN5Unk_C3vf6Ev")])  # matched, under another name


# The object's vtable group, as offset in the object -> slots: D2, D0, vf2-vf5;
# the +0x48 interface's D1/D0 thunks, three thunks and its vf_type; the +0x50
# one's vf_type and D1/D0 thunks.
OBJ = {0: [0x10, 0x11, 0x12, 0x13, 0x14, 0x15], 0x48: [0x20, 0x21, 0x22, 0x23, 0x24, 0x25], 0x50: [0x30, 0x31, 0x32]}


def derived(**changes) -> dict[int, list]:
    """A class on the object: its own D0 and destructor thunks (0x1xx), its
    vf_type (slot 6) and the interfaces' type slots, the rest the object's."""
    out = {0: [0x10, 0x111, 0x12, 0x13, 0x14, 0x15, 0x116], 0x48: [0x120, 0x121, 0x22, 0x23, 0x24, 0x125],
           0x50: [0x130, 0x131, 0x132]}
    for k, v in changes.items():
        o, i = (int(x, 16) for x in k[1:].split("_"))
        out[o][i] = v
    return out


def copies(f: int, g: int) -> bool:
    return f - 0x100 == g  # 0x1xx is a copy of the object's 0xx


def test_emitted_dtors_names_the_d0_and_the_thunks():
    assert T.emitted_dtors("Unk_X", derived(), OBJ, copies) == [
        (0x111, "_ZN5Unk_XD0Ev"), (0x120, "_ZThn72_N5Unk_XD1Ev"), (0x121, "_ZThn72_N5Unk_XD0Ev"),
        (0x131, "_ZThn80_N5Unk_XD1Ev"), (0x132, "_ZThn80_N5Unk_XD0Ev")]


def test_emitted_dtors_refuses_other_classes():
    # a D2 of its own: its destructor isn't implicit
    assert T.emitted_dtors("Unk_X", derived(s0_0=0x100), OBJ, copies) is None
    # an override of its own (vf3), or a slot more: its key function is elsewhere
    assert T.emitted_dtors("Unk_X", derived(s0_3=0x113), OBJ, copies) is None
    longer = derived()
    longer[0].append(0x107)
    assert T.emitted_dtors("Unk_X", longer, OBJ, copies) is None
    # a D0 that isn't a copy of the object's (a trap, a tail call)
    assert T.emitted_dtors("Unk_X", derived(s48_1=0x999), OBJ, copies) is None
    # the object's own D0 (inherited): nothing of its own to emit
    assert T.emitted_dtors("Unk_X", derived(s0_1=0x11), OBJ, copies) is None
    # another layout (one interface)
    assert T.emitted_dtors("Unk_X", {0: derived()[0], 0x48: derived()[0x48]}, OBJ, copies) is None


def test_same_code_compares_shape_and_size():
    # two copies that reach different vtables through the GOT (masked), and one that stores elsewhere
    def d0(at: int, got: int, off: int) -> list[int]:
        return [lambda pc: adrp(8, pc, got), ldr(8, 8, 0x150), 0xF9000008 | (off // 8) << 10, RET]

    funcs = {0x100: d0(0x100, 0x8000, 0), 0x200: d0(0x200, 0x9000, 0), 0x300: d0(0x300, 0x8000, 8)}
    img = image({a: [w(a + 4 * i) if callable(w) else w for i, w in enumerate(ws)] for a, ws in funcs.items()})
    m = SimpleNamespace(img=img, sizes={0x100: 16, 0x200: 16, 0x300: 16, 0x400: 12})
    assert T.same_code(m, 0x100, 0x200)
    assert not T.same_code(m, 0x100, 0x300)
    assert not T.same_code(m, 0x100, 0x400)


def test_render_declares_a_class_with_emitted_dtors_on_the_object():
    t = fake({}, {0xA008: ("zero",)})
    expr = {0xA008: "Unk_C::Unk_GetType()"}
    dtors = [(0x101, "_ZN5Unk_CD0Ev"), (0x120, "_ZThn72_N5Unk_CD1Ev")]
    # vf_type's thunks are getter copies: they're written as before
    c = T.ClassPlan("Unk_C", 0x5000, 0x300, [(0x48, 0x310), (0x50, 0x320)], 0xA008, [0xA008], ("zero",),
                    dtors=dtors)
    src = T.render(t, expr, [c])
    assert "class Unk_C : public Unk_239a418 {\npublic:\n" in src
    assert "~Unk_C()" not in src  # implicit: vf_type is the key function
    assert "// 0x7100000101\n// 0x7100000120\nclass Unk_C" in src
    assert "// 0x7100000300\n// 0x7100000310\n// 0x7100000320\nconst Unk_239a418_Type* Unk_C::vf_type()" in src
    # a bare one (its thunks `sub ; b vf_type`) is declared on the object too, its thunks listed
    b = T.ClassPlan("Unk_C", 0x5000, 0x300, [(0x48, 0x310), (0x50, 0x320)], 0xA008, [0xA008], ("zero",),
                    bare=True, dtors=dtors)
    src = T.render(t, expr, [b])
    assert "class Unk_C : public Unk_239a418 {" in src and "vf_type() override;" in src
    assert "// 0x7100000300\n// 0x7100000310\n// 0x7100000320\n" in src
    # without them, a bare class stays a plain struct
    src = T.render(t, expr, [T.ClassPlan("Unk_C", 0x5000, 0x300, [(0x48, 0x310)], 0xA008, [0xA008], ("zero",),
                                         bare=True)])
    assert "struct Unk_C {" in src and "// 0x7100000310" not in src


def test_emitted_dtors_with_new_slots_after_vf_type():
    longer = derived()
    longer[0] += [0x107, 0x108]
    # its own new slots: allowed, and listed by new_slots
    assert T.emitted_dtors("Unk_X", longer, OBJ, copies, lambda f: f in (0x107, 0x108)) is not None
    assert T.new_slots(longer, OBJ) == [7, 8]
    assert T.new_slots(derived(), OBJ) == []
    # one inherited from a class in between, or pure: its vtable isn't only its own
    assert T.emitted_dtors("Unk_X", longer, OBJ, copies, lambda f: f == 0x107) is None
    longer[0][8] = "__cxa_pure_virtual"
    assert T.emitted_dtors("Unk_X", longer, OBJ, copies, lambda f: True) is None
    # an override of the object's slots is still refused
    over = derived(s0_3=0x113)
    over[0].append(0x107)
    assert T.emitted_dtors("Unk_X", over, OBJ, copies, lambda f: True) is None


def test_render_declares_new_slots_after_vf_type():
    t = fake({}, {0xA008: ("zero",)})
    expr = {0xA008: "Unk_C::Unk_GetType()"}
    c = T.ClassPlan("Unk_C", 0x5000, 0x300, [(0x48, 0x310), (0x50, 0x320)], 0xA008, [0xA008], ("zero",),
                    bare=True, dtors=[(0x101, "_ZN5Unk_CD0Ev")], slots=[7, 8])
    src = T.render(t, expr, [c])
    assert "    const Unk_239a418_Type* vf_type() override;\n    virtual void vf7();\n    virtual void vf8();\n};" \
        in src
    assert "~Unk_C()" not in src


def test_render_defines_a_cut_getter():
    # C cuts at 0xA028's getter (0x400), which inlines 0xA038's, under the object's:
    # defined here (define_cut), with its address, rather than declared.
    v = T.Getter(0x300, {0xA008: ("ret", 0x400)}, 0xA008, [0x400])
    g = T.Getter(0x400, {0xA028: ("obj", 0xA038), 0xA038: ("obj", 0xA048)}, 0xA028, [])
    t = fake({0x300: v, 0x400: g}, {})
    expr = {0xA008: "Unk_C::Unk_GetType()", 0xA028: "Unk_a028::Unk_GetType()", 0xA038: "Unk_a038::Unk_GetType()",
            0xA048: "Unk_239a418_GetType()"}
    c = T.ClassPlan("Unk_C", 0x5000, 0x300, [(0x48, 0x310), (0x50, 0x320)], 0xA008, [0xA008], ("cut", 0x400),
                    cut_def=([0xA028, 0xA038], ("global", 0xA048)))
    src = T.render(t, expr, [c])
    assert "static const Unk_239a418_Type* Unk_GetType();" not in src
    assert "static Unk_239a418_Type type(Unk_239a418_GetType());" in src
    assert "static Unk_239a418_Type type(Unk_a038::Unk_GetType());" in src
    assert "static Unk_239a418_Type type(Unk_a028::Unk_GetType());" in src
    assert src.index("struct Unk_a038") < src.index("struct Unk_a028") < src.index("class Unk_C")
    assert {int(a, 16) - T.BASE for a in T.ADDR_RE.findall(src)} == {0x300, 0x310, 0x320, 0x400}


def test_partition_puts_cut_definitions_with_what_they_inline():
    t = fake({0x400: T.Getter(0x400, {}, 0xA028, []), 0x410: T.Getter(0x410, {}, 0xA048, [])}, {})
    expr = {0xA008: "Unk_C::Unk_GetType()", 0xA018: "Unk_D::Unk_GetType()", 0xA028: "Unk_a028::Unk_GetType()",
            0xA048: "Unk_a048::Unk_GetType()"}
    # C defines 0xA028's getter, which calls 0xA048's; D inlines 0xA048: apart.
    c = T.ClassPlan("Unk_C", 1, 0x300, [], 0xA008, [0xA008], ("cut", 0x400), cut_def=([0xA028], ("cut", 0x410)))
    d = T.ClassPlan("Unk_D", 2, 0x500, [], 0xA018, [0xA018, 0xA048], ("zero",))
    assert [[x.name for x in p] for p in T.partition(t, expr, [c, d])] == [["Unk_C"], ["Unk_D"]]


def test_partition_one_caller():
    # Two slot getters returning one type: apart, unless they're in one file now.
    t = fake({}, {})
    expr = {0xA008: "Unk_a008::Unk_GetType()"}
    now = {0x300: "Unk_300.cpp", 0x310: "Unk_310.cpp", 0x320: "Unk_320.cpp", 0x330: "Unk_320.cpp"}

    def plan(f):
        return T.ClassPlan(f"Unk_{f:x}", f, f, [], 0xA008, [0xA008], ("zero",), bare=True, member="vf5")
    assert len(T.partition(t, expr, [plan(0x300), plan(0x310)], one_caller=now)) == 2
    assert len(T.partition(t, expr, [plan(0x320), plan(0x330)], one_caller=now)) == 1
    assert len(T.partition(t, expr, [plan(0x340), plan(0x350)], one_caller=now)) == 2
    assert len(T.partition(t, expr, [plan(0x300), plan(0x310)])) == 1


def test_partition_apart():
    # Forwarder classes (weak getters) inlining a type of one chain: apart,
    # from each other and from other classes inlining it, unless in one file now.
    t = fake({}, {})
    t.rows = {0x900: SimpleNamespace(status="O"), 0x910: SimpleNamespace(status="O"),
              0x930: SimpleNamespace(status="U")}
    expr = {0xA008: "Unk_A::Unk_GetType()", 0xA018: "Unk_B::Unk_GetType()", 0xA028: "Unk_P::Unk_GetType()",
            0xA038: "Unk_C::Unk_GetType()", 0xA048: "Unk_D::Unk_GetType()"}
    a = T.ClassPlan("Unk_A", 1, 0x300, [], 0xA008, [0xA008, 0xA028], ("zero",), forward=0x900)
    b = T.ClassPlan("Unk_B", 2, 0x310, [], 0xA018, [0xA018, 0xA028], ("zero",), forward=0x910)
    c = T.ClassPlan("Unk_C", 3, 0x320, [], 0xA038, [0xA038, 0xA028], ("zero",))   # not a forwarder
    d = T.ClassPlan("Unk_D", 4, 0x330, [], 0xA048, [0xA048], ("zero",), forward=0x930)  # another chain
    names = lambda parts: [[x.name for x in p] for p in parts]  # noqa: E731
    assert names(T.partition(t, expr, [a, b, c, d])) == [["Unk_A", "Unk_B", "Unk_C", "Unk_D"]]
    assert names(T.partition(t, expr, [a, b, c, d], apart={})) == [["Unk_A", "Unk_D"], ["Unk_B"], ["Unk_C"]]
    assert names(T.partition(t, expr, [c, a], apart={})) == [["Unk_C"], ["Unk_A"]]
    now = {0x300: "Unk_300.cpp", 0x310: "Unk_300.cpp", 0x320: "Unk_300.cpp"}
    assert names(T.partition(t, expr, [a, b, c, d], apart=now)) == [["Unk_A", "Unk_B", "Unk_C", "Unk_D"]]
    # in one file now, but B's getter isn't matched there (only its forwarders were written): apart
    t.rows[0x910] = SimpleNamespace(status="U")
    assert names(T.partition(t, expr, [a, b, c, d], apart=now)) == [["Unk_A", "Unk_C", "Unk_D"], ["Unk_B"]]
    assert T.weak(a) and not T.weak(c) and not T.weak(T.ClassPlan("Unk_E", 5, 0x340, [], 0xA008, forward=1, fwd=True))


def test_written_files(tmp_path):
    (tmp_path / "Unk_1.cpp").write_text("// 0x7100000300\ncode\n")
    (tmp_path / "Unk_2.cpp").write_text("// 0x7100000310\n// 0x7100000320\n")
    assert T.written_files(tmp_path) == {0x300: "Unk_1.cpp", 0x310: "Unk_2.cpp", 0x320: "Unk_2.cpp"}


def test_defined_addresses():
    text = ("// 0x7100000100\nvoid Unk_1::vf7() {\n}\n"           # a definition
            "// 0x7100000200\ntemplate <class T>\nbool Unk_2(Unk_3* x);\n"  # a declaration
            "class Unk_4 {\n    // 0x7100000300\n    void vf1() {}\n};\n"   # inline in its class
            "// 0x7100000400\nclass Unk_5 {\n    void f();\n};\n"          # a class
            "// 0x7100000500, 0x7100000510\n// what it does\nconst T* Unk_6::vf_type() {\n")
    assert T.defined_addresses(text) == {0x100, 0x500}


def test_keep_list():
    log = ("OK  common      a  [sword:0x7100000100, shield:0x7100000100]\n"
           "BAD common      b  [sword:0x7100000200, shield:0x7100000200]\n"
           "OK  common      c  [sword:0x7100000300, shield:0x7100000300]\n"
           "BAD common      d  [sword:0x7100000400, shield:0x7100000400]\n"
           "OK  common      e  [sword:0x7100000600, shield:0x7100000600]\n")
    files = [
        # 0x500 defined here, but 0x400 is BAD in its file: refused
        "// 0x7100000500: the copy of its getter that the getters below call\n// 0x7100000400\n",
        # 0x600 defined and emitted, nothing regressed: kept
        "// 0x7100000600: the copy of its getter that the getters below call\n// 0x7100000100\n",
        # 0x700 defined but not emitted (no line in the log): refused
        "// 0x7100000700: the copy of its getter that the getters below call\n// 0x7100000300\n",
    ]
    names = {0x100, 0x200, 0x300, 0x500, 0x600, 0x700, 0x800, 0x900}
    # 0x400 and 0x900, BAD in the first file, are tried again without 0x500; 0x200 (elsewhere) isn't
    files[0] += "// 0x7100000900\n"
    log += "BAD common      f  [sword:0x7100000900, shield:0x7100000900]\n"
    assert T.keep_list(names | {0x400}, log, files) == {0x100, 0x300, 0x400, 0x600, 0x800, 0x900}
    # 0x200 and 0x400 BAD before the trial too: kept (0x500 is still refused: 0x900 is new)
    base = "BAD common      b  [sword:0x7100000200, shield:0x7100000200]\n" \
           "BAD common      d  [sword:0x7100000400, shield:0x7100000400]\n"
    assert T.keep_list(names | {0x400}, log, files, base) == {0x100, 0x200, 0x300, 0x400, 0x600, 0x800, 0x900}


def b(pc: int, target: int) -> int:
    return 0x14000000 | (((target - pc) >> 2) & 0x3FFFFFF)


def test_based_dtors_on_a_base_with_an_out_of_line_d2():
    d2 = 0x900
    # the D0 (`b D2`) and the four thunks (`sub x0, x0, #N ; b D2`)
    funcs = {0x100: [b(0x100, d2)]}
    sizes = {0x100: 4}
    for a, off in ((0x200, 0x48), (0x210, 0x48), (0x220, 0x50), (0x230, 0x50)):
        funcs[a] = [0xD1000000 | (off << 10), b(a + 4, d2)]
        sizes[a] = 8
    m = SimpleNamespace(img=image(funcs), sizes=sizes)
    base = {0: [d2, 0x901, 0x12, 0x13, 0x14, 0x15, 0x906, 0x907, 0x908], 0x48: [0x920, 0x921, 0x22, 0x23, 0x24, 0x925],
            0x50: [0x930, 0x931, 0x932]}
    lay = {0: [d2, 0x100, 0x12, 0x13, 0x14, 0x15, 0x306, 0x307, 0x908, 0x309],
           0x48: [0x200, 0x210, 0x22, 0x23, 0x24, 0x325], 0x50: [0x335, 0x220, 0x230]}
    e = SimpleNamespace(slot=lambda i: ("u32", f"vf{i}"), params=lambda i: "")
    names, decls = T.based_dtors(m, "Unk_X", lay, e, base, lambda f: f >= 0x300)
    assert names == [(0x100, "_ZN5Unk_XD0Ev"), (0x200, "_ZThn72_N5Unk_XD1Ev"), (0x210, "_ZThn72_N5Unk_XD0Ev"),
                     (0x220, "_ZThn80_N5Unk_XD1Ev"), (0x230, "_ZThn80_N5Unk_XD0Ev")]
    # vf7 overrides the base's (as the base declares it), vf9 is new
    assert decls == ["    u32 vf7() override;", "    virtual void vf9();"]
    # an override from a class in between, a parameter that isn't a scalar, a D2 of its own
    assert T.based_dtors(m, "Unk_X", lay, e, base, lambda f: f != 0x307) is None
    e2 = SimpleNamespace(slot=e.slot, params=lambda i: "const Unk_Arg&")
    assert T.based_dtors(m, "Unk_X", lay, e2, base, lambda f: True) is None
    # a pointer to a class is declared as the base declares it (the class forward-declared)
    e3 = SimpleNamespace(slot=e.slot, params=lambda i: "Unk_Arg*")
    assert T.based_dtors(m, "Unk_X", lay, e3, base, lambda f: f >= 0x300)[1] == \
        ["    u32 vf7(Unk_Arg*) override;", "    virtual void vf9();"]
    assert T.based_dtors(m, "Unk_X", {**lay, 0: [0x300, *lay[0][1:]]}, e, base, lambda f: True) is None


def test_stub_base_declares_its_destructor_and_slots():
    e = SimpleNamespace(name="Unk_B", slots=((2, "void", "vf2"), (6, T.TYPE, "vf_type"), (7, "u32", "vf7", "s32")),
                        params=lambda i: "s32" if i == 7 else "")
    assert T.stub_base(e) == ["    ~Unk_B() override;", "    const Unk_239a418_Type* vf_type() override;",
                              "    virtual u32 vf7(s32);"]
    e = SimpleNamespace(name="Unk_B", slots=((7, "void", "vf7", "const Unk_Arg&"),), params=lambda i: "const Unk_Arg&")
    assert T.stub_base(e) is None
    e = SimpleNamespace(name="Unk_B", slots=((7, "void", "vf7", "Unk_Arg*"), (8, "u32", "vf8", "Unk_Arg*, u8*")),
                        params=lambda i: {7: "Unk_Arg*", 8: "Unk_Arg*, u8*"}[i])
    assert T.stub_base(e) == ["    ~Unk_B() override;", "    virtual void vf7(Unk_Arg*);",
                              "    virtual u32 vf8(Unk_Arg*, u8*);"]
    assert T.param_classes(e) == ["Unk_Arg"]


def test_pointee():
    assert T.pointee("Unk_Ctx*") == "Unk_Ctx"
    assert T.pointee(" Unk_Ctx* ") == "Unk_Ctx"
    assert T.pointee("u8*") is None and T.pointee("s32") is None
    assert T.pointee("const Unk_Ctx&") is None and T.pointee("Unk_Ctx**") is None
    assert T.declarable("") and T.declarable("s32, Unk_Ctx*") and not T.declarable("Unk_Ctx")


def test_render_declares_the_base_stub_before_its_class():
    t = fake({}, {0xA008: ("zero",)})
    expr = {0xA008: "Unk_C::Unk_GetType()"}
    e = SimpleNamespace(name="Unk_B", header="unsorted/Unk_B.h", slots=((6, T.TYPE, "vf_type"),), params=lambda i: "")
    c = T.ClassPlan("Unk_C", 0x5000, 0x300, [(0x48, 0x310), (0x50, 0x320)], 0xA008, [0xA008], ("zero",),
                    dtors=[(0x101, "_ZN5Unk_CD0Ev")], base=e, decls=["    virtual void vf7();"])
    src = T.render(t, expr, [c])
    stub = src.index("class Unk_B : public Unk_239a418 {\npublic:\n    ~Unk_B() override;\n")
    assert stub < src.index("class Unk_C : public Unk_B {")
    assert "    const Unk_239a418_Type* vf_type() override;\n    virtual void vf7();\n};" in src
    assert "~Unk_C()" not in src and "// 0x7100000101\n" in src


def test_render_forward_declares_what_the_base_stub_points_to():
    t = fake({}, {0xA008: ("zero",)})
    expr = {0xA008: "Unk_C::Unk_GetType()"}
    e = SimpleNamespace(name="Unk_B", header="unsorted/Unk_B.h",
                        slots=((6, T.TYPE, "vf_type"), (7, "u32", "vf7", "Unk_B_Context*")),
                        params=lambda i: "Unk_B_Context*" if i == 7 else "")
    c = T.ClassPlan("Unk_C", 0x5000, 0x300, [(0x48, 0x310), (0x50, 0x320)], 0xA008, [0xA008], ("zero",),
                    dtors=[(0x101, "_ZN5Unk_CD0Ev")], base=e, decls=["    u32 vf7(Unk_B_Context*) override;"])
    src = T.render(t, expr, [c])
    assert src.count("struct Unk_B_Context;\n") == 1
    assert src.index("struct Unk_B_Context;") < src.index("class Unk_B : public Unk_239a418 {")
    assert "    virtual u32 vf7(Unk_B_Context*);\n};" in src


def test_weak_copies():
    """The forwarder classes whose getter isn't O, with what selection did."""
    from types import SimpleNamespace

    rows = {0x100: SimpleNamespace(status="U", name="_Z5Unk_1Pv"), 0x200: SimpleNamespace(status="O", name="g"),
            0x300: SimpleNamespace(status="M", name="_Z5Unk_3Pv")}
    t = SimpleNamespace(rows=rows)
    a = T.ClassPlan("Unk_A", 1, 0x10, [(0x48, 0x14), (0x50, 0x18)], 7, forward=0x100)
    b = T.ClassPlan("Unk_B", 2, 0x20, [], 8, forward=0x200)       # matched: not listed
    c = T.ClassPlan("Unk_C", 3, 0x30, [], 9, forward=0x300)
    d = T.ClassPlan("Unk_D", 4, 0x40, [], 9)                      # not a forwarder
    ws = T.weak_copies(t, [a, b, c, d], {7: "Unk_A::Unk_GetType()"}, [(a, [])], ["Unk_C: its getter's chain or name"])
    assert [(w.getter, w.rename, w.callers, w.why) for w in ws] == [
        (0x100, "_ZN5Unk_A11Unk_GetTypeEv", [0x10, 0x14, 0x18], "selected (write writes it)"),
        (0x300, None, [0x30], "its getter's chain or name")]
