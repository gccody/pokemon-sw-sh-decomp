// Scope: common
#include <arm_neon.h>
#include <types.h>
struct Unk_cef0b0_Self {
    u64 _0[0x9b];
    u32 field_4d8;
    f32 field_4dc;
    u8 _4e0[0x10];
    float32x4_t field_4f0;
    u8 _500[0xac];
    f32 field_5ac;
};
PKMN_OFFSET_ASSERT(Unk_cef0b0_Self, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(Unk_cef0b0_Self, field_4dc, 0x4dc);
PKMN_OFFSET_ASSERT(Unk_cef0b0_Self, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_cef0b0_Self, field_5ac, 0x5ac);

inline f32 Unk_Length(float32x4_t v) {
    float32x4_t v2 = v * v;
    float32x2_t v3 = vget_high_f32(v2) + vget_low_f32(v2);
    float32x2_t v4 = vpadd_f32(v3, v3);
    return vgetq_lane_f32(vsqrtq_f32(vcombine_f32(v4, v4)), 0);
}
// 0x7100cef0b0
void Unk_cef0b0(void* a0) {
    Unk_cef0b0_Self* self = static_cast<Unk_cef0b0_Self*>(a0);
    f32 v;
    switch (self->field_4d8) {
        case 2:
            v = Unk_Length(vsetq_lane_f32(0.0f, self->field_4f0, 1));
            break;
        case 1:
            v = self->field_4dc;
            break;
        default:
            v = 0.0f;
            break;
    }
    self->field_5ac = v;
}
