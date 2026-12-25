// Scope: common
#include <arm_neon.h>
#include <types.h>

// 0x7100c81e60
float32x4_t Unk_c81e60(const float32x4_t& a,
                       const float32x4_t& b,
                       const float32x4_t& c,
                       const float32x4_t& d,
                       f32 t) {
    const float32x4_t in = (c - a) * 0.5f;
    const float32x4_t out = (d - b) * 0.5f;
    return (b * 2.0f - c * 2.0f + in + out) * (t * t * t) +
           (b * -3.0f + c * 3.0f - in * 2.0f - out) * (t * t) + in * t + b;
}
