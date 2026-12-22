// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_ead0f0_Random {
    void Unk_ead0f0(u64);
};
struct Unk_7f8c00_Self {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_7f8c00_Self, field_8, 0x8);

// 0x71007f8c00
void Unk_7f8c00(void* a0, u64 a1) {
    Unk_7f8c00_Self* self = static_cast<Unk_7f8c00_Self*>(a0);
    reinterpret_cast<Unk_ead0f0_Random*>(self->field_8)->Unk_ead0f0(a1);
}
