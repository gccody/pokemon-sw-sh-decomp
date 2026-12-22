// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_143c5a0_Self {
    u64 _0[0xbe];
    void* field_5f0;
    u8 _5f8[0x8];
    u64 field_600;
    u8 _608[0x18];
    u8 field_620[0x60];
    u32 field_680;
    u32 field_684;
};
PKMN_OFFSET_ASSERT(Unk_143c5a0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_143c5a0_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_143c5a0_Self, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_143c5a0_Self, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_143c5a0_Self, field_684, 0x684);
struct Unk_23f4318_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u64 field_8;
    u8 _10[0x38];
};
struct Unk_23f4318_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4318_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4318 : Unk_23f4318_0, Unk_23f4318_48, Unk_23f4318_50 {
    void vf0();
    Unk_23f4318(void*);
    u8 _58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f4318, field_8, 0x8);
struct Unk_243b980 : Unk_23f4318 {
    void vf0();
    Unk_243b980(u64);
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u32 field_90;
    u8 _94[0x4];
    u8 field_98[0x28];
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_243b980, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_243b980, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_243b980, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_243b980, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_243b980, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_243b980, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_243b980, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_243b980, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_243b980, field_c0, 0xc0);
void Unk_14eea30(void*);

// 0x710143c5a0
void Unk_143c5a0(void* a0, u32 a1) {
    Unk_143c5a0_Self* self = static_cast<Unk_143c5a0_Self*>(a0);
    u32 l0;
    u32 l1;
    u32 v0;
    u64 v1;
    void* p0;
label0:;
    v0 = self->field_684;
    v1 = self->field_600;
    self->field_680 = v0;
    self->field_684 = a1;
    if (v1 != 0) {
    label1:;
        l0 = a1;
        p0 = self->field_620;
        l1 = v0;
        if (reinterpret_cast<bool (*)(void*, void*, void*)>(v1)(p0, &l0, &l1)) {
        label2:;
            Unk_14eea30(self->field_5f0);
        label3:;
            return;
        }
    label4:;
        return;
    }
label5:;
}

// 0x710143d4d0
Unk_243b980::Unk_243b980(u64 a1) : Unk_23f4318(reinterpret_cast<void*>(a1)) {
    field_70 = 0;
    field_78 = 0;
    u64 v0 = field_8;
    field_90 = 0;
    field_60 = 0;
    field_68 = 0;
    field_80 = v0;
    field_88 = 0;
    field_c0 = 0;
    memset(field_98, 0, 0x21);
}
