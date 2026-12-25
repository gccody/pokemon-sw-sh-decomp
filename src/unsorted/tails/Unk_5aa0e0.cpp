// Scope: common
// Functions that set up arguments and tail-call a named function
// (first written by tools/tailgen.py). Placeholder names;
// each callee is declared as its name spells it.
#include <types.h>

struct Unk_59f2e0;

void Unk_59f2e0_call(Unk_59f2e0 const*, void*, f32);

// 0x71005aa0e0
void Unk_5aa0e0(u64 p0, u64, void* p2, f32 p3) {
    void* v0 = reinterpret_cast<void*>(p0 + 8);
    Unk_59f2e0_call(static_cast<Unk_59f2e0 const*>(p2), v0, p3);
}
