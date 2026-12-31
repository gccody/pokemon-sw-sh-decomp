// Scope: common
// The points around a listener from the speakers' angles, and the triangles
// between them. Placeholder names.
#include <math.h>

#include "Unk_3c0e30.h"

// A speaker: its distance and the way to it.
struct Unk_3c10c0_Speaker {
    f32 field_0;
    Unk_3c0e30_Angles field_4;
};
PKMN_SIZE_ASSERT(Unk_3c10c0_Speaker, 0xc);

// Finds the triangles of a set of angles: the ones with the last point go to
// `pairs`, and none that the first two arrays (if any) have already.
void Unk_3c0550(Unk_3c0e30_T* self, Unk_3c0e30_Angles* angles, Unk_3c0e30_Array* known,
                Unk_3c0e30_Array* knownPairs, Unk_3c0e30_Array* triangles, Unk_3c0e30_Array* pairs);

static inline void Unk_3c10c0_Wrap(Unk_3c0e30_Angles& angles) {
    if (angles.field_0 > 3.1415927f)
        angles.field_0 -= 6.2831855f;
    if (angles.field_0 < -3.1415927f)
        angles.field_0 += 6.2831855f;
    if (angles.field_4 > 1.5707964f)
        angles.field_4 -= 3.1415927f;
    if (angles.field_4 < -1.5707964f)
        angles.field_4 += 3.1415927f;
}

static inline void Unk_3c10c0_SetAngles(f32 x, f32 y, f32 z, Unk_3c0e30_Angles& out) {
    f32 r = sqrtf(x * x + y * y + z * z);
    out.field_0 = atan2f(y, x);
    out.field_4 = asinf(z / r);
    Unk_3c10c0_Wrap(out);
}

static inline void Unk_3c10c0_SetPoint(f32 angle, f32 height, Unk_3c0e30_Point& out) {
    f32 r = cosf(height);
    out.field_0 = r * cosf(angle);
    out.field_4 = r * sinf(angle);
    out.field_8 = sinf(height);
}

// The angles of a point turned upwards.
inline void Unk_3c10c0_Turn(Unk_3c0e30_Angles* angles, u32 i, const Unk_3c0e30_Point* points) {
    const Unk_3c0e30_Point& p = points[i];
    Unk_3c10c0_SetAngles(-p.field_0, p.field_8, -p.field_4, angles[i]);
}

// 0x71003c10c0: the last point is one straight below
void Unk_3c10c0(Unk_3c0e30_T* self, void* arg1, u32 count) {
    const Unk_3c10c0_Speaker* speakers = static_cast<const Unk_3c10c0_Speaker*>(arg1);
    for (u32 i = 0; i < count; i++) {
        Unk_3c0e30_Angles angles = speakers[i].field_4;
        Unk_3c10c0_Wrap(angles);
        Unk_3c10c0_SetPoint(angles.field_0, angles.field_4, self->field_48[i]);
        self->field_50[i] = angles;
        Unk_3c10c0_Turn(self->field_58, i, self->field_48);
    }
    Unk_3c0e30_Angles below = {0.0f, -1.5707964f};
    Unk_3c10c0_SetPoint(below.field_0, below.field_4, self->field_48[self->field_0 - 1]);
    self->field_50[self->field_0 - 1] = below;
    Unk_3c10c0_Turn(self->field_58, self->field_0 - 1, self->field_48);
    Unk_3c0550(self, self->field_50, nullptr, nullptr, &self->field_8, &self->field_28);
    Unk_3c0550(self, self->field_58, &self->field_8, &self->field_28, &self->field_18,
               &self->field_38);
}
