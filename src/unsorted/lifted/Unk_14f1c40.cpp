// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e1b60;
struct Unk_14f1c40_S0 {
    u32 _0[0x21];
    bool field_84;
};
PKMN_OFFSET_ASSERT(Unk_14f1c40_S0, field_84, 0x84);
void Unk_14e1b60_set(Unk_14e1b60*, bool);

// 0x71014f1c40
bool Unk_14f1c40(void* a0, u32 a1) {
    Unk_14f1c40_S0* self = reinterpret_cast<Unk_14f1c40_S0*>(reinterpret_cast<u64>(a0) - 0xa8);
    if (a1 != 0) {
        return true;
    }
    self->field_84 = false;
    Unk_14e1b60_set(reinterpret_cast<Unk_14e1b60*>(self), true);
    return true;
}
