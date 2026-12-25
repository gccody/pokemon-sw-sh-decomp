// Scope: common
#include <types.h>
struct Unk_e42060_Self {
    u8 _0[0x78];
    s32 field_78;
};

// 0x7100e42060
s32 Unk_e42060(void* a0) {
    Unk_e42060_Self* self = static_cast<Unk_e42060_Self*>(a0);
    switch (self->field_78) {
        case 1:
            self->field_78 = 2;
            return 0;
        case 2:
            self->field_78 = 3;
            return 0;
        case 3:
            self->field_78 = 4;
            return 0;
        case 4:
            self->field_78 = 5;
            return 0;
        case 5:
            self->field_78 = 0;
            return 1;
        default:
            return 0;
    }
}
