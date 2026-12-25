#pragma once
#include <nn/nex/Unk_StringMap.h>

// A class of the game (vtable 0x7102418070) that keeps a string and a map
// from strings to values of NEX's.
class Unk_2418070 : public nn::nex::RootObject {
public:
    Unk_2418070() : field_8(true) {}
    Unk_2418070(const Unk_2418070& other);
    ~Unk_2418070() override {}

    u8 field_8;
    u64 field_10;
    u32 field_18;
    u64 field_20;
    u64 field_28;
    nn::nex::String field_30;
    u64 field_58;
    Unk_Map<nn::nex::String, Unk_15beca0_Value> field_60;
};
PKMN_OFFSET_ASSERT(Unk_2418070, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2418070, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2418070, field_60, 0x60);

// Derived from it, with its destructor (vtable 0x7102418050).
class Unk_2418050 : public Unk_2418070 {
public:
    Unk_2418050() {
        field_10 = 0;
        field_18 = 0;
        field_20 = 0;
        field_28 = 0;
        field_58 = 0;
    }
};
