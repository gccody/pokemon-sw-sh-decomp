// Scope: common
// Functions that set up arguments and tail-call a named function
// (tools/tailgen.py, generated: rewrite, don't edit). Placeholder names;
// each callee is declared as its name spells it.
#include <types.h>

struct Unk_ead140;

void Unk_ead140_getField10(Unk_ead140 const*);

// 0x71007f8c10
void Unk_7f8c10(u64 p0) {
    Unk_ead140 const* v0 = reinterpret_cast<Unk_ead140 const*>(p0 + 8);
    Unk_ead140_getField10(v0);
}
