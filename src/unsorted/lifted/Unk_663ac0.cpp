// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_663ac0_Self {
    u64 _0[0x1];
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_663ac0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_663ac0_Self, field_10, 0x10);

// 0x7100663ac0
void Unk_663ac0(Unk_663ac0_Self* a0, void** a1, u64* a2) {
    if (a1 == nullptr && a2 == nullptr) {
        return;
    }
    if (*a1 != a0->field_8) {
        return;
    }
    *a2 = a0->field_10;
}
