// Scope: common
// Functions that set up arguments and tail-call a named function
// (tools/tailgen.py, generated: rewrite, don't edit). Placeholder names;
// each callee is declared as its name spells it.
#include <types.h>

void Unk_6d2140(void*, unsigned long, unsigned long, unsigned int);
void Unk_6d26a0(void*, unsigned long, unsigned long, unsigned int);
void Unk_6d2c10(void*, unsigned long, unsigned long, unsigned int);

// 0x71006d1ff0
void Unk_6d1ff0(u64 p0, u64 p1, u64 p2) {
    void* v0 = reinterpret_cast<void*>(p0 - 8);
    Unk_6d2140(v0, p1, p2, 1);
}

// 0x71006d2000
void Unk_6d2000(u64 p0, u64 p1, u64 p2) {
    void* v0 = reinterpret_cast<void*>(p0 - 0x10);
    Unk_6d26a0(v0, p1, p2, 1);
}

// 0x71006d2010
void Unk_6d2010(u64 p0, u64 p1, u64 p2) {
    void* v0 = reinterpret_cast<void*>(p0 - 0x10);
    Unk_6d2c10(v0, p1, p2, 1);
}
