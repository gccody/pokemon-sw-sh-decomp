#pragma once

// NintendoWare_Vfx 7.3.2: math that nn::util has in its headers. Placeholder names.
#include <arm_neon.h>
#include <math.h>
#include <nn/util.h>
#include <types.h>

static inline float32x4_t Unk_17cd230_Make(f32 x, f32 y, f32 z) {
    float32x4_t v = vdupq_n_f32(0.0f);
    v = vsetq_lane_f32(x, v, 0);
    v = vsetq_lane_f32(y, v, 1);
    return vsetq_lane_f32(z, v, 2);
}

// nn::util's quick cosine.
static inline f32 Unk_17cd230_Cos(f32 radian) {
    using namespace nn::util::detail;
    f32 half = radian >= 0.0f ? 0.5f : -0.5f;
    f32 turns = static_cast<f32>(static_cast<s32>(Float1Divided2Pi * radian + half));
    f32 x = radian - Float2Pi * turns;
    f32 sign;
    if (x > FloatPiDivided2) {
        x = FloatPi - x;
        sign = -1.0f;
    } else if (x < -FloatPiDivided2) {
        x = -FloatPi - x;
        sign = -1.0f;
    } else {
        sign = 1.0f;
    }
    f32 x2 = x * x;
    const f32* c = CosCoefficients;
    return sign * (((((-c[0] * x2 + c[1]) * x2 - c[2]) * x2 + c[3]) * x2 - c[4]) * x2 + 1.0f);
}

static inline f32 Unk_17cd230_Sin(f32 radian) {
    using namespace nn::util::detail;
    f32 half = radian >= 0.0f ? 0.5f : -0.5f;
    f32 turns = static_cast<f32>(static_cast<s32>(Float1Divided2Pi * radian + half));
    f32 x = radian - Float2Pi * turns;
    if (x > FloatPiDivided2) {
        x = FloatPi - x;
    } else if (x < -FloatPiDivided2) {
        x = -FloatPi - x;
    }
    f32 x2 = x * x;
    const f32* c = SinCoefficients;
    return x * (((((-c[0] * x2 + c[1]) * x2 - c[2]) * x2 + c[3]) * x2 - c[4]) * x2 + 1.0f);
}

// Both at once.
static inline void Unk_17cd230_SinCos(f32* sin, f32* cos, f32 radian) {
    using namespace nn::util::detail;
    f32 half = radian >= 0.0f ? 0.5f : -0.5f;
    f32 turns = static_cast<f32>(static_cast<s32>(Float1Divided2Pi * radian + half));
    f32 x = radian - Float2Pi * turns;
    f32 sign;
    if (x > FloatPiDivided2) {
        x = FloatPi - x;
        sign = -1.0f;
    } else if (x < -FloatPiDivided2) {
        x = -FloatPi - x;
        sign = -1.0f;
    } else {
        sign = 1.0f;
    }
    f32 x2 = x * x;
    const f32* s = SinCoefficients;
    f32 sine = x * (((((-s[0] * x2 + s[1]) * x2 - s[2]) * x2 + s[3]) * x2 - s[4]) * x2 + 1.0f);
    const f32* c = CosCoefficients;
    f32 cosine = sign * (((((-c[0] * x2 + c[1]) * x2 - c[2]) * x2 + c[3]) * x2 - c[4]) * x2 + 1.0f);
    *sin = sine;
    *cos = cosine;
}

static inline void Unk_17cd230_PutX(float32x4_t* v, f32 x) { *v = vsetq_lane_f32(x, *v, 0); }
static inline void Unk_17cd230_PutY(float32x4_t* v, f32 y) { *v = vsetq_lane_f32(y, *v, 1); }
static inline void Unk_17cd230_PutZ(float32x4_t* v, f32 z) {
    *v = vsetq_lane_f32(z, *v, 2);
    *v = vsetq_lane_f32(0.0f, *v, 3);
}

static inline float32x4_t Unk_17cd230_LengthSq(float32x4_t v) {
    float32x4_t sq = vmulq_f32(v, v);
    float32x2_t sum = vadd_f32(vget_high_f32(sq), vget_low_f32(sq));
    sum = vpadd_f32(sum, sum);
    return vcombine_f32(sum, sum);
}

// The vector scaled to length 1, or 0.
static inline float32x4_t Unk_17cd230_Normalize(float32x4_t v) {
    float32x4_t lengthSq = Unk_17cd230_LengthSq(v);
    float32x4_t rsqrt = vrsqrteq_f32(lengthSq);
    rsqrt = vmulq_f32(rsqrt, vrsqrtsq_f32(rsqrt, vmulq_f32(rsqrt, lengthSq)));
    rsqrt = vmulq_f32(rsqrt, vrsqrtsq_f32(rsqrt, vmulq_f32(lengthSq, rsqrt)));
    float32x4_t scaled = vmulq_f32(v, rsqrt);
    uint32x4_t nonzero = vmvnq_u32(vceqq_f32(lengthSq, vdupq_n_f32(0.0f)));
    return vreinterpretq_f32_u32(vandq_u32(vreinterpretq_u32_f32(scaled), nonzero));
}

static inline bool Unk_17cd230_IsZero(float32x4_t v) {
    uint32x4_t equal = vceqq_f32(v, vdupq_n_f32(0.0f));
    uint32x2_t both = vand_u32(vget_high_u32(equal), vget_low_u32(equal));
    return (vget_lane_u32(both, 0) & vget_lane_u32(both, 1)) != 0;
}
