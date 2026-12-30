// Scope: common
#include "unsorted/Unk_ee3aa0.h"

#include "gflib3/Unk_Atan.h"
#include "gflib3/Unk_Frame.h"
#include "gflib3/Unk_SinCos.h"
#include "gflib3/Unk_VectorMath.h"

namespace {

inline f32 Unk_17bf3a0_Ratio(f32 a, f32 b) {
    return b != 0.0f ? a / b : 1.0f;
}

// How much longer the first matrix's rows are than the second's, along the diagonal.
inline float32x4_t Unk_17bf3a0_ScaleOf(Unk_Rows a, Unk_Rows b) {
    f32 x = Unk_17bf3a0_Ratio(vgetq_lane_f32(a.x, 0), vgetq_lane_f32(b.x, 0));
    f32 y = Unk_17bf3a0_Ratio(vgetq_lane_f32(a.y, 1), vgetq_lane_f32(b.y, 1));
    f32 z = Unk_17bf3a0_Ratio(vgetq_lane_f32(a.z, 2), vgetq_lane_f32(b.z, 2));
    float32x4_t scale = vdupq_n_f32(0.0f);
    scale = vsetq_lane_f32(x, scale, 0);
    scale = vsetq_lane_f32(y, scale, 1);
    scale = vsetq_lane_f32(z, scale, 2);
    return scale;
}

// The matrix of a scale.
inline Unk_Frame Unk_17bf3a0_FrameOfScale(float32x4_t scale) {
    const uint32x4_t x = {~0u, 0u, 0u, 0u};
    const uint32x4_t y = {0u, ~0u, 0u, 0u};
    const uint32x4_t z = {0u, 0u, ~0u, 0u};
    Unk_Frame frame;
    frame.rows.x = vreinterpretq_f32_u32(vandq_u32(vreinterpretq_u32_f32(scale), x));
    frame.rows.y = vreinterpretq_f32_u32(vandq_u32(vreinterpretq_u32_f32(scale), y));
    frame.rows.z = vreinterpretq_f32_u32(vandq_u32(vreinterpretq_u32_f32(scale), z));
    frame.place = vdupq_n_f32(0.0f);
    return frame;
}

}  // namespace

// 0x71017bf3a0, Shield 0x71017bf440: gives both matrices the rows of the inverse of `matrix`, in
// place of those of the object they came from, and the second one's own place.
void Unk_17bf3a0(Unk_ee3aa0_Self* self, const Unk_ee3aa0_Matrix* matrix) {
    Unk_Frame turn = Unk_Invert(
        {{matrix->field_0[0], matrix->field_0[1], matrix->field_0[2]}, matrix->field_0[3]});
    turn.place = self->field_0->field_380.place;
    const Unk_ee3aa0_78* object = self->field_0->field_78;
    float32x4_t scale = Unk_17bf3a0_ScaleOf(object->field_60.rows, object->field_a0.rows);
    const Unk_Frame sizes = Unk_17bf3a0_FrameOfScale(scale);
    Unk_Frame second = Unk_Invert(object->field_a0);
    Unk_Frame first = Unk_Invert(object->field_60);
    self->field_0->field_380 = Unk_Multiply(Unk_Multiply(self->field_0->field_380, second), turn);
    self->field_0->field_340 =
        Unk_Multiply(Unk_Multiply(Unk_Multiply(self->field_0->field_340, first), sizes), turn);
}

// 0x71017bf8d0, Shield 0x71017bf970: the same with a turn around y only, towards the place that
// `matrix` looks from, and with the object's place.
void Unk_17bf8d0(Unk_ee3aa0_Self* self, const Unk_ee3aa0_Matrix* matrix) {
    const Unk_ee3aa0_78* object = self->field_0->field_78;
    float32x4_t place = object->field_a0.place;
    const f32* rowX = reinterpret_cast<const f32*>(&matrix->field_0[0]);
    const f32* rowZ = reinterpret_cast<const f32*>(&matrix->field_0[2]);
    float32x4_t moved = matrix->field_0[3];
    f32 cameraX = -(vgetq_lane_f32(moved, 0) * rowX[0]) - vgetq_lane_f32(moved, 1) * rowX[1] -
                  vgetq_lane_f32(moved, 2) * rowX[2];
    f32 cameraZ = -(vgetq_lane_f32(moved, 0) * rowZ[0]) - vgetq_lane_f32(moved, 1) * rowZ[1] -
                  vgetq_lane_f32(moved, 2) * rowZ[2];
    f32 x = cameraX - vgetq_lane_f32(place, 0);
    f32 z = cameraZ - vgetq_lane_f32(place, 2);
    f32 angle = Unk_Atan2(-x, z);
    Unk_Frame turn;
    turn.rows = Unk_RowsOfAngles(float32x4_t{0.0f, -angle, 0.0f, 0.0f});
    turn.place = place;
    float32x4_t scale = Unk_17bf3a0_ScaleOf(object->field_60.rows, object->field_a0.rows);
    const Unk_Frame sizes = Unk_17bf3a0_FrameOfScale(scale);
    Unk_Frame second = Unk_Invert(object->field_a0);
    Unk_Frame first = Unk_Invert(object->field_60);
    self->field_0->field_380 = Unk_Multiply(Unk_Multiply(self->field_0->field_380, second), turn);
    self->field_0->field_340 =
        Unk_Multiply(Unk_Multiply(Unk_Multiply(self->field_0->field_340, first), sizes), turn);
}
