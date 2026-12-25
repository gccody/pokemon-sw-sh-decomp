// Scope: common
#include <types.h>

#include "gflib3/Unk_VectorMath.h"

struct Unk_11b2a60_Object {
    u8 _0[0xa0];
    float32x4_t field_a0;
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11b2a60_Object, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11b2a60_Object, field_b0, 0xb0);

struct Unk_11b2a60_Self {
    u8 _0[0x80];
    Unk_11b2a60_Object* field_80;
    u8 _88[0x58];
    bool field_e0;
};
PKMN_OFFSET_ASSERT(Unk_11b2a60_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11b2a60_Self, field_e0, 0xe0);

// 0x71011b2a60
float32x4_t Unk_11b2a60(void* a0) {
    Unk_11b2a60_Self* self = static_cast<Unk_11b2a60_Self*>(a0);
    if (!self->field_e0 || self->field_80 == nullptr)
        return vdupq_n_f32(0.0f);
    float32x4_t front = Unk_Rotate(float32x4_t{0.0f, 0.0f, 80.0f, 0.0f}, self->field_80->field_a0);
    return self->field_80->field_b0 + front;
}
