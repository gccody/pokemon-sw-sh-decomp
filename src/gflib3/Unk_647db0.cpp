// Scope: common
// The view along the z of a matrix. Placeholder names.
#include <cmath>

#include "gflib3/Unk_Frame.h"

namespace {
// A direction turned by a matrix.
inline float32x4_t Turn(float32x4_t way, Unk_Rows rows) {
    float32x4_t r = vmulq_laneq_f32(rows.x, way, 0);
    r = vfmaq_laneq_f32(r, rows.y, way, 1);
    return vfmaq_laneq_f32(r, rows.z, way, 2);
}
}  // namespace

// 0x7100647db0
// What takes a point to how it is seen along `rows`' z from the origin. Where that is within 45
// degrees of straight up or down, the side is worked out from x rather than y.
Unk_Frame Unk_647db0(void*, const Unk_Rows& rows) {
    const float32x4_t front = Unk_Normalize(Turn(float32x4_t{0.0f, 0.0f, 1.0f, 0.0f}, rows));
    float32x4_t right;
    float32x4_t up;
    if (std::abs(vgetq_lane_f32(front, 1)) < 0.70710678f) {
        right = Unk_Cross(float32x4_t{0.0f, 1.0f, 0.0f, 0.0f}, front);
        up = Unk_Cross(front, right);
    } else {
        up = Unk_Cross(front, float32x4_t{1.0f, 0.0f, 0.0f, 0.0f});
        right = Unk_Cross(up, front);
    }
    return Unk_Invert(
        Unk_Frame{{Unk_Normalize(right), Unk_Normalize(up), front}, vdupq_n_f32(0.0f)});
}
