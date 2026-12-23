// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include "unsorted/registry/Unk_236d228.h"

struct Unk_242d228 : Unk_236d228 {
    u32 vf0();
    Unk_242d228();
    u8 field_8[0x58];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_242d228, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_242d228, field_60, 0x60);
extern Unk_242d228* Unk_27eeb00;

// 0x71012cdef0
Unk_242d228::Unk_242d228() : Unk_236d228() {
    field_60 = 0;
    memset(field_8, 0, 0x58);
    Unk_27eeb00 = this;
}
