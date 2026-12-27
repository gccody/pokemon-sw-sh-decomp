#pragma once
// Math on four-lane vectors that the game has inline in some 200 functions: sums, lengths,
// normalisation, and rotations as quaternions. The names are ours; the bodies follow what
// matches (src/contents/pokecamp/source/Unk_11364d0.h and Unk_d515d0.cpp have their own copies).
#include <arm_neon.h>
#include <types.h>

// The sum of the lanes.
inline f32 Unk_Sum(float32x4_t v) {
    float32x2_t sum = vadd_f32(vget_high_f32(v), vget_low_f32(v));
    sum = vpadd_f32(sum, sum);
    return vget_lane_f32(sum, 0);
}

// The squared length, in every lane.
inline float32x4_t Unk_LengthSq(float32x4_t v) {
    float32x4_t sq = vmulq_f32(v, v);
    float32x2_t sum = vadd_f32(vget_high_f32(sq), vget_low_f32(sq));
    sum = vpadd_f32(sum, sum);
    return vcombine_f32(sum, sum);
}

// The length.
inline f32 Unk_Length(float32x4_t v) {
    return vgetq_lane_f32(vsqrtq_f32(Unk_LengthSq(v)), 0);
}

// The vector scaled to length 1 (two Newton steps from the estimate), or 0.
inline float32x4_t Unk_Normalize(float32x4_t v) {
    float32x4_t lengthSq = Unk_LengthSq(v);
    float32x4_t rsqrt = vrsqrteq_f32(lengthSq);
    rsqrt = vmulq_f32(rsqrt, vrsqrtsq_f32(rsqrt, vmulq_f32(rsqrt, lengthSq)));
    rsqrt = vmulq_f32(rsqrt, vrsqrtsq_f32(rsqrt, vmulq_f32(lengthSq, rsqrt)));
    float32x4_t scaled = vmulq_f32(v, rsqrt);
    uint32x4_t nonzero = vmvnq_u32(vceqq_f32(lengthSq, vdupq_n_f32(0.0f)));
    return vreinterpretq_f32_u32(vandq_u32(vreinterpretq_u32_f32(scaled), nonzero));
}

// The lanes in another order, each half picked by bytes from the whole.
template <u8 A, u8 B, u8 C, u8 D>
inline float32x4_t Unk_Swizzle(float32x4_t v) {
    uint8x8x2_t table = {
        {vreinterpret_u8_f32(vget_low_f32(v)), vreinterpret_u8_f32(vget_high_f32(v))}};
    const uint8x8_t low = {4 * A, 4 * A + 1, 4 * A + 2, 4 * A + 3,
                           4 * B, 4 * B + 1, 4 * B + 2, 4 * B + 3};
    const uint8x8_t high = {4 * C, 4 * C + 1, 4 * C + 2, 4 * C + 3,
                            4 * D, 4 * D + 1, 4 * D + 2, 4 * D + 3};
    return vcombine_f32(vreinterpret_f32_u8(vtbl2_u8(table, low)),
                        vreinterpret_f32_u8(vtbl2_u8(table, high)));
}

// The product of two rotations (quaternions, w last).
inline float32x4_t Unk_Multiply(float32x4_t a, float32x4_t b) {
    const float32x4_t sign = {1.0f, 1.0f, 1.0f, -1.0f};
    float32x4_t r = vmulq_f32(a, Unk_Swizzle<3, 3, 3, 3>(b));
    r = vfmaq_f32(r, sign, vmulq_f32(Unk_Swizzle<0, 1, 2, 0>(b), Unk_Swizzle<3, 3, 3, 0>(a)));
    r = vfmaq_f32(r, sign, vmulq_f32(Unk_Swizzle<1, 2, 0, 1>(b), Unk_Swizzle<2, 0, 1, 1>(a)));
    return vfmsq_f32(r, Unk_Swizzle<2, 0, 1, 2>(b), Unk_Swizzle<1, 2, 0, 2>(a));
}

// The opposite rotation, for a quaternion of length 1.
inline float32x4_t Unk_Conjugate(float32x4_t q) {
    const float32x4_t conjugate = {-1.0f, -1.0f, -1.0f, 1.0f};
    return vmulq_f32(q, conjugate);
}

// A vector rotated by a rotation: q^-1 v q, its w cleared.
inline float32x4_t Unk_Rotate(float32x4_t v, float32x4_t q) {
    const uint32x4_t xyz = {~0u, ~0u, ~0u, 0u};
    float32x4_t r = Unk_Multiply(Unk_Multiply(Unk_Conjugate(q), v), q);
    return vreinterpretq_f32_u32(vandq_u32(vreinterpretq_u32_f32(r), xyz));
}

// The cross product (w is not used).
inline float32x4_t Unk_Cross(float32x4_t a, float32x4_t b) {
    return vfmsq_f32(vmulq_f32(Unk_Swizzle<1, 2, 0, 3>(a), Unk_Swizzle<2, 0, 1, 3>(b)),
                     Unk_Swizzle<2, 0, 1, 3>(a), Unk_Swizzle<1, 2, 0, 3>(b));
}

