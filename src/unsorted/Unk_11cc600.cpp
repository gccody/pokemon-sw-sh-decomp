// Scope: common
#include <types.h>
struct Unk_11cc600_Self {
    u32 _0[0x27];
    f32 field_9c[10];
};
// 0x71011cc600
f32 Unk_11cc600(void* a0) {
    Unk_11cc600_Self* self = static_cast<Unk_11cc600_Self*>(a0);
    s32 sum = 0;
    for (u32 i = 0; i < 10; ++i) {
        sum += self->field_9c[i];
    }
    return sum / 10.0f;
}
