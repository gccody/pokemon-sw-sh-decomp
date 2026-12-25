// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"

struct Unk_241b710_Self;
struct Unk_115bfd0_Self {
    u64 _0[0x7e];
    float32x4_t field_3f0;
    u8 _400[0x40];
    u64 field_440;
    u8 _448[0x8];
    u64 field_450;
    u32 field_458;
    u8 _45c[0x2c];
    bool field_488;
};
PKMN_OFFSET_ASSERT(Unk_115bfd0_Self, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_115bfd0_Self, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_115bfd0_Self, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_115bfd0_Self, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_115bfd0_Self, field_488, 0x488);
struct Unk_115c230_Self_410;
struct Unk_115c230_Self {
    u64 _0[0x7e];
    float32x4_t field_3f0;
    u8 _400[0x10];
    Unk_115c230_Self_410* field_410;
    u8 _418[0x8];
    u64 field_420;
    u64 field_428;
    u64 field_430;
    u64 field_438;
    u64 field_440;
    u8 _448[0x8];
    u64 field_450;
    u32 field_458;
    u8 _45c[0x2c];
    bool field_488;
};
PKMN_OFFSET_ASSERT(Unk_115c230_Self, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_115c230_Self, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_115c230_Self, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_115c230_Self, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_115c230_Self, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_115c230_Self, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_115c230_Self, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_115c230_Self, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_115c230_Self, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_115c230_Self, field_488, 0x488);
struct Unk_115c230_Self_410_1a8 {
    u64 _0[0x1e];
    u64 field_f0;
    u64 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_115c230_Self_410_1a8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_115c230_Self_410_1a8, field_f8, 0xf8);
struct Unk_1f07bd0_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f07bd0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f07bd0_Data, field_8, 0x8);
struct Unk_115c230_Self_410 {
    u64 _0[0x35];
    Unk_115c230_Self_410_1a8* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_115c230_Self_410, field_1a8, 0x1a8);
float32x4_t* Unk_112ea00(Unk_241b710_Self*);
float32x4_t* Unk_112e830(Unk_241b710_Self*);
extern Unk_1f07bd0_Data Unk_1f07bd0;

// 0x710115bfd0
void Unk_115bfd0(void* a0) {
    Unk_115bfd0_Self* self = static_cast<Unk_115bfd0_Self*>(a0);
    self->field_440 = 0x3f80000000000000;
    self->field_450 = 0;
    self->field_488 = false;
    self->field_458 = 0x42a00000;
    float32x4_t v0 = *Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(self)) +
                     float32x4_t{0.0f, 8e+01f, 0.0f, 0.0f};
    float32x4_t v1 = *Unk_112e830(reinterpret_cast<Unk_241b710_Self*>(self));
    float32x4_t v2 = Unk_Conjugate(v1);
    float32x4_t v3 = Unk_LengthSq(v1);
    float32x4_t v4 = vrecpeq_f32(v3);
    float32x4_t v5 = v4 * vrecpsq_f32(v4, v3);
    float32x4_t v6 = v2 * (v5 * vrecpsq_f32(v5, v3));
    float32x4_t v7 = Unk_Multiply(float32x4_t{0.0f, 0.0f, 0.0f, 1.0f},
                                  vbslq_f32(vceqq_f32(v3, vdupq_n_f32(0.0f)), v2, v6));
    self->field_3f0 = Unk_Rotate(v0 - *Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(self)), v7);
}

// 0x710115c230
void Unk_115c230(void* a0) {
    Unk_115c230_Self* self = static_cast<Unk_115c230_Self*>(a0);
    self->field_440 = 0x3f80000000000000;
    self->field_450 = 0;
    self->field_488 = false;
    self->field_458 = 0x42a00000;
    float32x4_t v0 = *Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(self)) +
                     float32x4_t{0.0f, 8e+01f, 0.0f, 0.0f};
    float32x4_t v1 = *Unk_112e830(reinterpret_cast<Unk_241b710_Self*>(self));
    float32x4_t v2 = Unk_Conjugate(v1);
    float32x4_t v3 = Unk_LengthSq(v1);
    float32x4_t v4 = vrecpeq_f32(v3);
    float32x4_t v5 = v4 * vrecpsq_f32(v4, v3);
    float32x4_t v6 = v2 * (v5 * vrecpsq_f32(v5, v3));
    float32x4_t v7 = Unk_Multiply(float32x4_t{0.0f, 0.0f, 0.0f, 1.0f},
                                  vbslq_f32(vceqq_f32(v3, vdupq_n_f32(0.0f)), v2, v6));
    self->field_3f0 = Unk_Rotate(v0 - *Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(self)), v7);
    u64 v8 = Unk_1f07bd0.field_0;
    u64 v9 = Unk_1f07bd0.field_8;
    self->field_438 = v9;
    self->field_428 = v9;
    self->field_430 = v8;
    self->field_420 = v8;
    Unk_115c230_Self_410_1a8* p0 = self->field_410->field_1a8;
    p0->field_f0 = 0;
    p0->field_f8 = 0;
}
