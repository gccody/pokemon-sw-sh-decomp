#pragma once
// The two chains of joints a model's file names, one on each side: where each ends up is found
// after its motions are played. Placeholder names: rename once the classes are known.
#include <vector>

#include <flatbuffers/flatbuffers.h>
#include <types.h>

#include "gflib3/Unk_2398808_Owner.h"
#include "unsorted/Unk_2771620.h"

// The data: the names of a chain's three joints, the first with its side.
struct Unk_5c1cc0_Chain : flatbuffers::Table {
    const flatbuffers::String* field_6() const { return GetPointer<const flatbuffers::String*>(6); }
    const flatbuffers::String* field_8() const { return GetPointer<const flatbuffers::String*>(8); }
    const flatbuffers::String* field_a() const {
        return GetPointer<const flatbuffers::String*>(0xa);
    }
    bool field_c() const { return GetField<u8>(0xc, 0) != 0; }
};
struct Unk_5c1cc0_Data : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_5c1cc0_Chain>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_5c1cc0_Chain>>*>(4);
    }
};

class Unk_5c2670 {
public:
    Unk_5c2670(Unk_2398808_Node* model,
               s32 last,
               Unk_2398808_Joint* first,
               Unk_2398808_Joint* second,
               Unk_2398808_Joint* third,
               bool flag);

    Unk_2398808_Node* field_0;
    s32 field_8;
    Unk_2398808_Joint* field_10;
    Unk_2398808_Joint* field_18;
    Unk_2398808_Joint* field_20;
    f32 field_28;
    f32 field_2c;
    u64 field_30;
    u64 field_38;
    float32x4_t field_40;
};
PKMN_SIZE_ASSERT(Unk_5c2670, 0x50);
PKMN_OFFSET_ASSERT(Unk_5c2670, field_40, 0x40);

class Unk_5c1cc0 {
public:
    Unk_5c1cc0(Unk_2398808_Owner* owner, const Unk_5c1cc0_Data* data);

    Unk_2398808_Owner* field_0;
    const Unk_5c1cc0_Data* field_8;
    std::vector<Unk_5c2670, Unk_2771620_Allocator<Unk_5c2670>> field_10;
    Unk_5c2670* field_40[2] = {};  // the left one and the right one
    f32 field_50 = 0.0f;
};
PKMN_OFFSET_ASSERT(Unk_5c1cc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5c1cc0, field_50, 0x50);
