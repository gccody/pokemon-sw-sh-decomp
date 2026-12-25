// Scope: common
#include <nn/nex/qVector.h>
struct Unk_16f14c0_Self {
    u8 _0[0x468];
    u8 field_468[0x200];
    u32 field_668;

    const u8& Unk_Get(u32 i) const { return field_468[i]; }
};
PKMN_OFFSET_ASSERT(Unk_16f14c0_Self, field_668, 0x668);
// 0x71016f14c0
void Unk_16f14c0(void* a0, void* a1) {
    const Unk_16f14c0_Self* self = static_cast<const Unk_16f14c0_Self*>(a0);
    nn::nex::qVector<u8>* out = static_cast<nn::nex::qVector<u8>*>(a1);
    out->clear();
    out->reserve(self->field_668);
    for (u32 i = 0; i < self->field_668; ++i) {
        out->push_back(self->Unk_Get(i));
    }
}
