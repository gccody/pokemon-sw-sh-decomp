// Scope: common
#include <types.h>
#include "wwise/src/Unk_KeyArray.h"

struct Unk_3e4400_Item {
    void* field_0;
    void* field_8;
    Unk_3e4400_Item() : field_0(nullptr), field_8(nullptr) {}
};
struct Unk_3e4400_Self {
    u8 _0[0xa0];
    Unk_KeyArray<u32, Unk_3e4400_Item> field_a0;
};

// 0x71003e4400
u32 Unk_3e4400(void* a0, void* a1, void* a2, u32 a3) {
    Unk_3e4400_Self* self = static_cast<Unk_3e4400_Self*>(a0);
    Unk_3e4400_Item* item = self->field_a0.Set(a3);
    if (item == nullptr)
        return 2;
    item->field_0 = a1;
    item->field_8 = a2;
    return 1;
}
