// Scope: common
#include <types.h>
#include <algorithm>
struct Unk_763050_Self {
    u64 _0[0x13];
    void* field_98;
};
u8 Unk_771ea0(void*);
void Unk_778970(void*, u8);
// 0x7100763050
void Unk_763050(void* a0, u8 a1) {
    Unk_763050_Self* self = static_cast<Unk_763050_Self*>(a0);
    s32 v = Unk_771ea0(self->field_98) + a1;
    if (v < 0xff) {
        Unk_778970(self->field_98, v);
    } else {
        Unk_778970(self->field_98, 0xff);
    }
}
