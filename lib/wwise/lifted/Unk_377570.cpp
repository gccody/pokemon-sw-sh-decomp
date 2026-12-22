// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <string.h>

struct Unk_377570_Self {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_377570_Self, field_18, 0x18);

// 0x7100377570
void Unk_377570(void* a0) {
    Unk_377570_Self* self = static_cast<Unk_377570_Self*>(a0);
    memset(self, 0, 0x14);
    self->field_18 = 0;
}
