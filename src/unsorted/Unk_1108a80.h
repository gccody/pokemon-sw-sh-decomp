#pragma once
// What the camp's choices (src/unsorted/Unk_1108a80.cpp, Unk_110d070.cpp) read: an object with the
// state of what it holds (+0x58) and a table of flags, one for each kind (+0xc0), and the resources
// they're in. Placeholder names: rename once the classes are known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

#include "contents/pokecamp/source/Unk_11364d0.h"
#include "gflib3/Unk_239a418.h"

// A list of indices. The list always has its field: its offset isn't checked.
struct Unk_1109b30_List : flatbuffers::Table {
    const flatbuffers::Vector<s32>* field_4() const {
        const u8* p = reinterpret_cast<const u8*>(this) +
                      flatbuffers::ReadScalar<flatbuffers::voffset_t>(GetVTable() + 4);
        return reinterpret_cast<const flatbuffers::Vector<s32>*>(
            p + flatbuffers::ReadScalar<flatbuffers::uoffset_t>(p));
    }
};
struct Unk_1109b30_Root : flatbuffers::Table {
    const Unk_1109b30_List* field_4() const { return GetPointer<const Unk_1109b30_List*>(4); }
};

// A flag for each kind.
struct Unk_1109c80_Root : flatbuffers::Table {
    const flatbuffers::Vector<u8>* field_4() const {
        return GetPointer<const flatbuffers::Vector<u8>*>(4);
    }
};

// The camp's settings for a group of what it holds: which moves it prefers, and the shares of the
// ways to move.
struct Unk_1109320_Root : flatbuffers::Table {
    s32 field_6() const { return GetField<s32>(6, 0); }
    s32 field_8() const { return GetField<s32>(8, 0); }
    u32 field_c() const { return GetField<u32>(12, 0); }
    s32 field_e() const { return GetField<s32>(14, 0); }
};

// A resource whose root table is a T.
template <class T>
struct Unk_1108a80_Resource : Unk_11364d0_Resource {
    const T* Root() {
        Unk_116bb10(this);
        return reinterpret_cast<const T*>(field_130);
    }
};

// A reference to it: none if it isn't loaded.
template <class T>
struct Unk_1108a80_ResourceRef {
    Unk_1108a80_Resource<T>* Get() const { return Unk_116bb10(field_0) ? field_0 : nullptr; }

    Unk_1108a80_Resource<T>* field_0;
};

struct Unk_1108a80_Self {
    // Whether the table has the kind; the kinds from 0x55 on, always.
    bool Has(u32 kind) const {
        Unk_1108a80_Resource<Unk_1109c80_Root>* resource = field_c0.Get();
        if (resource == nullptr)
            return false;
        if (kind >= 0x55)
            return true;
        return resource->Root()->field_4()->Get(kind) != 0;
    }

    u64 field_0;
    Unk_239a418_Allocator* field_8;
    u8 _10[0x44];
    u8 field_54;
    void* field_58;
    Unk_1108a80_ResourceRef<Unk_1109b30_Root> field_60;
    u8 _68[0x38];
    Unk_1108a80_ResourceRef<Unk_1109320_Root> field_a0;
    u8 _a8[0x18];
    Unk_1108a80_ResourceRef<Unk_1109c80_Root> field_c0;
    u8 _c8[0x5c];
    u32 field_124;
    u32 field_128;
    u32 field_12c;
};
PKMN_OFFSET_ASSERT(Unk_1108a80_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1108a80_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_1108a80_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1108a80_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1108a80_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1108a80_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1108a80_Self, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_1108a80_Self, field_12c, 0x12c);
