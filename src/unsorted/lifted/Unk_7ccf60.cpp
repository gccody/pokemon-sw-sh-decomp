// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ccf60_S0 {
    u8 _0[0x52];
    u16 field_52;
    u8 _54[0x1c];
};
PKMN_OFFSET_ASSERT(Unk_7ccf60_S0, field_52, 0x52);

// 0x71007ccf60
u16 Unk_7ccf60(u64 a0, u8 a1) {
    return reinterpret_cast<Unk_7ccf60_S0*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) +
                                            0x1c0)[a1]
        .field_52;
}
