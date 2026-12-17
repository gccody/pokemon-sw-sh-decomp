// Scope: common
// Functions that set up arguments and tail-call a named function
// (tools/tailgen.py, generated: rewrite, don't edit). Placeholder names;
// each callee is declared as its name spells it.
#include <types.h>

struct Unk_1448b60;

void Unk_1448b60_call(Unk_1448b60 const*);

// 0x710144ba50
void Unk_144ba50(u64 p0) {
    Unk_1448b60 const* v0 =
        reinterpret_cast<Unk_1448b60 const*>(*reinterpret_cast<const u64*>(p0 + 0x708));
    Unk_1448b60_call(v0);
}
