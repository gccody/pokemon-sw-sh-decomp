// Scope: common
// Functions that set up arguments and tail-call a named function
// (tools/tailgen.py, generated: rewrite, don't edit). Placeholder names;
// each callee is declared as its name spells it.
#include <types.h>

void Unk_144e910(unsigned long, unsigned int);

// 0x710144ec70
void Unk_144ec70(u64 p0, u64, u64 p2) {
    u32 v1 = static_cast<u32>(*reinterpret_cast<const u32*>(p2));
    u64 v0 = static_cast<u64>(*reinterpret_cast<const u64*>(p0));
    Unk_144e910(v0, v1);
}

// 0x710144ecb0
void Unk_144ecb0(u64 p0, u64, u64 p2) {
    u32 v1 = static_cast<u32>(*reinterpret_cast<const u32*>(p2));
    u64 v0 = static_cast<u64>(*reinterpret_cast<const u64*>(p0));
    Unk_144e910(v0, v1);
}
