// Scope: common
// The angles of a rotation, in radians, in two orders. Placeholder names: rename once the functions
// are known.
#include <arm_neon.h>

#include "gflib3/Unk_Atan.h"

struct Unk_e36820_Rotation {
    float32x4_t v;
};

struct Unk_13bd600_Vector {
    float32x4_t v;
};

inline float32x4_t Unk_971950_Make(f32 x, f32 y, f32 z) {
    return vcombine_f32(float32x2_t{x, y}, float32x2_t{z, 0.0f});
}

// 0x7100971950
float32x4_t Unk_971950(const Unk_e36820_Rotation& rotation) {
    const float32x4_t q = rotation.v;
    const f32 x = vgetq_lane_f32(q, 0);
    const f32 y = vgetq_lane_f32(q, 1);
    const f32 z = vgetq_lane_f32(q, 2);
    const f32 w = vgetq_lane_f32(q, 3);
    const f32 sine = 2.0f * (w * x - y * z);
    if (std::fabs(sine) > 0.9999999f) {
        const f32 aroundX = std::copysign(1.5707964f, sine);
        const f32 aroundY = Unk_Atan2(w * y - x * z, 0.5f - y * y - z * z);
        return Unk_971950_Make(aroundX, aroundY, 0.0f);
    }
    const f32 aroundX = Unk_Asin(sine);
    const f32 aroundY = Unk_Atan2(w * y + x * z, 0.5f - x * x - y * y);
    const f32 aroundZ = Unk_Atan2(w * z + x * y, 0.5f - x * x - z * z);
    return Unk_971950_Make(aroundX, aroundY, aroundZ);
}

// 0x71009733f0
float32x4_t Unk_9733f0(const Unk_13bd600_Vector& rotation) {
    const float32x4_t q = rotation.v;
    const f32 x = vgetq_lane_f32(q, 0);
    const f32 xx = x * x;
    const f32 y = vgetq_lane_f32(q, 1);
    const f32 yy = y * y;
    const f32 z = vgetq_lane_f32(q, 2);
    const f32 zz = z * z;
    const f32 w = vgetq_lane_f32(q, 3);
    const f32 ww = w * w;
    const f32 length = xx + yy + zz + ww;
    const f32 half = x * y + z * w;
    if (half > nn::util::FloatPi * 0.5f * length)
        return Unk_971950_Make(0.0f, 2.0f * Unk_Atan2(x, w), nn::util::FloatPi * 0.5f);
    if (half < -(nn::util::FloatPi * 0.5f * length))
        return Unk_971950_Make(0.0f, -2.0f * Unk_Atan2(x, w), -nn::util::FloatPi * 0.5f);
    const f32 aroundX = Unk_Atan2(2.0f * x * w - 2.0f * y * z, -xx + yy - zz + ww);
    const f32 aroundY = Unk_Atan2(2.0f * y * w - 2.0f * x * z, xx - yy - zz + ww);
    const f32 aroundZ = Unk_Asin(2.0f * half / length);
    return Unk_971950_Make(aroundX, aroundY, aroundZ);
}
