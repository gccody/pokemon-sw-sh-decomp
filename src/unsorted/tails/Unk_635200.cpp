// Scope: common
// Functions that set up arguments and tail-call a named function
// (tools/tailgen.py, generated: rewrite, don't edit). Placeholder names;
// each callee is declared as its name spells it.
#include <types.h>

struct Unk_659470;
struct Unk_659470_arg1;

void Unk_634540(void*);
void Unk_659470_call(Unk_659470*, Unk_659470_arg1 const*);

// 0x7100635200
void Unk_635200(u64 p0) {
    void* v0 = reinterpret_cast<void*>(p0 - 0x48);
    Unk_634540(v0);
}

// 0x7100658f00
void Unk_658f00(u64 p0, void* p1) {
    Unk_659470* v0 = reinterpret_cast<Unk_659470*>(p0 + 0x68);
    Unk_659470_call(v0, static_cast<Unk_659470_arg1 const*>(p1));
}
