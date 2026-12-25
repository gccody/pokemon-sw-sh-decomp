// Scope: common
#include <types.h>
#include <arm_neon.h>
// 0x71003f7ba0
void Unk_3f7ba0(f32* __restrict a0, f32* __restrict a1, f32* __restrict out, u32 a2, f32 a3, f32 a4, f32 a5, f32 a6) {
    if (a4 == a3 && a6 == a5) {
        float32x4_t gain0 = vdupq_n_f32(a4);
        float32x4_t gain1 = vdupq_n_f32(a6);
        f32* end = out + a2;
        while (out < end) {
            float32x4_t x0 = vld1q_f32(a0);
            float32x4_t x1 = vld1q_f32(a0 + 4);
            float32x4_t y0 = vld1q_f32(a1);
            float32x4_t y1 = vld1q_f32(a1 + 4);
            vst1q_f32(out, vmlaq_f32(vmulq_f32(x0, gain0), y0, gain1));
            vst1q_f32(out + 4, vmlaq_f32(vmulq_f32(x1, gain0), y1, gain1));
            float32x4_t x2 = vld1q_f32(a0 + 8);
            float32x4_t x3 = vld1q_f32(a0 + 12);
            float32x4_t y2 = vld1q_f32(a1 + 8);
            float32x4_t y3 = vld1q_f32(a1 + 12);
            vst1q_f32(out + 8, vmlaq_f32(vmulq_f32(x2, gain0), y2, gain1));
            vst1q_f32(out + 12, vmlaq_f32(vmulq_f32(x3, gain0), y3, gain1));
            float32x4_t x4 = vld1q_f32(a0 + 16);
            float32x4_t x5 = vld1q_f32(a0 + 20);
            float32x4_t y4 = vld1q_f32(a1 + 16);
            float32x4_t y5 = vld1q_f32(a1 + 20);
            vst1q_f32(out + 16, vmlaq_f32(vmulq_f32(x4, gain0), y4, gain1));
            vst1q_f32(out + 20, vmlaq_f32(vmulq_f32(x5, gain0), y5, gain1));
            float32x4_t x6 = vld1q_f32(a0 + 24);
            float32x4_t x7 = vld1q_f32(a0 + 28);
            float32x4_t y6 = vld1q_f32(a1 + 24);
            float32x4_t y7 = vld1q_f32(a1 + 28);
            vst1q_f32(out + 24, vmlaq_f32(vmulq_f32(x6, gain0), y6, gain1));
            vst1q_f32(out + 28, vmlaq_f32(vmulq_f32(x7, gain0), y7, gain1));
            a0 += 32;
            a1 += 32;
            out += 32;
        }
    } else {
        f32 step0 = (a4 - a3) / a2;
        f32 step1 = (a6 - a5) / a2;
        f32* end = out + a2;
        while (out < end) {
            *out = *a0 * a3 + *a1 * a5;
            a3 += step0;
            a5 += step1;
            ++a0;
            ++a1;
            ++out;
        }
    }
}
