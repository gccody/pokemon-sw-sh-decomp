// Scope: common
// Functions that set up arguments and tail-call a named function
// (tools/tailgen.py, generated: rewrite, don't edit). Placeholder names;
// each callee is declared as its name spells it.
#include <types.h>

struct Unk_14dbb00;

void Unk_14dbb00_check(Unk_14dbb00 const*);

// 0x71012a0970
void Unk_12a0970(u64 p0) {
    Unk_14dbb00 const* v0 =
        reinterpret_cast<Unk_14dbb00 const*>(*reinterpret_cast<const u64*>(p0 + 0x710));
    Unk_14dbb00_check(v0);
}
