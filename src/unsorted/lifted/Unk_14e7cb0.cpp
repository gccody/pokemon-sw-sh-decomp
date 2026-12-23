// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e7cb0_Local28;
struct Unk_14e7cb0_Local38 {
    Unk_14e7cb0_Local28* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_14e7cb0_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14e7cb0_Local38, field_8, 0x8);
struct Unk_14e7cb0_Self_98 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(void*, u32);
};
struct Unk_14e7cb0_Local28_0;
struct Unk_14e7cb0_Local28 {
    Unk_14e7cb0_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_14e7cb0_Local28, field_0, 0x0);
struct Unk_14e7cb0_Self_3b8_98;
struct Unk_14e7cb0_Self_3b8 {
    u64 _0[0x13];
    Unk_14e7cb0_Self_3b8_98* field_98;
    u8 _a0[0x10];
    u64 field_b0;
    u8 _b8[0x91];
    u8 field_149;
    u8 _14a[0x6];
    u64 field_150;
};
PKMN_OFFSET_ASSERT(Unk_14e7cb0_Self_3b8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14e7cb0_Self_3b8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_14e7cb0_Self_3b8, field_149, 0x149);
PKMN_OFFSET_ASSERT(Unk_14e7cb0_Self_3b8, field_150, 0x150);
struct Unk_14e7cb0_Self_3b8_98 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12(void*);
};
struct Unk_14e7cb0_Self_3d0 {
    u64 _0[0xc];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_14e7cb0_Self_3d0, field_60, 0x60);
struct Unk_14e7cb0_Self_3e0 {
    u64 _0[0x11];
    Unk_14e7cb0_Local28* field_88;
};
PKMN_OFFSET_ASSERT(Unk_14e7cb0_Self_3e0, field_88, 0x88);
struct Unk_14e7cb0_Self {
    u64 _0[0x13];
    Unk_14e7cb0_Self_98* field_98;
    u8 _a0[0x318];
    Unk_14e7cb0_Self_3b8* field_3b8;
    u8 _3c0[0x8];
    u32 field_3c8;
    u8 _3cc[0x4];
    Unk_14e7cb0_Self_3d0* field_3d0;
    u8 _3d8[0x8];
    Unk_14e7cb0_Self_3e0* field_3e0;
    u8 _3e8[0x20];
    void* field_408;
};
PKMN_OFFSET_ASSERT(Unk_14e7cb0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14e7cb0_Self, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_14e7cb0_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_14e7cb0_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_14e7cb0_Self, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_14e7cb0_Self, field_408, 0x408);
struct Unk_14e7cb0_Local28_0 {
    u64 _0[0x11];
    Unk_14e7cb0_Local28* field_88;
};
PKMN_OFFSET_ASSERT(Unk_14e7cb0_Local28_0, field_88, 0x88);
u64 Unk_14f4510(void*, u32);
struct Unk_239a418;
void Unk_14e9160(Unk_239a418*, void*, bool);

// 0x71014e7cb0
bool Unk_14e7cb0(void* a0) {
    Unk_14e7cb0_Self* self = static_cast<Unk_14e7cb0_Self*>(a0);
    Unk_14e7cb0_Local28 l1;
    Unk_14e7cb0_Local38 l0;
    Unk_14e7cb0_Self_98* p0;
    Unk_14e7cb0_Local28* p1;
    Unk_14e7cb0_Self_98* p2;
    Unk_14e7cb0_Self_3b8* p3;
    void* p4;
    u64 v0;
label0:;
    if (self->field_3d0->field_60 != 0) {
    label1:;
    label2:;
        return false;
    }
label3:;
    p0 = self->field_98;
    l0.field_0 = self->field_3e0->field_88;
    p0->vf10(&l0, 0);
    l0.field_8 = Unk_14f4510(self->field_408, self->field_3c8);
    l1.field_0 = nullptr;
    l0.field_0 = &l1;
    Unk_14e9160(reinterpret_cast<Unk_239a418*>(self), &l0, false);
    p1 = l1.field_0->field_88;
    p2 = self->field_98;
    l0.field_0 = p1;
    p2->vf10(&l0, 1);
    p3 = self->field_3b8;
    p3->field_150 = 0;
    p3->field_149 = 1;
    p4 = &p3->field_b0;
    v0 = p3->field_b0;
    if (v0 != 0xcbf29ce484222645) {
    label4:;
        if (v0 != 0) {
        label5:;
            p3->field_98->vf12(p4);
        label6:;
            return true;
        }
    label7:;
        return true;
    }
label8:;
    return true;
}
