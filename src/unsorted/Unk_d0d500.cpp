// Scope: common
// The motion component's angles to a place (Unk_23e7a38 in Unk_decfa0_Owner.h). Placeholder names:
// rename once the class is known.
#include "field/content/Unk_decfa0_Owner.h"
#include "gflib3/Unk_VectorMath.h"

struct Unk_13bd600_Vector {
    float32x4_t v;
};
Unk_13bd600_Vector Unk_9733f0(const Unk_13bd600_Vector& rotation);
f32 Unk_13c9e50(f32 cosine);

inline f32 Unk_Clamp(f32 v, f32 lo, f32 hi) {
    return v < lo ? lo : (v > hi ? hi : v);
}
// The angle between two directions of length 1.
inline f32 Unk_AngleBetween(float32x4_t a, float32x4_t b) {
    return Unk_13c9e50(Unk_Clamp(Unk_Sum(a * b), -1.0f, 1.0f));
}
inline float32x4_t Unk_Level(float32x4_t way) {
    return vsetq_lane_f32(0.0f, way, 1);
}
// The angle about y from +z to a direction.
inline f32 Unk_YawOf(float32x4_t way) {
    float32x4_t level = Unk_Level(way);
    float32x4_t front = Unk_Normalize(level);
    if (Unk_Sum(level * level) != 0.0f) {
        f32 angle = Unk_AngleBetween(front, float32x4_t{0.0f, 0.0f, 1.0f, 0.0f});
        return vgetq_lane_f32(front, 0) < 0.0f ? -angle : angle;
    }
    return 0.0f;
}
// The angle between a direction and its level part.
inline f32 Unk_PitchOf(float32x4_t way) {
    if (Unk_Sum(way * way) != 0.0f) {
        float32x2_t low = {vgetq_lane_f32(way, 0), 0.0f};
        float32x2_t high = {vgetq_lane_f32(way, 2), 0.0f};
        float32x4_t level = vcombine_f32(low, high);
        f32 angle = Unk_AngleBetween(Unk_Normalize(level), Unk_Normalize(way));
        return vgetq_lane_f32(way, 1) < 0.0f ? -angle : angle;
    }
    return 0.0f;
}
// The angles about x and y that face a place from its own, or those of its rotation when it is
// there.
// 0x7100d0d500
float32x4_t Unk_23e7a38::Unk_d0d500(const float32x4_t& target) {
    float32x4_t place = field_70->field_b0;
    float32x4_t way = target - place;
    float32x4_t front = Unk_Normalize(way);
    if (Unk_Sum(way * way) != 0.0f) {
        f32 pitch = -Unk_PitchOf(front);
        f32 yaw = Unk_YawOf(front);
        return float32x4_t{pitch, yaw, 0.0f, 0.0f};
    }
    return Unk_9733f0(reinterpret_cast<const Unk_13bd600_Vector&>(field_70->field_a0)).v;
}
