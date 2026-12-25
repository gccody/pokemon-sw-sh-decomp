// Scope: common
//
// What field objects ask about shapes: whether a box is in front of six planes, where two
// segments cross as seen from above, whether a segment touches a box with axes of its own,
// and where one goes through a triangle.
#include "unsorted/Unk_c81530.h"
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"

inline float32x4_t Unk_c81530_Turn(const Unk_c81530_Matrix& m, float32x4_t v) {
    const float32x4_t a = m.columns[0], b = m.columns[1], c = m.columns[2], d = m.columns[3];
    return vfmaq_laneq_f32(
        vfmaq_laneq_f32(vfmaq_laneq_f32(vmulq_laneq_f32(a, v, 0), b, v, 1), c, v, 2), d, v, 3);
}
inline f32 Unk_c81530_Min(f32 a, f32 b) {
    return b < a ? b : a;
}
// 0x7100c81530
bool Unk_c81530(const Unk_c81530_Planes& planes, const Unk_c81530_Box& box) {
    const float32x4_t middle = (box.min + box.max) * 0.5f;
    const float32x4_t center =
        vcombine_f32(vget_low_f32(middle), float32x2_t{vgetq_lane_f32(middle, 2), 1.0f});

    const float32x4_t max =
        vcombine_f32(vget_low_f32(box.max), float32x2_t{vgetq_lane_f32(box.max, 2), 0.0f});
    const float32x4_t size = vsetq_lane_f32(0.0f, max - center, 3);
    const float32x4_t nearCenter = Unk_c81530_Turn(planes.near, center);
    const float32x4_t farCenter = Unk_c81530_Turn(planes.far, center);
    const float32x4_t nearSize = Unk_c81530_Turn(planes.nearSize, size);
    const float32x4_t farSize = Unk_c81530_Turn(planes.farSize, size);
    const float32x4_t near = nearCenter + nearSize;
    const float32x4_t far = farCenter + farSize;
    const f32 x = Unk_c81530_Min(vgetq_lane_f32(near, 0), vgetq_lane_f32(far, 0));
    const f32 y = Unk_c81530_Min(vgetq_lane_f32(near, 1), vgetq_lane_f32(far, 1));
    const f32 z = Unk_c81530_Min(vgetq_lane_f32(near, 2), vgetq_lane_f32(far, 2));
    if (x < 0.0f || y < 0.0f || z < 0.0f)
        return false;
    return true;
}

// 0x7100c81770
u32 Unk_c81770(const float32x4_t& a0,
               const float32x4_t& a1,
               const float32x4_t& b0,
               const float32x4_t& b1,
               float32x4_t* out,
               f32 margin) {
    float32x4_t a = a1 - a0;
    const float32x4_t b = b1 - b0;
    const f32 det = a[0] * b[2] - a[2] * b[0];
    if (det == 0.0f)
        return 0;
    const float32x4_t from = b0 - a0;
    const f32 onA = (b[2] * from[0] - b[0] * from[2]) / det;
    const f32 onB = (a[2] * from[0] - a[0] * from[2]) / det;
    if (onA + margin < 0.0f || onA - margin > 1.0f)
        return 0;
    if (onB + margin < 0.0f || onB - margin > 1.0f)
        return 0;
    const f32 last = 1.0f - margin;
    u32 result = 1;
    if (onA <= margin || onA >= last || onB >= last || onB <= margin)
        result = 2;
    if (out != nullptr) {
        a[1] = 0.0f;
        float32x4_t point = a0 + a * onA;
        point[1] = 0.0f;
        *out = point;
    }
    return result;
}

