// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include "unsorted/registry/Unk_236d228.h"

struct Unk_23f2820 : Unk_236d228 {
    u32 vf0();
    Unk_23f2820();
    u8 field_8[0x58];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_23f2820, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f2820, field_60, 0x60);
extern Unk_23f2820* Unk_27e0220;

// 0x7100e60d40
Unk_23f2820::Unk_23f2820() : Unk_236d228() {
    field_60 = 0;
    memset(field_8, 0, 0x58);
    Unk_27e0220 = this;
}
