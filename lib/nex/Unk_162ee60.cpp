// Scope: common
#include <nn/nex/Unk_15bbc10.h>

struct Unk_162ee60_Self {
    u8 _0[0x20];
    u64 field_20;
    bool field_28;
    u8 _29[0x17];
    Unk_15bbc10 field_40;
};

// 0x710162ee60
void Unk_162ee60(Unk_162ee60_Self* self) {
    self->field_28 = false;
    ++self->field_20;
    self->field_40 = Unk_15bbc10(0x10001);
}