// 0x7100c81cf0
bool Unk_c81cf0(const float32x4_t& from,
                const float32x4_t& to,
                const float32x4_t& center,
                const float32x4_t& axisX,
                const float32x4_t& axisY,
                const float32x4_t& axisZ,
                f32 sizeX,
                f32 sizeY,
                f32 sizeZ) {
    const float32x4_t middle = (from + to) * 0.5f;
    const float32x4_t half = to - middle;
    const float32x4_t way = middle - center;
    const f32 wayX = Unk_Sum(axisX * way);
    const f32 wayY = Unk_Sum(way * axisY);
    const f32 wayZ = Unk_Sum(way * axisZ);
    const f32 halfX = Unk_Sum(axisX * half);
    const f32 halfY = Unk_Sum(half * axisY);
    const f32 halfZ = Unk_Sum(half * axisZ);
    if (__builtin_fabsf(wayX) > __builtin_fabsf(halfX) + sizeX)
        return false;
    if (__builtin_fabsf(wayY) > __builtin_fabsf(halfY) + sizeY)
        return false;
    if (__builtin_fabsf(wayZ) > __builtin_fabsf(halfZ) + sizeZ)
        return false;
    const f32 absX = __builtin_fabsf(halfX) + 1.1920929e-07f;
    const f32 absY = __builtin_fabsf(halfY) + 1.1920929e-07f;
    const f32 absZ = __builtin_fabsf(halfZ) + 1.1920929e-07f;
    if (__builtin_fabsf(wayY * halfZ - wayZ * halfY) > sizeY * absZ + sizeZ * absY)
        return false;
    if (__builtin_fabsf(wayZ * halfX - wayX * halfZ) > sizeX * absZ + sizeZ * absX)
        return false;
    return !(__builtin_fabsf(wayX * halfY - wayY * halfX) > sizeX * absY + sizeY * absX);
}

inline bool Unk_c81890_IsNone(f32 x) {
    return __builtin_fabsf(x) <= 1.1920929e-07f;
}

inline bool Unk_c81890_IsNone(const float32x4_t& v) {
    return Unk_c81890_IsNone(v[0]) & Unk_c81890_IsNone(v[1]) & Unk_c81890_IsNone(v[2]);
}

inline bool Unk_c81890_IsOn(const float32x4_t& side, const float32x4_t& from) {
    const f32 length = Unk_Length(side);
    if (length <= 1.1920929e-07f)
        return false;
    const f32 at = Unk_Sum(from * (side * (1.0f / length))) / length;
    return !(at < 0.0f || at > 1.0f);
}

// 0x7100c81890
bool Unk_c81890(const float32x4_t& from,
                const float32x4_t& to,
                const float32x4_t& a0,
                const float32x4_t& b0,
                const float32x4_t& c0,
                float32x4_t* out) {
    const float32x4_t a = a0;
    const float32x4_t b = b0;
    const float32x4_t c = c0;
    if (Unk_c81890_IsNone(a - b))
        return false;
    if (Unk_c81890_IsNone(b - c))
        return false;
    if (Unk_c81890_IsNone(c - a))
        return false;
    const float32x4_t normal = Unk_Normalize(Unk_Cross(b - a, c - a));
    const f32 length = Unk_Length(normal);
    if (length <= 1.1920929e-07f)
        return false;
    const float32x4_t fromA = from - a;
    const float32x4_t toA = to - a;
    const f32 dotFrom = Unk_Sum(normal * fromA);
    const f32 dotTo = Unk_Sum(normal * toA);
    if (dotFrom * dotTo > 0.0f)
        return false;
    const f32 distanceFrom = __builtin_fabsf(dotFrom) / length;
    const f32 distanceTo = __builtin_fabsf(dotTo) / length;
    const f32 distance = distanceFrom + distanceTo;
    if (distance == 0.0f)
        return false;
    const f32 at = distanceFrom / distance;
    const float32x4_t point = a + (fromA * (1.0f - at) + toA * at);
    const float32x4_t crossA = Unk_Cross(b - a, point - a);
    const float32x4_t crossB = Unk_Cross(c - b, point - b);
    const float32x4_t crossC = Unk_Cross(a - c, point - c);
    if (Unk_Sum(crossA * crossB) < 0.0f)
        return false;
    if (Unk_Sum(crossA * crossC) < 0.0f)
        return false;
    if (Unk_Sum(crossA * crossA) < 0.0001f && !Unk_c81890_IsOn(b - a, point - a))
        return false;
    if (Unk_Sum(crossB * crossB) < 0.0001f && !Unk_c81890_IsOn(c - b, point - b))
        return false;
    if (Unk_Sum(crossC * crossC) < 0.0001f && !Unk_c81890_IsOn(a - c, point - c))
        return false;
    if (out != nullptr)
        *out = point;
    return true;
}
