// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_106e050_Local28 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_106e050_Local28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_106e050_Local28, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_106e050_Local28, field_10, 0x10);
void Unk_6dd2f0(void*);

// 0x710106e050
void Unk_106e050(void*, u64) {
    Unk_106e050_Local28 l0;
    l0.field_0 = 0x35c389577a55cf25;
    l0.field_8 = "network";
    l0.field_10 = 7;
    Unk_6dd2f0(&l0);
}
