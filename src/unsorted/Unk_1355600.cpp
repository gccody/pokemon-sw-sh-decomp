// Scope: common
#include "unsorted/families/Unk_13471e0.h"
bool Unk_1355a60(void* self, u64 data, u64 count);

// The size of an array's element type and elements.
template <class T>
static u64 ElementsSize(u64 count) {
    return count * sizeof(T) + 1;
}

// 0x7101355600
bool Unk_1355600(Unk_13471e0_Store* self,
                 Unk_13471e0_Entry* entry,
                 void* const& data,
                 const u64& count) {
    nn::os::LockMutex(&self->field_78);
    if (self->field_58 != nullptr)
        self->field_58->vf6(entry);
    bool ok = false;
    if (self->Unk_Resize(entry, ElementsSize<u16>(count) + 5)) {
        Unk_24319f0 writer = Unk_13471e0_Store::Unk_Writer(entry);
        ok = Unk_1355a60(&writer, reinterpret_cast<u64>(data), count);
    }
    nn::os::UnlockMutex(&self->field_78);
    return ok;
}
