// Scope: common
#include <types.h>
#include <arm_neon.h>
// 0x71003f7d80
void Unk_3f7d80(f32* a0, f32* a1, f32* a2, u32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9) {
    if (a5 == a4 && a7 == a6 && a9 == a8) {
        float32x4_t gain0 = vdupq_n_f32(a4);
        float32x4_t gain1 = vdupq_n_f32(a6);
        float32x4_t gain2 = vdupq_n_f32(a8);
        f32* end = a0 + a3;
        while (a0 < end) {
            float32x4_t v = vmulq_f32(vld1q_f32(a0), gain0);
            v = vmlaq_f32(v, vld1q_f32(a1), gain1);
            a1 += 4;
            v = vmlaq_f32(v, vld1q_f32(a2), gain2);
            a2 += 4;
            vst1q_f32(a0, v);
            a0 += 4;
        }
    } else {
        f32 scale = 1.0f / a3;
        f32 step0 = (a5 - a4) * scale;
        f32 step1 = (a7 - a6) * scale;
        f32 step2 = (a9 - a8) * scale;
        f32* end = a0 + a3;
        while (a0 < end) {
            *a0 = *a0 * a4 + *a1 * a6 + *a2 * a8;
            a4 += step0;
            a6 += step1;
            a8 += step2;
            ++a0;
            ++a1;
            ++a2;
        }
    }
}
