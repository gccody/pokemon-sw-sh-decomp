// Scope: common
// The place of a save file: its account, its number and the name of its
// directory. Placeholder names: rename once the class is known.
#include <stdio.h>

#include <types.h>

#include "unsorted/Unk_5e7640.h"

struct Unk_5e6350_Name : Unk_5cfaf0_Name {
    Unk_5e6350_Name() : Unk_5cfaf0_Name("") {}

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

struct Unk_5e6350_User {
    Unk_5e6350_User(u64 a, u64 b) : field_0(a), field_8(b) {}

    u64 field_0;
    u64 field_8;
};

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

// A string's name.
inline Unk_5cfaf0_Name Unk_NameOf(const Unk_5e7640_String& string) {
    return reinterpret_cast<const Unk_d0c0_String&>(string).Unk_5cfaf0();
}

// The user of none (zeroes).
extern const Unk_5e6350_User Unk_1f075d0 __attribute__((visibility("hidden")));

// 0x71005e6350
Unk_5e6350_Save::Unk_5e6350_Save(s32 number, u64 a2, const u64& a3, const Unk_5e6350_User& user)
    : field_8(a2), field_10(number), field_38(a3), field_40(user.field_0, user.field_8) {
    if (number == -1) {
        field_18 = Unk_NameOf(Unk_5e7640_String::Empty());
    } else {
        char name[0x10];
        snprintf(name, sizeof(name), "save%d", number);
        field_18 = Unk_NameOf(Unk_5e7640_String(name));
    }
}

// 0x71005e6720 - no save.
Unk_5e6350_Save Unk_5e6720() {
    return Unk_5e6350_Save(-1, 0, 0, Unk_1f075d0);
}
