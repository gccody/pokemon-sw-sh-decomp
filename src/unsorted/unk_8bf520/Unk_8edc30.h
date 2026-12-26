// Scope: common
// What the battle's status view asks about a Pokemon (0x71008ecf40 on): the
// Pokemon's place with what is known of it, one row of the view's table, and
// what to show for the row. Placeholder names: rename once the class is known.
#pragma once
#include "battle/battle_logic/source/netwatch/Unk_8a9b50.h"

struct Unk_7ee6b0;
struct Unk_7ee6b0_Field;

// Unk_8ed1c0 fills it in for a battle and a place.
struct Unk_8edc30_Self {
    Unk_23b9048* field_0 = nullptr;
    u32 field_8 = 0xff;
    Unk_7ee6b0* field_10 = nullptr;
    u8 field_18 = 0;
    u8 field_19 = 0;
    u32 field_1c = 0;
    const Unk_7ee6b0_Field* field_20 = nullptr;
    u8 field_28 = 5;
    u8 field_29 = 0;
};
PKMN_OFFSET_ASSERT(Unk_8edc30_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_8edc30_Self, field_29, 0x29);

// A row of the table (Unk_8edd80_get): what it's about, how its turns are
// shown, and which effect it is.
struct Unk_8edc30_In {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_SIZE_ASSERT(Unk_8edc30_In, 0x20);

struct Unk_8edc30_Out {
    u64 field_0 = 0;
    u64 field_8 = 0;
    u32 field_10 = 0;
    u32 field_14 = 1;
    u32 field_18 = 0;
    u32 field_1c = 0;
    u32 field_20 = 0;
};
PKMN_SIZE_ASSERT(Unk_8edc30_Out, 0x28);

bool Unk_8edc30(Unk_8edc30_Out* out, const Unk_8edc30_Self* self, const Unk_8edc30_In* in);
