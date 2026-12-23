// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_ca2440_Self {
    u64 _0[0x14];
    u32 field_a0;
    u8 _a4[0x8];
    u32 field_ac;
    u8 _b0[0x2c];
    bool field_dc;
    u8 _dd[0x2b];
    bool field_108;
    bool field_109;
};
PKMN_OFFSET_ASSERT(Unk_ca2440_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_ca2440_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_ca2440_Self, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_ca2440_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_ca2440_Self, field_109, 0x109);
float32x4_t Unk_972c70(f32, f32, f32);
f32 Unk_990590(f32, f32);
u32 Unk_ca2500(void*, void*, void*, f32);

// 0x7100ca2440
void Unk_ca2440(void* a0,
                void* a1,
                void* a2,
                void* a3,
                u32 a4,
                bool a5,
                bool a6,
                bool a7,
                bool a8) {
    Unk_ca2440_Self* self = static_cast<Unk_ca2440_Self*>(a0);
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    float32x4_t* p3_ = static_cast<float32x4_t*>(a3);
    float32x4_t v0 = *p3_ - *p1_;
    bool v1 = a5;
    bool v2 = a6;
    bool v3 = a7;
    float32x4_t l0;
    l0 = Unk_972c70(Unk_990590(vgetq_lane_f32(v0, 0), vgetq_lane_f32(v0, 2)), 0.0f, 0.0f);
    self->field_dc = v1;
    self->field_a0 = Unk_ca2500(self, a2, &l0, a8 ? 1.0471976f : 0.2617994f);
    self->field_ac = a4;
    self->field_108 = v2;
    self->field_109 = v3;
}
