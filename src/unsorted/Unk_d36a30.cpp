// Scope: common
#include <arm_neon.h>
#include <types.h>

struct Unk_d36a30_Pair {
    float32x4_t field_0;
};
struct Unk_d36a30_Self {
    u8 _0[0x511];
    bool field_511;
    u8 _512[0x1e];
    Unk_d36a30_Pair field_530;
    u8 _540[0x10];
    Unk_d36a30_Pair field_550;
};
// 0x7100d36a30
void Unk_d36a30(void* a0, const Unk_d36a30_Pair& a1) {
    Unk_d36a30_Self* self = static_cast<Unk_d36a30_Self*>(a0);
    bool flag = self->field_511;
    self->field_530 = a1;
    if (!flag)
        self->field_550 = self->field_530;
}
