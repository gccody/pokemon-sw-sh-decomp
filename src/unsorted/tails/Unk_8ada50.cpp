// Scope: common
// Functions that set up arguments and tail-call a named function
// (tools/tailgen.py, generated: rewrite, don't edit). Placeholder names;
// each callee is declared as its name spells it.
#include <types.h>

struct Unk_8b09f0;

void Unk_8b09f0_clearField3458(Unk_8b09f0*);

// 0x71008ada50
void Unk_8ada50(u64 p0) {
    Unk_8b09f0* v0 = reinterpret_cast<Unk_8b09f0*>(*reinterpret_cast<const u64*>(p0 + 0x80));
    Unk_8b09f0_clearField3458(v0);
}
