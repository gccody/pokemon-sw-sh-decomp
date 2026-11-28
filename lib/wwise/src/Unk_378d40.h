#pragma once
// The objects the arrays of Unk_378d40.cpp and the lists of Unk_379440.cpp
// hold, with a reference each. Written from the executable. Placeholder
// names.
#include "Unk_KeyArray.h"
#include "keylist.h"

// What an object follows instead of its own level (0x50).
struct Unk_378d40_Source {
    void* field_0;
    u8 _8[4];
    f32 field_c;
    f32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_378d40_Source, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_378d40_Source, field_10, 0x10);

struct Unk_378d40_Info {
    u8 _0[0x10];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_378d40_Info, field_10, 0x10);

// An object with a reference count (0x64) and a count of the containers it
// is in (0x74), which the containers keep up to date themselves. Unk_373fd0 of Unk_36fa70.h has the same reference count and
// may be the same class.
struct Unk_378d40_Obj {
    virtual ~Unk_378d40_Obj();

    void AddRef() { field_64++; }

    void Release() {
        if (--field_64 == 0) {
            int pool = Unk_237e820;
            this->~Unk_378d40_Obj();
            Unk_3047c0(pool, this);
        }
    }

    u8 _8[8];
    Unk_378d40_Info* field_10;
    u8 _18[0x38];
    Unk_378d40_Source* field_50;
    u8 _58[0xc];
    u32 field_64;  // reference count
    u8 _68[4];
    u32 field_6c;  // state
    f32 field_70;  // level
    s32 field_74;  // the containers it is in
    u32 field_78;
    s32 field_7c;
};
PKMN_OFFSET_ASSERT(Unk_378d40_Obj, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_378d40_Obj, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_378d40_Obj, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_378d40_Obj, field_7c, 0x7c);
PKMN_SIZE_ASSERT(Unk_378d40_Obj, 0x80);

struct Unk_378d40_Array : Unk_Array<Unk_378d40_Obj*> {};

// Unk_378d40.cpp
void Unk_3792b0(Unk_378d40_Array* self, Unk_378d40_Obj* obj);

// A value from a game parameter (as Unk_366110.cpp has it).
struct Unk_366540_Value {
    f32 field_0;
    f32 field_4;
    u32 field_8;  // the bit of the parameter
};
PKMN_SIZE_ASSERT(Unk_366540_Value, 0xc);

// The values an object gives a game parameter's bits.
struct Unk_379440_Values : Unk_GrowArray<Unk_366540_Value> {
    Unk_379440_Values() {
        field_0 = nullptr;
        field_8 = 0;
        field_c = 0;
    }
};

typedef Unk_KeyList<Unk_378d40_Obj*, Unk_379440_Values> Unk_379440_List;
PKMN_SIZE_ASSERT(Unk_379440_List::Item, 0x20);

struct Unk_379440_T {
    Unk_379440_List field_0;
    u32 field_28;  // reference count
};
PKMN_OFFSET_ASSERT(Unk_379440_T, field_28, 0x28);
