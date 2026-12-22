// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1655330;
struct Unk_165be70;
struct Unk_165c080_arg0;
struct Unk_23a2c98 {
    nn::pia::Unk_165e060 vf2(const Unk_23a2c98*);
};
struct Unk_16c4cd0_Self {
    u8 _0[0x598];
    u8 field_598[0xa0];
    u32 field_638;
};
PKMN_OFFSET_ASSERT(Unk_16c4cd0_Self, field_598, 0x598);
PKMN_OFFSET_ASSERT(Unk_16c4cd0_Self, field_638, 0x638);
struct Unk_16c6c40_Self {
    u8 _0[0xd0];
    u8 field_d0;
    u8 _d1[0x7];
    u32 field_d8;
    u8 field_dc[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16c6c40_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_16c6c40_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_16c6c40_Self, field_dc, 0xdc);
struct Unk_16c6cd0_Self {
    u8 _0[0xd0];
    u8 field_d0;
    u8 _d1[0x7];
    u32 field_d8;
    u8 _dc[0x2c];
    u32 field_108;
    u8 _10c[0x2c];
    u32 field_138;
};
PKMN_OFFSET_ASSERT(Unk_16c6cd0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_16c6cd0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_16c6cd0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_16c6cd0_Self, field_138, 0x138);
u64 Unk_165be70_get(const Unk_165be70*);
u32 Unk_165c080(const Unk_165c080_arg0*);
void Unk_1655330_set(Unk_1655330*);

// 0x71016c4cd0
nn::pia::Unk_165e060 Unk_16c4cd0(void* a0, void* a1) {
    Unk_16c4cd0_Self* self = static_cast<Unk_16c4cd0_Self*>(a0);
    u64 r0 = Unk_165be70_get(static_cast<const Unk_165be70*>(a1));
    if (r0 == 0 || Unk_165c080(static_cast<const Unk_165c080_arg0*>(a1)) == 0 || Unk_165c080(static_cast<const Unk_165c080_arg0*>(a1)) >= 0x21) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    nn::pia::Unk_165e060 l0 = reinterpret_cast<Unk_23a2c98*>(self->field_598)->vf2(static_cast<const Unk_23a2c98*>(a1));
    if (l0.m_Value == 0) {
        self->field_638 |= 0x400000;
        return nn::pia::Unk_165e060Value<0>();
    }
    return l0;
}

// 0x71016c6c40
nn::pia::Unk_165e060 Unk_16c6c40(void* a0) {
    Unk_16c6c40_Self* self = static_cast<Unk_16c6c40_Self*>(a0);
    if (self->field_d8 - 2 <= 2 && self->field_d0 == 1) {
        return *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_dc);
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x71016c6cd0
nn::pia::Unk_165e060 Unk_16c6cd0(u64 a0) {
    if (reinterpret_cast<Unk_16c6cd0_Self*>(a0)->field_d8 == 1 && reinterpret_cast<Unk_16c6cd0_Self*>(a0)->field_d0 == 1) {
        Unk_1655330_set(reinterpret_cast<Unk_1655330*>(&reinterpret_cast<Unk_16c6cd0_Self*>(a0)->field_d8));
        if (reinterpret_cast<Unk_16c6cd0_Self*>(a0)->field_108 == 1) {
            Unk_1655330_set(reinterpret_cast<Unk_1655330*>(&reinterpret_cast<Unk_16c6cd0_Self*>(a0)->field_108));
        }
        if (reinterpret_cast<Unk_16c6cd0_Self*>(a0)->field_138 == 1) {
            Unk_1655330_set(reinterpret_cast<Unk_1655330*>(&reinterpret_cast<Unk_16c6cd0_Self*>(a0)->field_138));
        }
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}
