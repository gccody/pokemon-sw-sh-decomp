// Scope: common
#include "unsorted/families/Unk_13471e0.h"
Unk_1346860_Result Unk_1354c70(Unk_2431910* self, void* data, u64 max);

// 0x7101354a50
Unk_1346860_Result Unk_1354a50(Unk_13471e0_Store* self,
                               const u32& key,
                               void* const& data,
                               const u64& size) {
    nn::os::LockMutex(&self->field_78);
    if (self->field_58 != nullptr)
        self->field_58->vf5(&key);
    Unk_1346860_Result result;
    result.field_0 = false;
    if (Unk_13471e0_Entry* entry = self->Unk_Find(key)) {
        Unk_2431910 reader = Unk_13471e0_Store::Unk_Reader(entry);
        result = Unk_1354c70(&reader, data, size);
    }
    nn::os::UnlockMutex(&self->field_78);
    return result;
}
