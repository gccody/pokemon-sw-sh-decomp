// Scope: common
#include <types.h>

#include "gflib3/Unk_VectorMath.h"

class Unk_13f6d80_Object {
public:
    float32x4_t Unk_d05a80();

    u8 _0[0xa0];
    float32x4_t field_a0;
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_13f6d80_Object, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_13f6d80_Object, field_b0, 0xb0);

// 0x7100d05a80
float32x4_t Unk_13f6d80_Object::Unk_d05a80() {
    float32x4_t front = Unk_Rotate(float32x4_t{0.0f, 0.0f, 1.0f, 0.0f}, field_a0);
    return field_b0 + front * vdupq_n_f32(40.0f);
}
