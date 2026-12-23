// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3eb1f0_Self_28_0 {
    u64 _0[0x7];
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_3eb1f0_Self_28_0, field_38, 0x38);
struct Unk_3eb1f0_Self {
    u64 _0[0x5];
    Unk_3eb1f0_Self_28_0** field_28;
    u32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_3eb1f0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3eb1f0_Self, field_30, 0x30);

// 0x71003eb1f0
Unk_3eb1f0_Self_28_0* Unk_3eb1f0(void* a0, u64 a1) {
    Unk_3eb1f0_Self* self = static_cast<Unk_3eb1f0_Self*>(a0);
    u32 v0 = self->field_30;
    Unk_3eb1f0_Self_28_0** p0 = self->field_28;
    Unk_3eb1f0_Self_28_0** p1 = p0;
    while (p1 != &p0[v0]) {
        if ((*p1)->field_38 != a1) {
            return *p1;
        }
        p1 = p1 + 1;
    }
    return nullptr;
}
