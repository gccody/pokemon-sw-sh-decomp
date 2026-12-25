// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_367dc0_Arg2 {
    u64 _0[0x2];
    void* field_10;
    f32 field_18;
    f32 field_1c;
    u8 field_20;
};
PKMN_OFFSET_ASSERT(Unk_367dc0_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_367dc0_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_367dc0_Arg2, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_367dc0_Arg2, field_20, 0x20);
f32 Unk_32e6c0(void*, u32, void*, f32);
void Unk_38ca70(void*, void*, bool, f32);

// 0x7100367dc0
void Unk_367dc0(void* a0, u64, void* a2) {
    Unk_367dc0_Arg2* p2_ = static_cast<Unk_367dc0_Arg2*>(a2);
    if (p2_->field_20 == 0) {
        f32 v0 = p2_->field_18;
        void* p0 = p2_->field_10;
        u32 l0;
        l0 = 0;
        p2_->field_1c = Unk_32e6c0(p0, 0, &l0, v0);
        p2_->field_20 = 1;
    }
    Unk_38ca70(a0, p2_, true, p2_->field_1c);
}
