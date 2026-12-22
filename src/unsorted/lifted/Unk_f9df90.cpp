// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_f9df90_Self_70;
struct Unk_f9df90_Self {
    u64 _0[0xe];
    Unk_f9df90_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_f9df90_Self, field_70, 0x70);
struct Unk_f9df90_Self_70 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_f9df90_Self_70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f9df90_Self_70, field_8, 0x8);

// 0x7100f9df90
u32 Unk_f9df90(void* a0) {
    Unk_f9df90_Self* self = static_cast<Unk_f9df90_Self*>(a0);
    Unk_f9df90_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        return p0->field_8 - p0->field_0 >> 3;
    }
    return 0;
}
