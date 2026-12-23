// Scope: common
#include "unsorted/families/Unk_13471e0.h"

// 0x7101347cd0: adds an entry with room for `size` bytes.
Unk_1347cd0_Result Unk_13471e0_Store::Unk_1347cd0(const u32& key, u64 size) {
    u8* data = field_38->vf2(size);
    if (data == nullptr)
        return nullptr;
    if (field_58 != nullptr && field_8.size() == field_8.capacity())
        field_58->vf2();
    field_8.emplace_back(key, data, size);
    return &field_8.back();
}
