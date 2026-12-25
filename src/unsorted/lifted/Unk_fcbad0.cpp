// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_fcff00;
struct Unk_fcff20;
struct Unk_fcbad0_Self_d8 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_fcbad0_Self_d8, field_58, 0x58);
struct Unk_fcbad0_Self {
    u64 _0[0xf];
    u32 field_78;
    u8 _7c[0xc];
    void* field_88;
    void* field_90;
    void* field_98;
    void* field_a0;
    void* field_a8;
    u8 _b0[0x20];
    u64 field_d0;
    Unk_fcbad0_Self_d8* field_d8;
};
PKMN_OFFSET_ASSERT(Unk_fcbad0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_fcbad0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_fcbad0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_fcbad0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_fcbad0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_fcbad0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_fcbad0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_fcbad0_Self, field_d8, 0xd8);
void Unk_fcc990(void*);
void Unk_fd08c0(void*);
void Unk_fcff00_call(Unk_fcff00*);
void Unk_fcff20_call(Unk_fcff20*);
void Unk_eb7730(u64);
void Unk_fce1d0(void*);
void Unk_fd2b90(void*);

// 0x7100fcbad0
void Unk_fcbad0(void* a0) {
    Unk_fcbad0_Self* self = static_cast<Unk_fcbad0_Self*>(a0);
    u32 v0;
    u32 v1;
    Unk_fcbad0_Self_d8* p0;
    u8 v2;
    u32 v3;
    u32 v4;
    u32 v5;
    u32 v6;
    u32 v7;
    Unk_fcc990(self->field_88);
    Unk_fd08c0(self->field_90);
    if (self->field_78 == 4) {
    label0:;
        Unk_fcff00_call(static_cast<Unk_fcff00*>(self->field_98));
        v0 = self->field_78;
        v1 = v0;
    label1:;
        switch (v1) {
            case 0x13:
            case 0x14:
            case 0x15:
            case 0x16:
            case 0x18:
            case 0x19:
            case 0x1a:
            case 0x1b:
            case 0x1c:
            case 0x1d:
            case 0x1e:
            case 0x1f:
            case 0x20:
            case 0x21:
            case 0x22:
            case 0x23:
            case 0x24:
            case 0x27:
            case 0x28:
            case 0x29:
            case 0x2a:
                Unk_fcff20_call(static_cast<Unk_fcff20*>(self->field_98));
                return;
            default:
                return;
        }
    }
    p0 = self->field_d8;
    v2 = p0->field_58;
    if (!(v2 & 1)) {
        p0->field_58 = v2 | 1;
        Unk_eb7730(self->field_d0);
    }
    v3 = self->field_78;
    switch (v3) {
        case 0:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 0xa:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xf:
        case 0x1b:
        case 0x1c:
        case 0x1d:
        case 0x1e:
        case 0x1f:
        case 0x20:
        case 0x21:
        case 0x22:
        case 0x23:
        case 0x24:
        case 0x27:
        case 0x28:
        case 0x29:
        case 0x2a: {
            Unk_fce1d0(self->field_a8);
            v4 = self->field_78;
            v5 = v4;
            break;
        }
        default: {
            v5 = v3;
            break;
        }
    }
    switch (v5) {
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x18:
        case 0x19:
        case 0x1a: {
            Unk_fd2b90(self->field_a0);
            v6 = self->field_78;
            v7 = v6;
            break;
        }
        default: {
            v7 = v5;
            break;
        }
    }
    switch (v7) {
        default:
            goto label0;
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x26:
        case 0x2b:
        case 0x2c: {
            v1 = v7;
            break;
        }
    }
    goto label1;
}
