// Scope: common
#include <types.h>
#include "wwise/src/Unk_KeyArray.h"

struct Unk_314820_Self {
    u8 _0[0xb8];
    Unk_KeyArray<u32, u64> field_b8;
};

// 0x7100314820
u64 Unk_314820(void* a0, u32 a1) {
    Unk_314820_Self* self = static_cast<Unk_314820_Self*>(a0);
    u64* item = self->field_b8.Exists(a1);
    return item != nullptr ? *item : 0;
}
