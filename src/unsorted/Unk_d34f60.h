#pragma once
// The angles and the length of a way, as the field's cameras keep where they are from what they
// look at. Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <types.h>

#include "gflib3/Unk_VectorMath.h"

f32 Unk_13c9e50(f32 cosine);

inline f32 Unk_Clamp(f32 v, f32 lo, f32 hi) {
    return v < lo ? lo : (v > hi ? hi : v);
}

inline float32x4_t Unk_Level(float32x4_t way) {
    return vsetq_lane_f32(0.0f, way, 1);
}

// The angle between two directions of length 1.
inline f32 Unk_AngleBetween(float32x4_t a, float32x4_t b) {
    return Unk_13c9e50(Unk_Clamp(Unk_Sum(a * b), -1.0f, 1.0f));
}

// The angle about y that faces a way from +z.
inline f32 Unk_AngleOf(float32x4_t way) {
    float32x4_t level = Unk_Level(way);
    float32x4_t front = Unk_Normalize(level);
    if (Unk_Sum(level * level) != 0.0f) {
        f32 angle = Unk_AngleBetween(front, float32x4_t{0.0f, 0.0f, 1.0f, 0.0f});
        return vgetq_lane_f32(front, 0) < 0.0f ? -angle : angle;
    }
    return 0.0f;
}

// The angle a way goes up by.
inline f32 Unk_HeightAngleOf(float32x4_t way) {
    if (Unk_Sum(way * way) != 0.0f) {
        const float32x2_t none = {0.0f, 0.0f};
        const float32x4_t level =
            vcombine_f32(vset_lane_f32(way[0], none, 0), vset_lane_f32(way[2], none, 0));
        f32 angle = Unk_AngleBetween(Unk_Normalize(level), Unk_Normalize(way));
        return way[1] < 0.0f ? -angle : angle;
    }
    return 0.0f;
}

// A way of the same length straight ahead (+z).
inline float32x4_t Unk_AheadBy(float32x4_t way) {
    const float32x4_t length = vdupq_n_f32(Unk_Length(way));
    return vsetq_lane_f32(vgetq_lane_f32(length, 2), vdupq_n_f32(0.0f), 2);
}
