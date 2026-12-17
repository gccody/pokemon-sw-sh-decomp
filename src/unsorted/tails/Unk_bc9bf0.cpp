// Scope: common
// Functions that set up arguments and tail-call a named function
// (tools/tailgen.py, generated: rewrite, don't edit). Placeholder names;
// each callee is declared as its name spells it.
#include <types.h>

struct Unk_619060_0;

void Unk_140b690(unsigned long, void*, unsigned int);
void Unk_140b6b0(void*, void*, unsigned int);
void Unk_140bc80(void*, void*, unsigned int);
void Unk_140bcf0(void*, void*, int, unsigned int);
void Unk_140bd40(void*, void*, unsigned int);
void Unk_6194a0(Unk_619060_0*, unsigned int);

// 0x7100bc9bf0
void Unk_bc9bf0(u64 p0, void* p1) {
    void* v0 = reinterpret_cast<void*>(p0 + 0x348);
    Unk_140bc80(static_cast<void*>(p1), v0, 1);
}

// 0x7100bd8d00
void Unk_bd8d00(u64 p0, void* p1) {
    void* v0 = reinterpret_cast<void*>(p0 + 0x348);
    Unk_140b6b0(static_cast<void*>(p1), v0, 1);
}

// 0x7100bde220
void Unk_bde220(u64 p0, u64 p1) {
    void* v0 = reinterpret_cast<void*>(p0 + 0x348);
    Unk_140b690(p1, v0, 1);
}

// 0x7100be1630
void Unk_be1630(u64 p0, void* p1) {
    void* v0 = reinterpret_cast<void*>(p0 + 0x348);
    Unk_140bd40(static_cast<void*>(p1), v0, 1);
}

// 0x7100bf2300
void Unk_bf2300(u64 p0, void* p1) {
    void* v0 = reinterpret_cast<void*>(p0 + 0x348);
    Unk_140bcf0(static_cast<void*>(p1), v0, 0x20, 1);
}

// 0x7100c015d0
void Unk_c015d0(u64, u64 p1) {
    Unk_619060_0* v0 = reinterpret_cast<Unk_619060_0*>(*reinterpret_cast<const u64*>(p1));
    Unk_6194a0(v0, 6);
}

// 0x7100c06070
void Unk_c06070(u64 p0, void* p1) {
    void* v0 = reinterpret_cast<void*>(p0 + 0x348);
    Unk_140bcf0(static_cast<void*>(p1), v0, 0x20, 1);
}

// 0x7100c06480
void Unk_c06480(u64 p0, void* p1) {
    void* v0 = reinterpret_cast<void*>(p0 + 0x348);
    Unk_140bcf0(static_cast<void*>(p1), v0, 0x20, 1);
}

// 0x7100c06a60
void Unk_c06a60(u64 p0, void* p1) {
    void* v0 = reinterpret_cast<void*>(p0 + 0x348);
    Unk_140bd40(static_cast<void*>(p1), v0, 1);
}

// 0x7100c0a140
void Unk_c0a140(u64 p0, u64 p1) {
    void* v0 = reinterpret_cast<void*>(p0 + 0x348);
    Unk_140b690(p1, v0, 1);
}
