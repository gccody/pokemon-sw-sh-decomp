// Scope: common
//
// A menu's callable: the chosen entry's text takes the color of the chosen one,
// the one before gets the others' back (src/unsorted/Unk_7a3a10.h).
#include "unsorted/Unk_7a3a10.h"

extern const u64 Unk_1f25cf8[] __attribute__((visibility("hidden")));  // the texts' names

struct Unk_e3f210_Menu {
    u8 _0[0x190];
    Unk_14aaec0_Parts* field_190;
    u8 _198[0x38];
    Unk_7a3a10_Color field_1d0;  // of the others
    Unk_7a3a10_Color field_1d4;  // of the chosen one
};
PKMN_OFFSET_ASSERT(Unk_e3f210_Menu, field_1d0, 0x1d0);

// 0x7100e3f210
void Unk_e3f210(void* captured, void* from_, void* to_) {
    const u32* from = static_cast<const u32*>(from_);
    const u32* to = static_cast<const u32*>(to_);
    u32 previous = *from;
    Unk_e3f210_Menu* self = *static_cast<Unk_e3f210_Menu**>(captured);
    u32 next = *to;
    Unk_7a3a10(self->field_190, u64(Unk_1f25cf8[previous]))->Unk_SetColor(self->field_1d0);
    Unk_7a3a10(self->field_190, u64(Unk_1f25cf8[next]))->Unk_SetColor(self->field_1d4);
}
