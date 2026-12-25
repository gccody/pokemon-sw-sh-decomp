// Scope: common
// NintendoWare_Vfx 7.3.2: a point on a curve, and a point turned about an axis. Placeholder names.
#include "Unk_17cd230.h"
#include "Unk_17cd230_Math.h"

// Between two points with a slope at each (a cubic Hermite curve).
// 0x71017ccee0
void Unk_17ccee0(float32x4_t* out, const float32x4_t* start, const float32x4_t* startSlope, const float32x4_t* end,
                 const float32x4_t* endSlope, f32 t) {
    const float32x4_t c0 = {2.0f, -3.0f, 0.0f, 1.0f};
    const float32x4_t c1 = {1.0f, -2.0f, 1.0f, 0.0f};
    const float32x4_t c2 = {-2.0f, 3.0f, 0.0f, 0.0f};
    const float32x4_t c3 = {1.0f, -1.0f, 0.0f, 0.0f};
    float32x4_t p0 = *start;
    float32x4_t p1 = *end;
    float32x4_t s0 = *startSlope;
    float32x4_t s1 = *endSlope;
    float32x4_t x = vmulq_laneq_f32(c0, p0, 0);
    x = vfmaq_laneq_f32(x, c2, p1, 0);
    x = vfmaq_laneq_f32(x, c1, s0, 0);
    x = vfmaq_laneq_f32(x, c3, s1, 0);
    float32x4_t y = vmulq_laneq_f32(c0, p0, 1);
    y = vfmaq_laneq_f32(y, c2, p1, 1);
    y = vfmaq_laneq_f32(y, c1, s0, 1);
    y = vfmaq_laneq_f32(y, c3, s1, 1);
    float32x4_t z = vmulq_laneq_f32(c0, p0, 2);
    z = vfmaq_laneq_f32(z, c2, p1, 2);
    z = vfmaq_laneq_f32(z, c1, s0, 2);
    z = vfmaq_laneq_f32(z, c3, s1, 2);
    f32 t2 = t * t;
    f32 t3 = t2 * t;
    *out = Unk_17cd230_Make(t3 * vgetq_lane_f32(x, 0) + t2 * vgetq_lane_f32(x, 1) + t * vgetq_lane_f32(x, 2) + vgetq_lane_f32(x, 3),
                            t3 * vgetq_lane_f32(y, 0) + t2 * vgetq_lane_f32(y, 1) + t * vgetq_lane_f32(y, 2) + vgetq_lane_f32(y, 3),
                            t3 * vgetq_lane_f32(z, 0) + t2 * vgetq_lane_f32(z, 1) + t * vgetq_lane_f32(z, 2) + vgetq_lane_f32(z, 3));
}

// `v` turned about `axis` by `angle`.
// 0x71017ccfc0
void Unk_17ccfc0(float32x4_t* out, const float32x4_t* v, const float32x4_t* axis, f32 angle) {
    float32x4_t a = *axis;
    f32 x = vgetq_lane_f32(a, 0);
    f32 y = vgetq_lane_f32(a, 1);
    f32 z = vgetq_lane_f32(a, 2);
    f32 cos = Unk_17cd230_Cos(angle);
    f32 sin = Unk_17cd230_Sin(angle);
    f32 rest = 1.0f - cos;
    float32x4_t row0 = Unk_17cd230_Make(cos + x * x * rest, x * y * rest - z * sin, z * x * rest + y * sin);
    float32x4_t row1 = Unk_17cd230_Make(x * y * rest + z * sin, cos + y * y * rest, y * z * rest - x * sin);
    float32x4_t row2 = Unk_17cd230_Make(z * x * rest - y * sin, y * z * rest + x * sin, cos + z * z * rest);
    float32x4_t row3 = vdupq_n_f32(0.0f);
    float32x4_t p = *v;
    float32x4_t r = vmulq_laneq_f32(row0, p, 0);
    r = vfmaq_laneq_f32(r, row1, p, 1);
    r = vfmaq_laneq_f32(r, row2, p, 2);
    *out = vaddq_f32(r, row3);
}
