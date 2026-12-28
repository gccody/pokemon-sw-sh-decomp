#pragma once
// The request of a sync delivery, and what its data comes back through. Placeholder names:
// rename once the classes are known.
#include <memory>
#include <vector>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2771620.h"

// Bytes with a name.
struct Unk_10cb200_Item {
    char field_0[0x40];
    std::unique_ptr<u8, Unk_23f4660_Deleter> field_40;
    u64 field_60;
};
PKMN_SIZE_ASSERT(Unk_10cb200_Item, 0x68);
// Frees through slot 3 with a pointer (Unk_Free): clang splits the edge around the elements'
// destruction when it's made an integer.
template <>
inline void Unk_2771620_Allocator<Unk_10cb200_Item>::deallocate(Unk_10cb200_Item* p, size_t n) {
    field_0->Unk_Free(p, n * sizeof(Unk_10cb200_Item), alignof(Unk_10cb200_Item));
}

// Its constructor with a size is out of line: 0x71010ccba0.
using Unk_10cb200_List = std::vector<Unk_10cb200_Item, Unk_2771620_Allocator<Unk_10cb200_Item>>;

class Unk_2413f20 : public Unk_239a418 {
public:
    Unk_239a418_Allocator* field_60;
    u64 field_68;
    // Two things to ask for, one after the other: how much, whether its error 0x47a is let pass,
    // and what came.
    u64 field_70[2];
    bool field_80[2];
    std::unique_ptr<Unk_10cb200_List, Unk_23f4660_Deleter> field_88[2];
};
PKMN_OFFSET_ASSERT(Unk_2413f20, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2413f20, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2413f20, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2413f20, field_88, 0x88);
PKMN_SIZE_ASSERT(Unk_2413f20, 0xc8);
template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);
extern template Unk_239a418_Ref<Unk_2413f20> Unk_Lock<Unk_2413f20>(Unk_239a418_Handle* handle);

inline Unk_239a418_Ref<Unk_2413f20> Unk_2413f20_Lock(Unk_239a418_Handle* handle) {
    if (handle == nullptr)
        return Unk_239a418_Ref<Unk_2413f20>();
    return Unk_Lock<Unk_2413f20>(handle);
}

// An entry that came: a name and bytes.
struct Unk_10cb200_Entry {
    char field_0[0x40];
    const void* field_40;
    u64 field_48;
};
PKMN_SIZE_ASSERT(Unk_10cb200_Entry, 0x50);

// What the entries that come are handed to.
class Unk_24142a0 : public Unk_239a418 {
public:
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7(u64 a1, const Unk_10cb200_Entry* entries, u64 count);

    void Unk_SetIndex(u32 index) { field_68 = index; }

    Unk_239a418_Ref<Unk_239a418_Handle> field_60;
    u32 field_68;  // which of the two
    u32 field_6c;  // the result
};
PKMN_OFFSET_ASSERT(Unk_24142a0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24142a0, field_6c, 0x6c);
PKMN_SIZE_ASSERT(Unk_24142a0, 0x70);
