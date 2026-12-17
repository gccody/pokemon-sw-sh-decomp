// Scope: common
// Functions that set up arguments and tail-call a named function
// (tools/tailgen.py, generated: rewrite, don't edit). Placeholder names;
// each callee is declared as its name spells it.
#include <types.h>

void Unk_14111a0(unsigned long, unsigned int, unsigned int);
void Unk_14113e0(unsigned long, unsigned int, unsigned int);

// 0x7101412d20
void Unk_1412d20(u64 p0, u64 p1, u64, u64 p3) {
    u32 v1 = static_cast<u32>(*reinterpret_cast<const u32*>(p1));
    u32 v2 = static_cast<u32>(*reinterpret_cast<const u32*>(p3));
    u64 v0 = static_cast<u64>(*reinterpret_cast<const u64*>(p0));
    Unk_14113e0(v0, v1, v2);
}

// 0x7101412d60
void Unk_1412d60(u64 p0, u64 p1, u64, u64 p3) {
    u32 v1 = static_cast<u32>(*reinterpret_cast<const u32*>(p1));
    u32 v2 = static_cast<u32>(*reinterpret_cast<const u32*>(p3));
    u64 v0 = static_cast<u64>(*reinterpret_cast<const u64*>(p0));
    Unk_14111a0(v0, v1, v2);
}
