// Scope: common
#include "Unk_BlockPool.h"

struct Unk_3ec960_Item {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    bool field_20;
    u64 field_28;
    u64 field_30;
    void* field_38;
    u64 field_40;
    f32 field_48;
    f32 field_4c;
    f32 field_50;
    f32 field_54;
    s32 field_58;
    s32 field_5c;
    u32 field_60;
    bool field_64;

    explicit Unk_3ec960_Item(void* a1)
    {
        field_20 = false;
        field_28 = 0;
        field_30 = 0;
        field_64 = false;
        field_48 = 0.0f;
        field_4c = 1.0f;
        field_10 = 0;
        field_18 = 0;
        field_0 = 0;
        field_8 = 0;
        field_38 = a1;
        field_40 = 0;
        field_50 = 1.0f;
        field_54 = 1.0f;
        field_58 = 0;
        field_5c = -1;
    }
};
PKMN_SIZE_ASSERT(Unk_3ec960_Item, 0x68);

// A new item from the pool.
// 0x71003ec960
Unk_3ec960_Item* Unk_3ec960(Unk_BlockPool<Unk_3ec960_Item, 64>* pool, void* a1) {
    Unk_3ec960_Item* item = pool->Take();
    if (item != nullptr)
        new (item) Unk_3ec960_Item(a1);
    return item;
}
