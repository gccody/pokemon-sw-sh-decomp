// Scope: common
// What's between two of what src/unsorted/Unk_d3aae0.h's classes go over
// Placeholder names: rename once the classes are known.
#include <cmath>

#include "unsorted/Unk_d3aae0.h"

struct Unk_e36820_Rotation;
float32x4_t Unk_65d220(const float32x4_t& from, const float32x4_t& to, f32 ratio);
float32x4_t Unk_971950(const Unk_e36820_Rotation& rotation);
float32x4_t Unk_972c70(f32 y, f32 x, f32 z);

struct Unk_ce9b20_Self {
    u8 _0[0x3a0];
    Unk_ce9be0_Value field_3a0;
    u8 _3e0[0xec];
    bool field_4cc;
    Unk_ce9be0_Value field_4d0;
    Unk_d39c60_Target field_510;
    f32 field_550;
};
PKMN_SIZE_ASSERT(Unk_ce9b20_Self, 0x560);
PKMN_OFFSET_ASSERT(Unk_ce9b20_Self, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_ce9b20_Self, field_4cc, 0x4cc);
PKMN_OFFSET_ASSERT(Unk_ce9b20_Self, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_ce9b20_Self, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_ce9b20_Self, field_550, 0x550);

// 0x7100ce9b20 (Shield 0x7100ce9b50)
void Unk_ce9b20(Unk_ce9b20_Self* self, const Unk_ce9be0_Value& value, s32 easing, f32 step) {
    if (easing == -1)
        return;
    if (step <= 0 || step >= 1)
        return;
    self->field_4d0 = value;
    const auto start = self->field_3a0;
    self->field_510.Set(start);
    self->field_510.field_38 = easing;
    self->field_510.field_3c = step;
    self->field_550 = 0;
    self->field_4cc = true;
}

// 0x7100ce9be0
Unk_ce9be0_Value Unk_ce9be0(const Unk_ce9be0_Value& from, const Unk_ce9be0_Value& to, f32 t) {
    Unk_ce9be0_Value value;
    const float32x4_t d0 = to.field_0 - from.field_0;
    const float32x4_t d1 = to.field_10 - from.field_10;
    const f32 d3 = to.field_30 - from.field_30;
    const f32 d2 = to.field_2c - from.field_2c;
    const float32x4_t first = from.field_0 + d0 * t;
    const float32x4_t second = from.field_10 + d1 * t;
    value.field_0 = first;
    value.field_10 = second;
    const f32 fourth = from.field_30 + d3 * t;
    const f32 third = from.field_2c + d2 * t;
    value.field_2c = third;
    value.field_30 = fourth;
    const float32x4_t start = Unk_972c70(from.field_20[0], from.field_20[1], from.field_20[2]);
    const float32x4_t end = Unk_972c70(to.field_20[0], to.field_20[1], to.field_20[2]);
    const float32x4_t rotation = Unk_65d220(start, end, t);
    const float32x4_t angles = Unk_971950(reinterpret_cast<const Unk_e36820_Rotation&>(rotation));
    value.field_20[0] = angles[1];
    value.field_20[1] = angles[0];
    value.field_20[2] = angles[2];
    // What neither has, the rotation between them doesn't get by its rounding.
    if (std::abs(angles[0]) > 1.1920929e-07f && std::abs(from.field_20[1]) <= 1.1920929e-07f &&
        std::abs(to.field_20[1]) <= 1.1920929e-07f)
        value.field_20[1] = 0.0f;
    if (std::abs(angles[1]) > 1.1920929e-07f && std::abs(from.field_20[0]) <= 1.1920929e-07f &&
        std::abs(to.field_20[0]) <= 1.1920929e-07f)
        value.field_20[0] = 0.0f;
    if (std::abs(angles[2]) > 1.1920929e-07f && std::abs(from.field_20[2]) <= 1.1920929e-07f &&
        std::abs(to.field_20[2]) <= 1.1920929e-07f)
        value.field_20[2] = 0.0f;
    return value;
}
