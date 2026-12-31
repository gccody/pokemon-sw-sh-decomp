// Scope: common
// Where the way from one point to another goes through an opening.
#include "Unk_3f3470.h"

#define UNK_CLAMP(value, low, high) \
    (((value) < (low)) ? (low) : (((value) > (high)) ? (high) : (value)))

// 0x71003eace0
void Unk_3eace0(const Unk_3f3470_Opening* opening, const Unk_3f3470_Vector* from,
                const Unk_3f3470_Vector* to, Unk_3f3470_Vector3* out) {
    Unk_3f3470_Vector3 start(*from);
    Unk_3f3470_Vector3 end(*to);
    const Unk_3f3470_Vector& middle = opening->field_48;
    const Unk_3f3470_Vector3& front = opening->field_0;
    Unk_3f3470_Vector3 far = end - middle;
    Unk_3f3470_Vector3 near = start - middle;
    f32 distance = front.Dot(near);
    f32 side = distance * front.Dot(far);
    if (side > 0.0f) {
        // Both on the same side: as if it started on the other one.
        start = start + front * (-2.0f * distance);
        near = start - middle;
    }
    Unk_3f3470_Vector3 way = end - start;
    Unk_3f3470_Vector3 hit = near + way * fabsf(distance / fabsf(front.Dot(way)));
    // A macro: the points are worked out again for each use of `value`.
    f32 x = UNK_CLAMP(hit.Dot(opening->field_60), -opening->field_54.x, opening->field_54.x);
    f32 y = UNK_CLAMP(hit.Dot(opening->field_c), -opening->field_54.y, opening->field_54.y);
    f32 z = UNK_CLAMP(front.Dot(hit), -opening->field_54.z, opening->field_54.z);
    if (side > 0.0f) {
        // Then it goes around the side that is the nearest.
        f32 restX = opening->field_54.x - fabsf(x);
        f32 restY = opening->field_54.y - fabsf(y);
        if (restX < restY)
            x = (x >= 0.0f ? 1.0f : -1.0f) * opening->field_54.x;
        else if (restY < restX)
            y = (y >= 0.0f ? 1.0f : -1.0f) * opening->field_54.y;
    }
    *out = opening->field_48;
    *out = *out + opening->field_60 * x;
    *out = *out + opening->field_c * y;
    *out = *out + opening->field_0 * z;
}
