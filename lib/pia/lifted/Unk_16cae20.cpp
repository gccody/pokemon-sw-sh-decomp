// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_16cae20_Self {
    u64 _0[0x1];
    u8 field_8[0x4];
    s32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_16cae20_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16cae20_Self, field_c, 0xc);
nn::pia::Unk_165e060 Unk_165b040(void*);

// 0x71016cae20
nn::pia::Unk_165e060 Unk_16cae20(void* a0) {
    Unk_16cae20_Self* self = static_cast<Unk_16cae20_Self*>(a0);
    if (!(self->field_c > 0)) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    auto* q0 = self->field_8;
    nn::pia::Unk_165e060 l0((0));
    *(&l0) = Unk_165b040(q0);
    if (l0.m_Value != 0) {
        return l0;
    }
    return nn::pia::Unk_165e060Value<0>();
}
