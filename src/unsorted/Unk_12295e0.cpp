// Scope: common
//
// How far from the middle of the view a point is, as a part of a size's half (0x71012295e0).
// Placeholder names: rename once the class is known.
#include <arm_neon.h>

#include "unsorted/Unk_12295e0.h"

inline void Unk_Measure(bool& found, f32& largest, f32 place, f32 size) {
    const f32 distance = place + -0.5f;
    if (distance != 0.0f)
        Unk_KeepLargest(found, largest, __builtin_fabsf(distance) / (size * 0.5f));
}

// 0x71012295e0
void Unk_12295e0(Unk_239a418* scene,
                 const void* point,
                 bool& found,
                 f32& largest,
                 f32 width,
                 f32 height) {
    float32x4_t place = Unk_1204dd0(Unk_12295e0_Scene(scene), point);
    if (!(place[3] > 0.0f))
        return;
    place = vmulq_n_f32(place, 1.0f / place[3]);
    const f32 x = place[0] * 0.5f + 0.5f;
    const f32 y = 0.5f - place[1] * 0.5f;
    if (height > 0.0f)
        Unk_Measure(found, largest, y, height);
    if (width > 0.0f)
        Unk_Measure(found, largest, x, width);
}
