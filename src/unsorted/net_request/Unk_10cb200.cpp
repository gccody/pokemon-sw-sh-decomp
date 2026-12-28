// Scope: common
//
// What was asked of the network comes back: each entry's name and bytes are copied into the
// list of the object that asked. Placeholder names: rename once the classes are known.
#include <string.h>

#include <memory>
#include <vector>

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
    u8 _58[0x88 - sizeof(Unk_239a418)];
    std::unique_ptr<Unk_10cb200_List, Unk_23f4660_Deleter> field_88[2];
};
PKMN_OFFSET_ASSERT(Unk_2413f20, field_88, 0x88);
template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);
extern template Unk_239a418_Ref<Unk_2413f20> Unk_Lock<Unk_2413f20>(Unk_239a418_Handle* handle);

inline Unk_239a418_Ref<Unk_2413f20> Unk_10cb200_Lock(Unk_239a418_Handle* handle) {
    if (handle == nullptr)
        return Unk_239a418_Ref<Unk_2413f20>();
    return Unk_Lock<Unk_2413f20>(handle);
}

struct Unk_10cb200_Entry {
    char field_0[0x40];
    const void* field_40;
    u64 field_48;
};
PKMN_SIZE_ASSERT(Unk_10cb200_Entry, 0x50);

class Unk_24142a0 : public Unk_239a418 {
public:
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7(u64 a1, const Unk_10cb200_Entry* entries, u64 count);

    Unk_239a418_Handle* field_60;
    u32 field_68;
    u32 field_6c;
};
PKMN_OFFSET_ASSERT(Unk_24142a0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24142a0, field_6c, 0x6c);

inline std::unique_ptr<u8, Unk_23f4660_Deleter> Unk_10cb200_Allocate(
    Unk_239a418_Allocator* allocator,
    u64 size) {
    return std::unique_ptr<u8, Unk_23f4660_Deleter>(static_cast<u8*>(allocator->vf2(size, 8)),
                                                    Unk_23f4660_Deleter{allocator, size, 8});
}

// 0x71010cb200
void Unk_24142a0::vf7(u64 a1, const Unk_10cb200_Entry* entries, u64 count) {
    if (entries == nullptr || count == 0 || field_68 >= 2) {
        field_6c = 0;
        return;
    }
    Unk_239a418_Allocator* allocator = field_8;
    Unk_2413f20* owner;
    u64 index;
    {
        Unk_239a418_Ref<Unk_2413f20> ref = Unk_10cb200_Lock(field_60);
        owner = ref.m_ptr;
        index = field_68;
    }
    owner->field_88[index] = Unk_2771620_MakeUnique<Unk_10cb200_List>(allocator, count);
    auto& list = owner->field_88[index];
    for (s32 i = 0; i < count; ++i) {
        Unk_10cb200_Item& item = list->at(i);
        strncpy(item.field_0, entries[i].field_0, 0x40);
        item.field_40 = Unk_10cb200_Allocate(allocator, entries[i].field_48);
        memcpy(item.field_40.get(), entries[i].field_40, entries[i].field_48);
        item.field_60 = entries[i].field_48;
    }
    field_6c = 0;
}
