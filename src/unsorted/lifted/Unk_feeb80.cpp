// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_feeb80_Local18 {
    bool field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_feeb80_Local18, field_0, 0x0);
bool Unk_fee930(void*, u32, void*);

// 0x7100feeb80
bool Unk_feeb80(void* a0, u32 a1) {
    Unk_feeb80_Local18 l0;
    l0.field_0 = false;
    return Unk_fee930(a0, a1 & 1, &l0);
}
