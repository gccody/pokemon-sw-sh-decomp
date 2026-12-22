// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7ee6b0_Field;
struct Unk_7d6a30_Self {
    u64 _0[0x1c];
    void* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_7d6a30_Self, field_e0, 0xe0);
u16 Unk_7f09e0(Unk_7ee6b0*, const Unk_7ee6b0_Field*);
u32 Unk_7d72c0(void*, void*, void*, void*);

// 0x71007d6a30
u32 Unk_7d6a30(void* a0, void* a1, void* a2, void* a3) {
    Unk_7d6a30_Self* self = static_cast<Unk_7d6a30_Self*>(a0);
    u8* p2_ = static_cast<u8*>(a2);
    u16* p3_ = static_cast<u16*>(a3);
    if (Unk_7f09e0(static_cast<Unk_7ee6b0*>(a1),
                   static_cast<const Unk_7ee6b0_Field*>(self->field_e0)) == 0x127) {
        return 5;
    }
    u32 r0 = Unk_7d72c0(self, a1, p2_, p3_);
    if (r0 == 5) {
        *p2_ = 0x1f;
        *p3_ = 0;
        return r0;
    }
    return r0;
}
