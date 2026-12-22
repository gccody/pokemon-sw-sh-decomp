// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

namespace nn { namespace pia { struct Unk_171e0e0; } }
struct nn::pia::Unk_171e0e0 {
    Unk_171e0e0();
    u32 Unk_171e1e0();
    u64 _0[0x2];
};
struct Unk_1681bd0_Self {
    u64 _0[0x6f];
    u32 field_378;
};
PKMN_OFFSET_ASSERT(Unk_1681bd0_Self, field_378, 0x378);
struct Unk_1681f90_Self_458 {
    u64 field_0;
    u16 field_8;
    u16 field_a;
};
PKMN_OFFSET_ASSERT(Unk_1681f90_Self_458, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1681f90_Self_458, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1681f90_Self_458, field_a, 0xa);
struct Unk_1681f90_Self_428;
struct Unk_1681f90_Self {
    u64 _0[0x85];
    Unk_1681f90_Self_428* field_428;
    u8 _430[0x28];
    Unk_1681f90_Self_458* field_458;
};
PKMN_OFFSET_ASSERT(Unk_1681f90_Self, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_1681f90_Self, field_458, 0x458);
struct Unk_1681f90_Self_428 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x2];
    u16 field_12;
    u8 _14[0x3c];
    u16 field_50;
};
PKMN_OFFSET_ASSERT(Unk_1681f90_Self_428, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1681f90_Self_428, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_1681f90_Self_428, field_50, 0x50);

// 0x7101681bd0
nn::pia::Unk_165e060 Unk_1681bd0(void* a0) {
    Unk_1681bd0_Self* self = static_cast<Unk_1681bd0_Self*>(a0);
    nn::pia::Unk_171e0e0 l0;
    self->field_378 = (&l0)->Unk_171e1e0();
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101681f90
Unk_1681f90_Self_458* Unk_1681f90(void* a0) {
    Unk_1681f90_Self* self = static_cast<Unk_1681f90_Self*>(a0);
    Unk_1681f90_Self_458* p0 = self->field_458;
    Unk_1681f90_Self_428* p1 = self->field_428;
    p0->field_0 = p1->field_8;
    p0->field_8 = p1->field_12;
    p0->field_a = p1->field_50;
    return p0;
}
