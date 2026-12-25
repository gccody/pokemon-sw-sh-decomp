// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1682b30_Self {
    u64 _0[0xe];
    void* field_70;
    u8 _78[0x40];
    u64 field_b8;
    u8 _c0[0x2];
    u16 field_c2;
    u8 _c4[0x40];
    u8 field_104;
    u8 _105[0x183];
    u32 field_288;
    u16 field_28c;
};
PKMN_OFFSET_ASSERT(Unk_1682b30_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1682b30_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1682b30_Self, field_c2, 0xc2);
PKMN_OFFSET_ASSERT(Unk_1682b30_Self, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_1682b30_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_1682b30_Self, field_28c, 0x28c);
bool Unk_1693c70(void*);

// 0x7101682b30
nn::pia::Unk_165e060 Unk_1682b30(void* a0) {
    Unk_1682b30_Self* self = static_cast<Unk_1682b30_Self*>(a0);
    if (!(self->field_c2 < 9)) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    u8 v0 = self->field_104;
    if (!(v0 >= 0x10 && v0 <= 0x40)) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    u16 v1 = self->field_28c;
    switch (v1) {
    case 0:
    case 1:
    case 6:
    case 0xb:
    case 0x24:
    case 0x28:
    case 0x2c:
    case 0x30:
        if (self->field_288 >= 0x169) {
            return nn::pia::Unk_165e060Value<0x10c07>();
        }
        if (!Unk_1693c70(self->field_70)) {
            if (self->field_b8 != 0) {
                return nn::pia::Unk_165e060Value<0>();
            }
            return nn::pia::Unk_165e060Value<0x10c07>();
        }
        return nn::pia::Unk_165e060Value<0>();
    default:
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
}
