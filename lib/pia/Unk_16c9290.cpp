// Scope: common
// nn::pia: three stations' addresses forgotten.
#include "pia/common/Unk_16c9290.h"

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
