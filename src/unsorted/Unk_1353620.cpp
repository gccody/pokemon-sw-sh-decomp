// Scope: common
#include <types.h>
struct Unk_1353c70_Self {
    u8 _0[0x524];
    u16 field_524[36];
};
// 0x7101353620
void Unk_1353620(void* a0, u32 a1, u32 a2, u32 a3, u32 a4) {
    Unk_1353c70_Self* self = static_cast<Unk_1353c70_Self*>(a0);
    if (a1 >= 32 || a2 >= 30 || a3 >= 32 || a4 >= 30) {
        return;
    }
    u32 first = (a1 << 8) + a2;
    u32 second = (a3 << 8) + a4;
    for (u32 i = 0; i < 36; ++i) {
        if (self->field_524[i] == first) {
            self->field_524[i] = second;
        } else if (self->field_524[i] == second) {
            self->field_524[i] = first;
        }
    }
}
