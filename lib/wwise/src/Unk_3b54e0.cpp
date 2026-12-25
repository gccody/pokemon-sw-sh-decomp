// Scope: common
// Wwise: the groups of a manager, made when first asked for, and the IDs in
// one. Placeholder names.
#include <nn/os.h>
#include "Unk_KeyArray.h"

// Told when an ID is added to a group or taken out.
struct Unk_3b55a0_User {
    virtual u32 vf0(u32 id, bool on);

    Unk_3b55a0_User* field_8;  // the next one
};
PKMN_SIZE_ASSERT(Unk_3b55a0_User, 0x10);

struct Unk_3b54e0_Item {
    typedef Unk_Array<u32, Unk_PoolDefault, 4> Ids;

    Unk_3b54e0_Item* field_0;  // the next one
    Ids field_8;
    u32 field_18;  // its key
    u64 field_20;
    Unk_3b55a0_User* field_28;

    explicit Unk_3b54e0_Item(u32 key)
        : field_0(nullptr), field_8(), field_18(key), field_20(0), field_28(nullptr) {}

    Ids::Iterator Find(u32 id) {
        Ids::Iterator it = field_8.Begin();
        for (Ids::Iterator end = field_8.End(); it != end; ++it) {
            if (*it == id)
                break;
        }
        return it;
    }

    // Takes an ID out: the last one takes its place.
    void EraseSwap(Ids::Iterator& it) {
        if (field_8.field_8 > 1)
            *it = *(field_8.field_0 + field_8.field_8 - 1);
        --field_8.field_8;
    }
};
PKMN_SIZE_ASSERT(Unk_3b54e0_Item, 0x30);
PKMN_OFFSET_ASSERT(Unk_3b54e0_Item, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3b54e0_Item, field_28, 0x28);

struct Unk_3b54e0_List {
    Unk_3b54e0_Item* field_0;
    Unk_3b54e0_Item* field_8;

    void AddFirst(Unk_3b54e0_Item* item) {
        if (field_8 != nullptr) {
            item->field_0 = field_8;
            field_8 = item;
        } else {
            field_8 = item;
            field_0 = item;
            item->field_0 = nullptr;
        }
    }
};

struct Unk_3b54e0_Self {
    u8 _0[0x68];
    nn::os::MutexType field_68;
    Unk_3b54e0_List field_88;
    Unk_3b54e0_List field_98;
};
PKMN_OFFSET_ASSERT(Unk_3b54e0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_3b54e0_Self, field_98, 0x98);

// 0x71003b54e0
void* Unk_3b54e0(Unk_3b54e0_Self* self, u32 a1, u32 a2) {
    nn::os::LockMutex(&self->field_68);
    Unk_3b54e0_List* list = a2 == 1 ? &self->field_88 : &self->field_98;
    Unk_3b54e0_Item* item = list->field_8;
    while (item != nullptr && item->field_18 != a1)
        item = item->field_0;
    if (item == nullptr) {
        item = new (Unk_3045e0(Unk_237e820, sizeof(Unk_3b54e0_Item)), Unk_Placement())
            Unk_3b54e0_Item(a1);
        if (item != nullptr)
            list->AddFirst(item);
    }
    nn::os::UnlockMutex(&self->field_68);
    return item;
}

// NON_MATCHING: the original tests the item again after the unlock when it was
// found or couldn't be made, and has one copy of the last EraseSwap.
// Puts an ID in a group or takes it out, and tells the group's users. When one
// refuses a new ID, the ones before it are told that it's out again.
// 0x71003b55a0
u32 Unk_3b55a0(void* a0, u32 kind, u32 group, u32 id, bool on) {
    Unk_3b54e0_Self* self = static_cast<Unk_3b54e0_Self*>(a0);
    Unk_3b54e0_Item* item = static_cast<Unk_3b54e0_Item*>(Unk_3b54e0(self, group, kind));
    if (item == nullptr)
        return on ? 0x34 : 1;
    Unk_3b54e0_Item::Ids::Iterator it = item->Find(id);
    if (it != item->field_8.End()) {
        if (on)
            return 1;
        item->EraseSwap(it);
        for (Unk_3b55a0_User* user = item->field_28; user != nullptr; user = user->field_8) {
            u32 result = user->vf0(id, false);
            if (result != 1) {
                item->EraseSwap(it);
                return result;
            }
        }
    } else {
        if (!on)
            return 1;
        item->field_8.AddLastGrow(id);
        for (Unk_3b55a0_User* user = item->field_28; user != nullptr; user = user->field_8) {
            u32 result = user->vf0(id, true);
            if (result != 1) {
                for (Unk_3b55a0_User* told = item->field_28; user != told; told = told->field_8)
                    told->vf0(id, false);
                item->EraseSwap(it);
                return result;
            }
        }
    }
    return 1;
}
