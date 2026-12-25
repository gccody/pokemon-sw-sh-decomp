// Scope: common
//
// Where a position is as seen from a listener: how far, and at which angles.
#include <math.h>
#include <types.h>

struct Unk_32e540_Vector { f32 field_0, field_4, field_8;
    f32 Unk_Dot(const Unk_32e540_Vector& o) const { return field_0 * o.field_0 + field_4 * o.field_4 + field_8 * o.field_8; }
};
inline Unk_32e540_Vector operator-(const Unk_32e540_Vector& a, const Unk_32e540_Vector& b) {
    Unk_32e540_Vector r;
    r.field_0 = a.field_0 - b.field_0; r.field_4 = a.field_4 - b.field_4; r.field_8 = a.field_8 - b.field_8;
    return r;
}
struct Unk_32e540_Listener {
    u8 _0[0x60];
    Unk_32e540_Vector field_60;  // direction
    u8 _6c[0xc];
    Unk_32e540_Vector field_78;  // position
    f32 field_84;
};
struct Unk_32e540_Ray {
    Unk_32e540_Vector field_0;  // direction
    u8 _c[0xc];
    Unk_32e540_Vector field_18;  // position
    f32 field_24;  // distance over the range
    f32 field_28;  // angle at this end
    f32 field_2c;  // angle at the listener
    u8 _30[0x28];
    f32 field_58;
};
// The arc cosine by a polynomial.
inline f32 Unk_32e540_ArcCosine(f32 x) {
    f32 a = fabsf(x);
    f32 p = (((((84.31466f * a - 242.71996f) * a + 262.81305f) * a - 131.11235f) * a + 29.66154f) * a - 1.4518384f) * a;
    return x >= 0.0f ? 1.5379527f - p : p + 1.6036401f;
}
inline f32 Unk_32e540_Limit(f32 x) {
    x = x < 1.0f ? x : 1.0f;
    return x > -1.0f ? x : -1.0f;
}
PKMN_OFFSET_ASSERT(Unk_32e540_Listener, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_32e540_Ray, field_58, 0x58);

// 0x710032e540: the distance over the listener's scaled range, and the angles at the ray's end and at the listener.
f32 Unk_32e540(const Unk_32e540_Listener* self, Unk_32e540_Ray* ray, f32 scale) {
    Unk_32e540_Vector d = ray->field_18 - self->field_78;
    f32 distance = sqrtf(d.Unk_Dot(d));
    f32 s = self->field_84 * scale;
    ray->field_58 = s;
    ray->field_24 = distance / s;
    if (distance > 0.0f) {
        ray->field_28 = Unk_32e540_ArcCosine(Unk_32e540_Limit(-ray->field_0.Unk_Dot(d) / distance));
        ray->field_2c = Unk_32e540_ArcCosine(Unk_32e540_Limit(self->field_60.Unk_Dot(d) / distance));
    } else {
        ray->field_28 = 0.0f;
        ray->field_2c = 0.0f;
    }
    return ray->field_24;
}
