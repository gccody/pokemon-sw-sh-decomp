// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

void Unk_11f9280(void*);
void Unk_11f9a00(void*);
void Unk_11f9ce0(void*);

// 0x71011f9250
void Unk_11f9250(void* a0) {
    Unk_11f9280(a0);
    Unk_11f9a00(a0);
    Unk_11f9ce0(a0);
}

// 0x71011fb1e0
void Unk_11fb1e0(void* a0, void* a1) {
    u16* self = static_cast<u16*>(a0);
    u16** p1_ = static_cast<u16**>(a1);
    u16* p0 = *p1_;
    u16 v0 = *self;
    *p0 = v0;
}
