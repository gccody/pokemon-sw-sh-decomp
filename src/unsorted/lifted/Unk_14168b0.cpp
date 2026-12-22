// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14168b0_Self {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_14168b0_Self, field_78, 0x78);
void Unk_1412300(void*);

// 0x71014168b0
void Unk_14168b0(void* a0) {
    Unk_14168b0_Self* self = static_cast<Unk_14168b0_Self*>(a0);
    Unk_1412300(self->field_78);
}
