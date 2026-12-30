// Scope: common
//
// Where a position is as seen from a listener: how far, and at which angles.
#include "Unk_32e540.h"

typedef Unk_32c870_Vector Unk_32e540_Vector;
inline Unk_32e540_Vector operator-(const Unk_32e540_Vector& a, const Unk_32e540_Vector& b) {
    Unk_32e540_Vector r;
    r.field_0 = a.field_0 - b.field_0; r.field_4 = a.field_4 - b.field_4; r.field_8 = a.field_8 - b.field_8;
    return r;
}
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
PKMN_OFFSET_ASSERT(Unk_32e540_Ray, field_58, 0x58);

// 0x710032e540: the distance over the listener's scaled range, and the angles at the ray's end and at the listener.
f32 Unk_32e540(const Unk_32e540_Listener* self, Unk_32e540_Ray* ray, f32 scale) {
    Unk_32e540_Vector d = ray->field_18 - self->field_78;
    f32 distance = sqrtf(d.Dot(d));
    f32 s = self->field_84 * scale;
    ray->field_58 = s;
    ray->field_24 = distance / s;
    if (distance > 0.0f) {
        ray->field_28 = Unk_32e540_ArcCosine(Unk_32e540_Limit(-ray->field_0.Dot(d) / distance));
        ray->field_2c = Unk_32e540_ArcCosine(Unk_32e540_Limit(self->field_60.Dot(d) / distance));
    } else {
        ray->field_28 = 0.0f;
        ray->field_2c = 0.0f;
    }
    return ray->field_24;
}
