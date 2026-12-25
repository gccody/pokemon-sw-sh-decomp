#pragma once
// What the handlers of a move that hits several targets (0x710083bda0 and the ones
// it calls) pass each other.
#include "unsorted/unk_82e410/Unk_8308b0.h"

// How many entries the list has, of either kind
struct Unk_833ce0_Counts {
    u8 field_0;
    u8 field_1;
};

struct Unk_833ce0_Entry {
    u16 field_0;
    u8 field_2;
    u32 field_4;
    u8 field_8;
    u8 field_9_0 : 1;
    u8 field_9_1 : 1;
    u8 field_9_2 : 1;
    u8 field_9_3 : 1;
};
PKMN_SIZE_ASSERT(Unk_833ce0_Entry, 0xc);

struct Unk_833ce0_Entries {
    Unk_833ce0_Entries() : data() {}
    Unk_833ce0_Entry data[6];
};

struct Unk_833ce0_Result {
    Unk_833ce0_Result() : field_0() {}
    u32 Unk_Count() const { return field_0.field_0 + field_0.field_1; }
    Unk_833ce0_Entry& Unk_Get(u32 i) { return field_4.data[i]; }
    const Unk_833ce0_Entry& Unk_Get(u32 i) const { return field_4.data[i]; }

    Unk_833ce0_Counts field_0;
    Unk_833ce0_Entries field_4;
};
PKMN_SIZE_ASSERT(Unk_833ce0_Result, 0x4c);

struct Unk_833ce0_Arg {
    void* field_0;
    Unk_830590_Info* field_8;
    const u32* field_10;
    void* field_18;
    u32 field_20;
    void* field_28;
};

struct Unk_8342c0_Arg {
    void* field_0;
    const Unk_806e40_Arg* field_8;
    const Unk_833ce0_Result* field_10;
    const u32* field_18;
    void* field_20;
    bool field_28;
    void* field_30;
};

struct Unk_8342c0_Result {
    u32 field_0;
};

// The entries that are not left out, one array for each value
struct Unk_839ca0_List {
    void* field_0[5];
    u16 field_28[5];
    s32 field_34[5];
    u32 field_48[5];
    u8 field_5c[5];
};
PKMN_SIZE_ASSERT(Unk_839ca0_List, 0x68);

struct Unk_839ca0_Arg {
    const Unk_833ce0_Result* field_0;
    Unk_839ca0_List* field_8;
};

struct Unk_839ca0_Result {
    u8 field_0;
};

// What Unk_83ba90 (0x710083ba90) takes and gives: the damage it did.
struct Unk_83ba90_Arg {
    void* field_0;
    void* field_8;
    u16 field_10;
    s32 field_14;
    u32 field_18;
    const Unk_806e40_Arg* field_20;
    const u32* field_28;
};
PKMN_SIZE_ASSERT(Unk_83ba90_Arg, 0x30);
struct Unk_83ba90_Result {
    u16 field_0;
};
