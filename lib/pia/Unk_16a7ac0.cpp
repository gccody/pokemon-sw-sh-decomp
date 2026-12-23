// Scope: common
#include <types.h>

struct Unk_16a7ac0_Self {
    u8 _0[0xc4];
    u32 field_c4;
};
inline u32 Unk_16a7ac0_bit(u8 index) {
    u32 bit = 1;
    for (u16 i = 0; i < index; ++i) {
        bit <<= 1;
    }
    return bit;
}
// 0x71016a7ac0
void Unk_16a7ac0(void* a0, u8 index) {
    Unk_16a7ac0_Self* self = static_cast<Unk_16a7ac0_Self*>(a0);
    if (index >= 0x20) {
        return;
    }
    self->field_c4 |= Unk_16a7ac0_bit(index);
}
