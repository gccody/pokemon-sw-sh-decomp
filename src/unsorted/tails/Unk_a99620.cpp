// Scope: common
// Functions that set up arguments and tail-call a named function
// (tools/tailgen.py, generated: rewrite, don't edit). Placeholder names;
// each callee is declared as its name spells it.
#include <types.h>

struct Unk_1106200;
struct Unk_1106200_arg1;
struct Unk_aad510;

void Unk_1106200_set(Unk_1106200*, Unk_1106200_arg1 const*);
void Unk_aad510_clearField80(Unk_aad510*);

// 0x7100a99620
void Unk_a99620(u64 p0, void* p1) {
    Unk_1106200* v0 = reinterpret_cast<Unk_1106200*>(p0 + 0x6e8);
    Unk_1106200_set(v0, static_cast<Unk_1106200_arg1 const*>(p1));
}

// 0x7100aa3140
void Unk_aa3140(u64 p0) {
    Unk_aad510* v0 = reinterpret_cast<Unk_aad510*>(*reinterpret_cast<const u64*>(p0 + 0x5e8));
    Unk_aad510_clearField80(v0);
}
