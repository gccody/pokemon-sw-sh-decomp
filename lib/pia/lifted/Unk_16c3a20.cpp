// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_16c3a20_Self {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_16c3a20_Self, field_8, 0x8);
void Unk_16c3a60(void*, u64, u32, u32, bool, bool, bool, u64, u8, bool);

// 0x71016c3a20
void Unk_16c3a20(void* a0, u64 a1, u32 a2, u32 a3, bool a4, bool a5, bool a6, bool a7) {
    Unk_16c3a20_Self* self = static_cast<Unk_16c3a20_Self*>(a0);
    u64 v0 = self->field_8;
    u32 v1 = a2;
    Unk_16c3a60(self, a1, v1, a3, a4, a5, a6, v0, 0, a7);
}
