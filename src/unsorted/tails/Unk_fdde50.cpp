// Scope: common
// Functions that set up arguments and tail-call a named function
// (tools/tailgen.py, generated: rewrite, don't edit). Placeholder names;
// each callee is declared as its name spells it.
#include <types.h>

void Unk_fddd80(void*);
void Unk_fdde60(void*);

// 0x7100fdde50
void Unk_fdde50(u64 p0) {
    void* v0 = reinterpret_cast<void*>(p0 - 0x78);
    Unk_fddd80(v0);
}

// 0x7100fddf30
void Unk_fddf30(u64 p0) {
    void* v0 = reinterpret_cast<void*>(p0 - 0x78);
    Unk_fdde60(v0);
}
