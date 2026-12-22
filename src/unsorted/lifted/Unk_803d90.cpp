// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_803d90_S0 {
    u8 _0[0x4];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_803d90_S0, field_4, 0x4);
struct Unk_803d90_Self {
    u8 _0[0x2];
    u16 field_2;
};
PKMN_OFFSET_ASSERT(Unk_803d90_Self, field_2, 0x2);

// 0x7100803d90
void Unk_803d90(void* a0, u8 a1, u32 a2) {
    Unk_803d90_Self* self = static_cast<Unk_803d90_Self*>(a0);
    if (a1 >= static_cast<u32>(self->field_2 >> 7 & 0x7f)) {
        return;
    }
    reinterpret_cast<Unk_803d90_S0*>(reinterpret_cast<u64>(self) + (static_cast<u64>(a1) << 2))
        ->field_4 = a2;
}
