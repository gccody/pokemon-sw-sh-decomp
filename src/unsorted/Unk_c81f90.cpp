// Scope: common
#include <types.h>

#include <arm_neon.h>
struct Unk_c81f90_Arg1 {
    float32x4_t field_0[3];
    f32 field_30[4];
    float32x4_t field_40;
};
// 0x7100c81f90
f32 Unk_c81f90(void* a0, void* a1) {
    Unk_c81f90_Arg1* p1_ = static_cast<Unk_c81f90_Arg1*>(a1);
    float32x4_t v7 = p1_->field_40;
    float32x4_t v0 = *static_cast<float32x4_t*>(a0) - v7;
    f32 v1 = 0.0f;
    for (u32 i = 0; i < 3; ++i) {
        float32x4_t v2 = v0 * p1_->field_0[i];
        f32 v3 = p1_->field_30[i];
        float32x2_t v4 = vget_high_f32(v2) + vget_low_f32(v2);
        f32 v5 = vget_lane_f32(vpadd_f32(v4, v4), 0);
        f32 v6 = 0.0f;
        if (v5 < -v3) {
            v6 = v3 + v5;
        } else if (v5 > v3) {
            v6 = v5 - v3;
        }
        v1 += v6 * v6;
    }
    return v1;
}
