// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8eb100_Self_10 {
    u64 _0[0x6f];
    bool field_378;
    bool field_379;
    bool field_37a;
};
PKMN_OFFSET_ASSERT(Unk_8eb100_Self_10, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_8eb100_Self_10, field_379, 0x379);
PKMN_OFFSET_ASSERT(Unk_8eb100_Self_10, field_37a, 0x37a);
struct Unk_8eb100_Self {
    u64 _0[0x2];
    Unk_8eb100_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_8eb100_Self, field_10, 0x10);

// 0x71008eb100
void Unk_8eb100(void* a0, u32 a1, u32 a2) {
    Unk_8eb100_Self* self = static_cast<Unk_8eb100_Self*>(a0);
    u32 v0 = a2 & 1;
    if (a1 != 2) {
        if (a1 != 1) {
            if (a1 != 0) {
                return;
            }
            self->field_10->field_378 = v0 != 0;
            return;
        }
        self->field_10->field_37a = v0 != 0;
        return;
    }
    self->field_10->field_379 = v0 != 0;
}
