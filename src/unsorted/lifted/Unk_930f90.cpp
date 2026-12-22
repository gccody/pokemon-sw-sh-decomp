// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_931780_Self {
    u8 _0[0x88];
    void* field_88;
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_931780_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_931780_Self, field_90, 0x90);
void Unk_9317b0(void*);
void Unk_925480_call(void*);
void Unk_91c910_call(void*);

// 0x7100930f90
void Unk_930f90(void* a0, void* a1) {
    u8* p1_ = static_cast<u8*>(a1);
    *p1_ = 1;
}

// 0x7100931780
void Unk_931780(void* a0) {
    Unk_931780_Self* self = static_cast<Unk_931780_Self*>(a0);
    Unk_9317b0(self);
    Unk_925480_call(self->field_90);
    Unk_91c910_call(self->field_88);
}
