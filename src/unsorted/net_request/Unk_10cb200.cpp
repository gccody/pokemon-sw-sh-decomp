// Scope: common
//
// What was asked of the network comes back: each entry's name and bytes are copied into the
// list of the object that asked. Placeholder names: rename once the classes are known.
#include <string.h>

#include "unsorted/net_request/Unk_2413f20.h"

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
        Unk_239a418_Ref<Unk_2413f20> ref = Unk_2413f20_Lock(field_60.m_ptr);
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
