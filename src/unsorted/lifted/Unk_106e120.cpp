// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_106e120_Self {
    u16 field_0;
    u8 _2[0xa];
    u16 field_c;
};
PKMN_OFFSET_ASSERT(Unk_106e120_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_106e120_Self, field_c, 0xc);

// 0x710106e120
void Unk_106e120(void* a0) {
    Unk_106e120_Self* self = static_cast<Unk_106e120_Self*>(a0);
    self->field_0 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x4) = 0;
    self->field_c = 0;
}
