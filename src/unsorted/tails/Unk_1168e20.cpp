// Scope: common
// Functions that set up arguments and tail-call a named function
// (tools/tailgen.py, generated: rewrite, don't edit). Placeholder names;
// each callee is declared as its name spells it.
#include <types.h>

void Unk_11663b0(unsigned long, unsigned long, unsigned long);

// 0x7101168e20
void Unk_1168e20(u64 p0, u64 p1, u64 p2) {
    u64 v1 = static_cast<u64>(*reinterpret_cast<const u64*>(p1));
    u64 v2 = static_cast<u64>(*reinterpret_cast<const u64*>(p2));
    u64 v0 = static_cast<u64>(*reinterpret_cast<const u64*>(p0));
    Unk_11663b0(v0, v1, v2);
}
