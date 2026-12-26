#pragma once
// gflib3's Lua machine as what makes and frees one sees it, without sol2: the class itself is in
// src/gflib3/lua/Unk_65b490.cpp. Placeholder names: rename once the class is known.
#include "gflib3/lua/Unk_65b820.h"

class Unk_65b490 {
public:
    Unk_65b490(Unk_239a418_Allocator* allocator, Unk_239a418_Allocator* heap);
    ~Unk_65b490();
    void Unk_65b820(const Unk_65b820_Holder& file);

    Unk_239a418_Allocator* field_0;
    Unk_239a418_Allocator* field_8;
    // Its sol::state, and what frees it.
    void* field_10;
    void* field_18[3];
    // The table its script returned (a sol::table).
    void* field_30;
    s32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_65b490, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_65b490, field_30, 0x30);
PKMN_SIZE_ASSERT(Unk_65b490, 0x40);
