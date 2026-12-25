// Scope: common
// Clears what is known of three addresses.
#include <types.h>
#include "pia/common/Unk_165fb10.h"

struct Unk_16c9290_Entry {
    Unk_16c9290_Entry()
        : field_0(0), field_28(0), field_30(0), field_38(0), field_3c(true), field_3d(false) {}

    u16 field_0;
    nn::pia::Unk_1652c70 field_8;
    u64 field_28;
    u64 field_30;
    u32 field_38;
    bool field_3c;
    bool field_3d;
};
PKMN_OFFSET_ASSERT(Unk_16c9290_Entry, field_28, 0x28);
PKMN_SIZE_ASSERT(Unk_16c9290_Entry, 0x40);

struct Unk_16c9290_Self {
    u8 _0[0xd0];
    Unk_16c9290_Entry field_d0;
    Unk_16c9290_Entry field_110;
    Unk_16c9290_Entry field_150;
};
PKMN_OFFSET_ASSERT(Unk_16c9290_Self, field_150, 0x150);

// 0x71016c9290
void Unk_16c9290(void* a0) {
    auto* self = static_cast<Unk_16c9290_Self*>(a0);
    self->field_d0 = Unk_16c9290_Entry();
    self->field_110 = Unk_16c9290_Entry();
    self->field_150 = Unk_16c9290_Entry();
}
