// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"

struct Unk_d05bc0_Self {
    u64 _0[0x14];
    float32x4_t field_a0;
};
PKMN_OFFSET_ASSERT(Unk_d05bc0_Self, field_a0, 0xa0);
void Unk_990590(f32, f32);

// 0x7100d05bc0
void Unk_d05bc0(void* a0) {
    Unk_d05bc0_Self* self = static_cast<Unk_d05bc0_Self*>(a0);
    float32x4_t v0 = Unk_Rotate(float32x4_t{0.0f, 0.0f, 1.0f, 0.0f}, self->field_a0);
    Unk_990590(vgetq_lane_f32(v0, 0), vgetq_lane_f32(v0, 2));
}
