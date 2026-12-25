// Scope: common
#include <types.h>
struct Unk_16c5410_Self { u32 _0[5]; u32 field_14; u32 field_18; u8 field_1c[0x101]; };
// 0x71016c5410
void Unk_16c5410(void* a0) {
    Unk_16c5410_Self* self = static_cast<Unk_16c5410_Self*>(a0);
    for (u32 i = 0; i < sizeof(self->field_1c); ++i) {
        self->field_1c[i] = 0;
    }
    self->field_14 = 0;
    self->field_18 = 0;
}
