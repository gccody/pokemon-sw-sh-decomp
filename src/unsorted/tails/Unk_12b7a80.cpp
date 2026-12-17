// Scope: common
// Functions that set up arguments and tail-call a named function
// (tools/tailgen.py, generated: rewrite, don't edit). Placeholder names;
// each callee is declared as its name spells it.
#include <types.h>

void Unk_12b4ac0(void*, unsigned int);
void Unk_12b5790(unsigned long, unsigned int, unsigned int);

// 0x71012b7a80
void Unk_12b7a80(u64 p0, u64 p1, u64, u64 p3) {
    u32 v1 = static_cast<u32>(*reinterpret_cast<const u32*>(p1));
    u32 v2 = static_cast<u32>(*reinterpret_cast<const u32*>(p3));
    u64 v0 = static_cast<u64>(*reinterpret_cast<const u64*>(p0));
    Unk_12b5790(v0, v1, v2);
}

// 0x71012b7ac0
void Unk_12b7ac0(u64 p0, u64 p1) {
    u32 v1 = static_cast<u32>(*reinterpret_cast<const u32*>(p1));
    void* v0 = reinterpret_cast<void*>(*reinterpret_cast<const u64*>(p0));
    Unk_12b4ac0(v0, v1);
}
