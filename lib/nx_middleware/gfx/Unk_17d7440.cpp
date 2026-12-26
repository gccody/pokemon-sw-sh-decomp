// Scope: common
// Placeholder names: rename once the owning class is known.
// NintendoWare's effects: a point on a stripe's curve.
#include <arm_neon.h>
#include <math.h>
#include <nn/util.h>
#include <types.h>
#include "Unk_17cd230_Math.h"

void Unk_17ccee0(float32x4_t*,
                 const float32x4_t*,
                 const float32x4_t*,
                 const float32x4_t*,
                 const float32x4_t*,
                 f32);

struct Unk_17d7440_Point {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
    Unk_17d7440_Point* field_30;
    Unk_17d7440_Point* field_38;
};
PKMN_OFFSET_ASSERT(Unk_17d7440_Point, field_38, 0x38);

inline void Unk_Set(float32x4_t* out, const float32x4_t& v) {
    *out = v;
    Unk_17cd230_PutY(out, vgetq_lane_f32(v, 1));
    Unk_17cd230_PutZ(out, vgetq_lane_f32(v, 2));
}
inline void Unk_SetScaled(float32x4_t* out, float32x4_t v, f32 scale) {
    *out = vsetq_lane_f32(0.0f, vmulq_n_f32(v, scale), 3);
}

inline float32x4_t Unk_Lerp(const float32x4_t& a, const float32x4_t& b, f32 t) {
    f32 rest = 1.0f - t;
    return vaddq_f32(vmulq_n_f32(a, rest), vmulq_n_f32(b, t));
}

// 0x71017d7440: a point between two of a stripe's, along a curve
void Unk_17d7440(float32x4_t* point,
                 float32x4_t* color,
                 const Unk_17d7440_Point* at,
                 int index,
                 int count,
                 f32 t) {
    float32x4_t start, end, startSlope, endSlope;
    if (index == 0) {
        const Unk_17d7440_Point* next = at->field_30;
        const Unk_17d7440_Point* after = next->field_30;
        Unk_Set(&start, at->field_0);
        Unk_Set(&end, next->field_0);
        Unk_SetScaled(&endSlope, after->field_0 - at->field_0, 0.5f);
        Unk_SetScaled(&startSlope, (next->field_0 - at->field_0) + (next->field_0 - after->field_0),
                      0.25f);
        *color = Unk_Lerp(at->field_10, next->field_10, t);
    } else if (index == count - 1) {
        const Unk_17d7440_Point* last = at->field_38;
        const Unk_17d7440_Point* before = last->field_38;
        Unk_Set(&start, last->field_0);
        Unk_Set(&end, at->field_0);
        Unk_SetScaled(&startSlope, at->field_0 - before->field_0, 0.5f);
        Unk_SetScaled(&endSlope, (last->field_0 - at->field_0) + (last->field_0 - before->field_0),
                      -0.25f);
        t = 1.0f;
        *color = Unk_Lerp(last->field_10, at->field_10, t);
    } else if (index == count - 2) {
        const Unk_17d7440_Point* next = at->field_30;
        const Unk_17d7440_Point* last = next->field_38;
        const Unk_17d7440_Point* before = last->field_38;
        Unk_Set(&start, last->field_0);
        Unk_Set(&end, next->field_0);
        Unk_SetScaled(&startSlope, next->field_0 - before->field_0, 0.5f);
        Unk_SetScaled(&endSlope,
                      (last->field_0 - next->field_0) + (last->field_0 - before->field_0), -0.25f);
        *color = Unk_Lerp(last->field_10, next->field_10, t);
    } else {
        const Unk_17d7440_Point* next = at->field_30;
        const Unk_17d7440_Point* after = next->field_30;
        const Unk_17d7440_Point* before = at->field_38;
        Unk_Set(&start, at->field_0);
        Unk_Set(&end, next->field_0);
        Unk_SetScaled(&startSlope, next->field_0 - before->field_0, 0.5f);
        Unk_SetScaled(&endSlope, after->field_0 - at->field_0, 0.5f);
        *color = Unk_Lerp(at->field_10, next->field_10, t);
    }
    Unk_17ccee0(point, &start, &startSlope, &end, &endSlope, t);
}
