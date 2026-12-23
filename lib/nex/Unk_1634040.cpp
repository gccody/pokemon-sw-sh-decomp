// Scope: common
#include <nn/nex/Unk_15bbc10.h>

struct Unk_1634040_Self {
    u8 _0[0x90];
    u64 field_90;
    u64 field_98;
    u8 _a0[8];
    bool* field_a8;
    Unk_15bbc10* field_b0;
};

// 0x7101634040
void Unk_1634040(Unk_1634040_Self* self, u32 state, const Unk_15bbc10& result, bool done) {
    switch (state) {
    case 0:
        self->field_98 = self->field_90;
        break;
    case 3:
        if (done) {
            if (self->field_a8 != nullptr) {
                *self->field_a8 = false;
                self->field_a8 = nullptr;
            }
            if (self->field_b0 != nullptr) {
                *self->field_b0 = result;
                self->field_b0 = nullptr;
            }
        }
        break;
    }
}
