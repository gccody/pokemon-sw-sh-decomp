// Scope: common
#include <types.h>
#include <algorithm>
struct Unk_763090_Self {
    u64 _0[0x13];
    void* field_98;
};
u8 Unk_771ea0(void*);
void Unk_778970(void*, u8);
// 0x7100763090
void Unk_763090(void* a0, u8 a1) {
    Unk_763090_Self* self = static_cast<Unk_763090_Self*>(a0);
    u8 v = Unk_771ea0(self->field_98);
    if (v < a1) {
        Unk_778970(self->field_98, 0);
        return;
    }
    u32 d = v - a1;
    if (d < 0xff) {
        Unk_778970(self->field_98, d);
    } else {
        Unk_778970(self->field_98, 0xff);
    }
}
