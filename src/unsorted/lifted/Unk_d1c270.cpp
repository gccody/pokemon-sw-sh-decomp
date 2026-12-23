// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"

f32 Unk_13c9e50(f32);
void Unk_972c70(f32, f32, f32);

// 0x7100d1c270
void Unk_d1c270(u64, void* a1) {
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    float32x4_t v0 = vsetq_lane_f32(0.0f, *p1_, 1);
    float32x4_t v1 = Unk_Normalize(v0);
    f32 v3;
    if (Unk_Sum(v0 * v0) != 0.0f) {
        f32 v2 = Unk_Sum(v1 * float32x4_t{0.0f, 0.0f, 1.0f, 0.0f});
        f32 r0 = Unk_13c9e50(v2 < -1.0f ? -1.0f : 1.0f < v2 ? 1.0f : v2);
        v3 = vgetq_lane_f32(v1, 0) < 0.0f ? -r0 : r0;
    } else {
        v3 = 0.0f;
    }
    Unk_972c70(v3, 0.0f, 0.0f);
}
