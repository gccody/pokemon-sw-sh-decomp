// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_f8ef00_Self {
    u8 _0[0x1f8];
    u8 field_1f8;
    u8 _1f9[0x3];
    u32 field_1fc;
};
PKMN_OFFSET_ASSERT(Unk_f8ef00_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_f8ef00_Self, field_1fc, 0x1fc);

// 0x7100f8ef00
void Unk_f8ef00(void* a0, u32 a1) {
    Unk_f8ef00_Self* self = static_cast<Unk_f8ef00_Self*>(a0);
    if (a1 != 3) {
        return;
    }
    self->field_1fc = 0;
    self->field_1f8 = 1;
}