// Lanes of two vectors, the second's as 4 to 7.
template <u8 A, u8 B, u8 C, u8 D>
inline float32x4_t Unk_Shuffle(float32x4_t a, float32x4_t b) {
    uint8x8x4_t table = {
        {vreinterpret_u8_f32(vget_low_f32(a)), vreinterpret_u8_f32(vget_high_f32(a)),
         vreinterpret_u8_f32(vget_low_f32(b)), vreinterpret_u8_f32(vget_high_f32(b))}};
    const uint8x8_t low = {4 * A, 4 * A + 1, 4 * A + 2, 4 * A + 3,
                           4 * B, 4 * B + 1, 4 * B + 2, 4 * B + 3};
    const uint8x8_t high = {4 * C, 4 * C + 1, 4 * C + 2, 4 * C + 3,
                            4 * D, 4 * D + 1, 4 * D + 2, 4 * D + 3};
    return vcombine_f32(vreinterpret_f32_u8(vtbl4_u8(table, low)),
                        vreinterpret_f32_u8(vtbl4_u8(table, high)));
}

// The first three rows of a matrix.
struct Unk_Rows {
    float32x4_t x;
    float32x4_t y;
    float32x4_t z;
};

// The matrix of a rotation.
inline Unk_Rows Unk_RowsOf(float32x4_t q) {
    const uint32x4_t xyz = {~0u, ~0u, ~0u, 0u};
    const float32x4_t one = {1.0f, 1.0f, 1.0f, 0.0f};
    float32x4_t v = vreinterpretq_f32_u32(vandq_u32(vreinterpretq_u32_f32(q), xyz));
    float32x4_t yxx = Unk_Swizzle<1, 0, 0, 3>(v);
    yxx = vmulq_f32(yxx, yxx);
    float32x4_t zzy = Unk_Swizzle<2, 2, 1, 3>(v);
    zzy = vmulq_f32(zzy, zzy);
    yxx = vaddq_f32(yxx, yxx);
    zzy = vaddq_f32(zzy, zzy);
    float32x4_t diagonal = vsubq_f32(one, vaddq_f32(zzy, yxx));
    float32x4_t product = vmulq_f32(Unk_Swizzle<1, 2, 0, 3>(v), v);
    product = vaddq_f32(product, product);
    float32x4_t byW = vmulq_f32(Unk_Swizzle<2, 0, 1, 3>(v), vdupq_laneq_f32(q, 3));
    byW = vaddq_f32(byW, byW);
    float32x4_t sum = vaddq_f32(product, byW);
    float32x4_t difference = vsubq_f32(product, byW);
    float32x4_t last = Unk_Shuffle<2, 5, 7, 7>(sum, difference);
    float32x4_t others = Unk_Shuffle<0, 6, 4, 1>(sum, difference);
    Unk_Rows rows;
    rows.x = Unk_Shuffle<0, 4, 5, 3>(diagonal, others);
    rows.y = Unk_Shuffle<6, 1, 7, 3>(diagonal, others);
    rows.z = Unk_Shuffle<4, 5, 2, 3>(diagonal, last);
    return rows;
}

// The matrix of a rotation after a scale.
inline Unk_Rows Unk_RowsOf(float32x4_t q, float32x4_t scale) {
    Unk_Rows rows = Unk_RowsOf(q);
    rows.x = vmulq_f32(rows.x, vdupq_laneq_f32(scale, 0));
    rows.y = vmulq_f32(rows.y, vdupq_laneq_f32(scale, 1));
    rows.z = vmulq_f32(rows.z, vdupq_laneq_f32(scale, 2));
    return rows;
}

// The rows that turn z to `way` with y as close to up as can be; none for no way at all
// or one straight up.
inline Unk_Rows Unk_RowsFacing(float32x4_t way) {
    Unk_Rows rows;
    rows.x = float32x4_t{1.0f, 0.0f, 0.0f, 0.0f};
    rows.y = float32x4_t{0.0f, 1.0f, 0.0f, 0.0f};
    rows.z = float32x4_t{0.0f, 0.0f, 1.0f, 0.0f};
    float32x4_t front = Unk_Normalize(way);
    if (Unk_Sum(way * way) != 0.0f) {
        float32x4_t side = Unk_Cross(float32x4_t{0.0f, 1.0f, 0.0f, 0.0f}, front);
        float32x4_t right = Unk_Normalize(side);
        if (Unk_Sum(side * side) != 0.0f) {
            float32x4_t top = Unk_Cross(front, right);
            float32x4_t up = Unk_Normalize(top);
            if (Unk_Sum(top * top) != 0.0f) {
                rows.x =
                    vcombine_f32(vget_low_f32(right), float32x2_t{vgetq_lane_f32(right, 2), 0.0f});
                rows.y = vcombine_f32(vget_low_f32(up), float32x2_t{vgetq_lane_f32(up, 2), 0.0f});
                rows.z =
                    vcombine_f32(vget_low_f32(front), float32x2_t{vgetq_lane_f32(front, 2), 0.0f});
            }
        }
    }
    return rows;
}

