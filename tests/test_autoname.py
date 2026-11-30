"""tools/autoname.py: the one-row-per-name rule (no game files)."""
from __future__ import annotations

from common import Function

import autoname


def fn(addr: int) -> Function:
    return Function(addr, addr, 8, 8, "common", "U", "")


def test_unique_matches():
    a, b, c = fn(0x10), fn(0x20), fn(0x30)
    candidates = {"_Z1fv": [a, b], "_Z1gv": [c], "_Z1hv": [a, c], "_Z1iv": [b]}
    good = {("_Z1fv", 0x10), ("_Z1gv", 0x30), ("_Z1hv", 0x10), ("_Z1hv", 0x30), ("_Z1iv", 0x20)}
    found = autoname.unique_matches(candidates, lambda n, r: (n, r.sword) in good)
    # _Z1hv matches two rows, so it gets none; a row that is only another name's
    # candidate isn't claimed by it
    assert {n: r.sword for n, r in found.items()} == {"_Z1fv": 0x10, "_Z1gv": 0x30, "_Z1iv": 0x20}


def test_two_names_one_row_drops_both():
    a = fn(0x10)
    found = autoname.unique_matches({"_Z1fv": [a], "_Z1gv": [a]}, lambda n, r: True)
    assert found == {}


def sym(name, typ, shndx, value=0, size=0, bind="STB_GLOBAL"):
    from elfobj import Symbol
    return Symbol(name, bind, typ, shndx, value, size)


def test_compiled_vtables_reads_slots():
    from elfobj import ObjFile, Section
    secs = [Section(i, "", "SHT_PROGBITS", 0, 0, 0, 0, 0) for i in range(4)]
    syms = [sym("", "STT_NOTYPE", "SHN_UNDEF", bind="STB_LOCAL"),
            sym("_ZTV1A", "STT_OBJECT", 1, 0, 0x30),
            sym("_ZN1AD2Ev", "STT_FUNC", 2, 0, 4),
            sym("_ZN1AD0Ev", "STT_FUNC", 2, 8, 4),
            sym("", "STT_SECTION", 2, bind="STB_LOCAL"),
            sym("__cxa_pure_virtual", "STT_NOTYPE", "SHN_UNDEF")]
    # slot 0 by symbol, slot 1 through the section symbol (+8), slot 2 an import
    rel = {1: [(0x10, 257, 2, 0), (0x18, 257, 4, 8), (0x20, 257, 5, 0), (0x40, 257, 2, 0)]}
    out = autoname.compiled_vtables([(ObjFile(secs, syms, rel), "a.cpp")])
    assert out == {"_ZTV1A": [(0x10, "_ZN1AD2Ev"), (0x18, "_ZN1AD0Ev"), (0x20, "__cxa_pure_virtual")]}


ORIG = {
    # two vtables whose slot 0 is the same function: only slot 2 tells them apart
    0x110: 0x500, 0x118: 0x600, 0x120: "__cxa_pure_virtual",
    0x210: 0x500, 0x218: 0x700, 0x220: 0x800,
}


def inverted(slots):
    out = {}
    for p, t in slots.items():
        out.setdefault(t, []).append(p)
    return out


def test_locate_vtable_needs_one_start():
    slots = [(0x10, "_ZN1AD2Ev"), (0x18, "_ZN1AD0Ev"), (0x20, "__cxa_pure_virtual")]
    known = {"_ZN1AD2Ev": 0x500, "__cxa_pure_virtual": "__cxa_pure_virtual"}
    assert autoname.locate_vtable(slots, known, ORIG, inverted(ORIG)) == 0x100
    # without the pure slot both vtables fit
    assert autoname.locate_vtable(slots[:2], known, ORIG, inverted(ORIG)) is None
    # a given start is only checked
    assert autoname.locate_vtable(slots, known, ORIG, inverted(ORIG), start=0x200) is None
    assert autoname.locate_vtable(slots[1:2], {}, ORIG, inverted(ORIG), start=0x200) == 0x200
    # no function anchors it: no guess
    assert autoname.locate_vtable(slots[1:], known, ORIG, inverted(ORIG)) is None


def test_vtable_rows():
    a, b = fn(0x600), fn(0x700)
    vts = {"_ZTV1A": [(0x10, "_ZN1AD2Ev"), (0x18, "_ZN1AD0Ev"), (0x20, "__cxa_pure_virtual")],
           "_ZTV1B": [(0x10, "_ZN1BD2Ev"), (0x18, "_ZN1BD0Ev")]}
    known = {"_ZN1AD2Ev": 0x500, "__cxa_pure_virtual": "__cxa_pure_virtual"}
    rows = {0x600: a, 0x700: b}
    # B has no anchor of its own, but its vtable is a data symbol
    out = autoname.vtable_rows(vts, known, ORIG, {"_ZTV1B": 0x200}, rows, lambda n: True)
    assert out == {"_ZN1AD0Ev": a, "_ZN1BD0Ev": b}
    out = autoname.vtable_rows(vts, known, ORIG, {}, rows, lambda n: n != "_ZN1AD0Ev")
    assert out == {}
