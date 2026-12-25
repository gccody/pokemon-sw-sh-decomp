#pragma once
// A class on gflib3's other reference-counted object (vtable 0x710239b248,
// 0xe8 bytes) that a pool hands out (src/unsorted/Unk_5f9550.cpp). Placeholder
// names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a4c0.h"

class Unk_239b248 : public Unk_239a4c0 {
public:
    explicit Unk_239b248(u32 index);
    ~Unk_239b248() override;

    alignas(8) u8 field_58[0x78];
    s64 field_d0;
    u64 field_d8;
    u32 field_e0;
};
PKMN_SIZE_ASSERT(Unk_239b248, 0xe8);
PKMN_OFFSET_ASSERT(Unk_239b248, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239b248, field_d0, 0xd0);
