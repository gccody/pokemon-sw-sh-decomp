// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_16cb390_Self {
    u8 _0[0x8];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16cb390_Self, field_8, 0x8);
nn::pia::Unk_165e060 Unk_165b040(void*);
nn::pia::Unk_165e060 Unk_165af90(void*, u8, u32, u32);
bool Unk_16cb060(void*);

// 0x71016cb390
nn::pia::Unk_165e060 Unk_16cb390(void* a0) {
    Unk_16cb390_Self* self = static_cast<Unk_16cb390_Self*>(a0);
    nn::pia::Unk_165e060 l0((0));
    (&l0)->operator=(Unk_165b040(self->field_8));
    if (l0.m_Value == 0) {
        (&l0)->operator=(Unk_165af90(self->field_8, 2, 2, 0x11));
        if (l0.m_Value != 0) {
            return l0;
        }
        if (Unk_16cb060(self)) {
            return nn::pia::Unk_165e060Value<0>();
        }
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    return l0;
}
