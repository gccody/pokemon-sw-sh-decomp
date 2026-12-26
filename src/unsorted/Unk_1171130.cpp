// Scope: common
//
// Moves a transform to where a camp's object is, from where they were (0x7101171130). Placeholder
// names: rename once the class is known.
#include "contents/pokecamp/source/Unk_11364d0.h"
#include "gflib3/Unk_65ccf0.h"

struct Unk_1171130_Self {
    u8 _0[0x80];
    Unk_65ccf0_Vector field_80;
    Unk_65ccf0_Vector field_90;
    Unk_65ccf0_Vector field_a0;
    Unk_65ccf0_Transform field_b0;
    bool field_e0;
};
PKMN_OFFSET_ASSERT(Unk_1171130_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1171130_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1171130_Self, field_e0, 0xe0);

// A vector over another, lane by lane, but for the last.
inline float32x4_t Unk_Over(const float32x4_t& a, const float32x4_t& b) {
    float32x4_t r = vdupq_n_f32(0.0f);
    r[0] = a[0] / b[0];
    r[1] = a[1] / b[1];
    r[2] = a[2] / b[2];
    return r;
}

// NON_MATCHING: the flag's store and the address of +0xb0 come in the other order.
// 0x7101171130
void Unk_1171130(Unk_1171130_Self* self) {
    if (!self->field_e0)
        return;
    Unk_65ccf0_Transform& to = self->field_b0;
    self->field_e0 = false;
    Unk_241b710_Self* object = reinterpret_cast<Unk_241b710_Self*>(self);
    to.SetScale({Unk_Over(Unk_112e660(object), self->field_80.value)});
    const float32x4_t& rotation = Unk_112e830(object);
    to.SetRotation({Unk_11364d0_Mul(rotation, Unk_11364d0_Inverse(self->field_90.value))});
    to.SetTranslation({Unk_112ea00(object).v - self->field_a0.value});
}
