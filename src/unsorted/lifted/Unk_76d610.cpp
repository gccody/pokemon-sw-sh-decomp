// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23a79c8 {
    virtual ~Unk_23a79c8();
    Unk_23a79c8();
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23a79c8, field_8, 0x8);

// 0x710076d610
Unk_23a79c8::Unk_23a79c8() {
    for (u64 i = 0; i < 0x10b; ++i)
        field_8[i] = 0;
}
