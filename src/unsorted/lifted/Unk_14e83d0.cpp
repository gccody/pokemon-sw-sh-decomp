// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e1b60;
struct Unk_14e83d0_S0 {
    u32 _0[0x21];
    u8 field_84;
};
PKMN_OFFSET_ASSERT(Unk_14e83d0_S0, field_84, 0x84);
bool Unk_14e7cb0(void*);
void Unk_14e1b60_set(Unk_14e1b60*, bool);
void Unk_14e7ba0(void*);

// 0x71014e83d0
bool Unk_14e83d0(void* a0, u32 a1, bool a2) {
    Unk_14e83d0_S0* self = reinterpret_cast<Unk_14e83d0_S0*>(reinterpret_cast<u64>(a0) - 0xa0);
    if (!a2) {
        return true;
    }
    if (a1 == 0) {
        Unk_14e7ba0(self);
        return true;
    }
    if (!Unk_14e7cb0(self)) {
        return false;
    }
    self->field_84 = 1;
    Unk_14e1b60_set(reinterpret_cast<Unk_14e1b60*>(self), false);
    return true;
}
