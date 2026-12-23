// Scope: common
#include <types.h>
struct Unk_24df148_Mix;
struct Unk_34f5e0_Self {
    u64 _0[0xd];
    f32 field_68;
    f32 field_6c;
    f32 field_70;
    u8 _74[0x4];
    f32 field_78;
    u8 _7c[0x4];
    f32 field_80;
    u8 _84[0x4];
    f32 field_88;
    f32 field_8c;
    f32 field_90;
    f32 field_94;
    f32 field_98;
    f32 field_9c;
    f32 field_a0;
    f32 field_a4;
    f32 field_a8;
    f32 field_ac;
    f32 field_b0;
    f32 field_b4;
    f32 field_b8;
    f32 field_bc;
    f32 field_c0;
    u8 _c4[0x10];
    f32 field_d4;
    f32 field_d8;
    f32 field_dc;
    u8 _e0[0x8];
    f32 field_e8;
    f32 field_ec;
    f32 field_f0;
    f32 field_f4;
    f32 field_f8;
    u8 _fc[0x58];
    u16 field_154;
};
PKMN_OFFSET_ASSERT(Unk_34f5e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_34f5e0_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_34f5e0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_34f5e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_34f5e0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_34f5e0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_34f5e0_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_34f5e0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_34f5e0_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_34f5e0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_34f5e0_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_34f5e0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_34f5e0_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_34f5e0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_34f5e0_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_34f5e0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_34f5e0_Self, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_34f5e0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_34f5e0_Self, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_34f5e0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_34f5e0_Self, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_34f5e0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_34f5e0_Self, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_34f5e0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_34f5e0_Self, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_34f5e0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_34f5e0_Self, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_34f5e0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_34f5e0_Self, field_154, 0x154);
void Unk_34f7b0(Unk_24df148_Mix*, u32, f32);

// 0x710034f5e0
void Unk_34f5e0(void* a0, u32 a1, f32 a2, f32 a3) {
    Unk_34f5e0_Self* self = static_cast<Unk_34f5e0_Self*>(a0);
    switch (a1) {
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16: {
        Unk_34f7b0(reinterpret_cast<Unk_24df148_Mix*>(self), a1, a3);
        return;
    }
    default: {
        Unk_34f7b0(reinterpret_cast<Unk_24df148_Mix*>(self), a1, a2);
        return;
    }
    case 0:
        self->field_e8 = self->field_e8 + a3;
        self->field_154 |= 0x200;
        return;
    case 5:
        return;
    case 2:
        self->field_68 = self->field_68 + a3;
        return;
    case 3: {
        f32 v1 = self->field_ec + a3;
        self->field_ec = v1;
        self->field_6c = self->field_f0 + v1;
        return;
    }
    case 4: {
        f32 v2 = self->field_f4 + a3;
        self->field_f4 = v2;
        self->field_70 = self->field_f8 + v2;
        return;
    }
    case 7:
        self->field_78 = self->field_78 + a3;
        return;
    case 0x25:
        self->field_80 = self->field_80 + a3;
        return;
    case 0x26:
        self->field_d4 = self->field_d4 + a3;
        return;
    case 0x27:
        self->field_94 = self->field_94 + a3;
        return;
    case 0x28:
        self->field_98 = self->field_98 + a3;
        return;
    case 0x29:
        self->field_9c = self->field_9c + a3;
        return;
    case 0x2a:
        self->field_a0 = self->field_a0 + a3;
        return;
    case 0x2b:
        self->field_88 = self->field_88 + a3;
        return;
    case 0x2c:
        self->field_90 = self->field_90 + a3;
        return;
    case 0x2d:
        self->field_8c = self->field_8c + a3;
        return;
    case 0x2f:
        self->field_a4 = self->field_a4 + a3;
        return;
    case 0x30:
        self->field_a8 = self->field_a8 + a3;
        return;
    case 0x31:
        self->field_ac = self->field_ac + a3;
        return;
    case 0x32:
        self->field_b0 = self->field_b0 + a3;
        return;
    case 0x33:
        self->field_b4 = self->field_b4 + a3;
        return;
    case 0x34:
        self->field_b8 = self->field_b8 + a3;
        return;
    case 0x35:
        self->field_bc = self->field_bc + a3;
        return;
    case 0x36:
        self->field_c0 = self->field_c0 + a3;
        return;
    case 0x37:
        self->field_d8 = self->field_d8 + a3;
        return;
    case 0x38:
        self->field_dc = self->field_dc + a3;
        return;
    }
}
