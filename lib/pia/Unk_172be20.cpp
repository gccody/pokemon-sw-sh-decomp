// Scope: common
#include <types.h>

struct Unk_172be20_Self {
    u8 _0[0xd4];
    u32 field_d4;
    u32 field_d8;
};
// 0x710172be20
u32 Unk_172be20(void* a0) {
    Unk_172be20_Self* self = static_cast<Unk_172be20_Self*>(a0);
    switch (self->field_d8) {
    case 2:
        return 4;
    case 3:
        return 5;
    case 4:
        return 6;
    case 5:
        return 7;
    case 6:
        return 8;
    case 7:
        return 9;
    default:
        break;
    }
    switch (self->field_d4) {
    case 2:
        return 1;
    case 3:
        return 2;
    case 4:
        return 3;
    default:
        return 0;
    }
}
