// Scope: common
#include <types.h>

struct Unk_16affd0_Self { u8 _0[0x48]; u32 field_48; u8 _4c[0x6c]; bool field_b8; };

// 0x71016affd0
bool Unk_16affd0(void* a0) {
    Unk_16affd0_Self* self = static_cast<Unk_16affd0_Self*>(a0);
    if (self->field_48 == 5 && !self->field_b8) return true;
    return false;
}
