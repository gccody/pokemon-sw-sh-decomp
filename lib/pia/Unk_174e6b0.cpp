// Scope: common
#include <types.h>

struct Unk_174e6b0_item {
    void Reset() {
        field_0 = 0;
        field_8 = 0;
        field_10 = 0;
        field_18 = 0;
        field_1c = 0;
    }
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u32 field_18;
    u8 field_1c;
};
struct Unk_174e6b0_Self {
    Unk_174e6b0_item field_0[0x20];
    u32 field_400;
};
// 0x710174e6b0
void Unk_174e6b0(void* a0) {
    Unk_174e6b0_Self* self = static_cast<Unk_174e6b0_Self*>(a0);
    for (u32 i = 0; i < 0x20; ++i) {
        self->field_0[i].Reset();
    }
    self->field_400 = 0;
}
