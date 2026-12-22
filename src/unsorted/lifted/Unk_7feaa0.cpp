// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23ac8f8 {
    virtual ~Unk_23ac8f8();
    Unk_23ac8f8(u64);
    u64 field_8;
    u64 field_10;
    u16 field_18;
    u8 _1a[0x6];
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23ac8f8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23ac8f8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23ac8f8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23ac8f8, field_20, 0x20);

// 0x71007feaa0
Unk_23ac8f8::Unk_23ac8f8(u64 a0) {
    field_8 = 0;
    field_20 = a0;
    field_18 = 0;
    field_10 = 0;
}
