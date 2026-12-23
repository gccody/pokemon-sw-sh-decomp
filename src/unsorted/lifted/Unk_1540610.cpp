// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2449670 {
    void Unk_1540610(bool);
    u8 _0[0x5d0];
    bool field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_2449670, field_5d0, 0x5d0);
void Unk_e80580(u64, bool, bool);

// 0x7101540610
void Unk_2449670::Unk_1540610(bool a0) {
    s32 v0 = a0 & 1;
    Unk_e80580(reinterpret_cast<u64>(this), v0, 1);
    field_5d0 = v0 != 0;
}
