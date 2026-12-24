// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"

struct Unk_e36820_Rotation;
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_1205b60_Self {
    u32 _0[0x1f];
    u16 field_7c;
    bool field_7e;
    u8 _7f[0x1];
    float32x4_t field_80;
    float32x4_t field_90;
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1205b60_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_1205b60_Self, field_7e, 0x7e);
PKMN_OFFSET_ASSERT(Unk_1205b60_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1205b60_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1205b60_Self, field_a0, 0xa0);
struct Unk_1205ec0_Self_a8;
struct Unk_1205ec0_Self {
    u32 _0[0x1f];
    u8 field_7c;
    u8 field_7d;
    bool field_7e;
    u8 _7f[0x1];
    float32x4_t field_80;
    float32x4_t field_90;
    void* field_a0;
    Unk_1205ec0_Self_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_1205ec0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_1205ec0_Self, field_7d, 0x7d);
PKMN_OFFSET_ASSERT(Unk_1205ec0_Self, field_7e, 0x7e);
PKMN_OFFSET_ASSERT(Unk_1205ec0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1205ec0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1205ec0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1205ec0_Self, field_a8, 0xa8);
struct Unk_1205ec0_Self_a8 {
    u64 _0[0x14];
    float32x4_t field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1205ec0_Self_a8, field_a0, 0xa0);
void Unk_c5ad80(void*, u32, void*);
extern f32 Unk_1b14dc0 __attribute__((visibility("hidden")));
float32x4_t Unk_972c70(f32, f32, f32);
float32x4_t Unk_971950(const Unk_e36820_Rotation&);

// 0x7101205b60
void Unk_1205b60(void* a0, bool a1) {
    Unk_1205b60_Self* self = static_cast<Unk_1205b60_Self*>(a0);
    self->field_7c = 1;
    self->field_7e = a1;
    if (a1) {
        return;
    }
    float32x4_t v0 = self->field_80;
    float32x4_t v1 = self->field_90;
    void* p0 = self->field_a0;
    float32x4_t v2 = Unk_Rotate(float32x4_t{0.0f, 0.0f, -1.0f, 0.0f}, Unk_Multiply(v1, v0));
    float32x4_t v3 = v2;
    if (vgetq_lane_f32(v2, 1) >= 0.0f) {
        v3 = vsetq_lane_f32(Unk_1b14dc0, v2, 1);
    }
    float32x4_t l0;
    l0 = v3;
    Unk_c5ad80(p0, 1, &l0);
}

// 0x7101205ec0
void Unk_1205ec0(void* a0) {
    Unk_1205ec0_Self* self = static_cast<Unk_1205ec0_Self*>(a0);
    bool v0 = self->field_7e;
    if (!v0 && self->field_7c != 0) {
        return;
    }
    float32x4_t v1 = self->field_a8->field_a0;
    float32x4_t l0;
    l0 = v1;
    if (v0) {
        reinterpret_cast<Unk_Vector&>(self->field_80) = reinterpret_cast<Unk_Vector&>(l0);
    }
    float32x4_t v2;
    if (self->field_7c == 0 && self->field_7d != 0) {
        float32x4_t r0 =
            Unk_972c70(vgetq_lane_f32(Unk_971950(*reinterpret_cast<Unk_e36820_Rotation*>(&l0)), 1),
                       0.0f, 0.0f);
        l0 = r0;
        v2 = r0;
    } else {
        v2 = v1;
    }
    float32x4_t v3 = self->field_90;
    void* p0 = self->field_a0;
    float32x4_t v4 = Unk_Rotate(float32x4_t{0.0f, 0.0f, -1.0f, 0.0f}, Unk_Multiply(v3, v2));
    float32x4_t v5 = v4;
    if (vgetq_lane_f32(v4, 1) >= 0.0f) {
        v5 = vsetq_lane_f32(Unk_1b14dc0, v4, 1);
    }
    float32x4_t l1;
    l1 = v5;
    Unk_c5ad80(p0, 1, &l1);
    self->field_7e = false;
}
