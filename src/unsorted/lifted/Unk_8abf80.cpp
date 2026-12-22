// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8abf80_S1 {
    u8 _0[0x10];
    u8 field_10;
    u8 _11[0x3];
};
PKMN_OFFSET_ASSERT(Unk_8abf80_S1, field_10, 0x10);
struct Unk_8abf80_S0 {
    u32 field_0;
    u8 _4[0x10];
};
PKMN_OFFSET_ASSERT(Unk_8abf80_S0, field_0, 0x0);

// 0x71008abf80
u8 Unk_8abf80(u64 a0, u8 a1) {
    if (a1 > 5) {
        return 0x1f;
    }
    u64 v0 = a1;
    if (reinterpret_cast<Unk_8abf80_S0*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) +
                                         0x64)[v0]
            .field_0 == 0) {
        return 0x1f;
    }
    return reinterpret_cast<Unk_8abf80_S1*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) +
                                            0x50)[v0]
        .field_10;
}
