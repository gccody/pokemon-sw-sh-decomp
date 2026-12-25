// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23837d0;
struct Unk_3baa40_Self {
    u8 _0[0x9f];
    u8 field_9f;
};
PKMN_OFFSET_ASSERT(Unk_3baa40_Self, field_9f, 0x9f);
bool Unk_388140(Unk_23837d0*, u64);

// 0x71003baa40
bool Unk_3baa40(Unk_23837d0* a0, u64 a1) {
    Unk_3baa40_Self* self = reinterpret_cast<Unk_3baa40_Self*>(a0);
    if (self->field_9f & 0x20) {
        return true;
    }
    return Unk_388140(reinterpret_cast<Unk_23837d0*>(self), a1);
}
