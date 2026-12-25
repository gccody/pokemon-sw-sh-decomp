// Scope: common
// Two objects turned by an angle around the vertical axis.
#include "gflib3/Unk_SinCos.h"

struct Unk_c33bc0_Object {
    void Unk_SetRotation(float32x4_t rotation) {
        field_c0 = 1;
        field_a0 = rotation;
    }

    u8 _0[0xa0];
    float32x4_t field_a0;
    u8 _b0[0x10];
    u8 field_c0;
};
struct Unk_c33bc0_Self {
    u8 _0[0xf0];
    Unk_c33bc0_Object* field_f0;
    Unk_c33bc0_Object* field_f8;
};

// 0x7100c33bc0
void Unk_c33bc0(void* a0, f32 angle) {
    Unk_c33bc0_Self* self = static_cast<Unk_c33bc0_Self*>(a0);
    const float32x4_t up = {0.0f, 1.0f, 0.0f, 0.0f};
    Unk_c33bc0_Object* object = self->field_f0;
    float32x4_t old = object->field_a0;
    float32x4_t rotation = Unk_Multiply(Unk_RotationAbout(up, angle), old);
    if (object != nullptr)
        object->Unk_SetRotation(rotation);
    if (self->field_f8 != nullptr)
        self->field_f8->Unk_SetRotation(rotation);
}
