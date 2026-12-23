// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include "unsorted/registry/Unk_236d228.h"

struct Unk_23fd628 : Unk_236d228 {
    u32 vf0();
    Unk_23fd628();
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23fd628, field_8, 0x8);
extern Unk_23fd628* Unk_27e1230;

// 0x7100f3d080
Unk_23fd628::Unk_23fd628() : Unk_236d228() {
    memset(field_8, 0, 0x80);
    Unk_27e1230 = this;
}
