// Scope: common
// The items' indices by the hash of their names. Placeholder names.
#include <types.h>
#include <unordered_map>

#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5dd790.h"

Unk_23f4660_Name Unk_9b2290(const char* path);
struct Unk_76a5c0_Result {
    u8 _0[0x290];
    void* field_290;
};
PKMN_OFFSET_ASSERT(Unk_76a5c0_Result, field_290, 0x290);
Unk_76a5c0_Result* Unk_76a5c0_get();
// What the map 0x71007c1d40 is of has: an item's index (src/unsorted/Unk_597350.cpp).
struct Unk_7c1e50 {
    u16 field_0;
};
PKMN_OFFSET_ASSERT(Unk_7c1e50, field_0, 0x0);
struct Unk_7c1440_Entry {
    u64 field_0;
    u16 field_8;
    u8 _a[6];
};
PKMN_OFFSET_ASSERT(Unk_7c1440_Entry, field_8, 0x8);
struct Unk_7c1440_Self {
    u8 _0[0xb0];
    Unk_2771620_Map<u64, Unk_7c1e50> field_b0;
};
PKMN_OFFSET_ASSERT(Unk_7c1440_Self, field_b0, 0xb0);
extern template void Unk_2771620_Map<u64, Unk_7c1e50>::__table::rehash(size_t);

// 0x71007c1440
// Loads the items' name hashes and their indices.
void Unk_7c1440(void* a0) {
    Unk_7c1440_Self* self = static_cast<Unk_7c1440_Self*>(a0);
    Unk_23f4660_Name name = Unk_9b2290("bin/pml/item/item_hash_to_index.dat");
    Unk_236d618 holder;
    Unk_5dd790_Load(holder, name, Unk_76a5c0_get()->field_290);
    const u8* data = static_cast<const u8*>(Unk_5dd790_FileOf(holder)->field_190);
    const Unk_7c1440_Entry* entries = reinterpret_cast<const Unk_7c1440_Entry*>(data + 4);
    for (u32 i = 0; i < *reinterpret_cast<const u32*>(data); ++i) {
        u64 hash = entries[i].field_0;
        Unk_7c1e50 index{entries[i].field_8};
        self->field_b0.emplace(hash, index);
    }
}
