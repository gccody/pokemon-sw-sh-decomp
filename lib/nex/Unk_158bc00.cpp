// Scope: common
#include <nn/nex/qVector.h>

struct Unk_158bc00_Self {
    u8 _0[8];
    bool field_8;
    bool field_9;
    nn::nex::qVector<u64> field_10;
};

// 0x710158bc00
Unk_158bc00_Self* Unk_158bc00(Unk_158bc00_Self* self, const Unk_158bc00_Self* other) {
    self->field_8 = other->field_8;
    self->field_9 = other->field_9;
    self->field_10 = other->field_10;
    return self;
}
