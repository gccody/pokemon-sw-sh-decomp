// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

class Unk_2414368;
class Unk_24142a0;

struct Unk_69e7f0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_69e7f0_Local48;
struct Unk_69e7f0_Arg2_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_69e7f0_Local48 vf2();
};
struct Unk_69e7f0_Local48_0;
struct Unk_69e7f0_Local48 {
    Unk_69e7f0_Local48() {}
    Unk_69e7f0_Local48(const Unk_69e7f0_Local48&);
    Unk_69e7f0_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_69e7f0_Local48, field_0, 0x0);
struct Unk_69e7f0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_69e7f0_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_69e7f0_Arg1_0, field_48, 0x48);
struct Unk_69e7f0_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_69e7f0_Local48_0, field_48, 0x48);
struct Unk_69e8d0_Self_50_20_40_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_69e8d0_Self_50_20_40;
struct Unk_69e8d0_Self_50_20 {
    u64 _0[0x8];
    Unk_69e8d0_Self_50_20_40* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_69e8d0_Self_50_20, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_69e8d0_Self_50_20, field_48, 0x48);
struct Unk_69e8d0_Self_50_20_40 {
    Unk_69e8d0_Self_50_20_40_0* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_69e8d0_Self_50_20_40, field_0, 0x0);
struct Unk_69e8d0_Self_50 {
    u64 _0[0x4];
    Unk_69e8d0_Self_50_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_69e8d0_Self_50, field_20, 0x20);
struct Unk_69e8d0_Self {
    u64 _0[0xa];
    Unk_69e8d0_Self_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_69e8d0_Self, field_50, 0x50);
u64 Unk_69e570(void*, void*, void*, u64, u32);

// 0x710069e7f0
u64 Unk_69e7f0(void* a0,
               Unk_239a418_Ref<Unk_2414368> a1,
               const Unk_239a418_Ref<Unk_24142a0>& a2,
               u64 a3) {
    Unk_69e7f0_Arg1_0* const* p1_ = reinterpret_cast<Unk_69e7f0_Arg1_0* const*>(&a1.m_ptr);
    Unk_69e7f0_Arg2_0* const* p2_ = reinterpret_cast<Unk_69e7f0_Arg2_0* const*>(&a2.m_ptr);
    Unk_69e7f0_Arg1_0* p0 = *p1_;
    Unk_69e7f0_Arg1_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_69e7f0_Arg1_0_48*>(&p0->field_48)->vf2();
    }
    Unk_69e7f0_Local48_0* l2;
    Unk_69e7f0_Local48 l1 = (*p2_)->vf2();
    Unk_69e7f0_Local48_0* p1 = l1.field_0;
    l1.field_0 = nullptr;
    l2 = p1;
    u64 r0 = Unk_69e570(a0, &l0, &l2, a3, 1);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_69e7f0_Local48_0_48*>(&p1->field_48)->vf3();
        l2 = nullptr;
    }
    Unk_69e7f0_Local48_0* p2 = l1.field_0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_69e7f0_Local48_0_48*>(&p2->field_48)->vf3();
        l1.field_0 = nullptr;
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_69e7f0_Arg1_0_48*>(&p0->field_48)->vf3();
        l0 = nullptr;
        return r0;
    }
    return r0;
}

// 0x710069e8d0
void Unk_69e8d0(void* a0) {
    Unk_69e8d0_Self* self = static_cast<Unk_69e8d0_Self*>(a0);
    Unk_69e8d0_Self_50_20* p0 = self->field_50->field_20;
    u64 v0 = p0->field_48;
    Unk_69e8d0_Self_50_20_40* p1 = p0->field_40;
    Unk_69e8d0_Self_50_20_40* p2 = &p1[v0];
    if (p1 == p2) {
        return;
    }
    Unk_69e8d0_Self_50_20_40* p3 = p1;
    do {
        Unk_69e8d0_Self_50_20_40* p4 = p3 + 1;
        p3->field_0->vf3();
        p3 = p4;
    } while (p3 != p2);
}
