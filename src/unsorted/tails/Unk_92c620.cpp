// Scope: common
// Functions that set up arguments and tail-call a named function
// (tools/tailgen.py, generated: rewrite, don't edit). Placeholder names;
// each callee is declared as its name spells it.
#include <types.h>

void Unk_7efef0(void*, unsigned char);

// 0x710092c620
void Unk_92c620(u64 p0, u8 p1) {
    void* v0 = reinterpret_cast<void*>(*reinterpret_cast<const u64*>(p0 + 8));
    Unk_7efef0(v0, p1);
}
