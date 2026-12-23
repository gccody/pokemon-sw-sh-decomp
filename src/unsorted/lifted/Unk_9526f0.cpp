// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23c4ef0_Owner {
    u32 Unk_9526f0(bool);
    u32 _0[0x5c1];
    u32 field_1704;
    u32 field_1708;
    u32 field_170c;
    u32 field_1710;
    u32 field_1714;
    u32 field_1718;
    u32 field_171c;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_1704, 0x1704);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_1708, 0x1708);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_170c, 0x170c);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_1710, 0x1710);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_1714, 0x1714);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_1718, 0x1718);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_171c, 0x171c);

// 0x71009526f0
u32 Unk_23c4ef0_Owner::Unk_9526f0(bool a0) {
    u32 v0 = field_1704;
    u32 v1 = field_1708 == 0xff ? v0 != 0xff : v0 != 0xff ? 2 : 1;
    u32 v2 = field_170c != 0xff ? v1 + 1 : v1;
    u32 v3 = field_1710 != 0xff ? v2 + 1 : v2;
    u32 v4 = field_1714 != 0xff ? v3 + 1 : v3;
    u32 v5 = field_1718 != 0xff ? v4 + 1 : v4;
    u32 v6 = field_171c != 0xff ? v5 + 1 : v5;
    return v6 != 0 || !a0 ? v6 : 1;
}
