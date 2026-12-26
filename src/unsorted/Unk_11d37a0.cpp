// Scope: common
// The stirring at the camp's cooking: how far the sticks turned the ladle. Placeholder names:
// rename once the class is known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_VectorMath.h"

struct Unk_ea3d10;
struct Unk_ea4800;
struct Unk_ea4810;
u8* Unk_ea3d10_getField70Ptr(Unk_ea3d10* self);
u8* Unk_ea4800_getFieldb8Ptr(Unk_ea4800* self);
u8* Unk_ea4810_getFieldb0Ptr(Unk_ea4810* self);
extern u8* Unk_24ba608;

struct Unk_11d37a0_Stick {
    f32 field_0;
    f32 field_4;
};

struct Unk_11d37a0_Self {
    u8 _0[0xd8];
    f32 field_d8;
    u8 _dc[0x1b0 - 0xdc];
    f32 field_1b0[3];
    u8 _1bc[0x14];
    float32x4_t field_1d0;
    u8 _1e0[0x21];
    // Whether each stick is held.
    bool field_201;
    bool field_202;
};
PKMN_OFFSET_ASSERT(Unk_11d37a0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_11d37a0_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_11d37a0_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_11d37a0_Self, field_201, 0x201);

inline f32 Unk_LengthSqOf(float32x4_t v) {
    return vgetq_lane_f32(Unk_LengthSq(v), 0);
}
inline f32 Unk_Average(const f32 (&values)[3]) {
    f32 sum = 0.0f;
    for (f32 value : values)
        sum += value;
    return sum / 3.0f;
}

// 0x71011d37a0
void Unk_11d37a0(Unk_11d37a0_Self* self) {
    u8* pad = Unk_ea3d10_getField70Ptr(reinterpret_cast<Unk_ea3d10*>(Unk_24ba608));
    const Unk_11d37a0_Stick left = *reinterpret_cast<const Unk_11d37a0_Stick*>(
        Unk_ea4800_getFieldb8Ptr(reinterpret_cast<Unk_ea4800*>(pad)));
    const Unk_11d37a0_Stick right = *reinterpret_cast<const Unk_11d37a0_Stick*>(
        Unk_ea4810_getFieldb0Ptr(reinterpret_cast<Unk_ea4810*>(pad)));
    self->field_201 = false;
    self->field_202 = false;
    float32x4_t way = vcombine_f32(float32x2_t{left.field_0 + right.field_0, 0.0f},
                                   float32x2_t{left.field_4 + right.field_4, 0.0f});
    if (Unk_Length(way) > 1.0f)
        way = Unk_Normalize(way);
    if (Unk_LengthSqOf(way) < 0.05f * 0.05f) {
        self->field_1d0 = way;
        return;
    }
    self->field_201 = Unk_Length(float32x4_t{left.field_0, left.field_4, 0.0f, 0.0f}) > 0.02f;
    self->field_202 = Unk_Length(float32x4_t{right.field_0, right.field_4, 0.0f, 0.0f}) > 0.02f;
    const float32x4_t before = self->field_1d0;
    if (Unk_LengthSqOf(before) < 0.65f * 0.65f) {
        self->field_1d0 = before + (way - before) * 0.5f;
        self->field_d8 += Unk_Average(self->field_1b0) * 0.5f;
        return;
    }
    float32x4_t turn = (way - before) * Unk_Length(way) * 0.8f;
    if (Unk_LengthSqOf(turn) > 0.62831855f * 0.62831855f)
        turn = turn * (0.62831855f / Unk_Length(turn));
    self->field_d8 += Unk_Length(turn);
    self->field_1d0 = way;
}
