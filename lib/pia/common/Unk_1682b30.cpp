// Scope: common
//
// Checks a session's settings.
#include <pia/common/Unk_165e060.h>

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;

bool Unk_1693c70(void*);

struct Unk_1682b30_Self {
    u8 _0[0x70];
    void* field_70;
    u8 _78[0xb8 - 0x78];
    void* field_b8;
    u8 _c0[2];
    u16 field_c2;
    u8 _c4[0x104 - 0xc4];
    u8 field_104;
    u8 _105[0x288 - 0x105];
    u32 field_288;
    u16 field_28c;
};
PKMN_OFFSET_ASSERT(Unk_1682b30_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1682b30_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1682b30_Self, field_c2, 0xc2);
PKMN_OFFSET_ASSERT(Unk_1682b30_Self, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_1682b30_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_1682b30_Self, field_28c, 0x28c);

// 0x7101682b30
Unk_165e060 Unk_1682b30(void* a0) {
    Unk_1682b30_Self* self = static_cast<Unk_1682b30_Self*>(a0);
    if (self->field_c2 > 8) {
        return Unk_165e060Value<0x10c07>();
    }
    if (self->field_104 < 0x10 || self->field_104 > 0x40) {
        return Unk_165e060Value<0x10c07>();
    }
    // The wireless channels, with 0 for any.
    switch (self->field_28c) {
    case 0:
    case 1:
    case 6:
    case 11:
    case 36:
    case 40:
    case 44:
    case 48:
        break;
    default:
        return Unk_165e060Value<0x10c07>();
    }
    if (self->field_288 > 0x168) {
        return Unk_165e060Value<0x10c07>();
    }
    if (!Unk_1693c70(self->field_70) && self->field_b8 == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    return Unk_165e060Value<0>();
}
