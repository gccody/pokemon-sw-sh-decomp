// Scope: common
// Functions that set up arguments and tail-call a named function
// (tools/tailgen.py, generated: rewrite, don't edit). Placeholder names;
// each callee is declared as its name spells it.
#include <types.h>

struct Unk_68f160;

void Unk_68f160_setField68(Unk_68f160*, float);
void Unk_699f60(void*, void*);

// 0x710068da80
void Unk_68da80(u64 p0, f32 f0) {
    Unk_68f160* v0 = reinterpret_cast<Unk_68f160*>(*reinterpret_cast<const u64*>(p0 + 0xf8));
    Unk_68f160_setField68(v0, f0);
}

// 0x7100699f50
void Unk_699f50(u64 p0, void* p1) {
    void* v0 = reinterpret_cast<void*>(p0 + 0x220);
    Unk_699f60(v0, static_cast<void*>(p1));
}
