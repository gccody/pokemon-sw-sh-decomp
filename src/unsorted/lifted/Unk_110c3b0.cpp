// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_763020;
struct Unk_110c3b0_Self {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_110c3b0_Self, field_58, 0x58);
u8 Unk_763020_call(const Unk_763020*);

// 0x710110c3b0
u32 Unk_110c3b0(void* a0) {
    Unk_110c3b0_Self* self = static_cast<Unk_110c3b0_Self*>(a0);
    return Unk_763020_call(static_cast<const Unk_763020*>(self->field_58)) > 0xf9 ? 1 : 3;
}
