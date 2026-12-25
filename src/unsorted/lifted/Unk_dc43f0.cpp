// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"

template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_dc43f0_Self_70;
struct Unk_dc43f0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual float32x4_t vf20(f32);
    u8 _8[0x68];
    Unk_dc43f0_Self_70* field_70;
    u8 _78[0x20];
    f32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_dc43f0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_dc43f0_Self, field_98, 0x98);
struct Unk_dc43f0_Self_70 {
    u64 _0[0x14];
    float32x4_t field_a0;
    float32x4_t field_b0;
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_dc43f0_Self_70, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_dc43f0_Self_70, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_dc43f0_Self_70, field_c0, 0xc0);
f32 Unk_13c9e50(f32);
float32x4_t Unk_972c70(f32, f32, f32);

// 0x7100dc43f0
void Unk_dc43f0(void* a0, f64 a1, f64 a2) {
    Unk_dc43f0_Self* self = static_cast<Unk_dc43f0_Self*>(a0);
    Unk_dc43f0_Self_70* p0 = self->field_70;
    if (p0 == nullptr) {
        return;
    }
    self->field_98 = 0;
    float32x4_t r0 = self->vf20(0.0f);
    p0->field_b0 = r0;
    p0->field_c0 = 1;
    f32 v0 = Unk_Get(self->field_98) + 3e+01f;
    float32x4_t v1 = vsetq_lane_f32(0.0f, self->vf20(v0) - r0, 1);
    float32x4_t v2 = Unk_Normalize(v1);
    f32 v4;
    if (Unk_Sum(v1 * v1) != 0.0f) {
        f32 v3 = Unk_Sum(v2 * float32x4_t{0.0f, 0.0f, 1.0f, 0.0f});
        f32 r1 = Unk_13c9e50(v3 < -1.0f ? -1.0f : 1.0f < v3 ? 1.0f : v3);
        v4 = vgetq_lane_f32(v2, 0) < 0.0f ? -r1 : r1;
    } else {
        v4 = 0.0f;
    }
    float32x4_t r2 = Unk_972c70(v4, 0.0f, 0.0f);
    p0->field_a0 = r2;
    p0->field_c0 = 1;
}
