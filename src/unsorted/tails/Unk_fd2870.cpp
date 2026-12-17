// Scope: common
// Functions that set up arguments and tail-call a named function
// (tools/tailgen.py, generated: rewrite, don't edit). Placeholder names;
// each callee is declared as its name spells it.
#include <types.h>

struct Unk_14e6d50;

void Unk_14e6d50_split(Unk_14e6d50 const*);

// 0x7100fd2870
void Unk_fd2870(u64 p0) {
    Unk_14e6d50 const* v0 =
        reinterpret_cast<Unk_14e6d50 const*>(*reinterpret_cast<const u64*>(p0 + 0x730));
    Unk_14e6d50_split(v0);
}
