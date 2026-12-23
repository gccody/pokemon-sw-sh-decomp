// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_172ccd0_Self {
    u64 _0[0x1b];
    u32 field_d8;
    u32 field_dc;
};
PKMN_OFFSET_ASSERT(Unk_172ccd0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_172ccd0_Self, field_dc, 0xdc);
struct Unk_1736400_Arg1 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 field_7;
    u8 field_8;
    u8 field_9;
    u8 field_a;
    u8 field_b;
    u8 field_c;
    u8 field_d;
    u8 field_e;
    u8 field_f;
};
PKMN_OFFSET_ASSERT(Unk_1736400_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1736400_Arg1, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_1736400_Arg1, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_1736400_Arg1, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_1736400_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1736400_Arg1, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_1736400_Arg1, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_1736400_Arg1, field_7, 0x7);
PKMN_OFFSET_ASSERT(Unk_1736400_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1736400_Arg1, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_1736400_Arg1, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_1736400_Arg1, field_b, 0xb);
PKMN_OFFSET_ASSERT(Unk_1736400_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1736400_Arg1, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_1736400_Arg1, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_1736400_Arg1, field_f, 0xf);
struct Unk_1736400_Self {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_1736400_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1736400_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1736400_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1736400_Self, field_14, 0x14);
struct Unk_1736500_Self {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_1736500_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1736500_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1736500_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1736500_Self, field_14, 0x14);
struct Unk_1736500_Arg1 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1736500_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1736500_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1736500_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1736500_Arg1, field_c, 0xc);

// 0x710172ccd0
nn::pia::Unk_165e060 Unk_172ccd0(void* a0) {
    Unk_172ccd0_Self* self = static_cast<Unk_172ccd0_Self*>(a0);
    u32 v0 = self->field_d8;
    if (!(v0 >= 2 && v0 <= 7)) {
        return nn::pia::Unk_165e060Value<0>();
    }
    if (self->field_dc != 0) {
        return *reinterpret_cast<nn::pia::Unk_165e060*>(&self->field_dc);
    }
    if (v0 == 2) {
        return nn::pia::Unk_165e060Value<0x8c56>();
    }
    return nn::pia::Unk_165e060Value<0xc406>();
}

// 0x7101736400
nn::pia::Unk_165e060 Unk_1736400(void* a0, void* a1, void* a2, u32 a3) {
    Unk_1736400_Self* self = static_cast<Unk_1736400_Self*>(a0);
    Unk_1736400_Arg1* p1_ = static_cast<Unk_1736400_Arg1*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    if (p1_ == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (p2_ == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (a3 <= 0xf) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    u32 v0 = self->field_8;
    p1_->field_0 = v0 >> 0x18;
    p1_->field_1 = v0 >> 0x10;
    p1_->field_2 = v0 >> 8;
    p1_->field_3 = v0;
    u32 v1 = self->field_c;
    p1_->field_4 = v1 >> 0x18;
    p1_->field_5 = v1 >> 0x10;
    p1_->field_6 = v1 >> 8;
    p1_->field_7 = v1;
    u32 v2 = self->field_10;
    p1_->field_8 = v2 >> 0x18;
    p1_->field_9 = v2 >> 0x10;
    p1_->field_a = v2 >> 8;
    p1_->field_b = v2;
    u32 v3 = self->field_14;
    p1_->field_c = v3 >> 0x18;
    p1_->field_d = v3 >> 0x10;
    p1_->field_e = v3 >> 8;
    p1_->field_f = v3;
    *p2_ = 0x10;
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101736500
nn::pia::Unk_165e060 Unk_1736500(void* a0, void* a1, u32 a2) {
    Unk_1736500_Self* self = static_cast<Unk_1736500_Self*>(a0);
    Unk_1736500_Arg1* p1_ = static_cast<Unk_1736500_Arg1*>(a1);
    if (p1_ == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (a2 <= 0xf) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    self->field_8 = __builtin_bswap32(p1_->field_0);
    self->field_c = __builtin_bswap32(p1_->field_4);
    self->field_10 = __builtin_bswap32(p1_->field_8);
    self->field_14 = __builtin_bswap32(p1_->field_c);
    return nn::pia::Unk_165e060Value<0>();
}
