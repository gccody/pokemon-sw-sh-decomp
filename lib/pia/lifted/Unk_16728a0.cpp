// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_16768b0;
struct Unk_16728a0_Self {
    u64 _0[0x19];
    void* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_16728a0_Self, field_c8, 0xc8);
void Unk_16768b0_check(const Unk_16768b0*);

// 0x71016728a0
void Unk_16728a0(void* a0) {
    Unk_16728a0_Self* self = static_cast<Unk_16728a0_Self*>(a0);
    Unk_16768b0_check(static_cast<const Unk_16768b0*>(self->field_c8));
}
