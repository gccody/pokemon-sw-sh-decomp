// Scope: common
#include "Unk_KeyArray.h"

#include <nn/os.h>

// Whose value it is.
struct Unk_390a10_Key {
    u32 field_0;
    void* field_8;

    bool operator==(const Unk_390a10_Key& other) const {
        return field_0 == other.field_0 && field_8 == other.field_8;
    }
};

struct Unk_390a10_Position {
    u64 field_0;
    u64 field_8;
};

// A value and when it was given.
struct Unk_390a10_Value {
    nn::os::Tick field_0;
    Unk_390a10_Position field_8;
};

struct Unk_390a10_Self {
    Unk_KeyArray<Unk_390a10_Key, Unk_390a10_Value> field_0;
    u8 _10[0x10];
    nn::os::MutexType field_20;
    nn::os::Tick field_40;  // the last tick
};
PKMN_OFFSET_ASSERT(Unk_390a10_Self, field_40, 0x40);

// 0x7100390a10
void Unk_390a10(void* a0, u32 a1, void* a2, void* a3) {
    Unk_390a10_Self* self = static_cast<Unk_390a10_Self*>(a0);
    Unk_390a10_Key key = {a1, a3};
    Unk_390a10_Value* value = self->field_0.Exists(key);
    nn::os::LockMutex(&self->field_20);
    if (value == nullptr) {
        value = self->field_0.Set(key);
        if (value == nullptr) {
            nn::os::UnlockMutex(&self->field_20);
            return;
        }
        if (self->field_0.Length() != 0)
            self->field_40 = nn::os::GetSystemTick();
    }
    value->field_8 = *static_cast<Unk_390a10_Position*>(a2);
    value->field_0 = self->field_40;
    nn::os::UnlockMutex(&self->field_20);
}
