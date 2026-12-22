// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7fe2e0_S0 {
    u8 _0[0x8];
    u64 field_8;
    u8 _10[0x10];
};
PKMN_OFFSET_ASSERT(Unk_7fe2e0_S0, field_8, 0x8);

// 0x71007fe2e0
u64 Unk_7fe2e0(u64 a0, u32 a1) {
    return reinterpret_cast<Unk_7fe2e0_S0*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) +
                                            0x1a0)[a1]
        .field_8;
}
