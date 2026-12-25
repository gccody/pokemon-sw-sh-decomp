// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_239a498;
struct Unk_2445c20;
struct Unk_e86db0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e86db0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e86db0_S0 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_e86db0_S0, field_60, 0x60);
struct Unk_e86db0_Self;
struct Unk_e86db0_Arg1 {
    Unk_e86db0_Self** field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_e86db0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e86db0_Arg1, field_8, 0x8);
struct Unk_e86db0_Self_70;
struct Unk_e86db0_Self_78;
struct Unk_e86db0_Self {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0x18];
    Unk_e86db0_Self_70* field_70;
    Unk_e86db0_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_e86db0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_e86db0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_e86db0_Self, field_78, 0x78);
struct Unk_e86db0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e86db0_Self_78, field_48, 0x48);
struct Unk_e86db0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e86db0_Self_70, field_48, 0x48);
template <class T0>
bool Unk_61a530(Unk_239a498*);

// 0x7100e86db0
void Unk_e86db0(Unk_239a418* a0, void* a1, bool a2) {
    Unk_e86db0_Self* self = reinterpret_cast<Unk_e86db0_Self*>(a0);
    Unk_e86db0_Arg1* p1_ = static_cast<Unk_e86db0_Arg1*>(a1);
    void* p0 = &self->field_50;
    if (Unk_61a530<Unk_2445c20>(static_cast<Unk_239a498*>(p0)) &&
        reinterpret_cast<Unk_e86db0_S0*>(reinterpret_cast<u64>(p0) - 0x50)->field_60 ==
            p1_->field_8) {
        Unk_e86db0_Self** p1 = p1_->field_0;
        if (*p1 == nullptr) {
            *p1 = self;
        }
    }
    Unk_e86db0_Self_78* p2 = self->field_78;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_e86db0_Self_78_48*>(&p2->field_48)->vf2();
        reinterpret_cast<Unk_e86db0_Self_78_48*>(&p2->field_48)->vf3();
        Unk_e86db0_Self_78* p3 = self->field_78;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_e86db0_Self_78_48*>(&p3->field_48)->vf2();
        }
        Unk_e86db0(reinterpret_cast<Unk_239a418*>(p3), p1_, true);
        if (p3 != nullptr) {
            reinterpret_cast<Unk_e86db0_Self_78_48*>(&p3->field_48)->vf3();
        }
    }
    if (!a2) {
        return;
    }
    Unk_e86db0_Self_70* p4 = self->field_70;
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_e86db0_Self_70_48*>(&p4->field_48)->vf2();
    reinterpret_cast<Unk_e86db0_Self_70_48*>(&p4->field_48)->vf3();
    Unk_e86db0_Self_70* p5 = self->field_70;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_e86db0_Self_70_48*>(&p5->field_48)->vf2();
    }
    Unk_e86db0(reinterpret_cast<Unk_239a418*>(p5), p1_, true);
    if (p5 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_e86db0_Self_70_48*>(&p5->field_48)->vf3();
}
