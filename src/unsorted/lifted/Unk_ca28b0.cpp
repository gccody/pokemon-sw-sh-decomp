// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_ca28b0_Self {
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
PKMN_OFFSET_ASSERT(Unk_ca28b0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_ca28b0_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_ca28b0_Self, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_ca28b0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_ca28b0_Self, field_109, 0x109);
struct Unk_ca2940_Self {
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
PKMN_OFFSET_ASSERT(Unk_ca2940_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_ca2940_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_ca2940_Self, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_ca2940_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_ca2940_Self, field_109, 0x109);
float32x4_t Unk_972c70(f32, f32, f32);
u32 Unk_ca2500(void*, void*, void*, f32);

// 0x7100ca28b0
void Unk_ca28b0(void* a0, void* a1, u32 a2, bool a3, bool a4, bool a5, f32 a6) {
    Unk_ca28b0_Self* self = static_cast<Unk_ca28b0_Self*>(a0);
    bool v0 = a3;
    bool v1 = a4;
    bool v2 = a5;
    float32x4_t l0;
    l0 = Unk_972c70(a6, 0.0f, 0.0f);
    self->field_dc = v0;
    self->field_a0 = Unk_ca2500(self, a1, &l0, 0.0f);
    self->field_ac = a2;
    self->field_108 = v1;
    self->field_109 = v2;
}

// 0x7100ca2940
void Unk_ca2940(void* a0, void* a1, void* a2, u32 a3, bool a4, bool a5, bool a6) {
    Unk_ca2940_Self* self = static_cast<Unk_ca2940_Self*>(a0);
    bool v0 = a5;
    self->field_dc = a4;
    bool v1 = a6;
    self->field_a0 = Unk_ca2500(self, a1, a2, 0.0f);
    self->field_ac = a3;
    self->field_108 = v0;
    self->field_109 = v1;
}
