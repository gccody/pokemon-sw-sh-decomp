// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_77f5f0_Self;
struct Unk_763630_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_763630_Self, field_98, 0x98);
u32 Unk_77fb20(Unk_77f5f0_Self*);
u32 Unk_7635d0(void*, u32);

// 0x7100763630
u32 Unk_763630(void* a0, u32 a1) {
    Unk_763630_Self* self = static_cast<Unk_763630_Self*>(a0);
    if (static_cast<s32>(a1) <= 5 &&
        static_cast<u8>(Unk_77fb20(static_cast<Unk_77f5f0_Self*>(self->field_98)) & 1 << a1) != 0) {
        return 0x1f;
    }
    return Unk_7635d0(self, a1);
}
