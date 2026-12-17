// Scope: common
// Functions that set up arguments and tail-call a named function
// (tools/tailgen.py, generated: rewrite, don't edit). Placeholder names;
// each callee is declared as its name spells it.
#include <types.h>

void Unk_fe0050(void*);

// 0x7100fe0800
void Unk_fe0800(u64 p0) {
    void* v0 = reinterpret_cast<void*>(p0 - 0x78);
    Unk_fe0050(v0);
}
