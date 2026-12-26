// Scope: common
// A step of walking to a place while turning: true once it's near enough, or once the place is
// behind it (it's put there then).
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <algorithm>

#include <types.h>

#include "gflib3/Unk_VectorMath.h"

struct Unk_e36820_Rotation;
float32x4_t Unk_971950(const Unk_e36820_Rotation& rotation);
float32x4_t Unk_65d220(const float32x4_t& from, const float32x4_t& to, f32 ratio);
void Unk_d45cd0(f32 angle, void* object);

struct Unk_d82e70_Object {
    u8 _0[0xa0];
    float32x4_t field_a0;
    float32x4_t field_b0;
    bool field_c0;
};
PKMN_OFFSET_ASSERT(Unk_d82e70_Object, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d82e70_Object, field_c0, 0xc0);

struct Unk_d82e70_Self {
    u8 _0[0x70];
    Unk_d82e70_Object* field_70;
    u8 _78[8];
    float32x4_t field_80;
    u8 _90[0x20];
    float32x4_t field_b0;
    float32x4_t field_c0;
    float32x4_t field_d0;
    s32 field_e0;
    s32 field_e4;
};
PKMN_OFFSET_ASSERT(Unk_d82e70_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d82e70_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_d82e70_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d82e70_Self, field_e0, 0xe0);

// 0x7100d82e70
bool Unk_d82e70(Unk_d82e70_Self* self) {
    Unk_d82e70_Object* object = self->field_70;
    object->field_b0 = vaddq_f32(object->field_b0, self->field_d0);
    object->field_c0 = true;
    const f32 ratio =
        std::min(1.0f / static_cast<f32>(self->field_e0) * static_cast<f32>(self->field_e4), 1.0f);
    const float32x4_t rotation = Unk_65d220(self->field_b0, self->field_c0, ratio);
    Unk_d45cd0(Unk_971950(reinterpret_cast<const Unk_e36820_Rotation&>(rotation))[1], object);
    const float32x4_t to = vsubq_f32(self->field_80, object->field_b0);
    float32x4_t flat = to;
    flat[1] = 0.0f;
    if (Unk_Length(flat) <= 1.0f)
        return true;
    const float32x4_t front = Unk_Rotate(float32x4_t{0.0f, 0.0f, 1.0f, 0.0f}, object->field_a0);
    if (Unk_Sum(vmulq_f32(Unk_Normalize(to), front)) <= 0.0f) {
        // Put there at its own height. The goal is copied as its bits: read as the floats it
        // was above, it isn't read again.
        const float32x4_t goal =
            vreinterpretq_f32_u32(reinterpret_cast<const uint32x4_t&>(self->field_80));
        object->field_b0 = vsetq_lane_f32(object->field_b0[1], goal, 1);
        object->field_c0 = true;
        return true;
    }
    ++self->field_e4;
    return false;
}
