// Scope: common
#include <types.h>
struct Unk_138b6d0_Self {
    u8 _0[0x14b0];
    u8 field_14b0[0x100];
};
struct Unk_138b6d0_Arg {
    u64 field_0;
    u16 field_8;
};

// 0x710138b6d0
void Unk_138b6d0(void* a0, void* a1) {
    Unk_138b6d0_Self* self = static_cast<Unk_138b6d0_Self*>(a0);
    u16 id = static_cast<Unk_138b6d0_Arg*>(a1)->field_8;
    if (id > 0x7ff)
        return;
    self->field_14b0[id >> 3] |= 1 << (id & 7);
}
