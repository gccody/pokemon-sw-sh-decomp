// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_770ce0;
struct Unk_763d50_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_763d50_Self, field_98, 0x98);
bool Unk_770ce0_check(const Unk_770ce0*);
u8 Unk_771d70(void*);

// 0x7100763d50
bool Unk_763d50(void* a0) {
    Unk_763d50_Self* self = static_cast<Unk_763d50_Self*>(a0);
    if (!Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98))) {
        return false;
    }
    if (Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98))) {
        return static_cast<u8>(Unk_771d70(self->field_98) - 1) < 2;
    }
    return false;
}
