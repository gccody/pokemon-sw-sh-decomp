// Scope: common
#include <types.h>

struct Unk_15fe770_S0 {
    u8 _0[0x28];
    u16 field_28;
};
struct Unk_15fe770_Self {
    u8 _0[0xc8];
    Unk_15fe770_S0** field_c8;
    u8 _d0[0xb0];
    u16 field_180;
};

// 0x71015fe770
bool Unk_15fe770(Unk_15fe770_Self* self) {
    u64 i = 0;
    do {
        if (self->field_c8[i]->field_28 != 1) {
            return true;
        }
    } while (i++ < self->field_180);
    return false;
}
