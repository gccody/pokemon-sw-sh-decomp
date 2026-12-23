// Scope: common
#include <types.h>
#include "wwise/src/Unk_KeyArray.h"

namespace nn { namespace os {
struct MutexType;
void LockMutex(MutexType*);
void UnlockMutex(MutexType*);
}}
struct Unk_34d0c0_Lock {
    nn::os::MutexType* field_0;
    Unk_34d0c0_Lock(void* mutex) : field_0(static_cast<nn::os::MutexType*>(mutex)) {
        nn::os::LockMutex(field_0);
    }
    ~Unk_34d0c0_Lock() { nn::os::UnlockMutex(field_0); }
};
struct Unk_34d0c0_Item {
    u32 field_0;
    u32 field_4;
    Unk_34d0c0_Item() : field_0(1), field_4(0) {}
};
struct Unk_34d0c0_Self {
    Unk_KeyArray<void*, Unk_34d0c0_Item> field_0;
    u8 field_10[0x20];
};

// 0x710034d0c0
u32 Unk_34d0c0(void* a0, void* a1) {
    Unk_34d0c0_Self* self = static_cast<Unk_34d0c0_Self*>(a0);
    Unk_34d0c0_Lock lock(self->field_10);
    Unk_34d0c0_Item* item = self->field_0.Exists(a1);
    if (item != nullptr) {
        item->field_0++;
        return 1;
    }
    if (self->field_0.Exists(a1) != nullptr)
        return 1;
    auto* added = self->field_0.AddLast();
    if (added == nullptr)
        return 0x34;
    added->key = a1;
    return 1;
}
