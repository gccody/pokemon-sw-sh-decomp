// Scope: common
#include "unsorted/families/Unk_13471e0.h"
bool Unk_1355a60(void* self, u64 data, u64 count);

// The size of an array's element type and elements.
template <class T>
static u64 ElementsSize(u64 count) {
    return count * sizeof(T) + 1;
}

// 0x7101355850
bool Unk_1355850(Unk_13471e0_Store* self, const u32& key, void* const& data, const u64& count) {
    Unk_13471e0_Lock lock(&self->field_78);
    if (self->field_58 != nullptr)
        self->field_58->vf7(&key);
    {
        Unk_1347cd0_Result added = self->Unk_1347cd0(key, ElementsSize<u16>(count) + 5);
        if (added.field_0 != nullptr) {
            Unk_24319f0 writer = Unk_13471e0_Store::Unk_Writer(added.field_0);
            if (Unk_1355a60(&writer, reinterpret_cast<u64>(data), count)) {
                self->Unk_Sort();
                return true;
            }
            self->field_38->vf3(added.field_0->field_8, added.field_0->field_10);
            self->field_8.pop_back();
        }
    }
    return false;
}
