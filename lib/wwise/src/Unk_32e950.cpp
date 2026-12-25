// Scope: common
//
// A value between two others by a curve: powers, and polynomials for sines.
// Placeholder names.
#include <types.h>

static inline f32 Unk_32e950_Between(f32 at, f32 from, f32 to) {
    return from + at * (to - from);
}

// Half the sine of x.
static inline f32 Unk_32e950_HalfSine(f32 x) {
    f32 x2 = x * x;
    return (((x2 * -9.181827e-05f + 0.0041531627f) * x2 - 0.08332414f) * x2 + 0.4999983f) * x;
}

// 0x710032e950: `at` goes from 0 to 1
f32 Unk_32e950(f32 at, f32 from, f32 to, u32 curve) {
    switch (curve) {
        case 0: {
            f32 rest = 1.0f - at;
            return Unk_32e950_Between(rest * rest * rest, to, from);
        }
        case 1: {
            f32 x = at * 1.5707964f;
            f32 x2 = x * x;
            return x *
                       (((x2 * -0.00018363654f + 0.008306325f) * x2 - 0.16664828f) * x2 +
                        0.9999966f) *
                       (to - from) +
                   from;
        }
        case 2:
            return from + (at - 3.0f) * at * 0.5f * (from - to);
        case 3:
            if (at > 0.5f)
                return Unk_32e950_Between(1.0f - Unk_32e950_HalfSine(3.1415927f - at * 3.1415927f),
                                          from, to);
            {
                f32 x = at * 3.1415927f;
                f32 x2 = x * x;
                return x *
                           (((x2 * -9.181827e-05f + 0.0041531627f) * x2 - 0.08332414f) * x2 +
                            0.4999983f) *
                           (to - from) +
                       from;
            }
        case 4:
            return from + (to - from) * at;
        case 5: {
            f32 x = at * 3.1415927f;
            f32 x2 = x * x;
            f32 sine = ((x2 * 0.000484834f - 0.01961384f) * x2 + 0.2476748f) * x2 + 0.00069670216f;
            return Unk_32e950_Between(sine, from, to);
        }
        case 6:
            return Unk_32e950_Between((at + 1.0f) * at * 0.5f, from, to);
        case 7: {
            f32 x = at * 1.5707964f;
            f32 x2 = x * x;
            f32 sine = ((x2 * -0.0012712094f + 0.04148775f) * x2 - 0.49991244f) * x2 + 0.9999933f;
            return Unk_32e950_Between(sine, to, from);
        }
        case 8:
            return Unk_32e950_Between(at * at * at, from, to);
        default:
            return 0.0f;
    }
}
