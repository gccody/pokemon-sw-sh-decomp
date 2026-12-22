// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_ee72b0_Owner;
struct Unk_d79160_Arg1_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d79160_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_d79160_Local28_0;
struct Unk_d79160_Local28 {
    Unk_d79160_Local28() {}
    Unk_d79160_Local28(const Unk_d79160_Local28&);
    Unk_d79160_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d79160_Local28, field_0, 0x0);
struct Unk_d79160_Arg1_88;
struct Unk_d79160_Arg1 {
    u64 _0[0x11];
    Unk_d79160_Arg1_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_d79160_Arg1, field_88, 0x88);
struct Unk_d79160_Arg1_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d79160_Arg1_88, field_48, 0x48);
struct Unk_d79160_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d79160_Local28_0, field_48, 0x48);
Unk_d79160_Local28 Unk_ee7830(const Unk_ee72b0_Owner*, s32);
void Unk_b58470(void*, void*);

// 0x7100d79160
Unk_d79160_Local28_0* Unk_d79160(void*, void* a1) {
    Unk_d79160_Arg1* p1_ = static_cast<Unk_d79160_Arg1*>(a1);
    Unk_d79160_Arg1_88* p0 = p1_->field_88;
    Unk_d79160_Local28 l0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d79160_Arg1_88_48*>(&p0->field_48)->vf2();
        new (&l0) Unk_d79160_Local28(Unk_ee7830(reinterpret_cast<const Unk_ee72b0_Owner*>(p0), 0));
        reinterpret_cast<Unk_d79160_Arg1_88_48*>(&p0->field_48)->vf3();
    } else {
        new (&l0) Unk_d79160_Local28(Unk_ee7830(nullptr, 0));
    }
    Unk_d79160_Local28_0* p1 = l0.field_0;
    Unk_d79160_Local28_0* l1;
    l1 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d79160_Local28_0_48*>(&p1->field_48)->vf2();
    }
    u64 l2;
    l2 = 0x79479c9171128967;
    Unk_b58470(&l1, &l2);
    Unk_d79160_Local28_0* p2 = l1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_d79160_Local28_0_48*>(&p2->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_d79160_Local28_0* p3 = l0.field_0;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_d79160_Local28_0_48*>(&p3->field_48)->vf3();
        l0.field_0 = nullptr;
        return reinterpret_cast<Unk_d79160_Local28_0*>(r0);
    }
    return p3;
}
