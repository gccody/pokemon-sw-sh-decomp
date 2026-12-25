// Scope: common
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"

inline const f32& Unk_c816a0_Clamp(const f32& value, const f32& max, const f32& min) {
    return value < min ? min : (max < value ? max : value);
}

// 0x7100c816a0
void Unk_c816a0(void* a0, void* a1, void* a2, void* a3) {
    float32x4_t way = *static_cast<float32x4_t*>(a2) - *static_cast<float32x4_t*>(a1);
    float32x4_t rest = *static_cast<float32x4_t*>(a0) - *static_cast<float32x4_t*>(a1);
    way = vsetq_lane_f32(0.0f, way, 1);
    float32x4_t from = *static_cast<float32x4_t*>(a1);
    float32x4_t direction = Unk_Normalize(way);
    f32 at = vgetq_lane_f32(rest, 0) * vgetq_lane_f32(direction, 0) +
             vgetq_lane_f32(rest, 2) * vgetq_lane_f32(direction, 2);
    at = Unk_c816a0_Clamp(at, Unk_Length(way), 0.0f);
    f32 x = vgetq_lane_f32(from, 0) + at * vgetq_lane_f32(direction, 0);
    f32 z = vgetq_lane_f32(from, 2) + at * vgetq_lane_f32(direction, 2);
    *static_cast<float32x4_t*>(a3) = vcombine_f32(float32x2_t{x, 0.0f}, float32x2_t{z, 0.0f});
}
