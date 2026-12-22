// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_151d570_Self {
    u64 _0[0xe7];
    void* field_738;
};
PKMN_OFFSET_ASSERT(Unk_151d570_Self, field_738, 0x738);
void Unk_151a420(void*);

// 0x710151d570
void Unk_151d570(void* a0) {
    Unk_151d570_Self* self = static_cast<Unk_151d570_Self*>(a0);
    Unk_151a420(self->field_738);
}
