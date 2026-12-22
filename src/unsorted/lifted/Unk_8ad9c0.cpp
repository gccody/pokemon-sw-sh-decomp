// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8ad9c0_Self {
    u64 _0[0x14];
    u8 field_a0[0x400];
    u64 field_4a0;
    u32 field_4a8;
};
PKMN_OFFSET_ASSERT(Unk_8ad9c0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_8ad9c0_Self, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_8ad9c0_Self, field_4a8, 0x4a8);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x71008ad9c0
void Unk_8ad9c0(void* a0, u8 a1, void* a2, u64 a3) {
    Unk_8ad9c0_Self* self = static_cast<Unk_8ad9c0_Self*>(a0);
    if (a3 > 0x3ff) {
        return;
    }
    void* p0 = self->field_a0;
    self->field_4a0 = a3;
    memcpy(p0, static_cast<const void*>(a2), a3);
    self->field_4a8 = a1;
}
