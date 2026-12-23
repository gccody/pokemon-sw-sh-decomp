// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8a7000_Self {
    u64 _0[0xe];
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_8a7000_Self, field_70, 0x70);
struct Unk_8a7000_S0 {
    u64 _0[0x14];
    u8 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_8a7000_S0, field_a0, 0xa0);

// 0x71008a7000
bool Unk_8a7000(void* a0, u32 a1) {
    Unk_8a7000_Self* self = static_cast<Unk_8a7000_Self*>(a0);
    if (!(static_cast<s32>(a1) > 4)) {
        u32 v0 = self->field_70;
        switch (v0) {
            default:
                return reinterpret_cast<Unk_8a7000_S0*>(reinterpret_cast<u8*>(self) +
                                                        static_cast<u64>(a1))
                           ->field_a0 != 0;
            case 1:
            case 2:
            case 3:
            case 4:
            case 6:
                return true;
        }
    }
    return false;
}
