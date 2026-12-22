// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

void Unk_67c120(u64, u64, u32);
extern u64 Unk_24182e0[] __attribute__((visibility("hidden")));

// 0x7101100ad0
void Unk_1100ad0(u64 a0, u32 a1) {
    Unk_67c120(a0, Unk_24182e0[a1], 0xc);
}
