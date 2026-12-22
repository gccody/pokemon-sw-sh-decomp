// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_924ff0_Self {
    u32 _0[0x173];
    u32 field_5cc;
    u8 field_5d0[0x4];
    u8 field_5d4[0x4];
    u8 field_5d8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_924ff0_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_924ff0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_924ff0_Self, field_5d4, 0x5d4);
PKMN_OFFSET_ASSERT(Unk_924ff0_Self, field_5d8, 0x5d8);

// 0x7100924ff0
void Unk_924ff0(Unk_924ff0_Self* a0, u64 a1, u64 a2) {
    u32* p0;
    if (a2 != 0xedce180a83687b3d) {
        if (a2 == 0xcb90e8fee502ddd8) {
            p0 = reinterpret_cast<u32*>(a0->field_5d0);
        } else {
            if (a2 != 0xcb90e9fee502df8b) {
                return;
            }
            p0 = reinterpret_cast<u32*>(a0->field_5d4);
        }
    } else {
        p0 = reinterpret_cast<u32*>(a0->field_5d8);
    }
    a0->field_5cc = *p0;
}
