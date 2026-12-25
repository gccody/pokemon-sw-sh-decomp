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
void Unk_3edaa0(void*);
void Unk_3ebb80(void*, void*);
void Unk_3eba40(void*, void*);
void Unk_3f09f0(void*, void*) __asm__("_ZN5RTreeIPvfLi3EfLi8ELi4EE12RemoveAllRecEPNS1_4NodeE");

// 0x71003ed770
void Unk_3ed770(void* a0) {
    Unk_3ed770_Self* self = static_cast<Unk_3ed770_Self*>(a0);
    Unk_3edaa0(self);
    self->field_0.field_0.Term();
    self->field_18.field_0.Term();
    auto it = self->field_30.BeginEx();
    while (it != self->field_30.End()) {
        Unk_3ed770_Item* item = *it;
        for (u64 i = 0; i < item->field_8; i++)
            Unk_3ebb80(self, item->field_10 + i);
        it = self->field_30.Erase(it);
        Unk_3eba40(self->field_80, item);
    }
    self->field_30.field_0.Term();
    if (self->field_50 != nullptr) {
        Unk_3f09f0(self->field_48, self->field_50);
        self->field_50 = nullptr;
    }
    self->field_90.Term();
}
