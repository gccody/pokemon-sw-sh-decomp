// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14849a0_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
    void* field_88;
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_14849a0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14849a0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14849a0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14849a0_Self, field_90, 0x90);
bool Unk_eb6530(void*);
bool Unk_eb7830(void*);

// 0x71014849a0
bool Unk_14849a0(void* a0) {
    Unk_14849a0_Self* self = static_cast<Unk_14849a0_Self*>(a0);
    bool r0 = Unk_eb6530(self->field_78);
    s32 v0 = r0 | Unk_eb6530(self->field_80);
    s32 v1 = v0 | Unk_eb6530(self->field_88);
    return (Unk_eb7830(self->field_90) & ~v1 & 1) != 0;
}
