// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e807f0;
struct Unk_f38ca0;
struct Unk_f3a4b0_Self_90;
struct Unk_f3a4b0_Self {
    u8 _0[0x7c];
    u32 field_7c;
    u8 _80[0x8];
    void* field_88;
    Unk_f3a4b0_Self_90* field_90;
    u8 _98[0x8];
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_f3a4b0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_f3a4b0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f3a4b0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f3a4b0_Self, field_a0, 0xa0);
struct Unk_f3a4b0_Self_90_5e0 {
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
};
struct Unk_f3a4b0_Self_90 {
    u8 _0[0x5e0];
    Unk_f3a4b0_Self_90_5e0* field_5e0;
    void* field_5e8;
    void* field_5f0;
    void* field_5f8;
    void* field_600;
    void* field_608;
    void* field_610;
    bool field_618;
};
PKMN_OFFSET_ASSERT(Unk_f3a4b0_Self_90, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_f3a4b0_Self_90, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_f3a4b0_Self_90, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_f3a4b0_Self_90, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_f3a4b0_Self_90, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_f3a4b0_Self_90, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_f3a4b0_Self_90, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_f3a4b0_Self_90, field_618, 0x618);
struct Unk_f3ab20_Self_90;
struct Unk_f3ab20_Self {
    u8 _0[0x7c];
    u32 field_7c;
    u8 _80[0x10];
    Unk_f3ab20_Self_90* field_90;
    u8 _98[0x10];
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_f3ab20_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_f3ab20_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f3ab20_Self, field_a8, 0xa8);
struct Unk_f3ab20_Self_90_5e0 {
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
};
struct Unk_f3ab20_Self_90 {
    u8 _0[0x5e0];
    Unk_f3ab20_Self_90_5e0* field_5e0;
    void* field_5e8;
    void* field_5f0;
    void* field_5f8;
    void* field_600;
    void* field_608;
    void* field_610;
    bool field_618;
};
PKMN_OFFSET_ASSERT(Unk_f3ab20_Self_90, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_f3ab20_Self_90, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_f3ab20_Self_90, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_f3ab20_Self_90, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_f3ab20_Self_90, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_f3ab20_Self_90, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_f3ab20_Self_90, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_f3ab20_Self_90, field_618, 0x618);
bool Unk_eb6530(void*);
void Unk_e80580(u64, bool, bool);
void Unk_14e1a00(void*, bool);
void Unk_f38ca0_set(const Unk_f38ca0*, bool);
bool Unk_eb8e80(u64);
void Unk_e807f0_call(Unk_e807f0*, bool);

// 0x7100f3a4b0
void Unk_f3a4b0(void* a0) {
    Unk_f3a4b0_Self* self = static_cast<Unk_f3a4b0_Self*>(a0);
    bool r0 = Unk_eb6530(self->field_a0);
    bool r1 = Unk_eb6530(self->field_88);
    bool r2 = Unk_eb6530(self->field_90);
    if (r0) {
        return;
    }
    if (r1) {
        return;
    }
    if (r2) {
        return;
    }
    self->field_7c = 1;
    Unk_e80580(reinterpret_cast<u64>(self->field_90), 1, 1);
    Unk_f3a4b0_Self_90* p0 = self->field_90;
    Unk_14e1a00(p0->field_5e0, 1);
    p0->field_5e0->vf10();
    Unk_f3a4b0_Self_90* p1 = self->field_90;
    Unk_14e1a00(p1->field_5e8, 1);
    Unk_14e1a00(p1->field_5f0, 1);
    Unk_14e1a00(p1->field_5f8, p1->field_618);
    Unk_14e1a00(p1->field_600, 1);
    Unk_14e1a00(p1->field_608, 1);
    Unk_14e1a00(p1->field_610, 1);
    Unk_f38ca0_set(reinterpret_cast<const Unk_f38ca0*>(self->field_90), true);
}

// 0x7100f3ab20
void Unk_f3ab20(void* a0) {
    Unk_f3ab20_Self* self = static_cast<Unk_f3ab20_Self*>(a0);
    if (!Unk_eb8e80(self->field_a8)) {
        return;
    }
    Unk_f3ab20_Self_90* p0 = self->field_90;
    self->field_7c = 1;
    Unk_14e1a00(p0->field_5e8, 1);
    Unk_14e1a00(p0->field_5f0, 1);
    Unk_14e1a00(p0->field_5f8, p0->field_618);
    Unk_14e1a00(p0->field_600, 1);
    Unk_14e1a00(p0->field_608, 1);
    Unk_14e1a00(p0->field_610, 1);
    Unk_f3ab20_Self_90* p1 = self->field_90;
    Unk_14e1a00(p1->field_5e0, 1);
    p1->field_5e0->vf10();
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_90), false);
}
