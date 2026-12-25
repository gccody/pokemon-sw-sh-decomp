// Scope: common
#include <types.h>
struct Unk_24034f8;
struct Unk_fcb8a0_Self_70;
struct Unk_fcb8a0_Self {
    u64 _0[0xe];
    Unk_fcb8a0_Self_70* field_70;
    u32 field_78;
    u8 _7c[0x4];
    u8 field_80;
    u8 _81[0x1f];
    void* field_a0;
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_fcb8a0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_fcb8a0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_fcb8a0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fcb8a0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_fcb8a0_Self, field_a8, 0xa8);
struct Unk_fcb8a0_Self_70 {
    u8 _0[0x18e];
    u8 field_18e;
};
PKMN_OFFSET_ASSERT(Unk_fcb8a0_Self_70, field_18e, 0x18e);
void Unk_fcd450(void*);
void Unk_fceca0(Unk_24034f8*, u32);
void Unk_fd2d90(void*, u32);
void Unk_fd2ea0(Unk_24034f8*, s32);

// 0x7100fcb8a0
void Unk_fcb8a0(void* a0) {
    Unk_fcb8a0_Self* self = static_cast<Unk_fcb8a0_Self*>(a0);
    Unk_fcd450(self->field_a8);
    Unk_fcd450(self->field_a0);
    switch (self->field_78) {
        case 0x0:
        case 0x8:
        case 0xa:
        case 0xb:
        case 0xc:
        case 0xf:
        case 0x10:
        case 0x15:
        case 0x1b:
        case 0x1c:
        case 0x1d:
        case 0x1e:
        case 0x23:
        case 0x27:
        case 0x28:
            Unk_fceca0(static_cast<Unk_24034f8*>(self->field_a8), 0);
            break;
        case 0x13:
            Unk_fd2d90(self->field_a0, 0);
            if (self->field_80 == 1) {
                Unk_fd2ea0(static_cast<Unk_24034f8*>(self->field_a0), 1);
            } else {
                Unk_fd2ea0(static_cast<Unk_24034f8*>(self->field_a0), 0);
            }
            break;
        case 0x20:
            Unk_fd2d90(self->field_a0, 1);
            if (self->field_70->field_18e != 0) {
                Unk_fceca0(static_cast<Unk_24034f8*>(self->field_a8), 2);
            } else {
                Unk_fceca0(static_cast<Unk_24034f8*>(self->field_a8), 1);
            }
            break;
    }
}
