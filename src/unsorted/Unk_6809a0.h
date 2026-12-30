#pragma once
// A track of a file and what a player keeps of it: its two names. Placeholder names: rename once
// the classes are known.
#include <vector>

#include <flatbuffers/flatbuffers.h>
#include <types.h>

#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_611bd0.h"

struct Unk_6809a0_Track : flatbuffers::Table {
    const flatbuffers::String* field_4() const { return GetPointer<const flatbuffers::String*>(4); }
    const flatbuffers::String* field_6() const { return GetPointer<const flatbuffers::String*>(6); }
    u32 field_c() const { return GetField<u32>(0xc, 0); }
    bool field_10() const { return GetField<u8>(0x10, 0) != 0; }
};

struct Unk_6809a0_Item {
    explicit Unk_6809a0_Item(const void* track);  // 0x7100681060

    const void* field_0;
    Unk_5cf0f0_Name field_8;
    Unk_5cf0f0_Name field_28;
    u32 field_48;
};
PKMN_SIZE_ASSERT(Unk_6809a0_Item, 0x50);
using Unk_6809a0_Items = std::vector<Unk_6809a0_Item, Unk_2771620_Allocator<Unk_6809a0_Item>>;
