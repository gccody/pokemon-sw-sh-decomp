// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_153c400_Self {
    u64 _0[0x17];
    void* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_153c400_Self, field_b8, 0xb8);
void Unk_151a420(void*);

// 0x710153c400
void Unk_153c400(void* a0) {
    Unk_153c400_Self* self = static_cast<Unk_153c400_Self*>(a0);
    Unk_151a420(self->field_b8);
}
