// Scope: common
// Functions that set up arguments and tail-call a named function
// (tools/tailgen.py, generated: rewrite, don't edit). Placeholder names;
// each callee is declared as its name spells it.
#include <types.h>

struct Unk_66c2b0_Command;
struct Unk_66efd0;

extern "C" void amx_Register(Unk_66efd0*, Unk_66c2b0_Command const*, int);

// 0x710066b5f0
void Unk_66b5f0(u64 p0, void* p1) {
    Unk_66efd0* v0 = reinterpret_cast<Unk_66efd0*>(p0 + 0x60);
    amx_Register(v0, static_cast<Unk_66c2b0_Command const*>(p1), -1);
}
