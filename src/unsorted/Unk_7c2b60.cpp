// Scope: common
#include <types.h>

extern __attribute__((visibility("hidden"))) const u32 Unk_1f0e970[10];
struct Unk_7c2b60_Self {
    u8 _0[0x50];
    u8 field_50;
};

// 0x71007c2b60
u32 Unk_7c2b60(void* a0) {
    Unk_7c2b60_Self* self = static_cast<Unk_7c2b60_Self*>(a0);
    switch (self->field_50) {
        case 1:
            return 0;
        case 2:
            return 2;
        case 3:
            return 3;
        case 4:
            return 4;
        case 5:
            return 5;
        case 6:
            return 2;
        case 7:
            return 6;
        case 8:
            return 7;
        case 9:
            return 8;
        case 10:
            return 9;
        default:
            return 2;
    }
}
