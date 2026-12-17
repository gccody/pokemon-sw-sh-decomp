// Scope: common
// Functions that set up arguments and tail-call a named function
// (tools/tailgen.py, generated: rewrite, don't edit). Placeholder names;
// each callee is declared as its name spells it.
#include <types.h>

void Unk_c6da40(unsigned long, unsigned long, unsigned long);
void Unk_c6dad0(unsigned long, unsigned long, unsigned long);
void Unk_ed2fe0(unsigned long, unsigned long);

// 0x7100c83cb0
void Unk_c83cb0(u64 p0, u64 p1) {
    u64 v1 = static_cast<u64>(*reinterpret_cast<const u64*>(p1));
    u64 v0 = static_cast<u64>(*reinterpret_cast<const u64*>(p0));
    Unk_ed2fe0(v0, v1);
}

// 0x7100c87680
void Unk_c87680(u64 p0, u64 p1, u64 p2) {
    u64 v1 = static_cast<u64>(*reinterpret_cast<const u64*>(p1));
    u64 v2 = static_cast<u64>(*reinterpret_cast<const u64*>(p2));
    u64 v0 = static_cast<u64>(*reinterpret_cast<const u64*>(p0));
    Unk_c6dad0(v0, v1, v2);
}

// 0x7100c88010
void Unk_c88010(u64 p0, u64 p1, u64 p2) {
    u64 v1 = static_cast<u64>(*reinterpret_cast<const u64*>(p1));
    u64 v2 = static_cast<u64>(*reinterpret_cast<const u64*>(p2));
    u64 v0 = static_cast<u64>(*reinterpret_cast<const u64*>(p0));
    Unk_c6da40(v0, v1, v2);
}
