// Scope: common
#include <types.h>
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, int);
}
}  // namespace diag
}  // namespace nn

struct Unk_14bbad0_Vec {
    f32 field_0;
    f32 field_4;
};
struct Unk_14bbad0_18 {
    u8 _0[0x30];
    u32 field_30;
    u32 field_34;
    u8 _38[0x10];
    Unk_14bbad0_Vec field_48;
};
struct Unk_14bbad0_Self {
    u8 _0[0x10];
    void* field_10;
    Unk_14bbad0_18* field_18;
    u8 _20[0x3ac];
    Unk_14bbad0_Vec field_3cc;
    u32 field_3d4;
    u32 field_3d8;
};
// 0x71014bbad0
void Unk_14bbad0(void* a0) {
    Unk_14bbad0_Self* self = static_cast<Unk_14bbad0_Self*>(a0);
    if (self->field_10 == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    const Unk_14bbad0_18& p = *self->field_18;
    self->field_3cc = p.field_48;
    u32 x = p.field_30;
    u32 y = p.field_34;
    self->field_3d4 = x;
    self->field_3d8 = y;
}
