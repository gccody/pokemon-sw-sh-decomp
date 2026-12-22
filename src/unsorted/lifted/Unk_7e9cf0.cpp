// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23ac768 {
    virtual ~Unk_23ac768();
    Unk_23ac768();
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23ac768, field_8, 0x8);

// 0x71007e9cf0
Unk_23ac768::Unk_23ac768() {
    for (u64 i = 0; i < 0x3d8; ++i)
        field_8[i] = 0;
}
