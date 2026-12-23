// Scope: common
#include <types.h>

class Unk_23c4ef0_Poke;
void Unk_97a010(void*);

struct Unk_97d960_Self {
    u8 _0[0x4d8];
    f32 field_4d8;
    u8 _4dc[0x4];
    u32 field_4e0;
    u8 _4e4[0x10];
    u32 field_4f4;
};
PKMN_OFFSET_ASSERT(Unk_97d960_Self, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(Unk_97d960_Self, field_4f4, 0x4f4);

// 0x710097d960
void Unk_97d960(Unk_23c4ef0_Poke* a0, f32 value) {
    Unk_97d960_Self* self = reinterpret_cast<Unk_97d960_Self*>(a0);
    if (self->field_4e0 == 0x37a && self->field_4f4 == 2) {
        if (value != 0.0f && value < 1.0f)
            value = 1.0f;
    }
    self->field_4d8 = value;
    Unk_97a010(self);
}
