// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_131f160_Self {
    u64 _0[0x318];
    bool field_18c0;
    bool field_18c1;
};
PKMN_OFFSET_ASSERT(Unk_131f160_Self, field_18c0, 0x18c0);
PKMN_OFFSET_ASSERT(Unk_131f160_Self, field_18c1, 0x18c1);

// 0x710131f160
void Unk_131f160(void* a0, bool a1, bool a2) {
    Unk_131f160_Self* self = static_cast<Unk_131f160_Self*>(a0);
    self->field_18c0 = a1;
    self->field_18c1 = a2;
}
