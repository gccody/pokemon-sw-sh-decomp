#pragma once
// A list of objects sorted by a time (the class of vtable 0x710237dba8), and
// its items. Placeholder names.
#include <types.h>

#include "Unk_PlacementNew.h"
#include "containers.h"

// An item of the list: destroyed through its vtable.
class Unk_31b1a0_Item {
public:
    explicit Unk_31b1a0_Item(s32 time) : field_10(time) {}
    virtual ~Unk_31b1a0_Item();
    virtual s32 vf2();

    Unk_31b1a0_Item* next;
    s32 field_10;  // the time the list is sorted by
    void* field_18;  // the object the item is for
};
PKMN_OFFSET_ASSERT(Unk_31b1a0_Item, next, 0x8);
PKMN_OFFSET_ASSERT(Unk_31b1a0_Item, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_31b1a0_Item, field_18, 0x18);

struct Unk_31b1a0_List : Unk_ListBare<Unk_31b1a0_Item> {
    void AddLast(Unk_31b1a0_Item* item) {
        item->next = nullptr;
        if (field_8 == nullptr) {
            field_8 = item;
            field_0 = item;
        } else {
            field_0->next = item;
            field_0 = item;
        }
    }

    void RemoveFirst() {
        if (field_8 == nullptr)
            return;
        if (field_8->next == nullptr) {
            field_8 = nullptr;
            field_0 = nullptr;
        } else {
            field_8 = field_8->next;
        }
    }

    IteratorEx Erase(const IteratorEx& it) {
        IteratorEx next;
        next.item = it.item->next;
        next.prev = it.prev;
        RemoveItem(it.item, it.prev);
        return next;
    }

    // Removes and destroys the items of `owner` that vf2 accepts.
    void RemoveOwned(void* owner) {
        if (field_8 == nullptr)
            return;
        Unk_31b1a0_Item* prev = nullptr;
        Unk_31b1a0_Item* item = field_8;
        do {
            Unk_31b1a0_Item* kept;
            Unk_31b1a0_Item* next;
            if (item->vf2() != 1 || item->field_18 != owner) {
                next = item->next;
                kept = item;
            } else {
                next = item->next;
                RemoveItem(item, prev);
                Unk_Delete(item);
                kept = prev;
            }
            item = next;
            prev = kept;
        } while (item != nullptr);
    }
};

// The vtable of the class, data here.
extern void* _ZTV11Unk_237dba8[];

struct Unk_237dba8 {
    void* vptr;
    Unk_31b1a0_List list;
};
PKMN_OFFSET_ASSERT(Unk_237dba8, list, 0x8);
PKMN_SIZE_ASSERT(Unk_237dba8, 0x18);

void Unk_31b1f0(Unk_237dba8* self, Unk_31b1a0_Item* item);
