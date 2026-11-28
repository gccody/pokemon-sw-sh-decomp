#pragma once
// A grid of 6 x 5 small polymorphic records (Unk_23ac998), each owned through
// an allocator, built with its row and column. The records' own functions
// are another TU (0x7100801720-0x71008017e0: src/battle/battle_engine/
// Unk_801720.cpp and the leaf functions after it). Placeholder names: rename
// once the classes are known.
#include <memory>

#include <types.h>

#include "unsorted/Unk_23f4660.h"

// Its row and column, set when it's made, and a value and whether it's set
// (Unk_801780_update sets it once, Unk_8017d0_clearField10 clears the flag).
struct Unk_23ac998_Data {
    u8 field_0;
    u32 field_4;
    u8 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_23ac998_Data, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_23ac998_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23ac998_Data, field_c, 0xc);
PKMN_SIZE_ASSERT(Unk_23ac998_Data, 0x10);

// Its destructor (0x7100801750, 0x7100801760) is in
// src/unsorted/virtual/Unk_801750.cpp, which declares it without members.
class Unk_23ac998 {
public:
    Unk_23ac998(u8 row, u32 column);
    virtual ~Unk_23ac998();

    // 0x7100801770: copies the other's data.
    void Unk_801770(const Unk_23ac998* other);

    Unk_23ac998_Data field_8;
};
PKMN_OFFSET_ASSERT(Unk_23ac998, field_8, 0x8);
PKMN_SIZE_ASSERT(Unk_23ac998, 0x18);

class Unk_23ac978 {
public:
    explicit Unk_23ac978(Unk_239a418_Allocator* allocator);
    virtual ~Unk_23ac978();

    void Unk_800d90(Unk_239a418_Allocator* allocator);
    void Unk_801270();
    void Unk_801440(const Unk_23ac978* other);
    void Unk_8015d0();

    std::unique_ptr<Unk_23ac998, Unk_23f4660_Deleter> field_8[6][5];
};
PKMN_OFFSET_ASSERT(Unk_23ac978, field_8, 0x8);
PKMN_SIZE_ASSERT(Unk_23ac978, 0x3c8);
