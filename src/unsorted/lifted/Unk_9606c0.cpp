// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23c4ef0_Owner {
    u32 Unk_9606c0(u32);
    u32 _0[0x5bf];
    u32 field_16fc;
    u32 field_1700;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_16fc, 0x16fc);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_1700, 0x1700);

// 0x71009606c0
u32 Unk_23c4ef0_Owner::Unk_9606c0(u32 a0) {
    switch (a0) {
        case 1:
        case 2:
            return field_16fc;
        case 3:
            return 0;
        case 0:
            return field_1700;
        case 4:
            return 1;
        case 5:
            return 2;
        case 6:
            return 3;
        case 7:
            return 4;
        case 9:
            return 6;
        case 8:
            return 5;
        default:
            return 0xff;
    }
}
