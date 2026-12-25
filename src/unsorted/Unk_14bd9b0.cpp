// Scope: common
// Sets a player's icon. Placeholder names: rename once the class is known.
#include <types.h>

#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_add740_Callable.h"

struct Unk_14bd9b0_Icon {
    u8 _0[0x3d0];
};

struct Unk_14bd9b0_Self {
    u8 _0[0x170];
    Unk_1106320_Node field_170;  // the document's root
    Unk_14bd9b0_Icon* field_180;
};
PKMN_OFFSET_ASSERT(Unk_14bd9b0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_14bd9b0_Self, field_180, 0x180);

void Unk_14bd2a0(void* icon, Unk_11069b0_String name, u32 arg2, Unk_add740_Callable callable);

// 0x71014bd9b0
void Unk_14bd9b0(void* a0, u32 a1, u32 a2, u32 a3, void* a4) {
    Unk_14bd9b0_Self* self = static_cast<Unk_14bd9b0_Self*>(a0);
    Unk_1106320_Node table = self->field_170.Unk_11063e0("player_icon_table");
    Unk_14bd2a0(&self->field_180[static_cast<s32>(a1)],
                table.Unk_1106320(static_cast<s32>(a2)).Unk_11063e0("iconName").Unk_11069b0(""), a3,
                *static_cast<const Unk_add740_Callable*>(a4));
}
