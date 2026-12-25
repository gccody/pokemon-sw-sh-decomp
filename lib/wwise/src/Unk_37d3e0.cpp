// Scope: common
// Removes an item by its ID from the list at 0x71024bce80.
#include <types.h>
#include "block_pool.h"

void Unk_3c5b10(bool);
u32 Unk_32ee10();
void Unk_37d940(void*);
struct Unk_37d3e0_Item {
    virtual void vf0();  // the destructor
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual bool vf12();
    Unk_37d3e0_Item* next;
    u64 field_10;  // ID
    u32 field_18;
    u8 _1c[4];
    u8 field_20[0x10];
    u32 field_30;
    u8 _34[0x24];
    u32 field_58;
    u32 field_5c;
};
PKMN_OFFSET_ASSERT(Unk_37d3e0_Item, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_37d3e0_Item, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_37d3e0_Item, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_37d3e0_Item, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_37d3e0_Item, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_37d3e0_Item, field_5c, 0x5c);

typedef Unk_ListPolicy<Unk_37d3e0_Item, Unk_ListCount, Unk_ListLast> Unk_37d3e0_List;
struct Unk_24bce98_Data {
    u64 _0[0x2];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_24bce98_Data, field_10, 0x10);

extern Unk_37d3e0_List Unk_24bce80;
extern void (*Unk_24bceb0)(u32, u32, u32, u32, u32);
extern void* Unk_24bcc68;
extern Unk_24bce98_Data Unk_24bce98;
static inline void Unk_37d3e0_ResetItem(Unk_37d3e0_Item* item) {
    u32 was = item->field_30;
    item->field_30 = 0;
    if (was != 0) {
        Unk_24bce98.field_10 = 0;
        for (Unk_37d3e0_List::Iterator it = Unk_24bce80.Begin(); it != Unk_24bce80.End(); ++it) {
            if (*it != item)
                Unk_37d940((*it)->field_20);
        }
    }
}

static inline Unk_37d3e0_Item* Unk_37d3e0_Find(u64 id) {
    Unk_37d3e0_Item* item = Unk_24bce80.first;
    if (id != 0) {
        while (item && item->field_10 != id)
            item = item->next;
    } else {
        while (item && !item->vf12())
            item = item->next;
    }
    return item;
}

static inline void Unk_37d3e0_Reset(u64 id) {
    Unk_37d3e0_Item* item = Unk_37d3e0_Find(id);
    if (item != nullptr)
        Unk_37d3e0_ResetItem(item);
}

// 0x710037d3e0
u32 Unk_37d3e0(u64 id, bool notify) {
    Unk_37d3e0_List::IteratorEx it = Unk_24bce80.BeginEx();
    for (; it != Unk_24bce80.End(); ++it) {
        if ((*it)->field_10 != id)
            continue;
        Unk_37d3e0_Item* item = *it;
        Unk_37d3e0_Reset(id);
        if (notify && item->field_18 != 0xb5 && Unk_24bceb0 != nullptr)
            Unk_24bceb0(Unk_32ee10(), item->field_58, item->field_5c, 1, 1);
        Unk_24bce80.Erase(it);
        int pool = Unk_237e820;
        item->vf0();
        Unk_3047c0(pool, item);
        Unk_3c5b10(false);
        if (Unk_24bcc68 != nullptr && Unk_24bce80.first == nullptr) {
            Unk_3047c0(Unk_237e820, Unk_24bcc68);
            Unk_24bcc68 = nullptr;
        }
        return 1;
    }
    return 2;
}
