// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_10759a0_Self {
    u64 _0[0x2];
    float32x4_t field_10;
};
PKMN_OFFSET_ASSERT(Unk_10759a0_Self, field_10, 0x10);

// 0x71010759a0
float32x4_t Unk_10759a0(void* a0) {
    Unk_10759a0_Self* self = static_cast<Unk_10759a0_Self*>(a0);
    return self->field_10;
}
