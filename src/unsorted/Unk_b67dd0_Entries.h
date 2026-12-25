#pragma once
// The entries of an object of game/unk_b2b110 that are used in turn: each with whether it's held,
// by how many, and for how many turns it hasn't been. Placeholder names: rename once the class is
// known.
#include <cstdlib>

#include <types.h>

struct Unk_b67dd0_Entry {
    // Whether it holds something.
    bool Unk_Set() const { return field_0 != nullptr && field_8 != nullptr; }

    void* field_0;
    void* field_8;
    void* field_10;  // the handle it's kept for
    bool field_18;
    s32 field_1c;
    s32 field_20;
    u8 _24[4];
};
PKMN_SIZE_ASSERT(Unk_b67dd0_Entry, 0x28);

struct Unk_b67dd0_Entries {
    Unk_b67dd0_Entry* begin() { return field_40; }
    Unk_b67dd0_Entry* end() { return field_40 + field_48; }
    Unk_b67dd0_Entry& operator[](u64 index) {
        if (index >= field_48)
            abort();
        return field_40[index];
    }

    u8 _0[0x40];
    Unk_b67dd0_Entry* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b67dd0_Entries, field_40, 0x40);

struct Unk_b67dd0_Self {
    u8 _0[8];
    s32 field_8;  // how many entries
    u8 _c[4];
    void* field_10;  // the handle that an entry nobody has is given
    u8 _18[0x20];
    Unk_b67dd0_Entries* field_38;
};
PKMN_OFFSET_ASSERT(Unk_b67dd0_Self, field_38, 0x38);

extern const s32 Unk_1f234c0;  // no entry's index
void Unk_b67dd0(Unk_b67dd0_Self* self, s32 index);
