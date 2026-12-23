// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_767730_Self {
    u64 _0[0x13];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_767730_Self, field_98, 0x98);
void Unk_779000(u64, u32);
void Unk_763a60(void*, bool);

// 0x7100767730
void Unk_767730(void* a0, u32 a1) {
    Unk_767730_Self* self = static_cast<Unk_767730_Self*>(a0);
    u64 v0 = self->field_98;
    u32 v1;
    if (a1 >= 0x100) {
        v1 = 0xff;
        Unk_779000(v0, v1);
        Unk_763a60(self, true);
        return;
    }
    v1 = a1;
    Unk_779000(v0, v1);
    Unk_763a60(self, true);
}
