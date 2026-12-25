// Scope: common
// Takes an item out of the list it is in: one of 16 of what it belongs to, or
// the one of the items without.
// Placeholder names.
#include <types.h>

struct Unk_17c18d0_Lists;
struct Unk_17c18d0_Item {
    void Unk_Unlink(Unk_17c18d0_Item*& first, Unk_17c18d0_Item*& last) {
        if (field_88 != nullptr && field_80 != nullptr) {
            field_88->field_80 = field_80;
            field_80->field_88 = field_88;
        } else if (first == this) {
            first = field_80;
            if (field_80 != nullptr)
                field_80->field_88 = field_88;
            else
                last = nullptr;
        } else if (last == this) {
            last = field_88;
            if (field_88 != nullptr)
                field_88->field_80 = field_80;
            else
                first = nullptr;
        }
    }

    u8 field_0;  // whether it belongs to something
    u8 _1[0x1f];
    s32 field_20;  // which of its lists
    u8 _24[0x5c];
    Unk_17c18d0_Item* field_80;  // the next one
    Unk_17c18d0_Item* field_88;  // the one before
    u8 _90[0x4b8];
    Unk_17c18d0_Lists* field_548;
};
struct Unk_17c18d0_Lists {
    u8 _0[0x440];
    Unk_17c18d0_Item* field_440[0x10];  // the first ones
    Unk_17c18d0_Item* field_4c0[0x10];  // the last ones
};
PKMN_OFFSET_ASSERT(Unk_17c18d0_Item, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_17c18d0_Item, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_17c18d0_Lists, field_4c0, 0x4c0);
struct Unk_17c18d0_Self {
    u8 _0[0x150];
    Unk_17c18d0_Item* field_150;
    Unk_17c18d0_Item* field_158;
};

// 0x71017c18d0
void Unk_17c18d0(void* a0, void* a1) {
    Unk_17c18d0_Self* self = static_cast<Unk_17c18d0_Self*>(a0);
    Unk_17c18d0_Item* item = static_cast<Unk_17c18d0_Item*>(a1);
    if (item->field_0) {
        Unk_17c18d0_Lists* lists = item->field_548;
        s32 index = item->field_20;
        if (item->field_88 != nullptr && item->field_80 != nullptr) {
            item->field_88->field_80 = item->field_80;
            item->field_80->field_88 = item->field_88;
        } else if (lists->field_440[index] == item) {
            lists->field_440[index] = item->field_80;
            if (item->field_80 != nullptr)
                item->field_80->field_88 = item->field_88;
            else
                lists->field_4c0[index] = nullptr;
        } else if (lists->field_4c0[index] == item) {
            lists->field_4c0[index] = item->field_88;
            if (item->field_88 != nullptr)
                item->field_88->field_80 = item->field_80;
            else
                lists->field_440[index] = nullptr;
        }
    } else {
        item->Unk_Unlink(self->field_150, self->field_158);
    }
}
