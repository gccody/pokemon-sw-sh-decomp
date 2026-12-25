// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_67a8e0_Self {
    u64 _0[0x1];
    u16 field_8;
    u8 _a[0x6];
    u32* field_10;
};
PKMN_OFFSET_ASSERT(Unk_67a8e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_67a8e0_Self, field_10, 0x10);
u16 Unk_67a950(void*, void*);

// 0x710067a8e0
u32 Unk_67a8e0(void* a0, void* a1) {
    Unk_67a8e0_Self* self = static_cast<Unk_67a8e0_Self*>(a0);
    self->field_8 = 0;
    u32* p0 = self->field_10;
    if (a1 == nullptr) {
        return 1;
    }
    if (p0 == nullptr) {
        return 1;
    }
    u16 r0 = Unk_67a950(p0, a1);
    if (!r0 && *self->field_10 > 1) {
        return 0x16;
    }
    self->field_8 = r0;
    return 1;
}
