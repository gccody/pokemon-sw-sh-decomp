// Scope: common
//
// A menu's callable: the chosen entry's text takes the color of the chosen one,
// the one before gets the others' back (src/unsorted/Unk_7a3a10.h).
#include "unsorted/Unk_7a3a10.h"

extern u64 Unk_23fc658[];  // the texts' names

struct Unk_f2c250_Menu {
    u8 _0[0x2b0];
    Unk_14aaec0_Parts* field_2b0;
    u8 _2b8[0x458];
    Unk_7a3a10_Color field_710;  // of the others
    Unk_7a3a10_Color field_714;  // of the chosen one
};
PKMN_OFFSET_ASSERT(Unk_f2c250_Menu, field_710, 0x710);

// 0x7100f2c250
void Unk_f2c250(void* captured, void* from_, void* to_) {
    const u32* from = static_cast<const u32*>(from_);
    const u32* to = static_cast<const u32*>(to_);
    u32 previous = *from;
    Unk_f2c250_Menu* self = *static_cast<Unk_f2c250_Menu**>(captured);
    u32 next = *to;
    u64 name = Unk_23fc658[previous];
    Unk_7a3a10(self->field_2b0, name)->Unk_SetColor(self->field_710);
    name = Unk_23fc658[next];
    Unk_7a3a10(self->field_2b0, name)->Unk_SetColor(self->field_714);
}
