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
// 0x710135d3b0
bool Unk_135d3b0(Unk_13471e0_Store* self, const u32& key, const bool& value) {
    Unk_13471e0_Lock lock(&self->field_78);
    if (self->field_58 != nullptr)
        self->field_58->vf7(&key);
    {
        Unk_1347cd0_Result added = self->Unk_1347cd0(key, 1);
        if (added.field_0 != nullptr) {
            Unk_24319f0 writer = Unk_13471e0_Store::Unk_Writer(added.field_0);
            if (WriteBool(&writer, value)) {
                self->Unk_Sort();
                return true;
            }
            self->field_38->vf3(added.field_0->field_8, added.field_0->field_10);
            self->field_8.pop_back();
        }
    }
    return false;
}
