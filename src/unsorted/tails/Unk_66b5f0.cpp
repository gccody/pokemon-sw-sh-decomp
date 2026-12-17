// Scope: common
// Functions that set up arguments and tail-call a named function
// (tools/tailgen.py, generated: rewrite, don't edit). Placeholder names;
// each callee is declared as its name spells it.
#include <types.h>

struct Unk_66c2b0_Command;
struct Unk_66efd0;

void Unk_66c2b0(Unk_66efd0*, Unk_66c2b0_Command const*, int);
void Unk_ad0(unsigned long, void*, unsigned long);

// 0x710066b5f0
void Unk_66b5f0(u64 p0, void* p1) {
    Unk_66efd0* v0 = reinterpret_cast<Unk_66efd0*>(p0 + 0x60);
    Unk_66c2b0(v0, static_cast<Unk_66c2b0_Command const*>(p1), -1);
}

// 0x7100679c50
void Unk_679c50(u64 p0, u64 p1, u64 p2) {
    void* v1 = reinterpret_cast<void*>(*reinterpret_cast<const u64*>(p1));
    u64 v2 = static_cast<u64>(*reinterpret_cast<const u64*>(p2));
    u64 v0 = static_cast<u64>(*reinterpret_cast<const u64*>(p0));
    Unk_ad0(v0, v1, v2);
}
