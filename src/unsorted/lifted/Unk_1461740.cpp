// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include "unsorted/registry/Unk_236d228.h"

struct Unk_243d578 : Unk_236d228 {
    u32 vf0();
    Unk_243d578();
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_243d578, field_8, 0x8);
extern Unk_243d578* Unk_27f0cd8;

// 0x7101461740
Unk_243d578::Unk_243d578() : Unk_236d228() {
    memset(field_8, 0, 0x80);
    Unk_27f0cd8 = this;
}
