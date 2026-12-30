#pragma once
// The names of a battle position's cry. Placeholder names: rename once the classes are known.
#include "battle/battle_scene/Unk_23c4ef0_Owner.h"

struct Unk_984ba0_Localb8 {
    char field_0[0x40];
    char field_40[0x10];
    char field_50[0x10];
    bool field_60 = false;
};
PKMN_SIZE_ASSERT(Unk_984ba0_Localb8, 0x61);

// 0x71009849d0
Unk_984ba0_Localb8 Unk_9849d0(Unk_23c4ef0_Poke* poke, const Unk_5cfaf0_Name& kind, u32 cry);
