// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1710e30_Self {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x7];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1710e30_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1710e30_Self, field_10, 0x10);
nn::pia::Unk_165e060 Unk_165b3c0(void*, u8);
nn::pia::Unk_165e060 Unk_165b5f0(void*, void*, s32, void*, void*);

// 0x7101710e30
nn::pia::Unk_165e060 Unk_1710e30(void* a0, void* a1, u32 a2, void* a3, u8 a4) {
    Unk_1710e30_Self* self = static_cast<Unk_1710e30_Self*>(a0);
    u32 l0;
    l0 = 0;
    nn::pia::Unk_165e060 l1((0));
    if (a4 != 0) {
        nn::pia::Unk_165e060 l2((0));
        *(&l2) = Unk_165b3c0(self->field_10, a4);
        if (l2.m_Value != 0) {
            if (self->field_8 == 0) {
                return nn::pia::Unk_165e060Value<0>();
            }
            return l2;
        }
    }
    u32 v0 = a4;
    *(&l1) = Unk_165b5f0(self->field_10, a1, a2, a3, &l0);
    if (v0 != 0) {
        nn::pia::Unk_165e060 l3((0));
        *(&l3) = Unk_165b3c0(self->field_10, 0);
        if (l3.m_Value != 0) {
            if (self->field_8 == 0) {
                return nn::pia::Unk_165e060Value<0>();
            }
            return l3;
        }
    }
    if (l1.m_Value != 0) {
        if (self->field_8 != 0) {
            return l1;
        }
    } else {
        u32 v1 = l0;
        if (v1 == 0 || v1 != a2) {
            return nn::pia::Unk_165e060Value<0x10c08>();
        }
    }
    return nn::pia::Unk_165e060Value<0>();
}
