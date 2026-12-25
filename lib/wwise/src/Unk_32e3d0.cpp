// Scope: common
//
// The two angles of a direction, by approximations of atan2 and asin.
// Placeholder names.
#include <math.h>
#include <types.h>

static const f32 Unk_32e3d0_Pi = 3.14159265f;
static const f32 Unk_32e3d0_HalfPi = 1.57079633f;

// An approximation of atan2, to about 0.005 radians.
static inline f32 Unk_32e3d0_Atan2(f32 y, f32 x) {
    if (x == 0.0f) {
        if (y == 0.0f)
            return 0.0f;
        return y > 0.0f ? Unk_32e3d0_HalfPi : -Unk_32e3d0_HalfPi;
    }
    f32 z = y / x;
    f32 atan;
    if (fabsf(z) < 1.0f) {
        atan = z / (1.0f + 0.28f * z * z);
        if (x < 0.0f) {
            if (y < 0.0f)
                return atan - Unk_32e3d0_Pi;
            return atan + Unk_32e3d0_Pi;
        }
    } else {
        atan = Unk_32e3d0_HalfPi - z / (z * z + 0.28f);
        if (y < 0.0f)
            return atan - Unk_32e3d0_Pi;
    }
    return atan;
}
static inline f32 Unk_32e3d0_Asin(f32 a) {
    f32 x = fabsf(a);
    f32 r = ((((((84.31466f * x - 242.71996f) * x + 262.81305f) * x - 131.11235f) * x + 29.66154f) * x - 1.4518384f) * x + 0.0328437f);
    return a >= 0.0f ? r : -r;
}

// The angle whose sine is height over length.
static inline f32 Unk_32e3d0_Elevation(f32 height, f32 length) {
    f32 ratio = height / length;
    if (ratio > 1.0f)
        ratio = 1.0f;
    if (ratio < -1.0f)
        ratio = -1.0f;
    return Unk_32e3d0_Asin(ratio);
}

// 0x710032e3d0: the angles a direction has.
void Unk_32e3d0(f32* a0, f32* a1, f32 y, f32 x, f32 height, f32 length) {
    if (x == 0.0f) {
        if (y == 0.0f) {
            *a0 = 0.0f;
            if (height == 0.0f)
                *a1 = 0.0f;
            else
                *a1 = height > 0.0f ? Unk_32e3d0_HalfPi : -Unk_32e3d0_HalfPi;
        } else {
            *a0 = y > 0.0f ? Unk_32e3d0_HalfPi : -Unk_32e3d0_HalfPi;
            *a1 = Unk_32e3d0_Elevation(height, length);
        }
    } else {
        *a0 = Unk_32e3d0_Atan2(y, x);
        *a1 = Unk_32e3d0_Elevation(height, length);
    }
}
