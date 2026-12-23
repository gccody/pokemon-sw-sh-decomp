// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>

struct Unk_106e4e0_Self {
    u8 field_0;
    u8 _1[0x3];
    bool field_4;
    u8 _5[0x1f];
    u8 field_24[0x10];
    u8 field_34[0xc];
    u8 field_40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_106e4e0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_106e4e0_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_106e4e0_Self, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_106e4e0_Self, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_106e4e0_Self, field_40, 0x40);

// 0x710106e4e0
void Unk_106e4e0(void* a0, u8 a1) {
    Unk_106e4e0_Self* self = static_cast<Unk_106e4e0_Self*>(a0);
    self->field_0 = a1;
    self->field_4 = false;
    memset(reinterpret_cast<void*>(reinterpret_cast<u64>(self) + 0x34), 0, 0xa);
    memset(self->field_24, 0, 0x10);
    memset(self->field_40, 0, 0x9);
}
