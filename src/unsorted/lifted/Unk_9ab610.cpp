// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"

struct Unk_9ab610_Matrix2 {
    float32x4_t field_0;
    float32x4_t field_10;
};
struct Unk_9ab610_Self {
    u64 _0[0x6];
    float32x4_t field_30;
    float32x4_t field_40;
    u8 _50[0x8];
    f32 field_58;
    u8 _5c[0x4];
    float32x4_t field_60;
    float32x4_t field_70;
    u8 _80[0x1];
    u8 field_81;
    u8 _82[0x3f];
    u8 field_c1;
    u8 _c2[0xe];
    float32x4_t field_d0;
    float32x4_t field_e0;
};
PKMN_OFFSET_ASSERT(Unk_9ab610_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_9ab610_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_9ab610_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_9ab610_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_9ab610_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_9ab610_Self, field_81, 0x81);
PKMN_OFFSET_ASSERT(Unk_9ab610_Self, field_c1, 0xc1);
PKMN_OFFSET_ASSERT(Unk_9ab610_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_9ab610_Self, field_e0, 0xe0);

// 0x71009ab610
Unk_9ab610_Matrix2 Unk_9ab610(void* a0, void* a1, f32 a2) {
    Unk_9ab610_Self* self = static_cast<Unk_9ab610_Self*>(a0);
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    float32x4_t v2;
    float32x4_t v3;
    if (self->field_81 != 0) {
        float32x4_t v0 = self->field_d0;
        float32x4_t v1 = self->field_e0;
        v2 = v0;
        v3 = v1;
    } else {
        float32x4_t v4 = self->field_30;
        float32x4_t v5 = self->field_60;
        u32 v6 = self->field_c1;
        float32x4_t v7 = v4 + v5;
        f32 v8 = self->field_58;
        float32x4_t v9;
        if (v6 == 0) {
            v9 = v7;
        } else {
            v9 = v8 > vgetq_lane_f32(v7, 1) ? vsetq_lane_f32(v8, v7, 1) : v7;
        }
        float32x4_t v10 = self->field_40 + self->field_70;
        u32 v11 = v6 != 0;
        v2 = v9;
        v3 = vgetq_lane_f32(v10, 1) < v8 && v6 != 0 ? vsetq_lane_f32(v8, v10, 1) : v10;
    }
    *p1_ = v2 - (v2 - v3) *
                    vdupq_n_f32(a2 / (Unk_Length(v2 - v3) == 0.0f ? 0.001f : Unk_Length(v2 - v3)));
    float32x4_t v12 =
        v2 -
        (v2 - v3) * vdupq_n_f32(a2 / (Unk_Length(v2 - v3) == 0.0f ? 0.001f : Unk_Length(v2 - v3)));
    f32 v13 = Unk_Length(v2 - v3);
    float32x4_t v14 = v2 - v3;
    return {v12, v2};
}
