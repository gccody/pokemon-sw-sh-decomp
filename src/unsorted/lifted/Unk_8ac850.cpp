// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23b9b88 {
    virtual ~Unk_23b9b88();
    Unk_23b9b88();
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u32 field_20;
    u16 field_24;
    u8 _26[0x2];
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_23b9b88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23b9b88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23b9b88, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23b9b88, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23b9b88, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_23b9b88, field_28, 0x28);

// 0x71008ac850
Unk_23b9b88::Unk_23b9b88() {
    field_20 = 0;
    field_10 = 0;
    field_18 = 0;
    field_24 = 1;
    field_8 = 0;
    field_28 = 3;
}
