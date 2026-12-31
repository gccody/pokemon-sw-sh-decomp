// Scope: common
// Spherical harmonics up to the third order: how much of each of the 16 channels of an ambisonic
// sound a direction gets. Placeholder names.
#include <math.h>

#include "types.h"

// The directions of the 32 points that Unk_3a8df0's table is for.
extern const f32 Unk_1b1ecc0[32][4] __attribute__((visibility("hidden")));

namespace {

// The square roots of 2 * order + 1.
const f32 Unk_3a8ad0_Weights[4] = {1.0f, 1.7320508f, 2.236068f, 2.6457512f};

}  // namespace

// One direction's channels, `stride` floats apart. When y is (nearly) all of it there's no angle
// around y to work out, and only the channels that don't have one get something.
inline void Unk_3a8df0_Direction(u32 count, f32 x, f32 y, f32 z, f32* out, u32 stride) {
    out[0] = 1.0f;
    out[1 * stride] = -x;
    out[2 * stride] = y;
    out[3 * stride] = z;
    if (count >= 5) {
        f32 yy = y * y;
        f32* second = out + 4 * stride;
        if (yy < 0.99f) {
            f32 rr = 1.0f - yy;
            f32 r = sqrtf(rr);
            f32 y6 = 1.5f * yy - 0.5f;
            f32 ry = r * y;
            f32 scale = 1.0f / r;
            f32 sin1 = scale * -x;
            f32 cos1 = scale * z;
            f32 k = 0.8660254f * rr;
            f32 cc = cos1 * cos1;
            f32 ss = sin1 * sin1;
            f32 cos2 = cc - ss;
            f32 twice = 2.0f * cos1;
            f32 sin2 = twice * sin1;
            f32 y8 = k * cos2;
            f32 y5 = 1.7320508f * ry * sin1;
            f32 y4 = k * sin2;
            f32 y7 = 0.8660254f * ry * twice;
            second[0 * stride] = y4;
            second[1 * stride] = y5;
            second[2 * stride] = y6;
            second[3 * stride] = y7;
            second[4 * stride] = y8;
            f32* third = second + 5 * stride;
            if (count >= 10) {
                f32 c3 = cc - 3.0f * ss;
                f32 k3 = 0.7905694f * rr * r;
                f32 h = 0.5f * y;
                f32 s3 = 3.0f * cc - ss;
                f32 five = 5.0f * yy;
                f32 y15 = k3 * cos1 * c3;
                f32 rk = 0.61237246f * r;
                f32 h2 = five - 3.0f;
                f32 k1 = rk * (five - 1.0f);
                f32 k2 = 1.9364917f * y * rr;
                f32 y9 = k3 * sin1 * s3;
                f32 y14 = k2 * cos2;
                f32 y13 = k1 * cos1;
                f32 y12 = h * h2;
                f32 y11 = k1 * sin1;
                f32 y10 = k2 * sin2;
                *third = y9;
                third += stride;
                *third = y10;
                third += stride;
                *third = y11;
                third += stride;
                *third = y12;
                third += stride;
                *third = y13;
                third += stride;
                *third = y14;
                third += stride;
                *third = y15;
            }
        } else {
            for (u32 i = 4; i < count; i++)
                out[i * stride] = 0.0f;
            out[6 * stride] = yy;
            if (count >= 10)
                out[12 * stride] = y;
        }
    }
}

// The same as Unk_3a8ad0 has it: the products are worked out in another order. (Both are plain inline
// functions: a static one's loop of zeros becomes a memset.)
inline void Unk_3a8ad0_Direction(u32 count, f32 x, f32 y, f32 z, f32* out, u32 stride) {
    out[0] = 1.0f;
    out[1 * stride] = -x;
    out[2 * stride] = y;
    out[3 * stride] = z;
    if (count >= 5) {
        f32 yy = y * y;
        if (yy < 0.99f) {
            f32 rr = 1.0f - yy;
            f32 r = sqrtf(rr);
            f32 ry = r * y;
            f32 k = 0.8660254f * rr;
            f32 scale = 1.0f / r;
            f32 sin1 = scale * -x;
            f32 cos1 = scale * z;
            f32 cc = cos1 * cos1;
            f32 ss = sin1 * sin1;
            f32 cos2 = cc - ss;
            f32 twice = 2.0f * cos1;
            f32 sin2 = twice * sin1;
            f32 y5 = 1.7320508f * ry * sin1;
            f32 y4 = k * sin2;
            f32 y6 = 1.5f * yy - 0.5f;
            f32 y7 = 0.8660254f * ry * twice;
            f32 y8 = k * cos2;
            out[4 * stride] = y4;
            out[5 * stride] = y5;
            out[6 * stride] = y6;
            out[7 * stride] = y7;
            out[8 * stride] = y8;
            if (count >= 10) {
                f32 k3 = 0.7905694f * rr * r;
                f32 s3 = 3.0f * cc - ss;
                f32 k1 = 0.61237246f * r * (5.0f * yy - 1.0f);
                f32 k2 = 1.9364917f * y * rr;
                f32 c3 = cc - 3.0f * ss;
                f32 y15 = k3 * cos1 * c3;
                f32 y14 = k2 * cos2;
                f32 y9 = k3 * sin1 * s3;
                f32 y10 = k2 * sin2;
                f32 y12 = 0.5f * y * (5.0f * yy - 3.0f);
                f32 y13 = k1 * cos1;
                f32 y11 = k1 * sin1;
                out[9 * stride] = y9;
                out[10 * stride] = y10;
                out[11 * stride] = y11;
                out[12 * stride] = y12;
                out[13 * stride] = y13;
                out[14 * stride] = y14;
                out[15 * stride] = y15;
            }
        } else {
            for (u32 i = 4; i < count; i++)
                out[i * stride] = 0.0f;
            out[6 * stride] = yy;
            if (count >= 10)
                out[12 * stride] = y;
        }
    }
}

// 0x71003a8ad0: one direction, with each order's weight
void Unk_3a8ad0(u32 count, f32 x, f32 y, f32 z, f32* out) {
    Unk_3a8ad0_Direction(count, x, y, z, out, 1);
    u32 order = 1;
    u32 i = 0;
    do {
        out[i] *= Unk_3a8ad0_Weights[order - 1];
        i++;
        order += i / (order * order);
    } while (i < count);
}

// 0x71003a8df0
void Unk_3a8df0(u32 count, f32* table) {
    for (u32 i = 0; i < 32; i++)
        Unk_3a8df0_Direction(count, Unk_1b1ecc0[i][0], Unk_1b1ecc0[i][1], Unk_1b1ecc0[i][2],
                             table + i, 32);
}
