// Scope: common
#include <types.h>
struct Unk_6c1c70 {
    u16 field_0_0 : 3;
    u16 field_0_3 : 1;
    u16 field_0_4 : 4;
    u16 field_0_8 : 4;
    u16 field_0_12 : 4;
};
// 0x71006c1c70
void Unk_6c1c70(Unk_6c1c70* self, const u8* arg1, const u8* arg2, const u8* arg3, const u8* arg4) {
    self->field_0_0 = *arg1;
    self->field_0_3 = *arg2;
    self->field_0_4 = *arg3;
    self->field_0_8 = *arg4;
}
