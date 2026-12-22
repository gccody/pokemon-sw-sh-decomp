// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f3670 {
    virtual ~Unk_23f3670();
    Unk_23f3670(u64);
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23f3670, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f3670, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f3670, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f3670, field_20, 0x20);

// 0x7100e6ec70
Unk_23f3670::Unk_23f3670(u64 a0) {
    field_20 = 0;
    field_10 = 0;
    field_18 = 0;
    field_8 = 0;
}
