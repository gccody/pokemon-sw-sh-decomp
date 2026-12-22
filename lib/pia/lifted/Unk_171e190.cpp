// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace pia { struct Unk_171e0e0; } }
struct Unk_171e190_Self {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_171e190_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_171e190_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_171e190_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_171e190_Self, field_c, 0xc);
struct nn::pia::Unk_171e0e0 {
    u32 Unk_171e1e0();
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(nn::pia::Unk_171e0e0, field_0, 0x0);
PKMN_OFFSET_ASSERT(nn::pia::Unk_171e0e0, field_4, 0x4);
PKMN_OFFSET_ASSERT(nn::pia::Unk_171e0e0, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::pia::Unk_171e0e0, field_c, 0xc);

// 0x710171e190
void Unk_171e190(void* a0, u32 a1, u32 a2, u32 a3, u32 a4) {
    Unk_171e190_Self* self = static_cast<Unk_171e190_Self*>(a0);
    u32 v0 = a2 | a1 | a3 | a4;
    self->field_0 = v0 != 0 ? a1 : 1;
    self->field_4 = v0 == 0 ? 0x6c078967 : a2;
    self->field_8 = v0 == 0 ? 0x714acb41 : a3;
    self->field_c = v0 == 0 ? 0x48077044 : a4;
}

// 0x710171e1e0
u32 nn::pia::Unk_171e0e0::Unk_171e1e0() {
    u32 v0 = field_0;
    u32 v1 = v0 ^ v0 << 0xb;
    field_0 = field_4;
    u32 v2 = field_8;
    u32 v3 = field_c;
    field_4 = v2;
    field_8 = v3;
    field_c = v1 ^ v1 >> 8 ^ v3 ^ v3 >> 0x13;
    return v1 ^ v1 >> 8 ^ v3 ^ v3 >> 0x13;
}
