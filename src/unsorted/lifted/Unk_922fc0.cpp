// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_922fc0_S0 {
    u8 _0[0x8];
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_922fc0_S0, field_8, 0x8);
struct Unk_922fc0_Self {
    u8 _0[0xe0];
    u64 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_922fc0_Self, field_e0, 0xe0);

// 0x7100922fc0
u8 Unk_922fc0(void* a0, u32 a1) {
    Unk_922fc0_Self* self = static_cast<Unk_922fc0_Self*>(a0);
    u8 v0 = reinterpret_cast<Unk_922fc0_S0*>(self->field_e0 + static_cast<u64>(a1) * 0xc)->field_8;
    return v0;
}
