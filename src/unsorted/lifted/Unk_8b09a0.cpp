// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8b09a0_Self {
    u64 _0[0x68b];
    u32 field_3458;
    u8 field_345c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8b09a0_Self, field_3458, 0x3458);
PKMN_OFFSET_ASSERT(Unk_8b09a0_Self, field_345c, 0x345c);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x71008b09a0
bool Unk_8b09a0(void* a0, void* a1, u32 a2) {
    Unk_8b09a0_Self* self = static_cast<Unk_8b09a0_Self*>(a0);
    if (self->field_3458 == 0 || a2 > 0x10) {
        return false;
    }
    u64 v0 = static_cast<u64>(a2) << 2;
    memcpy(a1, reinterpret_cast<const void*>(self->field_345c), v0);
    return true;
}
