// Scope: common
#include <types.h>

struct Unk_16a5480_Self {
    u8 _0[0xc8];
    u32 field_c8;
};
inline u32 Unk_16a5480_bit(u8 index) {
    u32 bit = 1;
    for (u16 i = 0; i < index; ++i) {
        bit <<= 1;
    }
    return bit;
}
// 0x71016a5480
bool Unk_16a5480(void* a0, u8 index) {
    Unk_16a5480_Self* self = static_cast<Unk_16a5480_Self*>(a0);
    if (index >= 0x20) {
        return false;
    }
    u32 bit = Unk_16a5480_bit(index);
    return (self->field_c8 & bit) != 0;
}
