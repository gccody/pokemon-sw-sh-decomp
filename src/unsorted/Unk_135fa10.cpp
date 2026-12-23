// Scope: common
#include "unsorted/Unk_1345aa0.h"
Unk_1345aa0_Value<f32> Unk_135fc10(Unk_2431910* self);
// 0x710135fa10
Unk_1345aa0_Value<f32> Unk_135fa10(Unk_13471e0_Store* self, const u32& key) {
    nn::os::LockMutex(&self->field_78);
    if (self->field_58 != nullptr)
        self->field_58->vf5(&key);
    Unk_1345aa0_Value<f32> result;
    result.field_0 = false;
    if (Unk_13471e0_Entry* entry = self->Unk_Find(key)) {
        Unk_2431910 reader = Unk_13471e0_Store::Unk_Reader(entry);
        result = Unk_135fc10(&reader);
    }
    nn::os::UnlockMutex(&self->field_78);
    return result;
}
