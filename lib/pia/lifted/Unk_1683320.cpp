// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1683320_Self {
    u64 _0[0xe];
    void* field_70;
    u8 _78[0x218];
    u64 field_290;
    u8 _298[0x2];
    u16 field_29a;
};
PKMN_OFFSET_ASSERT(Unk_1683320_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1683320_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_1683320_Self, field_29a, 0x29a);
bool Unk_1693c70(void*);

// 0x7101683320
nn::pia::Unk_165e060 Unk_1683320(void* a0) {
    Unk_1683320_Self* self = static_cast<Unk_1683320_Self*>(a0);
    u16 v0 = self->field_29a;
    switch (v0) {
    case 0:
    case 1:
    case 6:
    case 0xb:
    case 0x24:
    case 0x28:
    case 0x2c:
    case 0x30:
        if (Unk_1693c70(self->field_70) || self->field_290 != 0) {
            return nn::pia::Unk_165e060Value<0>();
        }
        break;
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}
