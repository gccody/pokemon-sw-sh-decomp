// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <nn/util.h>
#include <types.h>

struct Unk_65cd70;
struct Unk_65cd70_arg1;
struct Unk_5aba70_Self {
    u64 _0[0x2];
    u8 field_10[0x10];
    float32x4_t field_20;
};
PKMN_OFFSET_ASSERT(Unk_5aba70_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5aba70_Self, field_20, 0x20);
void Unk_65cd70_set(Unk_65cd70*, const Unk_65cd70_arg1*);

// 0x71005aba70
void Unk_5aba70(void* a0, f32, f32, f32, f32, float32x4_t) {
    Unk_5aba70_Self* self = static_cast<Unk_5aba70_Self*>(a0);
    float32x4_t v0 = self->field_20;
    float32x4_t v1 = v0 * v0;
    float32x2_t v2 = vget_high_f32(v1) + vget_low_f32(v1);
    float32x2_t v3 = vpadd_f32(v2, v2);
    float32x4_t v4 = vcombine_f32(v3, v3);
    float32x4_t v5 = vrsqrteq_f32(v4);
    float32x4_t v6 = v5 * vrsqrtsq_f32(v5, v5 * v4);
    uint32x4_t v7 = vcgtq_f32(vdupq_n_f32(nn::util::detail::FloatQuaternionEpsilon), v4);
    float32x4_t l0;
    l0 = vreinterpretq_f32_u32(
        vbicq_u32(vreinterpretq_u32_f32(v0 * (v6 * vrsqrtsq_f32(v6, v4 * v6))), v7));
    if (vgetq_lane_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(v4), v7)), 0) !=
        0.0f) {
        Unk_65cd70_set(reinterpret_cast<Unk_65cd70*>(self->field_10),
                       reinterpret_cast<const Unk_65cd70_arg1*>(&l0));
        return;
    }
}
