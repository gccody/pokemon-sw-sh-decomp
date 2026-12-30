#pragma once
// Which of the properties each follower of an object follows. Placeholder
// names.
#include "wwise/src/Unk_KeyArray.h"

struct Unk_3869d0_Item {
    u64 field_0;  // the bits
    void* field_8;  // the key

    Unk_3869d0_Item() : field_0(0), field_8(nullptr) {}

    Unk_3869d0_Item& operator=(const Unk_3869d0_Item& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        return *this;
    }
};
PKMN_SIZE_ASSERT(Unk_3869d0_Item, 0x10);

struct Unk_3869d0_Array : Unk_GrowArray<Unk_3869d0_Item> {
    bool Set(void* key, u64 bits) {
        Unk_3869d0_Item* items = field_0;
        for (u32 i = 0; i < field_8; i++) {
            if (items[i].field_8 == key) {
                items[i].field_0 = bits;
                return true;
            }
        }
        Unk_3869d0_Item* added = AddLast();
        if (added == nullptr)
            return false;
        added->field_0 = bits;
        added->field_8 = key;
        return true;
    }

    void EraseAt(u32 index) {
        Unk_3869d0_Item* last = field_0 + field_8 - 1;
        for (Unk_3869d0_Item* item = field_0 + index; item < last; item++)
            item[0] = item[1];
        field_8--;
    }

    void Unset(void* key) {
        for (u32 i = 0; i < field_8; i++) {
            if (field_0[i].field_8 == key) {
                EraseAt(i);
                return;
            }
        }
    }
};

struct Unk_3869d0_Map {
    u64 field_0;
    u64 field_8;  // the bits this keeps
    Unk_3869d0_Array field_10;
};
PKMN_OFFSET_ASSERT(Unk_3869d0_Map, field_10, 0x10);

struct Unk_3869d0_Self {
    void Unfollow(void* key) {
        if (field_10 != nullptr)
            field_10->field_10.Unset(key);
    }

    u8 _0[0x10];
    Unk_3869d0_Map* field_10;
};
PKMN_OFFSET_ASSERT(Unk_3869d0_Self, field_10, 0x10);
