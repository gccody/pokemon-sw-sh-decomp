// Scope: common
#include <types.h>

struct Unk_829d70_Self {
    u8 field_0[8];
    u8 field_8[5];
};
// 0x7100829d70
void Unk_829d70(u64 a0, u8 a1) {
    Unk_829d70_Self* self = reinterpret_cast<Unk_829d70_Self*>(a0);
    if (a1 > 4 || self->field_8[a1] != 5) {
        return;
    }
    s8 n = -1;
    for (u32 i = 0; i < 5; ++i) {
        u8 v = self->field_8[i];
        if (v != 5) {
            if (n <= -1 || n <= v) {
                n = v;
            }
        }
    }
    self->field_8[a1] = n + 1;
}
