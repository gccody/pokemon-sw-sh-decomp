// Scope: common
#include <types.h>
#include "wwise/src/Unk_KeyArray.h"
namespace nn {
namespace os {
struct MutexType;
void LockMutex(MutexType*);
void UnlockMutex(MutexType*);
}  // namespace os
}  // namespace nn
struct Unk_3dd7b0_T;
struct Unk_390920_Key {
    u32 field_0;
    void* field_8;
    bool operator==(const Unk_390920_Key& o) const { return field_0 == o.field_0 && field_8 == o.field_8; }
};
struct Unk_390920_Value {
    u64 field_0;
    u32 field_8;
    f32 field_c;
    u64 field_10;
};
struct Unk_390920_Self {
    Unk_KeyArray<Unk_390920_Key, Unk_390920_Value> field_0;
    u8 _10[0x10];
    u8 field_20[0x20];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_390920_Self, field_40, 0x40);

// 0x7100390920
void Unk_390920(void* a0, u32 a1, Unk_3dd7b0_T* a2) {
    Unk_390920_Self* self = static_cast<Unk_390920_Self*>(a0);
    Unk_390920_Key key = {a1, a2};
    auto it = self->field_0.FindEx(key);
    if (it != self->field_0.End()) {
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_20));
        self->field_0.Erase(it);
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_20));
    }
}
