// Scope: common
#include <types.h>

struct Unk_177aea0_Self { u8 _0[0x390]; u8 field_390[0x78]; u64 field_408; };

// 0x710177aea0
void Unk_177aea0(void* a0, void (*a1)(u64*, const void*, void*), void* a2) {
    Unk_177aea0_Self* self = static_cast<Unk_177aea0_Self*>(a0);
    a1(&self->field_408, self->field_390, a2);
    self->field_408 = static_cast<u64>(-1);
}
