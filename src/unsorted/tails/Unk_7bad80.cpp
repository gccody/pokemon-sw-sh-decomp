// Scope: common
// Functions that set up arguments and tail-call a named function
// (tools/tailgen.py, generated: rewrite, don't edit). Placeholder names;
// each callee is declared as its name spells it.
#include <types.h>

void Unk_7a9fd0(unsigned long, unsigned int, unsigned int);

// 0x71007bad80
void Unk_7bad80(u64 p0, u64 p1, u64 p2) {
    u32 v1 = static_cast<u32>(*reinterpret_cast<const u32*>(p1));
    u32 v2 = static_cast<u32>(*reinterpret_cast<const u32*>(p2));
    u64 v0 =
        static_cast<u64>(*reinterpret_cast<const u64*>(*reinterpret_cast<const u64*>(p0) + 0x90));
    Unk_7a9fd0(v0, v1, v2);
}
