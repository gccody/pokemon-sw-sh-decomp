// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8cd3d0_S0 {
    u8 _0[0x28];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_8cd3d0_S0, field_28, 0x28);
extern u8 Unk_27d17f8;

// 0x71008cd3d0
u64 Unk_8cd3d0(u32 a0) {
    return reinterpret_cast<Unk_8cd3d0_S0*>(reinterpret_cast<u64>(&Unk_27d17f8) +
                                            (static_cast<u64>(a0) << 3))
               ->field_28 +
           0x180;
}
