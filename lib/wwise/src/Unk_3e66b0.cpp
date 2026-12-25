// Scope: common
#include "Unk_KeyArray.h"

// A buffer that may be owned.
struct Unk_3e66b0_Buffer {
    ~Unk_3e66b0_Buffer() {
        if (field_0 != nullptr && field_8) {
            Unk_3047c0(Unk_2385820, field_0);
            field_8 = false;
        }
        field_0 = nullptr;
    }

    void* field_0;
    bool field_8;
};

struct Unk_3e66b0_Entry {
    u8 _0[0x38];
    Unk_3e66b0_Buffer field_38;
};
PKMN_SIZE_ASSERT(Unk_3e66b0_Entry, 0x48);

struct Unk_3e66b0_Item {
    void operator=(Unk_3e66b0_Item& other) {
        field_0 = other.field_0;
        field_8.Transfer(other.field_8);
    }

    u32 field_0;
    Unk_Array<Unk_3e66b0_Entry, Unk_Pool2385820> field_8;
};
PKMN_SIZE_ASSERT(Unk_3e66b0_Item, 0x18);

struct Unk_3e66b0_Array {
    struct Iterator {
        Unk_3e66b0_Item* item;
    };

    Iterator Erase(Iterator& it);

    Unk_3e66b0_Item* field_0;
    u32 field_8;
    u32 field_c;
};

// Removes an item: the ones after it move down.
// 0x71003e66b0
Unk_3e66b0_Array::Iterator Unk_3e66b0_Array::Erase(Iterator& it) {
    Unk_3e66b0_Item* last = field_0 + field_8 - 1;
    for (Unk_3e66b0_Item* p = it.item; p < last; p++)
        p[0] = p[1];
    field_8--;
    return it;
}
