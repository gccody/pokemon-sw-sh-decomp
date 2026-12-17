// Scope: common
// Functions that set up arguments and tail-call a named function
// (tools/tailgen.py, generated: rewrite, don't edit). Placeholder names;
// each callee is declared as its name spells it.
#include <types.h>

struct Unk_9a7200;
struct Unk_9a7200_arg1;

void Unk_9a7200_set(Unk_9a7200*, Unk_9a7200_arg1 const*);

// 0x7100a65280
void Unk_a65280(u64 p0, void* p1) {
    Unk_9a7200* v0 = reinterpret_cast<Unk_9a7200*>(*reinterpret_cast<const u64*>(p0));
    Unk_9a7200_set(v0, static_cast<Unk_9a7200_arg1 const*>(p1));
}
