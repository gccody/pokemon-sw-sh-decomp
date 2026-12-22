// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_908300_Self_410 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_908300_Self_410, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_908300_Self_410, field_4, 0x4);
struct Unk_908300_Self {
    u64 _0[0x82];
    Unk_908300_Self_410* field_410;
    u64 field_418;
};
PKMN_OFFSET_ASSERT(Unk_908300_Self, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_908300_Self, field_418, 0x418);

// 0x7100908300
bool Unk_908300(void* a0, u16 a1) {
    Unk_908300_Self* self = static_cast<Unk_908300_Self*>(a0);
    u64 v0 = self->field_418;
    Unk_908300_Self_410* p0 = self->field_410;
    Unk_908300_Self_410* p1 = p0;
    for (;;) {
        if (p1 == &p0[v0]) {
            return false;
        }
        u32 v1 = p1->field_0;
        if (v1 != 0 && v1 == a1 && p1->field_4 != 0) {
            break;
        }
        p1 = p1 + 1;
    }
    return true;
}
