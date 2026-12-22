// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23ac938 {
    virtual ~Unk_23ac938();
    Unk_23ac938();
    bool field_8;
};
PKMN_OFFSET_ASSERT(Unk_23ac938, field_8, 0x8);

// 0x71007ff840
Unk_23ac938::Unk_23ac938() {
    field_8 = false;
}
