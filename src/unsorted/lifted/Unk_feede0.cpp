// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_feede0_Self {
    u8 _0[0xc1];
    u8 field_c1;
    u8 field_c2;
};
PKMN_OFFSET_ASSERT(Unk_feede0_Self, field_c1, 0xc1);
PKMN_OFFSET_ASSERT(Unk_feede0_Self, field_c2, 0xc2);
u64 Unk_1061810(u64);
extern u64 Unk_27d1048;

// 0x7100feede0
void Unk_feede0(void* a0, u64, u64 a2) {
    Unk_feede0_Self* self = static_cast<Unk_feede0_Self*>(a0);
    if (Unk_1061810(Unk_27d1048) == a2) {
        return;
    }
    if (self->field_c2 == 0) {
        return;
    }
    self->field_c1 = 1;
}
