// Scope: common
#include <types.h>
#include <algorithm>
struct Unk_b70e60_Self {
    u32 field_0 : 30;
    u32 field_0_30 : 2;
    u32 field_4 : 30;
    u32 field_4_30 : 2;
    u32 field_8 : 30;
    u32 field_8_30 : 2;
    u32 field_c : 30;
    u32 field_c_30 : 2;
    u32 field_10 : 30;
    u32 field_10_30 : 2;
    u16 field_14 : 15;
    u16 field_14_15 : 1;
};
// 0x7100b70e60
void Unk_b70e60(void* a0) {
    Unk_b70e60_Self* self = static_cast<Unk_b70e60_Self*>(a0);
    self->field_0 = 0;
    self->field_4 = 0;
    self->field_8 = 0;
    self->field_c = 0;
    self->field_10 = 0;
    self->field_14 = 0;
}
