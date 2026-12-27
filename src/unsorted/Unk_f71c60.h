// What a card that shows an entry of the online battle's list is made from.
// Placeholder names: rename once the classes are known.
#pragma once

#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_f71c60_Entry;
struct Unk_f71c60_Params {
    u64 field_0;
    Unk_239a418* field_8 = nullptr;
    Unk_239a418* field_10 = nullptr;
    const void* field_18 = nullptr;
    Unk_239a418* field_20 = nullptr;
    Unk_239a418* field_28 = nullptr;
    Unk_239a418* field_30 = nullptr;
    Unk_239a418* field_38 = nullptr;
    void* field_40 = nullptr;
    u32 field_48 = 0;
};
PKMN_OFFSET_ASSERT(Unk_f71c60_Params, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f71c60_Params, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f71c60_Params, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_f71c60_Params, field_48, 0x48);
PKMN_SIZE_ASSERT(Unk_f71c60_Params, 0x50);
void Unk_f71c60(void* params);
