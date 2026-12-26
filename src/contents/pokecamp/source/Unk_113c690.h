#pragma once
// Members of the camp's object Unk_2419c38 (vtable 0x7102419c48, its D2
// 0x710113c4c0) that its destructor destroys: two holders of a reference
// (+0x3e0, +0x450) and the 32 entries at +0x510, whose destructor is out of
// line (0x710113c7c0). Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// A reference with a vtable (0x7102419f88): its D2 0x710113cae0, D0
// 0x710113cd30 (global operator delete). Its destructor is inline: Unk_2419c38's
// (src/contents/pokecamp/source/Unk_113c3d0.cpp) inlines it, and emits it
// with the vtable.
class Unk_2419f78 {
public:
    virtual ~Unk_2419f78() {}

    Unk_239a418_Ref<Unk_239a418> field_8;
};
PKMN_OFFSET_ASSERT(Unk_2419f78, field_8, 0x8);
PKMN_SIZE_ASSERT(Unk_2419f78, 0x10);

struct Unk_2419f98_Rotation {
    f32 x, y, z, w;
};

// The same, vtable 0x7102419fa8: its D2 0x710113cb30, D0 0x710113cd80. Its constructor is in
// src/contents/pokecamp/source/Unk_1170060.cpp.
class Unk_2419f98 {
public:
    Unk_2419f98();
    virtual ~Unk_2419f98() {}

    Unk_239a418_Ref<Unk_239a418> field_8;
    // Five bytes the constructor clears one by one.
    bool field_10;
    bool field_11;
    bool field_12;
    bool field_13;
    bool field_14;
    u8 _15[0x1b];
    Unk_2419f98_Rotation field_30;
    Unk_2419f98_Rotation field_40;
    f32 field_50;
    f32 field_54;
    s32 field_58;
    bool field_5c;
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_2419f98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2419f98, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2419f98, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2419f98, field_60, 0x60);
PKMN_SIZE_ASSERT(Unk_2419f98, 0x68);

// An entry of Unk_2419c38's table at +0x510: a word, then a reference.
struct Unk_2419c38_Entry {
    u64 field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
};
PKMN_OFFSET_ASSERT(Unk_2419c38_Entry, field_8, 0x8);
PKMN_SIZE_ASSERT(Unk_2419c38_Entry, 0x10);

struct Unk_2419c38_Entries {
    ~Unk_2419c38_Entries();

    Unk_2419c38_Entry field_0[32];
};
PKMN_SIZE_ASSERT(Unk_2419c38_Entries, 0x200);
