#pragma once
// Arc tangents, an arc sine and an arc cosine from nn::util's coefficients (AtanCoefficients, an
// import), in radians. The original has them in full at every call (0x7100971950, 0x71009733f0),
// far over the inliner's threshold: hence always_inline. Placeholder names.
#include <cmath>

#include <nn/util.h>
#include <types.h>

// The arc tangent of -1 to 1, by a polynomial.
__attribute__((always_inline)) inline f32 Unk_Atan(f32 t) {
    using nn::util::detail::AtanCoefficients;
    const f32 t2 = t * t;
    return ((((((((AtanCoefficients[0] * t2 - AtanCoefficients[1]) * t2 + AtanCoefficients[2]) *
                     t2 -
                 AtanCoefficients[3]) *
                    t2 +
                AtanCoefficients[4]) *
                   t2 -
               AtanCoefficients[5]) *
                  t2 +
              AtanCoefficients[6]) *
                 t2 -
             AtanCoefficients[7]) *
                t2 +
            1.0f) *
           t;
}

// The angle of a direction.
__attribute__((always_inline)) inline f32 Unk_Atan2(f32 y, f32 x) {
    using nn::util::detail::FloatPi;
    using nn::util::detail::FloatPiDivided2;
    if (y == 0.0f && x == 0.0f)
        return 0.0f;
    if (x >= 0.0f) {
        if (y >= 0.0f) {
            if (x >= y)
                return Unk_Atan(y / x);
            return FloatPiDivided2 - Unk_Atan(x / y);
        }
        y = -y;
        if (x >= y)
            return -Unk_Atan(y / x);
        return -FloatPiDivided2 + Unk_Atan(x / y);
    }
    if (y >= 0.0f) {
        x = -x;
        if (x >= y)
            return FloatPi - Unk_Atan(y / x);
        return FloatPiDivided2 + Unk_Atan(x / y);
    }
    if (x <= y)
        return -FloatPi + Unk_Atan(y / x);
    return -FloatPiDivided2 - Unk_Atan(x / y);
}

// The arc sine.
__attribute__((always_inline)) inline f32 Unk_Asin(f32 sine) {
    using nn::util::detail::FloatPiDivided2;
    if (sine >= 0.0f) {
        if (sine > 0.70710677f)
            return FloatPiDivided2 - Unk_Atan(std::sqrt(1.0f - sine * sine) / sine);
        return Unk_Atan(sine / std::sqrt(1.0f - sine * sine));
    }
    if (sine < -0.70710677f)
        return -FloatPiDivided2 + Unk_Atan(-std::sqrt(1.0f - sine * sine) / sine);
    return -Unk_Atan(-sine / std::sqrt(1.0f - sine * sine));
}

// The arc cosine.
__attribute__((always_inline)) inline f32 Unk_Acos(f32 cosine) {
    using nn::util::detail::FloatPi;
    using nn::util::detail::FloatPiDivided2;
    if (cosine >= 0.0f) {
        if (cosine > 0.70710677f)
            return Unk_Atan(std::sqrt(1.0f - cosine * cosine) / cosine);
        return FloatPiDivided2 - Unk_Atan(cosine / std::sqrt(1.0f - cosine * cosine));
    }
    if (cosine < -0.70710677f)
        return FloatPi - Unk_Atan(-std::sqrt(1.0f - cosine * cosine) / cosine);
    return FloatPiDivided2 + Unk_Atan(-cosine / std::sqrt(1.0f - cosine * cosine));
}
