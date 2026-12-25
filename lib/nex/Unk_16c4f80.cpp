// Scope: common
#include <nn/nex/qVector.h>
struct Unk_16c4f80_Self {
    u8 _0[0x34];
    u8 field_34[0x200];
    u32 field_234;
    const u8& Unk_Get(u32 i) const { return field_34[i]; }
};
PKMN_OFFSET_ASSERT(Unk_16c4f80_Self, field_234, 0x234);
// 0x71016c4f80
void Unk_16c4f80(void* a0, void* a1) {
    const Unk_16c4f80_Self* self = static_cast<const Unk_16c4f80_Self*>(a0);
    nn::nex::qVector<u8>* out = static_cast<nn::nex::qVector<u8>*>(a1);
    out->clear();
    out->reserve(self->field_234);
    for (u32 i = 0; i < self->field_234; ++i) {
        out->push_back(self->Unk_Get(i));
    }
}
