// Scope: common
#include "unsorted/Unk_1345aa0.h"
template <class T>
static bool ReadValue(Unk_2431910* self, T& out) {
    T v;
    bool ok = Unk_1345aa0_Read(self, &v, sizeof(T));
    out = v;
    return ok;
}
// A bool's block is its type alone: 1 for false, 2 for true.
static Unk_1345aa0_Value<bool> ReadBool(Unk_2431910* self) {
    u8 type;
    if (!ReadValue(self, type))
        return {false};
    switch (type) {
        case 1:
            return {true, false};
        case 2:
            return {true, true};
        default:
            return {false};
    }
}
// 0x710135e220
Unk_1345aa0_Value<bool> Unk_135e220(Unk_13471e0_Store* self, const u32& key) {
    nn::os::LockMutex(&self->field_78);
    if (self->field_58 != nullptr)
        self->field_58->vf5(&key);
    Unk_1345aa0_Value<bool> result;
    result.field_0 = false;
    if (Unk_13471e0_Entry* entry = self->Unk_Find(key)) {
        Unk_2431910 reader = Unk_13471e0_Store::Unk_Reader(entry);
        result = ReadBool(&reader);
    }
    nn::os::UnlockMutex(&self->field_78);
    return result;
}
