// Scope: common
#include <arm_neon.h>
#include <types.h>
f32 Unk_962230(f32, f32);
extern "C" float sqrtf(float);

#include <math.h>
// 0x7100962150
void Unk_962150(u64, void* a1, void* a2, void* a3, bool a4) {
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    float32x4_t* p2_ = static_cast<float32x4_t*>(a2);
    float32x4_t* p3_ = static_cast<float32x4_t*>(a3);
    float32x4_t v0 = *p2_ - *p1_;
    f32 v1 = vgetq_lane_f32(v0, 2);
    f32 r0 = Unk_962230(vgetq_lane_f32(v0, 0), v1);
    float32x4_t v2 = *p3_;
    f32 v3 = vgetq_lane_f32(v2, 1);
    f32 v4 = r0 - v3 > 1.8e+02f ? r0 + -3.6e+02f : r0;
    *p3_ = vsetq_lane_f32(v4 - v3 < -1.8e+02f ? v4 + 3.6e+02f : v4, v2, 1);
    if (!a4) {
        return;
    }
    f32 v7 = sqrtf(vgetq_lane_f32(v0, 0) * vgetq_lane_f32(v0, 0) + v1 * v1);
    *p3_ = vsetq_lane_f32(-Unk_962230(vgetq_lane_f32(v0, 1), v7), *p3_, 0);
}
