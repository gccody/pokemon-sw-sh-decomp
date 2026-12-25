// Scope: common
#include <types.h>
#include <vector>
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
struct Unk_c8f160_Item {
    u8 _0[0x10];
    f32 field_10;
    u8 _14[0xc];
};
struct Unk_c8f160_Self {
    u64 _0[0x1];
    std::vector<Unk_c8f160_Item> field_8;
};

// 0x7100c8f160
u32 Unk_c8f160(void* a0, void* a1) {
    Unk_c8f160_Self* self = static_cast<Unk_c8f160_Self*>(a0);
    f32* distance = static_cast<f32*>(a1);
    if (distance == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    const s32 count = static_cast<s32>(self->field_8.size()) - 1;
    s32 i = 0;
    for (; i < count; i++) {
        const f32 length = self->field_8.at(i).field_10;
        if (*distance <= length)
            break;
        *distance -= length;
    }
    return i;
}
