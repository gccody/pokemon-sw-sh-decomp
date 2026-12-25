// Scope: common
// An array of 4-byte items gets another length. Placeholder names.
#include "Unk_KeyArray.h"

struct Unk_3b1e60_Item {
    Unk_3b1e60_Item() : field_0(0xffff), field_2(2), field_3_0(false) {}

    u16 field_0;
    u8 field_2;
    u8 field_3_0 : 1;
};
PKMN_SIZE_ASSERT(Unk_3b1e60_Item, 4);

struct Unk_3b1e60_Items : Unk_GrowArray<Unk_3b1e60_Item> {
    bool Unk_SetLength(u32 size) {
        size_t length = this->Length();
        if (size >= length) {
            if (size > this->field_c) {
                if (!this->GrowArray(size - length))
                    return false;
            }
            while (length < size)
                Unk_PlacementNew(this->field_0 + length++) Unk_3b1e60_Item;
        }
        this->field_8 = size;
        return true;
    }
};

// 0x71003b1e60
bool Unk_3b1e60(void* a0, u32 a1) {
    return static_cast<Unk_3b1e60_Items*>(a0)->Unk_SetLength(a1);
}
