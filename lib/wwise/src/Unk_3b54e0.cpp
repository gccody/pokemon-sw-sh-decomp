// Scope: common
#include <types.h>
#include "wwise/src/containers.h"
#include <nn/os.h>
struct Unk_3b54e0_Item {
    Unk_3b54e0_Item* field_0;
    u64 field_8;
    u64 field_10;
    u32 field_18;
    u64 field_20;
    u64 field_28;
    Unk_3b54e0_Item(u32 a1) : field_0(nullptr), field_8(0), field_10(0), field_18(a1), field_20(0), field_28(0) {}
};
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
// 0x71003b54e0
void* Unk_3b54e0(Unk_3b54e0_Self* self, u32 a1, u32 a2) {
    nn::os::LockMutex(&self->field_68);
    Unk_3b54e0_List* list = a2 == 1 ? &self->field_88 : &self->field_98;
    Unk_3b54e0_Item* item = list->field_8;
    while (item != nullptr && item->field_18 != a1)
        item = item->field_0;
    if (item == nullptr) {
        item = new (Unk_237e820) Unk_3b54e0_Item(a1);
        if (item != nullptr)
            list->AddFirst(item);
    }
    nn::os::UnlockMutex(&self->field_68);
    return item;
}
