// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "unsorted/Unk_13ca950.h"

struct Unk_239a418_Allocator;
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_c9cdd0_Arg1_0;
struct Unk_23e0cb0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x20];
    Unk_c9cdd0_Arg1_0* field_70;
};
PKMN_OFFSET_ASSERT(Unk_23e0cb0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23e0cb0, field_70, 0x70);
struct Unk_c9cdd0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c9cdd0_Arg1_0 {
    u64 _0[0x14];
    u8 field_a0[0x158];
    void* field_1f8;
    u8 _200[0x8];
    void* field_208;
};
PKMN_OFFSET_ASSERT(Unk_c9cdd0_Arg1_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_c9cdd0_Arg1_0, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_c9cdd0_Arg1_0, field_208, 0x208);
void Unk_ca2940(void*, void*, void*, u32, bool, bool, bool);

// 0x7100c9cdd0
void Unk_c9cdd0(void*, void* a1, void* a2) {
    Unk_c9cdd0_Arg1_0** p1_ = static_cast<Unk_c9cdd0_Arg1_0**>(a1);
    Unk_c9cdd0_Arg1_0* p0 = *p1_;
    void* p1 = p0->field_1f8;
    Unk_23e0cb0* p4;
    if (p1 != nullptr) {
        Unk_New l0;
        Unk_23e0cb0* r0 = (&l0)->Create<Unk_23e0cb0>(static_cast<Unk_239a418_Allocator*>(p1));
        if (r0 != nullptr) {
            reinterpret_cast<Unk_c9cdd0_Local48_0_48*>(&r0->field_48)->vf2();
        }
        r0->field_70 = p0;
        r0->vf7();
        void* p2 = p0->field_208;
        Unk_23e0cb0* l1;
        l1 = r0;
        if (r0 != nullptr) {
            reinterpret_cast<Unk_c9cdd0_Local48_0_48*>(&r0->field_48)->vf2();
        }
        Unk_13ca950_Insert(&p0->field_208, p2, &l1);
        Unk_23e0cb0* p3 = l1;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_c9cdd0_Local48_0_48*>(&p3->field_48)->vf3();
            l1 = nullptr;
        }
        reinterpret_cast<Unk_c9cdd0_Local48_0_48*>(&r0->field_48)->vf3();
        p4 = r0;
    } else {
        p4 = nullptr;
    }
    Unk_ca2940(p4, (*p1_)->field_a0, a2, 0, 1, 0, 0);
}
