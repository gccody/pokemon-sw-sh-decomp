// Scope: common
// Functions that set up arguments and tail-call a named function
// (tools/tailgen.py, generated: rewrite, don't edit). Placeholder names;
// each callee is declared as its name spells it.
#include <types.h>

void Unk_f71200(unsigned long, unsigned int, unsigned long, unsigned int);
void Unk_f71340(unsigned long, unsigned int);

// 0x7100f71a70
void Unk_f71a70(u64 p0, u64 p1, u64 p2, u64 p3) {
    u32 v1 = static_cast<u32>(*reinterpret_cast<const u32*>(p1));
    u32 v2 = static_cast<u32>(*reinterpret_cast<const u32*>(p3));
    u64 v0 = static_cast<u64>(*reinterpret_cast<const u64*>(p0));
    Unk_f71200(v0, v1, p2, v2);
}

// 0x7100f71ab0
void Unk_f71ab0(u64 p0, u64 p1) {
    u32 v1 = static_cast<u32>(*reinterpret_cast<const u32*>(p1));
    u64 v0 = static_cast<u64>(*reinterpret_cast<const u64*>(p0));
    Unk_f71340(v0, v1);
}
