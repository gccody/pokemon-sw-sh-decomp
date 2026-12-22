// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1686750_Self {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x7];
    u8 field_10[0x8];
    u8 field_18[0xa];
    u16 field_22;
    u8 _24[0x3f];
    u8 field_63;
    u8 _64[0x16];
    u8 field_7a;
    u8 _7b[0x3];
    s8 field_7e;
    s8 field_7f;
    u8 _80[0x4];
    u8 field_84[0x2a];
    u16 field_ae;
    u8 _b0[0x9a8];
    u8 field_a58[0x8];
    u32 field_a60;
    u32 field_a64;
    u16 field_a68;
    u16 field_a6a;
    u8 field_a6c[0x168];
    u32 field_bd4;
    u16 field_bd8;
    bool field_bda;
};
PKMN_OFFSET_ASSERT(Unk_1686750_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1686750_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1686750_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1686750_Self, field_22, 0x22);
PKMN_OFFSET_ASSERT(Unk_1686750_Self, field_63, 0x63);
PKMN_OFFSET_ASSERT(Unk_1686750_Self, field_7a, 0x7a);
PKMN_OFFSET_ASSERT(Unk_1686750_Self, field_7e, 0x7e);
PKMN_OFFSET_ASSERT(Unk_1686750_Self, field_7f, 0x7f);
PKMN_OFFSET_ASSERT(Unk_1686750_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_1686750_Self, field_ae, 0xae);
PKMN_OFFSET_ASSERT(Unk_1686750_Self, field_a58, 0xa58);
PKMN_OFFSET_ASSERT(Unk_1686750_Self, field_a60, 0xa60);
PKMN_OFFSET_ASSERT(Unk_1686750_Self, field_a64, 0xa64);
PKMN_OFFSET_ASSERT(Unk_1686750_Self, field_a68, 0xa68);
PKMN_OFFSET_ASSERT(Unk_1686750_Self, field_a6a, 0xa6a);
PKMN_OFFSET_ASSERT(Unk_1686750_Self, field_a6c, 0xa6c);
PKMN_OFFSET_ASSERT(Unk_1686750_Self, field_bd4, 0xbd4);
PKMN_OFFSET_ASSERT(Unk_1686750_Self, field_bd8, 0xbd8);
PKMN_OFFSET_ASSERT(Unk_1686750_Self, field_bda, 0xbda);
struct Unk_1686750_Local48 {
    Unk_1686750_Local48() {}
    Unk_1686750_Local48(const Unk_1686750_Local48&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_1686750_Local48, field_0, 0x0);
struct Unk_1686750_Arg2 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1686750_Arg2, field_8, 0x8);
extern "C" void* memcpy(void*, const void*, unsigned long);
u32 Unk_1689db0(void*, u64);
Unk_1686750_Local48 Unk_16899e0(void*, void*, void*, u32, u64);
extern "C" void* memset(void*, int, unsigned long);
extern void* Unk_27fb2a8;

// 0x7101686750
void Unk_1686750(void* a0, u64, void* a2) {
    Unk_1686750_Self* self = static_cast<Unk_1686750_Self*>(a0);
    Unk_1686750_Arg2* p2_ = static_cast<Unk_1686750_Arg2*>(a2);
    void* p0;
    u16 v0;
    u32 v1;
    s8 v2;
    s8 v3;
    u32 v4;
    u32 v5;
    bool v6;
    label0:;
    p0 = p2_->field_8;
    memcpy(self->field_18, static_cast<const void*>(p0), 0x480);
    self->field_8 = 1;
    if (self->field_63 == 2) {
        label1:;
        memcpy(self->field_a58, reinterpret_cast<const void*>(self->field_84), 6);
        if (self->field_63 == 2) {
            label2:;
            v0 = self->field_22;
            v1 = v0;
        } else {
            label3:;
            v1 = 0;
        }
    } else {
        label4:;
        v1 = 0;
    }
    label5:;
    self->field_a60 = v1;
    self->field_a64 = Unk_1689db0(Unk_27fb2a8, reinterpret_cast<u64>(self->field_10));
    if (self->field_63 == 2) {
        label6:;
        v2 = self->field_7f;
        v3 = self->field_7e;
        v4 = v2;
        v5 = v3;
    } else {
        label7:;
        v4 = 0;
        v5 = 0;
    }
    label8:;
    self->field_a68 = v4;
    self->field_a6a = v5;
    Unk_1686750_Local48 l0 = Unk_16899e0(Unk_27fb2a8, self->field_a6c, &self->field_bd4, 0x168, reinterpret_cast<u64>(self->field_10));
    if (l0.field_0 != 0) {
        label9:;
        self->field_bd4 = 0;
        memset(self->field_a6c, 0, 0x168);
        nn::pia::Unk_165e060 l1((0x2c09));
    }
    label10:;
    if (self->field_63 == 2) {
        label11:;
        v6 = self->field_7a == 0;
    } else {
        label12:;
        v6 = false;
    }
    label13:;
    self->field_bda = v6;
    self->field_bd8 = self->field_ae;
}
