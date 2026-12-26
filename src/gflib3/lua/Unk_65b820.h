#pragma once
// What gflib3's Lua machine (src/gflib3/lua/Unk_65b490.cpp) runs. Placeholder names: rename once
// the classes are known.
#include <types.h>

class Unk_239a418_Allocator;

// The bytes of a script's file.
struct Unk_65b820_File {
    u8 _0[0x180];
    u64 field_180;
    u8 _188[0x8];
    const char* field_190;
};
PKMN_OFFSET_ASSERT(Unk_65b820_File, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_65b820_File, field_190, 0x190);
struct Unk_65b820_Holder {
    u8 _0[0x8];
    Unk_65b820_File* field_8;
};
PKMN_OFFSET_ASSERT(Unk_65b820_Holder, field_8, 0x8);
