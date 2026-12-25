// Scope: common
#include <nn/nex/qVector.h>
struct Unk_1715ac0_Self {
    u8 _0[0x28];
    u8 field_28[0x200];
    u32 field_228;

    const u8& Unk_Get(u32 i) const { return field_28[i]; }
};
PKMN_OFFSET_ASSERT(Unk_1715ac0_Self, field_228, 0x228);
// 0x7101715ac0
void Unk_1715ac0(void* a0, void* a1) {
    const Unk_1715ac0_Self* self = static_cast<const Unk_1715ac0_Self*>(a0);
    nn::nex::qVector<u8>* out = static_cast<nn::nex::qVector<u8>*>(a1);
    out->clear();
    out->reserve(self->field_228);
    for (u32 i = 0; i < self->field_228; ++i) {
        out->push_back(self->Unk_Get(i));
    }
}
