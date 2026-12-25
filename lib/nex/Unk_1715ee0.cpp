// Scope: common
#include <nn/nex/qVector.h>
struct Unk_1715ee0_Self {
    u8 _0[0x36];
    u8 field_36[0x202];
    u32 field_238;

    const u8& Unk_Get(u32 i) const { return field_36[i]; }
};
PKMN_OFFSET_ASSERT(Unk_1715ee0_Self, field_238, 0x238);
// 0x7101715ee0
void Unk_1715ee0(void* a0, void* a1) {
    const Unk_1715ee0_Self* self = static_cast<const Unk_1715ee0_Self*>(a0);
    nn::nex::qVector<u8>* out = static_cast<nn::nex::qVector<u8>*>(a1);
    out->clear();
    out->reserve(self->field_238);
    for (u32 i = 0; i < self->field_238; ++i) {
        out->push_back(self->Unk_Get(i));
    }
}
