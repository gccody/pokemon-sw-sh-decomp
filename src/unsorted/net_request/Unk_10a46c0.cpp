// Scope: common
// Fills an object's list of bytes from a list of 32-bit values.
// Placeholder names.
#include "unsorted/net_request/Unk_10ff800.h"

struct Unk_10a46c0_Self {
    u8 _0[0x48];
    nn::nex::qVector<u8> field_48;
};
PKMN_OFFSET_ASSERT(Unk_10a46c0_Self, field_48, 0x48);

// 0x71010a46c0
void Unk_10a46c0(void* a0, void* a1) {
    Unk_10a46c0_Self* self = static_cast<Unk_10a46c0_Self*>(a0);
    self->field_48.clear();
    for (u32 value : *static_cast<nn::nex::qVector<u32>*>(a1))
        self->field_48.push_back(value);
}
