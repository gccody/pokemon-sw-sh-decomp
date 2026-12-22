// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_cddd10_Self {
    u8 _0[0x292];
    u16 field_292;
    u8 _294[0x14];
    u32 field_2a8;
    u32 field_2ac;
};
PKMN_OFFSET_ASSERT(Unk_cddd10_Self, field_292, 0x292);
PKMN_OFFSET_ASSERT(Unk_cddd10_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_cddd10_Self, field_2ac, 0x2ac);

// 0x7100cddd10
u32 Unk_cddd10(void* a0, u32 a1) {
    Unk_cddd10_Self* self = static_cast<Unk_cddd10_Self*>(a0);
    u16 v0 = self->field_292;
    u32 v1;
    if (v0 == 0x140 || v0 == 0xe0) {
        v1 = a1 >> 3;
    } else {
        u32 v2 = self->field_2ac;
        v1 = v2 & 1 ? a1 << 1 : (v2 & 2) != 0 ? a1 >> 3 : a1;
    }
    u32 v3 = self->field_2a8;
    u32 v4 = (v3 & 0x40) != 0 ? v1 / 5 : v1 >> (v3 >> 5 & 1);
    return (v3 & 0x14) == 0 ? (v4 < 0x64 ? v4 : 0x64) : 0;
}
