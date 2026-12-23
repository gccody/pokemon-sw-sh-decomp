// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include "unsorted/registry/Unk_236d228.h"

struct Unk_2447ac8 : Unk_236d228 {
    u32 vf0();
    Unk_2447ac8();
    u8 field_8[0x98];
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_2447ac8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2447ac8, field_a0, 0xa0);
extern Unk_2447ac8* Unk_27f1ce8;

// 0x710151b830
Unk_2447ac8::Unk_2447ac8() : Unk_236d228() {
    field_a0 = 0;
    memset(field_8, 0, 0x98);
    Unk_27f1ce8 = this;
}
