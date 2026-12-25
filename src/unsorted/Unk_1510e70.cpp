// Scope: common
#include <types.h>

struct Unk_1510e70_Self {
    u8 _0[0x7c];
    u16 field_7c[16];
};

// 0x7101510e70
bool Unk_1510e70(u64 a0, void* a1) {
    const Unk_1510e70_Self* self = reinterpret_cast<const Unk_1510e70_Self*>(a0);
    u32* at = static_cast<u32*>(a1);
    while (*at < 16) {
        ++*at;
        if (*at - 5 > 8 || self->field_7c[*at] != 0)
            break;
    }
    if (*at >= 16) {
        *at = 0;
        return false;
    }
    return true;
}
