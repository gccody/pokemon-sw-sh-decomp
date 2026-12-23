// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7f8b80_Self {
    Unk_7f8b80_Self() {}
    Unk_7f8b80_Self(const Unk_7f8b80_Self&);
    union {
        u64 field_0;
        struct {
            u64 : 3, field_0_3 : 5, : 56;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_7f8b80_Self, field_0, 0x0);

// 0x71007f8b80
void Unk_7f8b80(void* a0, u8 a1) {
    Unk_7f8b80_Self* self = static_cast<Unk_7f8b80_Self*>(a0);
    self->field_0_3 = static_cast<u64>(static_cast<u32>(a1 << 3)) >> 3;
}
