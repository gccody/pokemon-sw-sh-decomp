// Scope: common
#include <types.h>
#include "wwise/src/hash_table.h"
#include "wwise/src/containers.h"
struct Unk_362d20_Key {
    void* field_0;
    u32 field_8;
    u32 field_10 __attribute__((aligned(8)));
    u8 field_18 __attribute__((aligned(8)));
    u8 field_20 __attribute__((aligned(8)));
    void* field_28;

    bool operator==(const Unk_362d20_Key& other) const {
        return field_0 == other.field_0 && field_8 == other.field_8 && field_10 == other.field_10 &&
               field_18 == other.field_18 && field_20 == other.field_20 && field_28 == other.field_28;
    }
};
PKMN_SIZE_ASSERT(Unk_362d20_Key, 0x30);
struct Unk_39e270_Item {
    u64 field_0;
    u32 field_8;
    Unk_39e270_Item* field_10;
    Unk_362d20_Key field_18;
    u8 _48[8];
    Unk_Array<void*, Unk_PoolDefault> field_50;
};
PKMN_OFFSET_ASSERT(Unk_39e270_Item, field_50, 0x50);
struct Unk_39e270_Owner {
    u32 field_0;
    Unk_39e270_Owner* field_8;
    u8 _10[0x38];
    Unk_Array<Unk_39e270_Item*, Unk_PoolDefault> field_48;
    Unk_Array<Unk_39e270_Item*, Unk_PoolDefault> field_58;
};
PKMN_OFFSET_ASSERT(Unk_39e270_Owner, field_58, 0x58);
struct Unk_39e270_OwnerPolicy {
    static u32& Id(Unk_39e270_Owner* item) { return item->field_0; }
    static Unk_39e270_Owner*& Next(Unk_39e270_Owner* item) { return item->field_8; }
};
struct Unk_39e270_Self {
    Unk_HashTable<Unk_39e270_Owner, Unk_39e270_OwnerPolicy> field_0;
    Unk_39e270_Item** field_18;
    u32 field_20;
    u32 field_24;
    u32 field_28;

    void Unset(u64 id, u32 index) {
        if (field_20 != 0) {
            u32 bucket = (index + static_cast<u32>(id)) % field_20;
            Unk_39e270_Item* item = field_18[bucket];
            Unk_39e270_Item* prev = nullptr;
            while (item != nullptr) {
                if (item->field_0 == id && item->field_8 == index) {
                    if (prev != nullptr)
                        prev->field_10 = item->field_10;
                    else
                        field_18[bucket] = item->field_10;
                    field_28--;
                    break;
                }
                prev = item;
                item = item->field_10;
            }
        }
    }
};
PKMN_OFFSET_ASSERT(Unk_39e270_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_39e270_Self, field_28, 0x28);
void Unk_39a240(void*, void*);
void Unk_377de0(void*, void*, bool);
extern void* Unk_24bbc18;

static void Unk_39e270_Move(Unk_Array<Unk_39e270_Item*, Unk_PoolDefault>& items, const Unk_362d20_Key& key, Unk_39e270_Item*& first) {
    Unk_Array<Unk_39e270_Item*, Unk_PoolDefault>::Iterator it = items.Begin();
    while (it != items.End()) {
        Unk_39e270_Item* item = *it;
        if (item->field_18 == key) {
            it = items.Erase(it);
            if (first == nullptr) {
                item->field_10 = nullptr;
                first = item;
            } else {
                item->field_10 = first;
                first = item;
            }
        } else {
            ++it;
        }
    }
}

// 0x710039e270
void Unk_39e270(void* a0, u32 a1, const Unk_362d20_Key* a2) {
    Unk_39e270_Self* self = static_cast<Unk_39e270_Self*>(a0);
    Unk_39e270_Owner* owner = self->field_0.Exists(a1);
    if (owner != nullptr) {
        Unk_39e270_Item* first = nullptr;
        Unk_39e270_Move(owner->field_48, *a2, first);
        Unk_39e270_Move(owner->field_58, *a2, first);
        Unk_39a240(owner, const_cast<Unk_362d20_Key*>(a2));
        while (first != nullptr) {
            Unk_39e270_Item* item = first;
            first = item->field_10;
            self->Unset(item->field_0, item->field_8);
            Unk_377de0(Unk_24bbc18, item, false);
            int pool = Unk_237e820;
            if (item->field_50.field_0 != nullptr) {
                item->field_50.field_8 = 0;
                Unk_3047c0(pool, item->field_50.field_0);
                item->field_50.field_0 = nullptr;
                item->field_50.field_c = 0;
            }
            Unk_3047c0(pool, item);
        }
    }
}
