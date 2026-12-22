// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_9380d0_Self {
    u8 _0[0x80];
    void* field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_9380d0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_9380d0_Self, field_88, 0x88);
void Unk_eb75e0(u64);
void Unk_eb77f0(u64);
void Unk_934e60_call(void*);

// 0x7100937e00
void Unk_937e00(void* a0, void* a1) {
    u8* p1_ = static_cast<u8*>(a1);
    *p1_ = 1;
}

// 0x71009380d0
void Unk_9380d0(void* a0) {
    Unk_9380d0_Self* self = static_cast<Unk_9380d0_Self*>(a0);
    Unk_eb75e0(self->field_88);
    Unk_eb77f0(self->field_88);
    Unk_934e60_call(self->field_80);
}
