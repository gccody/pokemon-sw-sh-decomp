// Scope: common
#include <types.h>
struct Unk_117af10_Slot {
    s32 field_0;
    u8 _4[0x1c];
};
struct Unk_117af10_Self {
    u64 _0[0x30];
    Unk_117af10_Slot field_180[9];
};
// 0x710117af10
bool Unk_117af10(void* a0) {
    Unk_117af10_Self* self = static_cast<Unk_117af10_Self*>(a0);
    s32 n = 0;
    n += self->field_180[0].field_0 != 0 ? 1 : 0;
    n += self->field_180[1].field_0 != 0 ? 1 : 0;
    n += self->field_180[2].field_0 != 0 ? 1 : 0;
    n += self->field_180[3].field_0 != 0 ? 1 : 0;
    n += self->field_180[4].field_0 != 0 ? 1 : 0;
    n += self->field_180[5].field_0 != 0 ? 1 : 0;
    n += self->field_180[6].field_0 != 0 ? 1 : 0;
    n += self->field_180[7].field_0 != 0 ? 1 : 0;
    n += self->field_180[8].field_0 != 0 ? 1 : 0;
    return n > 1;
}
