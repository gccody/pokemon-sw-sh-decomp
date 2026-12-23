// Scope: common
#include <types.h>
struct Unk_17b4a10_Self {
    u16 field_0_0 : 8;
    u16 field_0_8 : 5;
    u16 field_0_13 : 3;
    void* field_8;
};
// 0x71017b4a10
void Unk_17b4a10(Unk_17b4a10_Self* self, void* a1) {
    self->field_8 = nullptr;
    if (a1 != nullptr) {
        self->field_8 = a1;
        self->field_0_0 = 0x90;
    }
    self->field_0_8 = 0;
}
