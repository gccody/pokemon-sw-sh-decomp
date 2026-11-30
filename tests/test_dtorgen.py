"""tools/dtorgen.py: NEX's and Pia's empty destructors, on hand-encoded
instruction words and a tiny model (no game files)."""
from __future__ import annotations

import struct

import dtorgen as D

RET, TRAP = 0xD65F03C0, 0xE7FFDEFE
DELETE = 0x100  # the global operator delete (relative)


def code(*words: int) -> bytes:
    return struct.pack(f"<{len(words)}I", *words)


def b(at: int, target: int, op: int = 0x14000000) -> int:
    return op | ((target - at) // 4) & 0x3FFFFFF


def call_d0(at: int, d2: int, delete: int) -> bytes:
    return code(0xF81E0FF3, 0xA9017BFD, 0x910043FD, 0xAA0003F3, b(at + 16, d2, 0x94000000),
                0xA9417BFD, 0xAA1303E0, 0xF84207F3, b(at + 32, delete))


def test_d2_and_d0_kinds():
    assert D.d2_kind(code(RET), 0x1000) == ("ret", None)
    assert D.d2_kind(code(b(0x1000, 0x800)), 0x1000) == ("b", 0x800)
    assert D.d2_kind(code(0xAA0003F3), 0x1000) is None
    assert D.d2_kind(code(RET, RET), 0x1000) is None
    assert D.d0_kind(code(TRAP), 0x1000) == ("trap", None, None)
    assert D.d0_kind(code(b(0x1000, DELETE)), 0x1000) == ("b", None, DELETE)
    assert D.d0_kind(call_d0(0x1000, 0x800, DELETE), 0x1000) == ("call", 0x800, DELETE)
    assert D.d0_kind(code(RET), 0x1000) is None


def test_names():
    assert D.rtti_parts("N2nn3pia6common3JobE") == ["nn", "pia", "common", "Job"]
    assert D.rtti_parts("N2nn3nex14LiteByteStreamILi20EEE") is None  # a template
    assert D.rtti_parts("N4pead7HeapMgrE") == ["pead", "HeapMgr"]
    assert D.mangle(["nn", "nex", "Stream"], "D0") == "_ZN2nn3nex6StreamD0Ev"
    assert D.dtor_class("_ZN2nn3pia6common11Unk_1655760D2Ev") == ["nn", "pia", "common", "Unk_1655760"]
    assert D.dtor_class("_ZN11Unk_2460778D2Ev") == ["Unk_2460778"]
    assert D.dtor_class("_Z11Unk_15b6e10Pv") is None


# A Pia class (functions at or after PIA_START) deriving from a base whose
# destructor is out of line, an abstract one with an empty destructor, and one
# with a NEX RootObject base.
P = D.PIA_START
N = D.NEX_START


def model(**over) -> D.Model:
    ti = {
        0x10: D.TypeInfo("N2nn3pia4mesh3JobE", []),
        0x20: D.TypeInfo("N2nn3pia4mesh6LeaveJE", [(0x10, 2)]),
        0x30: D.TypeInfo("N2nn3pia9transport8ProtocolE", []),
        0x40: D.TypeInfo("N2nn3nex10RootObjectE", []),
        0x50: D.TypeInfo("N2nn3nex6StreamE", [(0x40, 2)]),
        0x60: D.TypeInfo("N2nn3nex11NonCopyableE", []),
        0x70: D.TypeInfo("N2nn3nex10HttpClientE", [(0x50, 2), (0x60, 2 | 8 << 8)]),
    }
    vts = [
        D.Vt(0x5000, 0x5000, 0x10, [P + 0x10, P + 0x20, P + 0x30]),          # Job: D2 out of line
        D.Vt(0x5100, 0x5100, 0x20, [P + 0x40, P + 0x50, P + 0x30]),          # LeaveJ : Job
        D.Vt(0x5200, 0x5200, 0x30, [P + 0x60, P + 0x70, "__cxa_pure_virtual"]),  # Protocol, abstract
        D.Vt(0x5300, 0x5300, 0x50, [N + 0x10, N + 0x20]),                    # nex::Stream : RootObject
        D.Vt(0x5400, 0x5400, 0x70, [N + 0x30, N + 0x40]),                    # HttpClient : Stream, NonCopyable
    ]
    c = {
        P + 0x10: code(0xAA0003F3),                     # Job's D2: something else (not written)
        P + 0x20: code(0xAA0003F3),
        P + 0x40: code(b(P + 0x40, P + 0x10)),
        P + 0x50: call_d0(P + 0x50, P + 0x10, DELETE),
        P + 0x60: code(RET),
        P + 0x70: code(TRAP),
        N + 0x10: code(RET),
        N + 0x20: code(b(N + 0x20, D.NEX_DELETE)),
        N + 0x30: code(b(N + 0x30, N + 0x10)),
        N + 0x40: call_d0(N + 0x40, N + 0x10, D.NEX_DELETE),
    }
    m = D.Model(vts, ti, c, {P + 0x10: "_ZN2nn3pia4mesh11Unk_1234560D2Ev"},
                {f: "U" for f in c}, DELETE)
    for k, v in over.items():
        setattr(m, k, v)
    return m


def test_plan():
    refused: dict[str, int] = {}
    ks = {"::".join(k.decl.parts): k for k in D.plan(model(), refused)}
    assert set(ks) == {"nn::pia::mesh::LeaveJ", "nn::pia::transport::Protocol", "nn::nex::Stream",
                       "nn::nex::HttpClient"}
    assert refused == {"destructor shape": 1}  # Job's own
    leave = ks["nn::pia::mesh::LeaveJ"]
    # the base keeps the class its D2's name has
    assert [b.parts for b in leave.decl.bases] == [["nn", "pia", "mesh", "Unk_1234560"]]
    assert leave.decl.bases[0].dtor == "extern"
    assert leave.names == {P + 0x40: "_ZN2nn3pia4mesh6LeaveJD2Ev", P + 0x50: "_ZN2nn3pia4mesh6LeaveJD0Ev"}
    assert leave.decl.slots == ["virtual void vf2()"]
    proto = ks["nn::pia::transport::Protocol"]
    assert proto.decl.slots == ["virtual void vf2() = 0"] and not proto.nex
    http = ks["nn::nex::HttpClient"]
    assert [b.parts[-1] for b in http.decl.bases] == ["Stream", "NonCopyable"]
    assert http.decl.bases[0].dtor == "extern" and http.decl.bases[1].dtor == "none"
    assert http.names[N + 0x10] == "_ZN2nn3nex6StreamD2Ev"  # the base's D2, named after its RTTI


def test_plan_refuses():
    m = model(names={P + 0x60: "_ZN11Unk_2460778D2Ev"})
    refused: dict[str, int] = {}
    assert "nn::pia::transport::Protocol" not in {"::".join(k.decl.parts) for k in D.plan(m, refused)}
    assert refused["named otherwise or done"] == 1
    m = model(taken={"Stream"})
    refused = {}
    got = {"::".join(k.decl.parts) for k in D.plan(m, refused)}
    assert "nn::nex::Stream" not in got and refused["declared by hand"] == 1
    m = model()
    m.vtables.append(D.Vt(0x5600, 0x5400, None, [N + 0x50, N + 0x60]))  # HttpClient gets a secondary vtable
    refused = {}
    assert "nn::nex::HttpClient" not in {"::".join(k.decl.parts) for k in D.plan(m, refused)}
    assert refused["secondary bases"] == 1
    m = model()
    m.vtables.append(D.Vt(0x5700, 0x5700, 0x10, [N + 0x10, N + 0x20]))  # Stream's D2 in another class's vtable
    refused = {}
    assert "nn::nex::Stream" not in {"::".join(k.decl.parts) for k in D.plan(m, refused)}
    assert refused["shared D2"] >= 1
    m = model()
    m.code[P + 0x70] = code(b(P + 0x70, DELETE))  # an abstract class's D0 that isn't a trap
    refused = {}
    assert "nn::pia::transport::Protocol" not in {"::".join(k.decl.parts) for k in D.plan(m, refused)}
    assert refused["abstract and D0 disagree"] == 1
    m = model()
    m.code[N + 0x20] = code(b(N + 0x20, DELETE))  # a NEX class deleted by the global operator delete
    refused = {}
    assert "nn::nex::Stream" not in {"::".join(k.decl.parts) for k in D.plan(m, refused)}
    assert refused["another operator delete"] == 1


def test_render_file():
    ks = {"::".join(k.decl.parts): k for k in D.plan(model())}
    text = D.render_file(ks["nn::nex::HttpClient"])
    assert "#include <nn/nex/RootObject.h>" in text
    assert "class Stream : public nn::nex::RootObject {" in text
    assert "    virtual ~Stream();" in text
    assert "class NonCopyable {};" in text
    assert "class HttpClient : public nn::nex::Stream, public nn::nex::NonCopyable {" in text
    assert text.rstrip().endswith("nn::nex::HttpClient::~HttpClient() {}")
    text = D.render_file(ks["nn::pia::transport::Protocol"])
    assert "#include <types.h>" in text and "    virtual void vf2() = 0;" in text
    assert "(D0, a trap: the class is abstract)" in text
    assert D.file_path(ks["nn::pia::transport::Protocol"]).name == "nn_pia_transport_Protocol.cpp"
    assert D.file_path(ks["nn::nex::HttpClient"]).parent == D.NEX_OUT


def test_second_base_thunks():
    m = model()
    m.typeinfo[0x80] = D.TypeInfo("N2nn3pia6common12IPacketInputE", [])  # no vtable of its own
    m.typeinfo[0x90] = D.TypeInfo("N2nn3pia3nex6StreamE", [(0x10, 2), (0x80, 2 | 0x18 << 8)])
    m.vtables += [D.Vt(0x5800, 0x5800, 0x90, [P + 0x80, P + 0x90, P + 0x30]),
                  D.Vt(0x5830, 0x5800, None, [P + 0xA0, P + 0xB0], -0x18)]
    m.code[P + 0x80] = code(b(P + 0x80, P + 0x10))
    m.code[P + 0x90] = call_d0(P + 0x90, P + 0x10, DELETE)
    m.status.update({P + 0x80: "U", P + 0x90: "U", P + 0xA0: "U", P + 0xB0: "U"})
    ks = {"::".join(k.decl.parts): k for k in D.plan(m)}
    k = ks["nn::pia::nex::Stream"]
    assert k.thunks == (P + 0xA0, P + 0xB0)
    assert k.names[P + 0xA0] == "_ZThn24_N2nn3pia3nex6StreamD1Ev"
    assert k.names[P + 0xB0] == "_ZThn24_N2nn3pia3nex6StreamD0Ev"
    first, second = k.decl.bases
    assert first.size == 0x18 and second.dtor == "inline"
    text = D.render_file(k)
    assert "    u8 _8[0x10];" in text and "    virtual ~IPacketInput() {}" in text
    # another offset than the vtable's: refused
    m.typeinfo[0x90] = D.TypeInfo("N2nn3pia3nex6StreamE", [(0x10, 2), (0x80, 2 | 0x20 << 8)])
    refused: dict[str, int] = {}
    assert "nn::pia::nex::Stream" not in {"::".join(k.decl.parts) for k in D.plan(m, refused)}
    assert refused["secondary bases"] == 1
