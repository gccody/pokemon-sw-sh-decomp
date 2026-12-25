// Scope: common
#include <types.h>

struct Unk_32bb70_Format {
    u8 _0[8];
    f32 field_8;
};
struct Unk_32bb70_Self {
    u8 _0[8];
    u32 field_8;
    u32 field_c;
    u32 field_10;
    f32 field_14;
    s16 field_18;
    Unk_32bb70_Format* field_20;
};
// 0x710032bb70
u32 Unk_32bb70(void* a0, u32 a1) {
    Unk_32bb70_Self* self = static_cast<Unk_32bb70_Self*>(a0);
    if (self->field_18 == 0) {
        return 1;
    }
    f32 v = self->field_20->field_8 + self->field_14;
    u32 n = static_cast<u32>((v > 0.001f ? v : 0.001f) * static_cast<f32>(self->field_8));
    u32 end = self->field_c * self->field_18 * n;
    u32 position = self->field_c * a1;
    if (position < end) {
        self->field_10 = position;
        return 1;
    }
    return 2;
}
