// Scope: common
#include <types.h>

struct Unk_167e8a0_Self { u8 _0[0x53]; u8 field_53; u8 _54[0x1a]; s8 field_6e; };

// 0x710167e8a0
s32 Unk_167e8a0(void* a0) {
    Unk_167e8a0_Self* self = static_cast<Unk_167e8a0_Self*>(a0);
    if (self->field_53 != 2) {
        return 0;
    }
    return self->field_6e;
}
