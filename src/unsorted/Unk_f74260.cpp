// Scope: common
#include <types.h>

struct Unk_f74260_Self {
    u8 _0[0x5e0];
    u32 field_5e0;
    u8 field_5e4;
};

// 0x7100f74260
u32 Unk_f74260(void* a0) {
    Unk_f74260_Self* self = static_cast<Unk_f74260_Self*>(a0);
    if (self->field_5e4 != 0) {
        return 1;
    }
    switch (self->field_5e0) {
        case 0:
            return 2;
        case 1:
            return 3;
        case 2:
            return 4;
        case 3:
            return 5;
        case 4:
            return 6;
    }
    return 0;
}
