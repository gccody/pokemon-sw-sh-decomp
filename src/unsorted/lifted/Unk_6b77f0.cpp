// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6b77f0_Self {
    u8 _0[0x78];
    u32 field_78;
    u8 _7c[0x9c];
    u64 field_118;
};
PKMN_OFFSET_ASSERT(Unk_6b77f0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_6b77f0_Self, field_118, 0x118);

// 0x71006b77f0
bool Unk_6b77f0(void* a0) {
    Unk_6b77f0_Self* self = static_cast<Unk_6b77f0_Self*>(a0);
    if (self->field_78 - 1 < 2) {
        return false;
    }
    self->field_118 = 0;
    return true;
}
