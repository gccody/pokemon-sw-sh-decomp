// Scope: common
//
// How an object starts to turn from one rotation to another. Placeholder names: rename once the
// classes are known.
#include <arm_neon.h>
#include <math.h>
#include <types.h>
#include <algorithm>

#include "field/content/Unk_cfa610.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_d34470.h"

extern Unk_5cfaf0_Name Unk_27d9bf0;
float32x4_t Unk_972c70(f32 x, f32 y, f32 z);

struct Unk_ca2500_Rotation {
    float32x4_t v;
};

struct Unk_ca2500_Self {
    u8 _0[0x80];
    Unk_ca2500_Rotation field_80;  // from
    Unk_ca2500_Rotation field_90;  // to
    u8 _a0[0x4];
    f32 field_a4;
    f32 field_a8;
    u8 _ac[0x4];
    u32 field_b0;
    u8 _b4[0x4];
    Unk_5cfaf0_Name field_b8;
    f32 field_d8;  // by how many degrees
    bool field_dc;
};
PKMN_OFFSET_ASSERT(Unk_ca2500_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_ca2500_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_ca2500_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_ca2500_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_ca2500_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_ca2500_Self, field_dc, 0xdc);

inline bool Unk_IsNear(const Unk_ca2500_Rotation& from, const Unk_ca2500_Rotation& to, f32 least) {
    const float32x4_t none = {0.0f, 0.0f, 0.0f, 1.0f};
    return Unk_Sum(Unk_972c70(least, 0.0f, 0.0f) * none) - Unk_Sum(from.v * to.v) < 0.0f;
}
// 0x7100ca2500
u32 Unk_ca2500(void* a0, void* a1, void* a2, f32 least) {
    Unk_ca2500_Self* self = static_cast<Unk_ca2500_Self*>(a0);
    const Unk_ca2500_Rotation& from = *static_cast<const Unk_ca2500_Rotation*>(a1);
    const Unk_ca2500_Rotation& to = *static_cast<const Unk_ca2500_Rotation*>(a2);
    if (!self->field_dc && Unk_IsNear(from, to, least))
        return 0;
    const float32x4_t front = {0.0f, 0.0f, 1.0f, 0.0f};
    const float32x4_t a = Unk_Rotate(front, from.v);
    const float32x4_t b = Unk_Rotate(front, to.v);
    const float32x4_t cross = Unk_Cross(a, b);
    self->field_80 = from;
    self->field_90 = to;
    self->field_d8 = acosf(std::clamp(Unk_Sum(a * b), -1.0f, 1.0f)) *
                     (nn::util::detail::FloatDegree180 / nn::util::detail::FloatPi);
    self->field_b0 = 16;
    self->field_a4 = 0.0625f;
    self->field_a8 = 0.0f;
    self->field_b8 = Unk_27d9bf0;
    if (vgetq_lane_f32(cross, 1) > 0.0f) {
        self->field_d8 = -self->field_d8;
        return 1;
    }
    return 2;
}
