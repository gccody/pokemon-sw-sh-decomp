// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e4180;
struct Unk_239a418;
struct Unk_93c570_Find;
struct Unk_f869a0_Self_10_4c0_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f869a0_Local40 {
    void** field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_f869a0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f869a0_Local40, field_8, 0x8);
struct Unk_f869a0_Self_10_4c0;
struct Unk_f869a0_Self_10 {
    u64 _0[0x98];
    Unk_f869a0_Self_10_4c0* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_f869a0_Self_10, field_4c0, 0x4c0);
struct Unk_f869a0_Self {
    u64 _0[0x1];
    void* field_8;
    Unk_f869a0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_f869a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f869a0_Self, field_10, 0x10);
struct Unk_f869a0_Self_10_4c0_58;
struct Unk_f869a0_Self_10_4c0 {
    u64 _0[0xb];
    Unk_f869a0_Self_10_4c0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_f869a0_Self_10_4c0, field_58, 0x58);
struct Unk_f869a0_Self_10_4c0_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f869a0_Self_10_4c0_58, field_48, 0x48);
void Unk_93c570(Unk_239a418*, Unk_93c570_Find*, bool);
bool Unk_eb8e80(u64);
bool Unk_14e4180_check(const Unk_14e4180*);
bool Unk_eb6530(void*);

// 0x7100f869a0
bool Unk_f869a0(void* a0) {
    Unk_f869a0_Self* self = static_cast<Unk_f869a0_Self*>(a0);
    void* l1;
    Unk_f869a0_Local40 l0;
    Unk_f869a0_Self_10* p0;
    Unk_f869a0_Self_10_4c0* p1;
    Unk_f869a0_Self_10_4c0_58* p2;
    Unk_f869a0_Self_10_4c0_58* p3;
    Unk_f869a0_Self_10_4c0_58* p4;
    void* p5;
    void* p6;
    bool r0;
    bool v0;
label0:;
    p0 = self->field_10;
    p1 = p0->field_4c0;
    if (p1 != nullptr) {
    label1:;
        p2 = p1->field_58;
        p3 = p2;
    } else {
    label2:;
        p3 = nullptr;
    }
label3:;
    if (p3 != nullptr) {
    label4:;
        reinterpret_cast<Unk_f869a0_Self_10_4c0_58_48*>(&p3->field_48)->vf2();
        reinterpret_cast<Unk_f869a0_Self_10_4c0_58_48*>(&p3->field_48)->vf3();
        p4 = p0->field_4c0->field_58;
        if (p4 != nullptr) {
        label5:;
            reinterpret_cast<Unk_f869a0_Self_10_4c0_58_48*>(&p4->field_48)->vf2();
        }
    label6:;
        l0.field_0 = &l1;
        l1 = nullptr;
        l0.field_8 = 0x18cd1891cbc1757a;
        Unk_93c570(reinterpret_cast<Unk_239a418*>(p4), reinterpret_cast<Unk_93c570_Find*>(&l0),
                   false);
        p5 = l1;
        if (p4 != nullptr) {
        label7:;
            reinterpret_cast<Unk_f869a0_Self_10_4c0_58_48*>(&p4->field_48)->vf3();
            p6 = p5;
        } else {
        label8:;
            p6 = p5;
        }
    } else {
    label9:;
        p6 = nullptr;
    }
label10:;
    r0 = Unk_eb8e80(reinterpret_cast<u64>(self->field_10));
    if (r0 && Unk_14e4180_check(static_cast<const Unk_14e4180*>(p6))) {
    label11:;
        v0 = !Unk_eb6530(self->field_8);
    } else {
    label12:;
        v0 = false;
    }
label13:;
    return v0;
}
