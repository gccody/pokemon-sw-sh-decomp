// Scope: common
#include <nn/nex/qVector.h>

struct Unk_15a5860_Self {
    u8 _0[0x88];
    nn::nex::qVector<u8> field_88;
};

// 0x71015a5860
void Unk_15a5860(Unk_15a5860_Self* self, const nn::nex::qVector<u8>& v) {
    self->field_88 = v;
}
