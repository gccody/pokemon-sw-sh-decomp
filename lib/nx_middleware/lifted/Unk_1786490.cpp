// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <nn/util.h>

struct Unk_1786490_Self {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    f32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_1786490_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1786490_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1786490_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1786490_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1786490_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1786490_Self, field_14, 0x14);
struct Unk_1786490_S0 {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1786490_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1786490_S0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1786490_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1786490_S0, field_c, 0xc);
struct Unk_1786660_Self {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    f32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_1786660_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1786660_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1786660_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1786660_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1786660_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1786660_Self, field_14, 0x14);
struct Unk_1786660_S0 {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1786660_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1786660_S0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1786660_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1786660_S0, field_c, 0xc);

// 0x7101786490
u32 Unk_1786490(void* a0, void* a1) {
    Unk_1786490_Self* self = static_cast<Unk_1786490_Self*>(a0);
    Unk_1786490_Self* p1_ = static_cast<Unk_1786490_Self*>(a1);
    s64 v0 = static_cast<s64>(p1_->field_c * (static_cast<f32>(nn::util::detail::AngleIndexHalfRound) / nn::util::detail::FloatPi));
    Unk_1786490_S0* p0 = &static_cast<Unk_1786490_S0*>(const_cast<void*>(static_cast<const void*>(&nn::util::detail::SinCosSampleTable)))[static_cast<u8>(static_cast<u32>(static_cast<u64>(v0) >> 0x18))];
    f32 v1 = static_cast<f32>(static_cast<u32>(v0) & 0xffffff) * 5.96046448e-08f;
    f32 v2 = p0->field_4 + p0->field_c * v1;
    f32 v3 = p0->field_0 + p0->field_8 * v1;
    f32 v4 = v2 * 0.5f + -0.5f;
    self->field_0 = p1_->field_4 * v3;
    self->field_4 = -(p1_->field_8 * v2);
    f32 v5 = v3 * -0.5f;
    self->field_8 = p1_->field_4 * v2;
    self->field_c = v3 * p1_->field_8;
    self->field_10 = p1_->field_4 * (v5 - v4 - p1_->field_10);
    self->field_14 = p1_->field_8 * (v5 + v4 + p1_->field_14) + 1.0f;
    return 0x18;
}

// 0x7101786660
u32 Unk_1786660(void* a0, void* a1) {
    Unk_1786660_Self* self = static_cast<Unk_1786660_Self*>(a0);
    Unk_1786660_Self* p1_ = static_cast<Unk_1786660_Self*>(a1);
    s64 v0 = static_cast<s64>(p1_->field_c * (static_cast<f32>(nn::util::detail::AngleIndexHalfRound) / nn::util::detail::FloatPi));
    Unk_1786660_S0* p0 = &static_cast<Unk_1786660_S0*>(const_cast<void*>(static_cast<const void*>(&nn::util::detail::SinCosSampleTable)))[static_cast<u8>(static_cast<u32>(static_cast<u64>(v0) >> 0x18))];
    f32 v1 = static_cast<f32>(static_cast<u32>(v0) & 0xffffff) * 5.96046448e-08f;
    f32 v2 = p0->field_4 + p0->field_c * v1;
    f32 v3 = p0->field_0 + p0->field_8 * v1;
    f32 v4 = p1_->field_4;
    f32 v5 = p1_->field_8;
    f32 v6 = v4 * v3;
    f32 v7 = v4 * v2;
    f32 v8 = v5 * v3;
    f32 v9 = v5 * v2;
    self->field_8 = -(v4 * v2);
    self->field_c = v8;
    self->field_0 = v6;
    self->field_4 = v9;
    self->field_10 = v7 - v6 * p1_->field_10 - v7 * p1_->field_14;
    self->field_14 = -(v5 * v3) - v9 * p1_->field_10 + v8 * p1_->field_14 + 1.0f;
    return 0x18;
}
