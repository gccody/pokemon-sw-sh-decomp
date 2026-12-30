#pragma once
// What makes the wild Pokémon that turn up (vtable 0x71023e36f8): it's told where the player is
// (0x7100cdd740), chooses from a place's slots (0x7100cdef40) and rolls the rest
// (0x7100cde2f0). Placeholder names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a4c0.h"
#include "unsorted/Unk_cdd480_Entry.h"

// The first Pokémon of the party.
struct Unk_23e36f8_Kind {
    Unk_23e36f8_Kind() : field_0(0), field_2(0), field_4(0) {}

    u16 field_0;  // the species
    u16 field_2;  // the form
    u8 field_4;   // the ability
    u8 field_5[3];
};
PKMN_SIZE_ASSERT(Unk_23e36f8_Kind, 0x8);
struct Unk_23e36f8_Lead {
    Unk_23e36f8_Kind field_0;
    u32 field_8 = 2;  // the gender
    u8 field_c = 0;
};
PKMN_SIZE_ASSERT(Unk_23e36f8_Lead, 0x10);

struct Unk_23e36f8_Flags {
    u32 field_0 : 1;
    u32 field_1 : 1;
    u32 field_2 : 1;
    u32 field_3 : 1;
    u32 field_4 : 1;
    u32 field_5 : 1;
    u32 field_6 : 1;
    u32 field_7 : 25;
};
// What the first Pokémon's ability does (0x7100cddbb0).
struct Unk_23e36f8_AbilityFlags {
    u32 field_0 : 1;
    u32 field_1 : 1;
    u32 field_2 : 1;
    u32 field_3 : 1;
    u32 field_4 : 1;
    u32 field_5 : 1;
    u32 field_6 : 1;
    u32 field_7 : 1;
    u32 field_8 : 1;
    u32 field_9 : 1;
    u32 field_10 : 1;
    u32 field_11 : 21;
};
PKMN_SIZE_ASSERT(Unk_23e36f8_AbilityFlags, 0x4);
struct Unk_23e36f8_Options {
    Unk_23e36f8_Flags field_0;
    Unk_23e36f8_AbilityFlags field_4;
};
PKMN_SIZE_ASSERT(Unk_23e36f8_Options, 0x8);

class Unk_23e36f8 : public Unk_239a4c0 {
public:
    Unk_23e36f8();
    ~Unk_23e36f8() override;

    Unk_cdd480_Entry field_58[6];
    u32 field_268 = 0;
    u64 field_270 = 0xcbf29ce484222645;  // a name's hash, as the two below: of an empty one here
    u32 field_278 = 0;
    u64 field_280 = 0xcbf29ce484222645;
    u64 field_288 = 0xcbf29ce484222645;
    Unk_23e36f8_Lead field_290;
    u32 field_2a0 = 0;
    bool field_2a4 = false;
    Unk_23e36f8_Options field_2a8 = {};
};
PKMN_SIZE_ASSERT(Unk_23e36f8, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_23e36f8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23e36f8, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_23e36f8, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_23e36f8, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_23e36f8, field_2a8, 0x2a8);
