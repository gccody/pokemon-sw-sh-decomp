#pragma once
// gflib3's string table (Unk_236d838, a singleton: src/unsorted/Unk_5650.cpp)
// and the string objects it makes (Unk_2399408, vtable 0x7102399408). A table
// string is a string object (Unk_2399470, src/unsorted/Unk_d0c0.h) that owns
// a copy of its characters, allocated from the table's allocator; the table
// keeps one per hash, under its lock, and a string takes itself out of it when
// it's destroyed. The table's functions are in src/unsorted/Unk_5cff50.cpp,
// the string's in src/gflib3/Unk_5cf9c0.cpp. Placeholder names: rename once
// the classes are known.
#include <types.h>

#include "gflib3/Unk_2399590.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_d0c0.h"

class Unk_2399408;

// The map's mapped type (its rehash, 0x71005d0670, and __rehash, 0x71005d0780,
// are instantiated in src/unsorted/Unk_597350.cpp): the string of a hash.
struct Unk_5d0780 {
    Unk_2399408* field_0;
};
static_assert(sizeof(Unk_5d0780) == 0x8, "Unk_5d0780");

// What the table's functions read of it: its allocator (the singletons' +0x8,
// Unk_7c20_Base's), a lock and the strings by their hash.
class Unk_236d838 {
public:
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x50 - 0x10];
    Unk_2399590_Lock field_50;
    Unk_2771620_Map<u64, Unk_5d0780> field_68;
};
PKMN_OFFSET_ASSERT(Unk_236d838, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d838, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_236d838, field_68, 0x68);
PKMN_SIZE_ASSERT(Unk_236d838, 0xc0);

// The table (a unique_ptr in src/unsorted/Unk_5650.cpp): its object.
extern Unk_236d838* Unk_24ba100;

// A table string, 0x78 bytes: the copy of its characters at +0x70.
class Unk_2399408 : public Unk_2399470 {
public:
    explicit Unk_2399408(const char* str);
    ~Unk_2399408() override;
    void vf2() override;

    char* field_70;
};
static_assert(sizeof(Unk_2399408) == 0x78, "Unk_2399408");
PKMN_OFFSET_ASSERT(Unk_2399408, field_70, 0x70);

// 0x71005d03d0: takes `str` out of the table, if it's the table's string of
// its hash.
void Unk_5d03d0(Unk_236d838* self, Unk_2399408* str);
