// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"

struct Unk_c63e80_Arg4 {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
    float32x4_t field_30;
};
PKMN_OFFSET_ASSERT(Unk_c63e80_Arg4, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c63e80_Arg4, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c63e80_Arg4, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c63e80_Arg4, field_30, 0x30);
struct Unk_c63e80_Self {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
    f32 field_30;
    f32 field_34;
    f32 field_38;
    u8 _3c[0x4];
    float32x4_t field_40;
};
PKMN_OFFSET_ASSERT(Unk_c63e80_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c63e80_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c63e80_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c63e80_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c63e80_Self, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_c63e80_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_c63e80_Self, field_40, 0x40);
struct Unk_c63e80_Arg2 {
    f32 field_0;
    f32 field_4;
    f32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_c63e80_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c63e80_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_c63e80_Arg2, field_8, 0x8);
struct Unk_c63e80_Arg1 {
    float32x4_t field_0;
    float32x4_t field_10;
};
PKMN_OFFSET_ASSERT(Unk_c63e80_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c63e80_Arg1, field_10, 0x10);

// 0x7100c63e80
float32x4_t Unk_c63e80(void* a0, void* a1, void* a2, void* a3, void* a4) {
    Unk_c63e80_Self* self = static_cast<Unk_c63e80_Self*>(a0);
    Unk_c63e80_Arg1* p1_ = static_cast<Unk_c63e80_Arg1*>(a1);
    Unk_c63e80_Arg2* p2_ = static_cast<Unk_c63e80_Arg2*>(a2);
    Unk_c63e80_Self* p3_ = static_cast<Unk_c63e80_Self*>(a3);
    Unk_c63e80_Arg4* p4_ = static_cast<Unk_c63e80_Arg4*>(a4);
    float32x4_t v0 = p1_->field_0;
    float32x4_t v1 = (v0 + p1_->field_10) * vdupq_n_f32(0.5f);
    self->field_0 = Unk_Rotate(float32x4_t{1.0f, 0.0f, 0.0f, 0.0f}, p3_->field_0);
    self->field_10 = Unk_Rotate(float32x4_t{0.0f, 1.0f, 0.0f, 0.0f}, p3_->field_0);
    self->field_20 = Unk_Rotate(float32x4_t{0.0f, 0.0f, 1.0f, 0.0f}, p3_->field_0);
    self->field_30 = (vgetq_lane_f32(v1, 0) - vgetq_lane_f32(v0, 0)) * p2_->field_0;
    self->field_34 = (vgetq_lane_f32(v1, 1) - vgetq_lane_f32(v0, 1)) * p2_->field_4;
    self->field_38 = (vgetq_lane_f32(v1, 2) - vgetq_lane_f32(v0, 2)) * p2_->field_8;
    float32x4_t v2 = p4_->field_10;
    float32x4_t v3 =
        p4_->field_30 +
        vfmaq_laneq_f32(vfmaq_laneq_f32(p4_->field_0 * vdupq_laneq_f32(v1, 0), v2, v1, 1),
                        p4_->field_20, v1, 2);
    self->field_40 = v3;
    return v3;
}
