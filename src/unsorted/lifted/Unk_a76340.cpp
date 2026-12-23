// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include "unsorted/registry/Unk_236d228.h"

struct Unk_23c6328 : Unk_236d228 {
    u32 vf0();
    Unk_23c6328();
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23c6328, field_8, 0x8);
extern Unk_23c6328* Unk_27d7008;

// 0x7100a76340
Unk_23c6328::Unk_23c6328() : Unk_236d228() {
    memset(field_8, 0, 0xe0);
    Unk_27d7008 = this;
}
