// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_4036e0_Self {
    u64 _0[0x4];
    void* field_20;
};
PKMN_OFFSET_ASSERT(Unk_4036e0_Self, field_20, 0x20);
void Unk_403700(void*, u32);

// 0x71004036e0
void Unk_4036e0(void* a0, u32 a1) {
    Unk_4036e0_Self* self = static_cast<Unk_4036e0_Self*>(a0);
    Unk_403700(self->field_20, a1 != 1 ? 2 : 1);
}
