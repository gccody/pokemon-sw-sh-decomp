// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

u32 Unk_764c30(u64, u32);
void Unk_764df0(void*, u32, u32);

// 0x7100764da0
void Unk_764da0(void* a0, u32 a1, u32 a2) {
    u32 v0 = Unk_764c30(reinterpret_cast<u64>(a0), a1) + a2;
    Unk_764df0(a0, a1, v0 < 0xfc ? v0 : 0xfc);
}

// 0x7100765070
void Unk_765070(void* a0, u32 a1, u32 a2) {
    u32 r0 = Unk_764c30(reinterpret_cast<u64>(a0), a1);
    Unk_764df0(a0, a1, (r0 < a2 ? a2 : r0) - a2);
}
