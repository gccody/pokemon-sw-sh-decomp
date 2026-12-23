// Scope: common
#include <types.h>
struct Unk_30a090_Self {
    u64 _0[0xf];
    Unk_30a090_Self* field_78;
    u8 _80[0x48];
    u8 field_c8[0x14];
    u8 field_dc;
};
PKMN_OFFSET_ASSERT(Unk_30a090_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_30a090_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_30a090_Self, field_dc, 0xdc);

// 0x710030a090
void* Unk_30a090(void* a0) {
    Unk_30a090_Self* self = static_cast<Unk_30a090_Self*>(a0);
    if (!(self->field_dc & 4) && self->field_78 != nullptr) return Unk_30a090(self->field_78);
    return self->field_c8;
}
