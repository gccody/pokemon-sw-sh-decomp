// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7a1ae0_S0 {
    u8 _0[0x64c];
    u32 field_64c;
};
PKMN_OFFSET_ASSERT(Unk_7a1ae0_S0, field_64c, 0x64c);
struct Unk_7a1ae0_Self {
    u8 _0[0x640];
    s32 field_640;
};
PKMN_OFFSET_ASSERT(Unk_7a1ae0_Self, field_640, 0x640);
void Unk_7a19d0(void*, u32);

// 0x71007a1ae0
void Unk_7a1ae0(void* a0) {
    Unk_7a1ae0_Self* self = static_cast<Unk_7a1ae0_Self*>(a0);
    Unk_7a19d0(self, reinterpret_cast<Unk_7a1ae0_S0*>(reinterpret_cast<u64>(self) +
                                                      (static_cast<u64>(self->field_640) << 2))
                         ->field_64c);
}
