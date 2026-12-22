// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6d7ac0_Self {
    u64 _0[0x38];
    u8 field_1c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6d7ac0_Self, field_1c0, 0x1c0);
bool* Unk_6d7af0(void*, void*);

// 0x71006d7ac0
void Unk_6d7ac0(u64 a0, u64 a1, bool a2) {
    u64 l0;
    l0 = a1;
    *Unk_6d7af0(reinterpret_cast<Unk_6d7ac0_Self*>(a0)->field_1c0, &l0) = a2;
}
