// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1501fb0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1501fb0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1501fb0_Arg1_0_0 {
    u64 _0[0x10];
    u8 field_80;
};
PKMN_OFFSET_ASSERT(Unk_1501fb0_Arg1_0_0, field_80, 0x80);
struct Unk_1501fb0_Self_70;
struct Unk_1501fb0_Self_78;
struct Unk_1501fb0_Self {
    u64 _0[0xa];
    u8 field_50[0x20];
    Unk_1501fb0_Self_70* field_70;
    Unk_1501fb0_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1501fb0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1501fb0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1501fb0_Self, field_78, 0x78);
struct Unk_1501fb0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1501fb0_Self_78, field_48, 0x48);
struct Unk_1501fb0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1501fb0_Self_70, field_48, 0x48);
Unk_1501fb0_Arg1_0_0* Unk_1501090(void*);
struct Unk_239a418;
void Unk_1501fb0(Unk_239a418*, void*, bool);

// 0x7101501fb0
void Unk_1501fb0(Unk_239a418* a0, void* a1, bool a2) {
    Unk_1501fb0_Self* self = reinterpret_cast<Unk_1501fb0_Self*>(a0);
    Unk_1501fb0_Arg1_0_0*** p1_ = static_cast<Unk_1501fb0_Arg1_0_0***>(a1);
    Unk_1501fb0_Arg1_0_0* r0 = Unk_1501090(self->field_50);
    if (r0 != nullptr && r0->field_80 != 0) {
        Unk_1501fb0_Arg1_0_0** p0 = *p1_;
        if (*p0 == nullptr) {
            *p0 = r0;
        }
    }
    Unk_1501fb0_Self_78* p1 = self->field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1501fb0_Self_78_48*>(&p1->field_48)->vf2();
        reinterpret_cast<Unk_1501fb0_Self_78_48*>(&p1->field_48)->vf3();
        Unk_1501fb0_Self_78* p2 = self->field_78;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_1501fb0_Self_78_48*>(&p2->field_48)->vf2();
        }
        Unk_1501fb0(reinterpret_cast<Unk_239a418*>(p2), p1_, true);
        if (p2 != nullptr) {
            reinterpret_cast<Unk_1501fb0_Self_78_48*>(&p2->field_48)->vf3();
        }
    }
    if (!(a2 & 1)) {
        return;
    }
    Unk_1501fb0_Self_70* p3 = self->field_70;
    if (p3 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1501fb0_Self_70_48*>(&p3->field_48)->vf2();
    reinterpret_cast<Unk_1501fb0_Self_70_48*>(&p3->field_48)->vf3();
    Unk_1501fb0_Self_70* p4 = self->field_70;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1501fb0_Self_70_48*>(&p4->field_48)->vf2();
    }
    Unk_1501fb0(reinterpret_cast<Unk_239a418*>(p4), p1_, true);
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1501fb0_Self_70_48*>(&p4->field_48)->vf3();
}
