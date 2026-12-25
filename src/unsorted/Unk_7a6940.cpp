// Scope: common
//
// A menu's callable: the chosen entry's text takes the color of the chosen one,
// the one before gets the others' back (src/unsorted/Unk_7a3a10.h).
#include "unsorted/Unk_7a3a10.h"

extern u64 Unk_23a8ad8[];  // the texts' names

struct Unk_7a6940_Menu {
    u8 _0[0x2b0];
    Unk_14aaec0_Parts* field_2b0;
    u8 _2b8[0x4d0];
    Unk_7a3a10_Color field_788;  // of the others
    Unk_7a3a10_Color field_78c;  // of the chosen one
};
PKMN_OFFSET_ASSERT(Unk_7a6940_Menu, field_788, 0x788);

// 0x71007a6940
void Unk_7a6940(void* captured, void* from_, void* to_) {
    const u32* from = static_cast<const u32*>(from_);
    const u32* to = static_cast<const u32*>(to_);
    u32 previous = *from;
    Unk_7a6940_Menu* self = *static_cast<Unk_7a6940_Menu**>(captured);
    u32 next = *to;
    u64 name = Unk_23a8ad8[previous];
    Unk_7a3a10(self->field_2b0, name)->Unk_SetColor(self->field_788);
    name = Unk_23a8ad8[next];
    Unk_7a3a10(self->field_2b0, name)->Unk_SetColor(self->field_78c);
}
