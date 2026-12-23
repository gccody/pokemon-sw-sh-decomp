// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_16c2440_Self {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_16c2440_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16c2440_Self, field_10, 0x10);
struct Unk_16c2440_Arg1 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_16c2440_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16c2440_Arg1, field_8, 0x8);
struct Unk_16c2840_Arg1 {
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
PKMN_OFFSET_ASSERT(Unk_16c2840_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16c2840_Arg1, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_16c2840_Arg1, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_16c2840_Arg1, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_16c2840_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_16c2840_Arg1, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_16c2840_Arg1, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_16c2840_Arg1, field_7, 0x7);
PKMN_OFFSET_ASSERT(Unk_16c2840_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16c2840_Arg1, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_16c2840_Arg1, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_16c2840_Arg1, field_b, 0xb);
PKMN_OFFSET_ASSERT(Unk_16c2840_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_16c2840_Arg1, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_16c2840_Arg1, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_16c2840_Arg1, field_f, 0xf);
struct Unk_16c2840_Self {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_16c2840_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16c2840_Self, field_10, 0x10);

// 0x71016c2440
nn::pia::Unk_165e060 Unk_16c2440(void* a0, void* a1, u32 a2) {
    Unk_16c2440_Self* self = static_cast<Unk_16c2440_Self*>(a0);
    Unk_16c2440_Arg1* p1_ = static_cast<Unk_16c2440_Arg1*>(a1);
    if (p1_ == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (a2 <= 0xf) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    self->field_8 = __builtin_bswap64(p1_->field_0);
    self->field_10 = __builtin_bswap64(p1_->field_8);
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71016c2840
nn::pia::Unk_165e060 Unk_16c2840(void* a0, void* a1, void* a2, u32 a3) {
    Unk_16c2840_Self* self = static_cast<Unk_16c2840_Self*>(a0);
    Unk_16c2840_Arg1* p1_ = static_cast<Unk_16c2840_Arg1*>(a1);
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
    u64 v0 = self->field_8;
    p1_->field_0 = static_cast<u32>(v0 >> 0x38);
    p1_->field_1 = static_cast<u32>(v0 >> 0x30);
    p1_->field_2 = static_cast<u32>(v0 >> 0x28);
    p1_->field_3 = static_cast<u32>(v0 >> 0x20);
    p1_->field_4 = static_cast<u32>(v0 >> 0x18);
    p1_->field_5 = static_cast<u32>(v0 >> 0x10);
    p1_->field_6 = static_cast<u32>(v0 >> 8);
    p1_->field_7 = static_cast<u32>(v0);
    u64 v1 = self->field_10;
    p1_->field_8 = static_cast<u32>(v1 >> 0x38);
    p1_->field_9 = static_cast<u32>(v1 >> 0x30);
    p1_->field_a = static_cast<u32>(v1 >> 0x28);
    p1_->field_b = static_cast<u32>(v1 >> 0x20);
    p1_->field_c = static_cast<u32>(v1 >> 0x18);
    p1_->field_d = static_cast<u32>(v1 >> 0x10);
    p1_->field_e = static_cast<u32>(v1 >> 8);
    p1_->field_f = static_cast<u32>(v1);
    *p2_ = 0x10;
    return nn::pia::Unk_165e060Value<0>();
}
