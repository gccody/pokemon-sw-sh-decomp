// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include "unsorted/registry/Unk_236d228.h"

struct Unk_24442c0 : Unk_236d228 {
    u32 vf0();
    Unk_24442c0();
    u8 field_8[0x38];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_24442c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24442c0, field_40, 0x40);
extern Unk_24442c0* Unk_27d21c0;

// 0x71014dda90
Unk_24442c0::Unk_24442c0() : Unk_236d228() {
    field_40 = 0;
    memset(field_8, 0, 0x38);
    Unk_27d21c0 = this;
}
