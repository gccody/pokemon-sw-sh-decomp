// Scope: common
// Functions that set up arguments and tail-call a named function
// (tools/tailgen.py, generated: rewrite, don't edit). Placeholder names;
// each callee is declared as its name spells it.
#include <types.h>

void Unk_e80810(unsigned long);

// 0x71009380c0
void Unk_9380c0(u64 p0) {
    u64 v0 = static_cast<u64>(*reinterpret_cast<const u64*>(p0 + 0x80));
    Unk_e80810(v0);
}
