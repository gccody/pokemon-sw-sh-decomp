// Scope: common
// Functions that set up arguments and tail-call a named function
// (tools/tailgen.py, generated: rewrite, don't edit). Placeholder names;
// each callee is declared as its name spells it.
#include <types.h>

struct Unk_23f4660;
struct Unk_23f4760;

void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_e833a0(Unk_23f4760*, char const*);
void Unk_eb6530(void*);
void Unk_f105b0(unsigned long);

// 0x7100f08390
void Unk_f08390(u64 p0) {
    void* v0 = reinterpret_cast<void*>(*reinterpret_cast<const u64*>(p0 + 0x78));
    Unk_eb6530(v0);
}

// 0x7100f0a800
void Unk_f0a800(void* p0) {
    Unk_e806b0(static_cast<Unk_23f4660*>(p0), false, true);
}

// 0x7100f0b4e0
void Unk_f0b4e0(void* p0) {
    Unk_e806b0(static_cast<Unk_23f4660*>(p0), false, true);
}

// 0x7100f10290
void Unk_f10290(u64 p0) {
    Unk_23f4760* v0 = reinterpret_cast<Unk_23f4760*>(p0 + 0x100);
    Unk_e833a0(v0, "anime_out");
}

// 0x7100f13fd0
void Unk_f13fd0(u64 p0) {
    u64 v0 = static_cast<u64>(*reinterpret_cast<const u64*>(p0 + 0x78));
    Unk_f105b0(v0);
}
