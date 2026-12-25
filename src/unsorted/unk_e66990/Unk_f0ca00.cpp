// Scope: common
//
// Showing the picture of a given kind in a view. Placeholder names: rename once
// the class is known.
#include "unsorted/Unk_91ed00.h"

struct Unk_f0ca00_Self {
    u8 _0[0x60];
    Unk_91ed00_Files* field_60;
    u8 _68[0x98];
    Unk_23f4760 field_100;
};
PKMN_OFFSET_ASSERT(Unk_f0ca00_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f0ca00_Self, field_100, 0x100);

// The name of the file the pictures are in.
extern const Unk_5cfad0_Literal Unk_23fb1b8 __attribute__((visibility("hidden")));

// 0x7100f0ca00
void Unk_f0ca00(void* a0, u32 kind) {
    Unk_f0ca00_Self* self = static_cast<Unk_f0ca00_Self*>(a0);
    Unk_239a418_Ref<Unk_239a418> picture =
        Unk_e7ea90(self->field_60->field_b0, Unk_23fb1b8.Unk_5cfad0(), kind).m_ptr->field_60;
    Unk_8f19b0(&self->field_100, 0x726adea42ac6066d, picture, 0xe7eb860b13c9ce0a, kind);
}
