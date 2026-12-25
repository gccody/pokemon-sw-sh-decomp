// Scope: common
// Takes the item with a key out of a table and gives it back to its pool.
// Placeholder names.
#include "block_pool.h"
#include "hash_table.h"

void Unk_3e8340(void*);

struct Unk_3eddd0_Item {
    ~Unk_3eddd0_Item() { Unk_3e8340(this); }

    u8 _0[0x38];
    u64 field_38;  // key
    Unk_3eddd0_Item* field_40;
    u8 _48[0x20];
};
PKMN_SIZE_ASSERT(Unk_3eddd0_Item, 0x68);

struct Unk_3eddd0_Policy {
    static u64 Id(const Unk_3eddd0_Item* item) { return item->field_38; }
    static Unk_3eddd0_Item*& Next(Unk_3eddd0_Item* item) { return item->field_40; }
};

struct Unk_3eddd0_T {
    Unk_HashTable<Unk_3eddd0_Item, Unk_3eddd0_Policy> field_0;
    u8 _18[0x58];
    Unk_BlockPool<Unk_3eddd0_Item, 0x40, Unk_Pool2385820> field_70;
};
PKMN_OFFSET_ASSERT(Unk_3eddd0_T, field_70, 0x70);

// 0x71003eddd0
u32 Unk_3eddd0(void* a0, u64 a1) {
    Unk_3eddd0_T* self = static_cast<Unk_3eddd0_T*>(a0);
    auto it = self->field_0.FindEx(a1);
    if (it == self->field_0.End())
        return 0xf;
    Unk_3eddd0_Item* item = *it;
    self->field_0.RemoveItem(it);
    self->field_70.Delete(item);
    return 1;
}