// Each of `rows` turned by `by`.
inline Unk_Rows Unk_MultiplyRows(const Unk_Rows& rows, const Unk_Rows& by) {
    Unk_Rows turned;
    turned.x = vfmaq_laneq_f32(vfmaq_laneq_f32(vmulq_laneq_f32(by.x, rows.x, 0), by.y, rows.x, 1),
                               by.z, rows.x, 2);
    turned.y = vfmaq_laneq_f32(vfmaq_laneq_f32(vmulq_laneq_f32(by.x, rows.y, 0), by.y, rows.y, 1),
                               by.z, rows.y, 2);
    turned.z = vfmaq_laneq_f32(vfmaq_laneq_f32(vmulq_laneq_f32(by.x, rows.z, 0), by.y, rows.z, 1),
                               by.z, rows.z, 2);
    return turned;
}

// A rotation from what its matrix adds up to: four candidates, each with one component that
// can't be zero, and the one whose component is the largest, made a unit again.
inline float32x4_t Unk_RotationOfSums(float32x4_t trace, float32x4_t sum, float32x4_t difference) {
    float32x4_t byX = Unk_Shuffle<0, 0, 1, 6>(sum, difference);
    byX = vsetq_lane_f32(vgetq_lane_f32(trace, 0), byX, 0);
    float32x4_t byY = Unk_Shuffle<0, 0, 2, 5>(sum, difference);
    byY = vsetq_lane_f32(vgetq_lane_f32(trace, 1), byY, 1);
    float32x4_t byZ = Unk_Shuffle<1, 2, 0, 4>(sum, difference);
    byZ = vsetq_lane_f32(vgetq_lane_f32(trace, 2), byZ, 2);
    float32x4_t byW = Unk_Shuffle<6, 5, 4, 0>(sum, difference);
    byW = vsetq_lane_f32(vgetq_lane_f32(trace, 3), byW, 3);
    float32x4_t x = vdupq_laneq_f32(trace, 0);
    float32x4_t y = vdupq_laneq_f32(trace, 1);
    float32x4_t z = vdupq_laneq_f32(trace, 2);
    float32x4_t w = vdupq_laneq_f32(trace, 3);
    uint32x4_t more = vcgeq_f32(y, x);
    float32x4_t most = vbslq_f32(more, y, x);
    float32x4_t best = vbslq_f32(more, byY, byX);
    more = vcgeq_f32(z, most);
    most = vbslq_f32(more, z, most);
    best = vbslq_f32(more, byZ, best);
    more = vcgeq_f32(w, most);
    best = vbslq_f32(more, byW, best);
    return Unk_Normalize(best);
}

// The four squares of a rotation's components (four times each), from its matrix.
inline float32x4_t Unk_SquaresOf(const Unk_Rows& rows) {
    const float32x4_t signX = {1.0f, -1.0f, -1.0f, 1.0f};
    const float32x4_t signY = {-1.0f, 1.0f, -1.0f, 1.0f};
    const float32x4_t signZ = {-1.0f, -1.0f, 1.0f, 1.0f};
    float32x4_t trace = vmulq_laneq_f32(signX, rows.x, 0);
    trace = vfmaq_laneq_f32(trace, signY, rows.y, 1);
    trace = vfmaq_laneq_f32(trace, signZ, rows.z, 2);
    return vaddq_f32(trace, vdupq_n_f32(1.0f));
}

// The rotation of a matrix.
inline float32x4_t Unk_RotationOf(const Unk_Rows& rows) {
    float32x4_t trace = Unk_SquaresOf(rows);
    float32x4_t left = vcombine_f32(vext_f32(vget_low_f32(rows.x), vget_low_f32(rows.z), 1),
                                    float32x2_t{vgetq_lane_f32(rows.y, 2), 0.0f});
    float32x4_t right = vcombine_f32(vzip1_f32(vget_low_f32(rows.y), vget_high_f32(rows.x)),
                                     float32x2_t{vgetq_lane_f32(rows.z, 1), 0.0f});
    float32x4_t sum = vaddq_f32(left, right);
    float32x4_t difference = vsubq_f32(left, right);
    return Unk_RotationOfSums(trace, sum, difference);
}

// The rotation that turns the axes to `x`, `y` and `z`.
inline float32x4_t Unk_RotationOfAxes(float32x4_t x, float32x4_t y, float32x4_t z) {
    float32x4_t trace = Unk_SquaresOf({x, y, z});
    float32x4_t left = vcombine_f32(vext_f32(vget_low_f32(x), vget_low_f32(z), 1),
                                    float32x2_t{vgetq_lane_f32(y, 2), 0.0f});
    float32x4_t right = vcombine_f32(vzip1_f32(vget_low_f32(y), vget_high_f32(x)),
                                     float32x2_t{vgetq_lane_f32(z, 1), 0.0f});
    float32x4_t sum = vaddq_f32(right, left);
    float32x4_t difference = vsubq_f32(left, right);
    return Unk_RotationOfSums(trace, sum, difference);
}
