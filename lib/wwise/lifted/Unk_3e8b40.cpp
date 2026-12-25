// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3e8b40_Arg1 {
    u32 _0[0x19];
    u32 field_64;
    u8 _68[0x28];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_3e8b40_Arg1, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_3e8b40_Arg1, field_90, 0x90);
void Unk_3e8bb0(void*, void*, u32, u32, f32, f32, void*, void*);

// 0x71003e8b40
void Unk_3e8b40(void* a0, void* a1, u32 a2) {
    Unk_3e8b40_Arg1* p1_ = static_cast<Unk_3e8b40_Arg1*>(a1);
    void* p0 = __builtin_alloca(static_cast<u64>(a2) << 3);
    void* p1 = __builtin_alloca(1 | (static_cast<u64>(a2) & 0xffffffff) << 3);
    Unk_3e8bb0(a0, p1_, a2, 0, 0.0f, 1.0f, p0, p1);
    p1_->field_90 = p1_->field_64;
}
