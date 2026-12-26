// Scope: common
// The value of a curve at a place: between two of its points, and then by the
// curve's scale. Written from the executable. Placeholder names.
#include "Unk_39d1b0.h"
#include "Unk_FastMath.h"

typedef Unk_39d1b0_Curve::Table Unk_32e6c0_Table;

f32 Unk_32e950(f32 at, f32 from, f32 to, u32 curve);

// Decibels from what is missing to 1, with the sign of `x`.
static inline f32 Unk_32e6c0_ToDecibels(f32 x) {
    f32 sign = x < 0.0f ? 1.0f : -1.0f;
    x = x < 1.0f ? x : 1.0f;
    x = x > -1.0f ? x : -1.0f;
    return sign * Unk_ToDecibels(1.0f + sign * x);
}

static inline f32 Unk_32e6c0_Scale(f32 value, u32 scale) {
    switch (scale) {
        case 2:
            return Unk_32e6c0_ToDecibels(value);
        case 3:
            return Unk_Pow10(value);
        case 4:
            return Unk_FromDecibels(value);
        default:
            return value;
    }
}

// 0x710032e6c0: starts to look at the point `index`; `out` gets the last one before x
f32 Unk_32e6c0(void* a0, u32 index, void* out, f32 x) {
    Unk_32e6c0_Table* self = static_cast<Unk_32e6c0_Table*>(a0);
    f32 value;
    for (;; ++index) {
        if (index >= self->field_8 - 1) {
            value = self->field_0[self->field_8 - 1].field_4;
            break;
        }
        if (self->field_0[index].field_0 >= x) {
            value = self->field_0[index].field_4;
            break;
        }
        if (self->field_0[index + 1].field_0 > x) {
            switch (self->field_0[index].field_8) {
                case 4: {
                    f32 x0 = self->field_0[index].field_0;
                    f32 x1 = self->field_0[index + 1].field_0;
                    f32 y0 = self->field_0[index].field_4;
                    f32 y1 = self->field_0[index + 1].field_4;
                    value = y0 + (x - x0) / (x1 - x0) * (y1 - y0);
                    break;
                }
                case 9:
                    value = self->field_0[index].field_4;
                    break;
                default:
                    value = Unk_32e950(
                        (x - self->field_0[index].field_0) /
                            (self->field_0[index + 1].field_0 - self->field_0[index].field_0),
                        self->field_0[index].field_4, self->field_0[index + 1].field_4,
                        self->field_0[index].field_8);
                    break;
            }
            break;
        }
    }
    *static_cast<u32*>(out) = index;
    return Unk_32e6c0_Scale(value, self->field_c);
}
