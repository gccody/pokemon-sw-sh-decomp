// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_d03a70_Self {
    u64 _0[0x16];
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_d03a70_Self, field_b0, 0xb0);

// 0x7100d03a70
bool Unk_d03a70(void* a0, void* a1) {
    Unk_d03a70_Self* self = static_cast<Unk_d03a70_Self*>(a0);
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    float32x4_t v0 = self->field_b0 - *p1_;
    float32x4_t v1 = v0 * v0;
    float32x2_t v2 = vget_high_f32(v1) + vget_low_f32(v1);
    return vget_lane_f32(vpadd_f32(v2, v2), 0) <= 6.4e+03f;
}
