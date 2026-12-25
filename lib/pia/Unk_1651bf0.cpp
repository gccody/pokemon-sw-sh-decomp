// Scope: common
// The first of 32 IDs that is set.
#include <types.h>

struct Unk_1651bf0_Self {
    u8 _0[0x50];
    u64 field_50[32];
};
// 0x7101651bf0
u64 Unk_1651bf0(Unk_1651bf0_Self* self) {
    for (u32 i = 0; i < 32; ++i)
        if (self->field_50[i] != 0)
            return self->field_50[i];
    return 0;
}
