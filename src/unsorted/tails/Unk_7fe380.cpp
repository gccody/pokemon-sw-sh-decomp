// Scope: common
// Functions that set up arguments and tail-call a named function
// (tools/tailgen.py, generated: rewrite, don't edit). Placeholder names;
// each callee is declared as its name spells it.
#include <types.h>

struct Unk_800d00;

void Unk_800d20(Unk_800d00*, Unk_800d00 const*);

// 0x71007fe380
void Unk_7fe380(u64 p0, void* p1) {
    Unk_800d00* v0 = reinterpret_cast<Unk_800d00*>(p0 + 0x2e8);
    Unk_800d20(v0, static_cast<Unk_800d00 const*>(p1));
}
