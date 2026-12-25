// Scope: common
// nn::pia: three stations' addresses forgotten.
#include "pia/common/Unk_165fb10.h"

struct Unk_16c9290_Entry {
    Unk_16c9290_Entry() : field_0(0), field_28(), field_38(0), field_3c(1) {}

    u16 field_0;
    nn::pia::Unk_1652c70 field_8;
    u8 field_28[0x10];
    u32 field_38;
    u16 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_16c9290_Entry, field_3c, 0x3c);
PKMN_SIZE_ASSERT(Unk_16c9290_Entry, 0x40);

struct Unk_16c9290_Self {
    u8 _0[0xd0];
    Unk_16c9290_Entry field_d0;
    Unk_16c9290_Entry field_110;
    Unk_16c9290_Entry field_150;
};
PKMN_OFFSET_ASSERT(Unk_16c9290_Self, field_150, 0x150);

// 0x71016c9290
void Unk_16c9290(Unk_16c9290_Self* self) {
    self->field_d0 = Unk_16c9290_Entry();
    self->field_110 = Unk_16c9290_Entry();
    self->field_150 = Unk_16c9290_Entry();
}
