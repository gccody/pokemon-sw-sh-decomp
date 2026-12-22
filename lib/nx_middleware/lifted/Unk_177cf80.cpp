// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_177ce00_Reader {
    u8 Unk_177cf80();
    u8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_177ce00_Reader, field_0, 0x0);

// 0x710177cf80
u8 Unk_177ce00_Reader::Unk_177cf80() {
    u8* p0 = field_0;
    u8 v0 = *p0;
    field_0 = p0 + 1;
    return v0;
}
