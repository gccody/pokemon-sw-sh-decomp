#pragma once
// What the battle app's view that selects a move shows. Placeholder names: rename once the classes
// are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_918c10_Move {
    u32 field_0;  // the move
    u32 field_4;
    u32 field_8;
};
PKMN_SIZE_ASSERT(Unk_918c10_Move, 0xc);

struct Unk_918c10_Moves {
    Unk_239a418_Ref<Unk_239a418> field_0;  // the messages
    u64 field_8;
    u32 field_10;
    Unk_918c10_Move field_14[4];
    bool field_44;
    bool field_45;
    u32 field_48;
};
PKMN_SIZE_ASSERT(Unk_918c10_Moves, 0x50);
PKMN_OFFSET_ASSERT(Unk_918c10_Moves, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_918c10_Moves, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_918c10_Moves, field_48, 0x48);

void Unk_918c10(void* view, void* moves);
