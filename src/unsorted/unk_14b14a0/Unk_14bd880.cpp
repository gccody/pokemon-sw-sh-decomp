// Scope: common
//
// Setting a player's icon, from the "player_icon_table" of a document.
// Placeholder names: rename once the class is known.
#include <types.h>

#include "unsorted/Unk_1106320.h"

struct Unk_14bd880_Icon {
    u8 _0[0x3d0];
};

struct Unk_14bd880_Self {
    u8 _0[0x170];
    Unk_1106320_Node field_170;
    Unk_14bd880_Icon* field_180;
};
PKMN_OFFSET_ASSERT(Unk_14bd880_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_14bd880_Self, field_180, 0x180);

void Unk_14bcfd0(void* icon, Unk_11069b0_String name);

// 0x71014bd880 (Shield 0x71014bd910)
void Unk_14bd880(void* a0, u32 index, u32 id) {
    Unk_14bd880_Self* self = static_cast<Unk_14bd880_Self*>(a0);
    Unk_1106320_Node table = self->field_170.Unk_11063e0("player_icon_table");
    Unk_14bcfd0(&self->field_180[static_cast<s32>(index)],
                table.Unk_1106320(static_cast<s32>(id)).Unk_11063e0("iconName").Unk_11069b0(""));
}
