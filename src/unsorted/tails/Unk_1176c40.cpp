// Scope: common
// Functions that set up arguments and tail-call a named function
// (tools/tailgen.py, generated: rewrite, don't edit). Placeholder names;
// each callee is declared as its name spells it.
#include <types.h>

void Unk_11753f0(unsigned long, unsigned long);

// 0x7101176c40
void Unk_1176c40(u64 p0, u64 p1) {
    u64 v1 = static_cast<u64>(*reinterpret_cast<const u64*>(p1));
    u64 v0 = static_cast<u64>(*reinterpret_cast<const u64*>(p0));
    Unk_11753f0(v0, v1);
}
