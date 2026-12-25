// Scope: common
#include <arm_neon.h>

#include <types.h>

struct Unk_d369c0_Vec {
    float32x4_t value;
};

// A state to go to, and how long that takes.
struct Unk_d369c0_Value {
    Unk_d369c0_Value() {}

    bool field_0;
    bool field_1;
    Unk_d369c0_Vec field_10;
    Unk_d369c0_Vec field_20;
    f32 field_30;  // the time that has passed
    f32 field_34;  // the time it takes
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_d369c0_Value, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d369c0_Value, field_38, 0x38);

struct Unk_d369c0_Self {
    u8 _0[0x510];
    Unk_d369c0_Value field_510;
    Unk_d369c0_Vec field_550;
};
PKMN_OFFSET_ASSERT(Unk_d369c0_Self, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_d369c0_Self, field_550, 0x550);

// 0x7100d369c0
void Unk_d369c0(void* a0, void* a1) {
    Unk_d369c0_Self* self = static_cast<Unk_d369c0_Self*>(a0);
    self->field_510 = *static_cast<const Unk_d369c0_Value*>(a1);
    self->field_510.field_0 = true;
    self->field_510.field_1 = true;
    self->field_510.field_30 = 0.0f;
    if (self->field_510.field_34 <= 0.0f) {
        self->field_510.field_34 = 1.0f;
    }
    self->field_550 = self->field_510.field_10;
}
