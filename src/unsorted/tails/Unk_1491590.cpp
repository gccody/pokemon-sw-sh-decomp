// Scope: common
// Functions that set up arguments and tail-call a named function
// (tools/tailgen.py, generated: rewrite, don't edit). Placeholder names;
// each callee is declared as its name spells it.
#include <types.h>

struct Unk_14a45f0;
struct Unk_14a46c0;
struct Unk_23f4660;

void Unk_14a45f0_call(Unk_14a45f0 const*);
void Unk_14a46c0_call(Unk_14a46c0 const*);
void Unk_e806b0(Unk_23f4660*, bool, bool);

// 0x7101491590
void Unk_1491590(u64 p0) {
    Unk_23f4660* v0 = reinterpret_cast<Unk_23f4660*>(*reinterpret_cast<const u64*>(p0 + 0x78));
    Unk_e806b0(v0, false, true);
}

// 0x71014920c0
void Unk_14920c0(u64 p0) {
    Unk_14a45f0 const* v0 =
        reinterpret_cast<Unk_14a45f0 const*>(*reinterpret_cast<const u64*>(p0 + 0x78));
    Unk_14a45f0_call(v0);
}

// 0x71014927b0
void Unk_14927b0(u64 p0) {
    Unk_23f4660* v0 = reinterpret_cast<Unk_23f4660*>(*reinterpret_cast<const u64*>(p0 + 0x80));
    Unk_e806b0(v0, false, true);
}

// 0x7101494a50
void Unk_1494a50(u64 p0) {
    Unk_23f4660* v0 = reinterpret_cast<Unk_23f4660*>(*reinterpret_cast<const u64*>(p0 + 0x80));
    Unk_e806b0(v0, false, true);
}

// 0x7101494e40
void Unk_1494e40(u64 p0) {
    Unk_14a46c0 const* v0 =
        reinterpret_cast<Unk_14a46c0 const*>(*reinterpret_cast<const u64*>(p0 + 0x78));
    Unk_14a46c0_call(v0);
}

// 0x7101495430
void Unk_1495430(u64 p0) {
    Unk_23f4660* v0 = reinterpret_cast<Unk_23f4660*>(*reinterpret_cast<const u64*>(p0 + 0x88));
    Unk_e806b0(v0, false, true);
}

// 0x7101495ae0
void Unk_1495ae0(u64 p0) {
    Unk_23f4660* v0 = reinterpret_cast<Unk_23f4660*>(*reinterpret_cast<const u64*>(p0 + 0x80));
    Unk_e806b0(v0, false, true);
}

// 0x7101496190
void Unk_1496190(u64 p0) {
    Unk_23f4660* v0 = reinterpret_cast<Unk_23f4660*>(*reinterpret_cast<const u64*>(p0 + 0x80));
    Unk_e806b0(v0, false, true);
}

// 0x7101496840
void Unk_1496840(u64 p0) {
    Unk_23f4660* v0 = reinterpret_cast<Unk_23f4660*>(*reinterpret_cast<const u64*>(p0 + 0x88));
    Unk_e806b0(v0, false, true);
}
