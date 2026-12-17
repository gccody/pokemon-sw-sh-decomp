// Scope: common
// Functions that set up arguments and tail-call a named function
// (tools/tailgen.py, generated: rewrite, don't edit). Placeholder names;
// each callee is declared as its name spells it.
#include <types.h>

void Unk_8ef730(unsigned long, unsigned int, unsigned int);

// 0x71008f0760
void Unk_8f0760(u64 p0, u64 p1, u64 p2) {
    u32 v1 = static_cast<u32>(*reinterpret_cast<const u32*>(p1));
    u32 v2 = static_cast<u32>(*reinterpret_cast<const u32*>(p2));
    u64 v0 = static_cast<u64>(*reinterpret_cast<const u64*>(p0));
    Unk_8ef730(v0, v1, v2);
}
