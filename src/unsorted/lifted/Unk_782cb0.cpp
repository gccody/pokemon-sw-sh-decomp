// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_782cb0_Self {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x3];
    u16 field_c;
};
PKMN_OFFSET_ASSERT(Unk_782cb0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_782cb0_Self, field_c, 0xc);

// 0x7100782cb0
u16 Unk_782cb0(void* a0, u32 a1) {
    Unk_782cb0_Self* self = static_cast<Unk_782cb0_Self*>(a0);
    if (self->field_8 != 0 && a1 <= 0x1e) {
        if (self->field_c > a1) {
            return reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0xe)[a1];
        }
        return 0;
    }
    return 0;
}
