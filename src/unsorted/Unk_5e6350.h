#pragma once
// The place of a save file: its account, its number and the name of its
// directory. Placeholder names: rename once the class is known.
#include <types.h>

#include "unsorted/Unk_d0c0.h"

struct Unk_5e6350_Name : Unk_5cfaf0_Name {
    Unk_5e6350_Name() : Unk_5cfaf0_Name("") {}
    Unk_5e6350_Name(Unk_5e6350_Name&& other) = default;

    // Takes over the other's string, letting go of its own first.
    Unk_5e6350_Name& operator=(Unk_5cfaf0_Name&& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        if (field_18) {
            static_cast<Unk_239a4f8*>(field_18)->vf4();
            field_18 = nullptr;
        }
        Unk_2399470* string = other.field_18;
        other.field_18 = nullptr;
        field_18 = string;
        return *this;
    }
};
PKMN_SIZE_ASSERT(Unk_5e6350_Name, 0x20);

struct Unk_5e6350_User {
    Unk_5e6350_User(u64 a, u64 b) : field_0(a), field_8(b) {}

    u64 field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_5e6350_User, 0x10);

struct Unk_5e6350_Save {
    Unk_5e6350_Save(s32 number, u64 a2, const u64& a3, const Unk_5e6350_User& user);

    u64 field_0;
    u64 field_8;
    s32 field_10;  // -1: none
    Unk_5e6350_Name field_18;
    u64 field_38;
    Unk_5e6350_User field_40;
};
PKMN_OFFSET_ASSERT(Unk_5e6350_Save, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5e6350_Save, field_40, 0x40);
PKMN_SIZE_ASSERT(Unk_5e6350_Save, 0x50);

// No save.
Unk_5e6350_Save Unk_5e6720();
