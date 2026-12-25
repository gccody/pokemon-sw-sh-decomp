// Scope: common
#include <arm_neon.h>

#include <types.h>

struct Unk_d35b20_Value {
    Unk_d35b20_Value() {}

    float32x4_t field_0;
    float32x4_t field_10;
    f32 field_20[4];
    f32 field_30[4];
};

struct Unk_d35b20_Self {
    u8 _0[0x3e0];
    u32 field_3e0;  // which of the three
    Unk_d35b20_Value field_3f0;
    Unk_d35b20_Value field_430;
    Unk_d35b20_Value field_470;
};
PKMN_OFFSET_ASSERT(Unk_d35b20_Self, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_d35b20_Self, field_470, 0x470);

// 0x7100d35b20
Unk_d35b20_Value Unk_d35b20(void* a0) {
    Unk_d35b20_Self* self = static_cast<Unk_d35b20_Self*>(a0);
    switch (self->field_3e0) {
        case 0:
            return self->field_3f0;
        case 1:
            return self->field_430;
        case 2:
            return self->field_470;
    }
    return self->field_3f0;
}
