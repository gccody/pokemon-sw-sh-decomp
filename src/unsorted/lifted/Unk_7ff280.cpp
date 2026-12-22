// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ff280_S0 {
    u8 _0[0x10];
    u8 field_10;
};
PKMN_OFFSET_ASSERT(Unk_7ff280_S0, field_10, 0x10);

// 0x71007ff280
void Unk_7ff280(u64 a0, u8 a1) {
    if (a1 > 9) {
        return;
    }
    reinterpret_cast<Unk_7ff280_S0*>(a0 + static_cast<u64>(a1))->field_10 = 1;
}
