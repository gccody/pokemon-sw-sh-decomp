// Scope: common
// Functions that set up arguments and tail-call a named function
// (tools/tailgen.py, generated: rewrite, don't edit). Placeholder names;
// each callee is declared as its name spells it.
#include <types.h>

struct Unk_5f5760;

void Unk_5f5760_getFieldd8(Unk_5f5760 const*);

// 0x71005ee490
void Unk_5ee490(u64 p0) {
    Unk_5f5760 const* v0 = reinterpret_cast<Unk_5f5760 const*>(p0 + 0x68);
    Unk_5f5760_getFieldd8(v0);
}
