// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc18 {
    virtual ~Unk_23acc18();
    Unk_23acc18();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_23acc18, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23acc18, field_c, 0xc);

// 0x7100829d00
Unk_23acc18::Unk_23acc18() {
    field_c = 5;
    field_8 = 0x5050505;
}
