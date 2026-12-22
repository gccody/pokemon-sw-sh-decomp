// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1783b70_Local20 {
    f32 field_0;
    u8 _4[0x4];
    f32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1783b70_Local20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1783b70_Local20, field_8, 0x8);
void Unk_1783bb0(void*, void*, u64, u32);

// 0x7101783b70
f32 Unk_1783b70(void* a0, u64 a1, u32 a2) {
    Unk_1783b70_Local20 l0;
    *reinterpret_cast<u64*>(&l0) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8) = 0;
    Unk_1783bb0(a0, &l0, a1, a2);
    return l0.field_8 - l0.field_0;
}
