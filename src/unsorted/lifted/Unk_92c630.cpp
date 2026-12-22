// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_92c630_Self {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_92c630_Self, field_8, 0x8);
void Unk_7f33a0(void*);

// 0x710092c630
void Unk_92c630(void* a0) {
    Unk_92c630_Self* self = static_cast<Unk_92c630_Self*>(a0);
    Unk_7f33a0(self->field_8);
}
