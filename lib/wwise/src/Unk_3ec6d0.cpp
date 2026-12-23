// Scope: common
#include <types.h>
#include "wwise/src/hash_table.h"

template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_3ed770_Item {
    u64 field_0;
    u32 field_8;
    Unk_Stride<0x70>* field_10;
    Unk_3ed770_Item* field_18;
};
struct Unk_3ed770_Key {
    static u64 Id(Unk_3ed770_Item* item) { return item->field_0; }
    static Unk_3ed770_Item*& Next(Unk_3ed770_Item* item) { return item->field_18; }
};
struct Unk_3edaa0_Item {
    void* field_0[8];
    Unk_3edaa0_Item* field_40;
};
struct Unk_3edaa0_Key {
    static Unk_3edaa0_Item*& Next(Unk_3edaa0_Item* item) { return item->field_40; }
};
struct Unk_3ed770_Self {
    Unk_HashTable<Unk_3edaa0_Item, Unk_3edaa0_Key, Unk_Pool2385820> field_0;
    Unk_HashTable<Unk_3edaa0_Item, Unk_3edaa0_Key, Unk_Pool2385820> field_18;
    Unk_HashTable<Unk_3ed770_Item, Unk_3ed770_Key, Unk_Pool2385820> field_30;
    u8 field_48[8];
    void* field_50;
    u8 _58[0x18];
    void* field_70;
    void* field_78;
    u8 field_80[0x10];
    Unk_Array<u64, Unk_Pool2385820> field_90;
};
void Unk_3ebb80(void*, void*);
void Unk_3eba40(void*, void*);

// 0x71003ec6d0
u32 Unk_3ec6d0(void* a0, u64 a1) {
    Unk_3ed770_Self* self = static_cast<Unk_3ed770_Self*>(a0);
    auto it = self->field_30.FindEx(a1);
    if (it.item == nullptr)
        return 0xf;
    for (u64 i = 0; i < it.item->field_8; i++)
        Unk_3ebb80(self, it.item->field_10 + i);
    self->field_30.RemoveItem(it);
    Unk_3eba40(self->field_80, it.item);
    return 1;
}
