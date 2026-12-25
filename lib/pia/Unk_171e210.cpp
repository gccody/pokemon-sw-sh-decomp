// Scope: common
#include <types.h>
// A xorshift generator of 128 bits.
struct Unk_171e210_Self {
    u32 Next() {
        u32 t = x ^ x << 11;
        x = y;
        y = z;
        z = w;
        w = w ^ w >> 19 ^ t ^ t >> 8;
        return w;
    }
    u32 x, y, z, w;
};

// 0x710171e210
u64 Unk_171e210(void* a0) {
    Unk_171e210_Self* self = static_cast<Unk_171e210_Self*>(a0);
    u64 high = self->Next();
    u64 low = self->Next();
    return high << 32 | low;
}
