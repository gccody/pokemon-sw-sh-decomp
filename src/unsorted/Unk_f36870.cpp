// Scope: common
#include <types.h>

u64 Unk_1500c40(u64);
struct Unk_f36870_Self {
    u8 _0[0x4c0];
    u64 field_4c0;
    u8 _4c8[0x104];
    u32 field_5cc;
};

// 0x7100f36870
void Unk_f36870(void* a0, u64 a1, u64 a2) {
    Unk_f36870_Self* self = static_cast<Unk_f36870_Self*>(a0);
    if (a2 == 0xd1d99be0a9ab7917)
        self->field_5cc = 2;
    else if (a2 == 0x7eabb2fd2a2863fd)
        self->field_5cc = 3;
    if (self->field_4c0 != 0)
        Unk_1500c40(self->field_4c0);
}
