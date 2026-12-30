#pragma once
// Scope: common
// Ribbon page shared by summary setup, page actions and the list refresh.
#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_14aad40.h"

struct Unk_7a4ba0_List;

class Unk_12e3f60 {
public:
    void Unk_12e3f60_Sort();

    void Unk_Show(const u64& pane) { Unk_14aad40(field_2b0, pane)->field_58_0 = true; }

    u8 _0[0x2b0];
    const Unk_14aaec0_Parts* field_2b0;
    u8 _2b8[0x5d8 - 0x2b8];
    void* field_5d8;  // the Pokemon the scene shows
    Unk_14aad40_Part* field_5e0;
    Unk_7a4ba0_List* field_5e8;  // the list's entries
    void* field_5f0;             // the list
    void* field_5f8;
    void* field_600;
    s32 field_608[98];  // the ribbons, in order
    u8 _790[0x8];
    Unk_1106320_Node field_798;
    u8 _7a8[0x6700 - 0x7a8];
    s32 field_6700;  // the entry of the ribbon the Pokemon wears
    u8 _6704[0x4];
    Unk_14aad40_Part* field_6708;  // the text for none
    Unk_14aad40_Part* field_6710;
};
PKMN_OFFSET_ASSERT(Unk_12e3f60, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_12e3f60, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_12e3f60, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_12e3f60, field_798, 0x798);
PKMN_OFFSET_ASSERT(Unk_12e3f60, field_6700, 0x6700);
PKMN_OFFSET_ASSERT(Unk_12e3f60, field_6708, 0x6708);
PKMN_OFFSET_ASSERT(Unk_12e3f60, field_6710, 0x6710);
PKMN_SIZE_ASSERT(Unk_12e3f60, 0x6718);
