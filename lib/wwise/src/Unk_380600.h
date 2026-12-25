#pragma once
// Scope: common
// An effect's settings, which an index has by ID, and the way to them.
// Placeholder names.
#include "Unk_237c170.h"
#include "Unk_Indexed.h"

// An effect's settings, kept in one of two indices.
struct Unk_380600_Settings {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();  // Release

    void* field_8;  // next in the hash chain
    u32 field_10;  // key
    u32 field_14;  // reference count
    u8 _18[0x28];
    Unk_KeyArray<u32, u32> field_40;
};
PKMN_OFFSET_ASSERT(Unk_380600_Settings, field_40, 0x40);

// The two indices in the global object.
struct Unk_380600_Indices {
    u8 _0[0x230];
    Unk_Index field_230;
    Unk_Index field_268;
};
PKMN_OFFSET_ASSERT(Unk_380600_Indices, field_268, 0x268);

static inline Unk_380600_Settings* Unk_380600_Get(const Unk_2382098_60_Item& item) {
    if (item.field_5)
        return reinterpret_cast<Unk_380600_Settings*>(
            reinterpret_cast<Unk_380600_Indices*>(Unk_24bbbb8)
                ->field_230.GetAndAddRef(item.field_0));
    return reinterpret_cast<Unk_380600_Settings*>(
        reinterpret_cast<Unk_380600_Indices*>(Unk_24bbbb8)->field_268.GetAndAddRef(item.field_0));
}
