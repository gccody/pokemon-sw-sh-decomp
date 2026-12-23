// Scope: common
#include <types.h>

struct Unk_16a7a60_S0 {
    u8 _0[0x78];
    u32 field_78;
};
struct Unk_16a7a60_Self {
    u8 _0[0x48];
    Unk_16a7a60_S0* field_48;
    u8 _50[0x78];
    u32 field_c8;
};
inline u32 Unk_16a7a60_bit(u8 index) {
    u32 bit = 1;
    for (u16 i = 0; i < index; ++i) {
        bit <<= 1;
    }
    return bit;
}
// 0x71016a7a60
void Unk_16a7a60(void* a0, u8 index) {
    Unk_16a7a60_Self* self = static_cast<Unk_16a7a60_Self*>(a0);
    if (index >= 0x20) {
        return;
    }
    u32 bit = Unk_16a7a60_bit(index);
    self->field_c8 |= bit;
    if (self->field_48 != nullptr) {
        self->field_48->field_78 |= bit;
    }
}
