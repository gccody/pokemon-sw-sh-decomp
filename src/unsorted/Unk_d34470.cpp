// Scope: common
//
// How far a rotation is from another, and to which side: none if they're closer than `degree`.
// Placeholder names: rename once the class is known.
#include <arm_neon.h>
#include <nn/util.h>
#include <types.h>
#include <cmath>

#include "gflib3/Unk_VectorMath.h"

float32x4_t Unk_972c70(f32 x, f32 y, f32 z);

struct Unk_d34470_Rotation {
    float32x4_t v;
};

struct Unk_d34470_Turn {
    u8 _0[0x10];
    Unk_d34470_Rotation field_10;
    Unk_d34470_Rotation field_20;
    u32 field_30;
    f32 field_34;
    f32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_d34470_Turn, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d34470_Turn, field_38, 0x38);

struct Unk_d34470_Self {
    Unk_d34470_Turn* field_0;
};

inline f32 Unk_Clamp(f32 value, f32 min, f32 max) {
    return value < min ? min : (value > max ? max : value);
}

// 0x7100d34470
u32 Unk_d34470(f32 angle,
               Unk_d34470_Self* self,
               const Unk_d34470_Rotation& from,
               const Unk_d34470_Rotation& to) {
    Unk_d34470_Turn* turn = self->field_0;
    turn->field_10 = from;
    turn->field_20 = to;
    float32x4_t least = Unk_972c70(angle, 0.0f, 0.0f);
    if (Unk_Sum(least * float32x4_t{0.0f, 0.0f, 0.0f, 1.0f}) - Unk_Sum(from.v * to.v) < 0.0f)
        return 0;
    float32x4_t a = Unk_Rotate(float32x4_t{0.0f, 0.0f, 1.0f, 0.0f}, from.v);
    float32x4_t b = Unk_Rotate(float32x4_t{0.0f, 0.0f, 1.0f, 0.0f}, to.v);
    float32x4_t side = Unk_Cross(a, b);
    f32 cos = Unk_Sum(a * b);
    const f32 between = acosf(Unk_Clamp(cos, -1.0f, 1.0f));
    turn->field_34 = 0.0f;
    turn->field_38 = between * (nn::util::detail::FloatDegree180 / nn::util::detail::FloatPi);
    if (side[1] > 0.0f) {
        turn->field_38 = -turn->field_38;
        return 1;
    }
    return 2;
}
