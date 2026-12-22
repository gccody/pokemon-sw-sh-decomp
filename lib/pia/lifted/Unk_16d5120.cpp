// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1653890_arg0;
struct Unk_16d5120_Self {
    u64 _0[0xb];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16d5120_Self, field_58, 0x58);
void Unk_1653890(const Unk_1653890_arg0*);

// 0x71016d5120
void Unk_16d5120(void* a0) {
    Unk_16d5120_Self* self = static_cast<Unk_16d5120_Self*>(a0);
    Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(self->field_58));
}
