// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1100840_Timer;
struct Unk_24004b0;
struct Unk_11009d0_Self {
    u8 _0[0x60];
    u8 field_60[0x18];
    u8 field_78;
};
PKMN_OFFSET_ASSERT(Unk_11009d0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_11009d0_Self, field_78, 0x78);
bool Unk_1100870(const Unk_1100840_Timer*);

// 0x71011009d0
bool Unk_11009d0(Unk_24004b0* a0) {
    Unk_11009d0_Self* self = reinterpret_cast<Unk_11009d0_Self*>(a0);
    if (self->field_78 == 0) {
        return true;
    }
    if (!Unk_1100870(reinterpret_cast<const Unk_1100840_Timer*>(self->field_60))) {
        return false;
    }
    self->field_78 = 0;
    return true;
}
