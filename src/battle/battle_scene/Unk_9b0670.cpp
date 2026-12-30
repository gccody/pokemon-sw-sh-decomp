// Scope: common
//
// Places an effect where a battle scene object is, turned as the object is. Placeholder names:
// rename once the classes are known.
#include "battle/battle_scene/Unk_23c4ef0_Owner.h"
#include "battle/battle_scene/Unk_23c4ef0_Turn.h"
#include "gflib3/Unk_VectorMath.h"

class Unk_23a8158;
bool Unk_793ea0(Unk_23a8158* self, const void* arg1, u64 arg2, u64 arg3);

struct Unk_972c60_Angles {
    float32x4_t v;
};
PKMN_SIZE_ASSERT(Unk_972c60_Angles, 0x10);
Unk_972c60_Angles Unk_972c60(void* self);
struct Unk_Rotation {
    float32x4_t v;
};
PKMN_SIZE_ASSERT(Unk_Rotation, 0x10);
Unk_Rotation Unk_972c70(f32 y, f32 x, f32 z);

struct Unk_9b0670_Self {
    u8 _0[0xb0];
    Unk_23c4ef0_Vec field_b0;
    u8 _c0[0x4a8 - 0xc0];
    Unk_23a8158* field_4a8;
};
PKMN_OFFSET_ASSERT(Unk_9b0670_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_9b0670_Self, field_4a8, 0x4a8);

// The rotation by three angles in degrees.
inline Unk_Rotation Unk_9b0670_Rotate(float32x4_t degrees) {
    const f32 scale = nn::util::detail::FloatPi / nn::util::detail::FloatDegree180;
    const f32 x = scale * vgetq_lane_f32(degrees, 0);
    const f32 y = scale * vgetq_lane_f32(degrees, 1);
    const f32 z = scale * vgetq_lane_f32(degrees, 2);
    return Unk_972c70(y, x, z);
}

// 0x71009b0670
void Unk_9b0670(void* a0) {
    Unk_9b0670_Self* self = static_cast<Unk_9b0670_Self*>(a0);
    if (self->field_4a8 == nullptr)
        return;
    Unk_23c4ef0_Vec at = self->field_b0;
    float32x4_t front = {0.0f, 0.0f, -1.0f, 0.0f};
    float32x4_t top = {0.0f, 1.0f, 0.0f, 0.0f};
    const float32x4_t quarter = {0.0f, -90.0f, 0.0f, 0.0f};
    const Unk_Rotation rotation = Unk_9b0670_Rotate(Unk_972c60(self).v + quarter);
    front = Unk_Normalize(Unk_Rotate(front, rotation.v));
    top = Unk_Normalize(top);
    Unk_793ea0(self->field_4a8, &at, reinterpret_cast<u64>(&front), reinterpret_cast<u64>(&top));
}
