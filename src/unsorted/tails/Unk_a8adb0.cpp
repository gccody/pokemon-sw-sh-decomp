// Scope: common
// Functions that set up arguments and tail-call a named function
// (tools/tailgen.py, generated: rewrite, don't edit). Placeholder names;
// each callee is declared as its name spells it.
#include <types.h>

struct Unk_23f4660;

void Unk_e806b0(Unk_23f4660*, bool, bool);

// 0x7100a8adb0
void Unk_a8adb0(u64 p0) {
    Unk_23f4660* v0 = reinterpret_cast<Unk_23f4660*>(*reinterpret_cast<const u64*>(p0 + 0x78));
    Unk_e806b0(v0, false, true);
}
