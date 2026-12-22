// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_793880_Self {
    u64 _0[0xb];
    f32 field_58;
};
PKMN_OFFSET_ASSERT(Unk_793880_Self, field_58, 0x58);

// 0x7100793880
bool Unk_793880(void* a0, f32 a1) {
    Unk_793880_Self* self = static_cast<Unk_793880_Self*>(a0);
    if (!(a1 > 0.0f)) {
        return false;
    }
    if (!(a1 <= 1.0f)) {
        return false;
    }
    self->field_58 = a1;
    return true;
}
