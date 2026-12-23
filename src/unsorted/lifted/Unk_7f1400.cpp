// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7f1400_S0 {
    u64 _0[0x6b];
    u8 field_358;
};
PKMN_OFFSET_ASSERT(Unk_7f1400_S0, field_358, 0x358);

// 0x71007f1400
void Unk_7f1400(u64 a0, u32 a1) {
    reinterpret_cast<Unk_7f1400_S0*>(static_cast<u8*>(reinterpret_cast<void*>(a0)) +
                                     static_cast<u64>(static_cast<u8>(a1 >> 3)))
        ->field_358 |= 1 << (a1 & 7);
}
