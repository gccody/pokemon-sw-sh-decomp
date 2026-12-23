// Scope: common
#include "unsorted/Unk_1345aa0.h"
static bool WriteBytes(Unk_24319f0* self, const void* src, u64 size) {
    bool ok = false;
    Unk_2431940* stream = self->vf2();
    if (src != nullptr && stream->vf5()->vf3(size, stream->field_8))
        ok = stream->vf3(src, size, 0);
    self->vf2()->field_8 += size;
    return ok;
}
static bool WriteBool(Unk_24319f0* self, const bool& value) {
    u8 type = value ? 2 : 1;
    return WriteBytes(self, &type, sizeof(type));
}
// 0x710135d0f0
bool Unk_135d0f0(Unk_13471e0_Store* self, Unk_13471e0_Entry* entry, const bool& value) {
    nn::os::LockMutex(&self->field_78);
    if (self->field_58 != nullptr)
        self->field_58->vf6(entry);
    bool ok = false;
    if (self->Unk_Resize(entry, 1)) {
        Unk_24319f0 writer = Unk_13471e0_Store::Unk_Writer(entry);
        ok = WriteBool(&writer, value);
    }
    nn::os::UnlockMutex(&self->field_78);
    return ok;
}
