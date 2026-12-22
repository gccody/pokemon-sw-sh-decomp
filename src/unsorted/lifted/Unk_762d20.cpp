// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_762d20_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_762d20_Self, field_98, 0x98);
void Unk_771120(void*, void*);

// 0x7100762d20
void Unk_762d20(void* a0, void* a1) {
    Unk_762d20_Self* self = static_cast<Unk_762d20_Self*>(a0);
    Unk_771120(self->field_98, a1);
}
