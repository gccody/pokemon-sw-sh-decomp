// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>

struct Unk_Vector { float32x4_t value; };
struct Unk_17dccb0_Arg2_58;
struct Unk_17dccb0_Arg2_60;
struct Unk_17dccb0_Arg2 {
    float32x4_t field_0;
    u8 _10[0x10];
    float32x4_t field_20;
    u8 _30[0x28];
    Unk_17dccb0_Arg2_58* field_58;
    Unk_17dccb0_Arg2_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_17dccb0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17dccb0_Arg2, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17dccb0_Arg2, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_17dccb0_Arg2, field_60, 0x60);
struct Unk_17dccb0_Arg2_58_60 {
    float32x4_t field_0;
    u8 _10[0x10];
    float32x4_t field_20;
    u8 _30[0x30];
    float32x4_t* field_60;
};
PKMN_OFFSET_ASSERT(Unk_17dccb0_Arg2_58_60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17dccb0_Arg2_58_60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17dccb0_Arg2_58_60, field_60, 0x60);
struct Unk_17dccb0_Arg2_60 {
    float32x4_t field_0;
    u8 _10[0x10];
    float32x4_t field_20;
    u8 _30[0x30];
    float32x4_t* field_60;
};
PKMN_OFFSET_ASSERT(Unk_17dccb0_Arg2_60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17dccb0_Arg2_60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17dccb0_Arg2_60, field_60, 0x60);
struct Unk_17dccb0_Arg2_58 {
    float32x4_t field_0;
    u8 _10[0x10];
    float32x4_t field_20;
    u8 _30[0x28];
    float32x4_t* field_58;
    Unk_17dccb0_Arg2_58_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_17dccb0_Arg2_58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17dccb0_Arg2_58, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17dccb0_Arg2_58, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_17dccb0_Arg2_58, field_60, 0x60);
void Unk_17ccee0(float32x4_t*, const float32x4_t*, const float32x4_t*, const float32x4_t*, const float32x4_t*, f32);

// 0x71017dccb0
void Unk_17dccb0(void* a0, void* a1, void* a2, u32 a3, u32 a4, f32 a5) {
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    Unk_17dccb0_Arg2* p2_ = static_cast<Unk_17dccb0_Arg2*>(a2);
    float32x4_t l0;
    float32x4_t l1;
    float32x4_t l2;
    float32x4_t l3;
    float32x4_t v2;
    f32 v3;
    float32x4_t v6;
    f32 v7;
    Unk_17dccb0_Arg2_58* p5;
    Unk_17dccb0_Arg2_58* p8;
    if (a3 != 0) {
        if (a4 - 1 == a3) {
            Unk_17dccb0_Arg2_60* p0 = p2_->field_60;
            float32x4_t* p1 = p0->field_60;
            reinterpret_cast<Unk_Vector&>(l0) = reinterpret_cast<Unk_Vector&>(p0->field_0);
            reinterpret_cast<Unk_Vector&>(l1) = reinterpret_cast<Unk_Vector&>(p2_->field_0);
            float32x4_t v0 = p2_->field_0;
            l2 = (v0 - *p1) * vdupq_n_f32(0.5f);
            float32x4_t v1 = p0->field_0;
            l3 = (v1 - v0 + (v1 - *p1)) * vdupq_n_f32(-0.25f);
            v2 = p0->field_20 * vdupq_n_f32(0.0f) + p2_->field_20;
            v3 = 1.0f;
        } else {
            Unk_17dccb0_Arg2_58* p2 = p2_->field_58;
            if (a4 - 2 == a3) {
                Unk_17dccb0_Arg2_58_60* p3 = p2->field_60;
                float32x4_t* p4 = p3->field_60;
                reinterpret_cast<Unk_Vector&>(l0) = reinterpret_cast<Unk_Vector&>(p3->field_0);
                reinterpret_cast<Unk_Vector&>(l1) = reinterpret_cast<Unk_Vector&>(p2->field_0);
                l2 = (p2->field_0 - *p4) * vdupq_n_f32(0.5f);
                float32x4_t v4 = p3->field_0;
                l3 = (v4 - p2->field_0 + (v4 - *p4)) * vdupq_n_f32(-0.25f);
                v7 = 1.0f - a5;
                float32x4_t v5 = p3->field_20;
                v6 = v5;
                p5 = p2;
                v2 = v6 * vdupq_n_f32(v7) + p5->field_20 * vdupq_n_f32(a5);
                v3 = a5;
            } else {
                float32x4_t* p6 = p2->field_58;
                Unk_17dccb0_Arg2_60* p7 = p2_->field_60;
                reinterpret_cast<Unk_Vector&>(l0) = reinterpret_cast<Unk_Vector&>(p2_->field_0);
                reinterpret_cast<Unk_Vector&>(l1) = reinterpret_cast<Unk_Vector&>(p2->field_0);
                l2 = (p2->field_0 - p7->field_0) * vdupq_n_f32(0.5f);
                l3 = (*p6 - p2_->field_0) * vdupq_n_f32(0.5f);
                p8 = p2;
                f32 v8 = 1.0f - a5;
                float32x4_t v9 = p2_->field_20;
                v6 = v9;
                v7 = v8;
                p5 = p8;
                v2 = v6 * vdupq_n_f32(v7) + p5->field_20 * vdupq_n_f32(a5);
                v3 = a5;
            }
        }
        *p1_ = v2;
        Unk_17ccee0(static_cast<float32x4_t*>(a0), &l0, &l2, &l1, &l3, v3);
        return;
    }
    Unk_17dccb0_Arg2_58* p9 = p2_->field_58;
    float32x4_t* p10 = p9->field_58;
    reinterpret_cast<Unk_Vector&>(l0) = reinterpret_cast<Unk_Vector&>(p2_->field_0);
    reinterpret_cast<Unk_Vector&>(l1) = reinterpret_cast<Unk_Vector&>(p9->field_0);
    float32x4_t v10 = *p10;
    float32x4_t v11 = p2_->field_0;
    l3 = (v10 - v11) * vdupq_n_f32(0.5f);
    float32x4_t v12 = p9->field_0;
    l2 = (v12 - v11 + (v12 - *p10)) * vdupq_n_f32(0.25f);
    p8 = p9;
    f32 v13 = 1.0f - a5;
    float32x4_t v14 = p2_->field_20;
    v6 = v14;
    v7 = v13;
    p5 = p8;
    v2 = v6 * vdupq_n_f32(v7) + p5->field_20 * vdupq_n_f32(a5);
    v3 = a5;
    *p1_ = v2;
    Unk_17ccee0(static_cast<float32x4_t*>(a0), &l0, &l2, &l1, &l3, v3);
}
