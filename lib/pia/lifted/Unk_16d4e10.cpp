// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_16c6880;
struct Unk_16d4e10_Self_48 {
    u32 _0[0x5];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_16d4e10_Self_48, field_14, 0x14);
struct Unk_16d4e10_Self {
    u64 _0[0x9];
    Unk_16d4e10_Self_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_16d4e10_Self, field_48, 0x48);
bool Unk_16c6880_get(const Unk_16c6880*);
extern void* Unk_27fb310;

// 0x71016d4e10
bool Unk_16d4e10(void* a0) {
    Unk_16d4e10_Self* self = static_cast<Unk_16d4e10_Self*>(a0);
    if (!Unk_16c6880_get(static_cast<const Unk_16c6880*>(Unk_27fb310))) {
        return true;
    }
    u32 v0 = self->field_48->field_14;
    u32 v1 = (v0 | 1) == 3;
    return (v0 == 4 | (v0 | 1) == 3) != 0;
}
