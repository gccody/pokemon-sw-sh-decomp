// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8aabe0_Self {
    u8 _0[0x3];
    s8 field_3;
};
PKMN_OFFSET_ASSERT(Unk_8aabe0_Self, field_3, 0x3);

// 0x71008aabe0
void Unk_8aabe0(void* a0, u32 a1) {
    Unk_8aabe0_Self* self = static_cast<Unk_8aabe0_Self*>(a0);
    s8 v0 = self->field_3;
    if (v0 < 0) {
        return;
    }
    u32 v1 = static_cast<u32>(v0) >> 4;
    self->field_3 = v0 + 0x10;
    reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x4)[v1 & 0xf] = a1;
}
