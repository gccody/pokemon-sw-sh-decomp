// Scope: common
// Functions that set up arguments and tail-call a named function
// (tools/tailgen.py, generated: rewrite, don't edit). Placeholder names;
// each callee is declared as its name spells it.
#include <types.h>

void Unk_eb8e80(unsigned long);

// 0x7100b32ea0
void Unk_b32ea0(u64 p0) {
    u64 v0 = static_cast<u64>(*reinterpret_cast<const u64*>(p0 + 0x78));
    Unk_eb8e80(v0);
}
