// Scope: common
// Functions that set up arguments and tail-call a named function
// (tools/tailgen.py, generated: rewrite, don't edit). Placeholder names;
// each callee is declared as its name spells it.
#include <types.h>

struct Unk_59a7b0;
struct Unk_59b2d0;

void Unk_59a7b0_call(Unk_59a7b0 const*);
void Unk_59b2d0_clearField402(Unk_59b2d0*);

// 0x7100c6edd0
void Unk_c6edd0(u64, u64 p1) {
    Unk_59a7b0 const* v0 = reinterpret_cast<Unk_59a7b0 const*>(*reinterpret_cast<const u64*>(p1));
    Unk_59a7b0_call(v0);
}

// 0x7100c6ee50
void Unk_c6ee50(u64, u64 p1) {
    Unk_59b2d0* v0 = reinterpret_cast<Unk_59b2d0*>(*reinterpret_cast<const u64*>(p1));
    Unk_59b2d0_clearField402(v0);
}
