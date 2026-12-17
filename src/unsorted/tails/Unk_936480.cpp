// Scope: common
// Functions that set up arguments and tail-call a named function
// (tools/tailgen.py, generated: rewrite, don't edit). Placeholder names;
// each callee is declared as its name spells it.
#include <types.h>

void Unk_9355a0(unsigned long, unsigned int);

// 0x7100936480
void Unk_936480(u64 p0, u64 p1) {
    u32 v1 = static_cast<u32>(*reinterpret_cast<const u32*>(p1));
    u64 v0 = static_cast<u64>(*reinterpret_cast<const u64*>(p0));
    Unk_9355a0(v0, v1);
}
