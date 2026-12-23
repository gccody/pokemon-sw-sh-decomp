// Scope: common
#include <types.h>

s32 Unk_1780ed0(void* a0, u32 a1, u32 a2, u32 a3, u16 a4);
struct Unk_177d750_Self {
    u8 _0[0x8];
    bool field_8;
    void* field_10;
    u32 field_18;
    u8 _1c[0x14];
    u8 field_30;
    u16 field_32;
};
// 0x710177d750
s32 Unk_177d750(Unk_177d750_Self* self, u32 a1, u32 a2) {
    if (!self->field_8) {
        return 0;
    }
    bool mode = self->field_30 != 0;
    if (mode && a2 == 0x2011) {
        a2 = 0x2d;
    }
    if (mode && a1 == 0x2011) {
        a1 = 0x2d;
    }
    return Unk_1780ed0(self->field_10, a1, a2, self->field_18, self->field_32);
}
