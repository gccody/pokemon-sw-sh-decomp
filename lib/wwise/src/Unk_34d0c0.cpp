// Scope: common
// The users the bank manager tells when it is done (Unk_2383b58.h). Written
// from the executable. Placeholder names.
#include <nn/os.h>
#include "wwise/src/Unk_KeyArray.h"

struct Unk_34d0c0_Lock {
    nn::os::MutexType* field_0;
    explicit Unk_34d0c0_Lock(nn::os::MutexType* mutex) : field_0(mutex) {
        nn::os::LockMutex(field_0);
    }
    ~Unk_34d0c0_Lock() { nn::os::UnlockMutex(field_0); }
};
struct Unk_34d0c0_Item {
    u32 field_0;  // how often it is to be told
    u32 field_4;  // how often it is not to be told

    Unk_34d0c0_Item() : field_0(1), field_4(0) {}
};
struct Unk_34d0c0_Self {
    Unk_KeyArray<void*, Unk_34d0c0_Item> field_0;
    nn::os::MutexType field_10;
    alignas(8) u8 field_30[0x28];  // an event: nobody is being told

    nn::os::EventType* Unk_Event() { return reinterpret_cast<nn::os::EventType*>(field_30); }
};
PKMN_OFFSET_ASSERT(Unk_34d0c0_Self, field_30, 0x30);
PKMN_SIZE_ASSERT(Unk_34d0c0_Self, 0x58);

// 0x710034d0c0
u32 Unk_34d0c0(void* a0, void* a1) {
    Unk_34d0c0_Self* self = static_cast<Unk_34d0c0_Self*>(a0);
    Unk_34d0c0_Lock lock(&self->field_10);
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

extern nn::os::ThreadType* Unk_24df0a0;

// 0x710034d280: removes a user once; waits, on any other thread than the bank
// manager's, until nobody is being told
void Unk_34d280(void* a0, void* cookie) {
    Unk_34d0c0_Self* self = static_cast<Unk_34d0c0_Self*>(a0);
    nn::os::LockMutex(&self->field_10);
    auto it = self->field_0.FindEx(cookie);
    if (it != self->field_0.End()) {
        if (it.item->item.field_0 <= 1)
            self->field_0.Unset(cookie);
        else
            --it.item->item.field_0;
    }
    nn::os::UnlockMutex(&self->field_10);
    if (Unk_24df0a0 != nn::os::GetCurrentThread())
        nn::os::WaitEvent(self->Unk_Event());
}

// 0x710034d450: tells a user, unless told not to
void Unk_34d450(void* a0, u64 a1, u32 id, u64 object, u32 result, u32 pool, u64 a6) {
    Unk_34d0c0_Self* self = static_cast<Unk_34d0c0_Self*>(a0);
    void* cookie = reinterpret_cast<void*>(a6);
    void (*callback)(u32, u64, u32, u32, void*) = reinterpret_cast<void (*)(u32, u64, u32, u32, void*)>(a1);
    if (callback == nullptr)
        return;
    nn::os::LockMutex(&self->field_10);
    Unk_34d0c0_Item* item = self->field_0.Exists(cookie);
    if (item == nullptr) {
        nn::os::UnlockMutex(&self->field_10);
        return;
    }
    u32 cancelled = item->field_4;
    if (item->field_0 <= 1) {
        self->field_0.Unset(cookie);
    } else {
        --item->field_0;
        if (cancelled != 0)
            item->field_4 = cancelled - 1;
    }
    nn::os::ClearEvent(self->Unk_Event());
    nn::os::UnlockMutex(&self->field_10);
    if (cancelled == 0)
        callback(id, object, result, pool, cookie);
    nn::os::SignalEvent(self->Unk_Event());
}
