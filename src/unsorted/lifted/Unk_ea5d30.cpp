// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f5a80 {
    virtual ~Unk_23f5a80();
    Unk_23f5a80();
    u64 field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_23f5a80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f5a80, field_10, 0x10);

// 0x7100ea5d30
Unk_23f5a80::Unk_23f5a80() {
    field_8 = 0x30000000a;
    field_10 = 0xa;
}
