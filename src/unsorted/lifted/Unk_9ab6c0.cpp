// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_9ab6c0_Arg1 {
    f32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_9ab6c0_Arg1, field_0, 0x0);
struct Unk_9ab6c0_Self {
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
PKMN_OFFSET_ASSERT(Unk_9ab6c0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_9ab6c0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_9ab6c0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_9ab6c0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_9ab6c0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_9ab6c0_Self, field_81, 0x81);
PKMN_OFFSET_ASSERT(Unk_9ab6c0_Self, field_c1, 0xc1);
PKMN_OFFSET_ASSERT(Unk_9ab6c0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_9ab6c0_Self, field_e0, 0xe0);
extern "C" float sqrtf(float);
f32 Unk_962230(f32, f32);

// 0x71009ab6c0
void Unk_9ab6c0(void* a0, void* a1) {
    Unk_9ab6c0_Self* self = static_cast<Unk_9ab6c0_Self*>(a0);
    Unk_9ab6c0_Arg1* p1_ = static_cast<Unk_9ab6c0_Arg1*>(a1);
    float32x4_t v2;
    float32x4_t v3;
    if (self->field_81 != 0) {
        float32x4_t v0 = self->field_d0;
        float32x4_t v1 = self->field_e0;
        v2 = v1;
        v3 = v0;
    } else {
        float32x4_t v4 = self->field_30;
        u32 v5 = self->field_c1;
        float32x4_t v6 = v4 + self->field_60;
        f32 v7 = self->field_58;
        float32x4_t v8;
        if (v5 == 0) {
            v8 = v6;
        } else {
            v8 = v7 > vgetq_lane_f32(v6, 1) ? vsetq_lane_f32(v7, v6, 1) : v6;
        }
        float32x4_t v9 = self->field_40 + self->field_70;
        v2 = vgetq_lane_f32(v9, 1) < v7 && v5 != 0 ? vsetq_lane_f32(v7, v9, 1) : v9;
        v3 = v8;
    }
    f32 v10 = vgetq_lane_f32(v3 - v2, 2);
    f32 r0 = sqrtf(vgetq_lane_f32(v3 - v2, 0) * vgetq_lane_f32(v3 - v2, 0) +
                   v10 * vgetq_lane_f32(v3 - v2, 2));
    *reinterpret_cast<float32x4_t*>(p1_) = vsetq_lane_f32(
        Unk_962230(-vgetq_lane_f32(v3 - v2, 1), r0), *reinterpret_cast<float32x4_t*>(p1_), 0);
    *reinterpret_cast<float32x4_t*>(p1_) =
        vsetq_lane_f32(Unk_962230(vgetq_lane_f32(v3 - v2, 0), v10),
                       vsetq_lane_f32(p1_->field_0, vdupq_n_f32(0.0f), 0), 1);
}
