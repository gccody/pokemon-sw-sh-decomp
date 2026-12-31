// Scope: common
// Wwise: notes how far an object's loading is, by the media file's ID. Placeholder names.
#include <types.h>
#include "wwise/src/Unk_KeyArray.h"

namespace nn {
namespace os {
struct MutexType;
void LockMutex(MutexType*);
void UnlockMutex(MutexType*);
}  // namespace os
}  // namespace nn

struct Unk_390d80_Status {
    s32 field_0;
    s32 field_4;
};
struct Unk_390d80_Entry {
    void* field_0;  // the object
    Unk_390d80_Status field_8;
};
struct Unk_390d80_T {
    u8 _0[0x10];
    Unk_KeyArray<u32, Unk_390d80_Entry> field_10;
    u64 field_20[4];  // a mutex

    nn::os::MutexType* Mutex() { return reinterpret_cast<nn::os::MutexType*>(field_20); }
};
PKMN_OFFSET_ASSERT(Unk_390d80_T, field_20, 0x20);

// 0x7100390d80
void Unk_390d80(void* a0, u32 id, void* object, void* a3) {
    Unk_390d80_T* self = static_cast<Unk_390d80_T*>(a0);
    const Unk_390d80_Status* status = static_cast<const Unk_390d80_Status*>(a3);
    Unk_390d80_Entry* entry = self->field_10.Exists(id);
    nn::os::LockMutex(self->Mutex());
    if (entry == nullptr) {
        entry = self->field_10.Set(id);
        if (entry != nullptr)
            entry->field_8 = *status;
    } else {
        if (entry->field_0 == object) {
            entry->field_8 = *status;
        } else if (status->field_4 != 2) {
            if (status->field_0 < entry->field_8.field_0)
                entry->field_8.field_0 = status->field_0;
            if (entry->field_8.field_4 != 1)
                entry->field_8.field_4 = status->field_4;
        }
    }
    if (entry != nullptr)
        entry->field_0 = object;
    nn::os::UnlockMutex(self->Mutex());
}
