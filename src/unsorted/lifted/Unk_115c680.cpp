// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"

struct Unk_241b710_Self;
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_115c680_Self_410;
struct Unk_115c680_Self {
    u64 _0[0x7e];
    float32x4_t field_3f0;
    u8 _400[0x10];
    Unk_115c680_Self_410* field_410;
    u8 _418[0x8];
    float32x4_t field_420;
    float32x4_t field_430;
    u64 field_440;
    u8 _448[0x8];
    u64 field_450;
    u32 field_458;
    u8 _45c[0x2c];
    bool field_488;
};
PKMN_OFFSET_ASSERT(Unk_115c680_Self, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_115c680_Self, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_115c680_Self, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_115c680_Self, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_115c680_Self, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_115c680_Self, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_115c680_Self, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_115c680_Self, field_488, 0x488);
struct Unk_115c680_Self_410_1a8 {
    u64 _0[0x22];
    float32x4_t field_110;
};
PKMN_OFFSET_ASSERT(Unk_115c680_Self_410_1a8, field_110, 0x110);
struct Unk_115c680_Self_410 {
    u64 _0[0x35];
    Unk_115c680_Self_410_1a8* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_115c680_Self_410, field_1a8, 0x1a8);
float32x4_t* Unk_112ea00(Unk_241b710_Self*);
float32x4_t* Unk_112e830(Unk_241b710_Self*);

// 0x710115c680
void Unk_115c680(void* a0) {
    Unk_115c680_Self* self = static_cast<Unk_115c680_Self*>(a0);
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
    float32x4_t v8 = *Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(self));
    Unk_115c680_Self_410* p0 = self->field_410;
    self->field_3f0 = Unk_Rotate(v0 - v8, v7);
    reinterpret_cast<Unk_Vector&>(self->field_430) =
        reinterpret_cast<Unk_Vector&>(p0->field_1a8->field_110);
    reinterpret_cast<Unk_Vector&>(self->field_420) =
        reinterpret_cast<Unk_Vector&>(p0->field_1a8->field_110);
}
