// Scope: common
#include <arm_neon.h>
#include <types.h>

// 0x71003cb890
void Unk_3cb890(void* a0, void* a1, u32 a2, f32 a3, f32 a4) {
    const f32* in = static_cast<const f32*>(a0);
    f32* out = static_cast<f32*>(a1);
    const f32* end = in + a2;
    if (a4 == 0.0f) {
        if (a3 != 0.0f) {
            float32x4_t gain = vdupq_n_f32(a3);
            do {
                float32x4_t a = vld1q_f32(in);
                float32x4_t b = vld1q_f32(in + 4);
                float32x4_t x = vmlaq_f32(vld1q_f32(out), a, gain);
                float32x4_t y = vmlaq_f32(vld1q_f32(out + 4), b, gain);
                vst1q_f32(out, x);
                vst1q_f32(out + 4, y);
                in += 8;
                out += 8;
            } while (in < end);
        }
    } else {
        float32x4_t gain = {a3, a3 + a4, a3 + 2.0f * a4, a3 + 3.0f * a4};
        float32x4_t step = vdupq_n_f32(4.0f * a4);
        float32x4_t gain2 = vaddq_f32(gain, step);
        step = vaddq_f32(step, step);
        do {
            float32x4_t a = vld1q_f32(in);
            float32x4_t b = vld1q_f32(in + 4);
            float32x4_t x = vmlaq_f32(vld1q_f32(out), a, gain);
            float32x4_t y = vmlaq_f32(vld1q_f32(out + 4), b, gain2);
            gain = vaddq_f32(gain, step);
            gain2 = vaddq_f32(gain2, step);
            vst1q_f32(out, x);
            vst1q_f32(out + 4, y);
            in += 8;
            out += 8;
        } while (in < end);
    }
}
