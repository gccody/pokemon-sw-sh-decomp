// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1675470_Self {
    u64 _0[0x3];
    u32 field_18;
    u8 _1c[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1675470_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1675470_Self, field_20, 0x20);
struct Unk_1675470_Arg1 {
    u32 _0[0x3];
    u32 field_c;
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1675470_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1675470_Arg1, field_10, 0x10);
nn::pia::Unk_165e060 Unk_1674f90(void*, void*, u32);
nn::pia::Unk_165e060 Unk_174a210(void*, void*);

// 0x7101675470
nn::pia::Unk_165e060 Unk_1675470(void* a0, void* a1, u32 a2) {
    Unk_1675470_Self* self = static_cast<Unk_1675470_Self*>(a0);
    Unk_1675470_Arg1* p1_ = static_cast<Unk_1675470_Arg1*>(a1);
    nn::pia::Unk_165e060 l0 = Unk_1674f90(self, p1_, a2);
    if (l0.m_Value == 0) {
        self->field_18 = __builtin_bswap32(p1_->field_c);
        void* p0 = p1_->field_10;
        *(&l0) = Unk_174a210(self->field_20, p0);
        if (l0.m_Value != 0) {
            return l0;
        }
        return nn::pia::Unk_165e060Value<0>();
    }
    return l0;
}
