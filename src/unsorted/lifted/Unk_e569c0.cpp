// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e569c0_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e569c0_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e569c0_Arg4_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e569c0_Arg2_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e569c0_Arg2_0, field_48, 0x48);
struct Unk_e569c0_Arg3_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e569c0_Arg3_0, field_48, 0x48);
struct Unk_e569c0_Arg4_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e569c0_Arg4_0, field_48, 0x48);
bool Unk_c8a780(void*, void*, void*, void*, void*, u64, u64);

// 0x7100e569c0
bool Unk_e569c0(void* a0, void* a1, void* a2, void* a3, void* a4, u64 a5, u64 a6) {
    Unk_e569c0_Arg2_0** p2_ = static_cast<Unk_e569c0_Arg2_0**>(a2);
    Unk_e569c0_Arg3_0** p3_ = static_cast<Unk_e569c0_Arg3_0**>(a3);
    Unk_e569c0_Arg4_0** p4_ = static_cast<Unk_e569c0_Arg4_0**>(a4);
    Unk_e569c0_Arg2_0* p0 = *p2_;
    Unk_e569c0_Arg2_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e569c0_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    Unk_e569c0_Arg3_0* p1 = *p3_;
    Unk_e569c0_Arg3_0* l1;
    l1 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_e569c0_Arg3_0_48*>(&p1->field_48)->vf2();
    }
    Unk_e569c0_Arg4_0* p2 = *p4_;
    Unk_e569c0_Arg4_0* l2;
    l2 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_e569c0_Arg4_0_48*>(&p2->field_48)->vf2();
    }
    bool r0 = Unk_c8a780(a0, a1, &l0, &l1, &l2, a5, a6);
    Unk_e569c0_Arg4_0* p3 = l2;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_e569c0_Arg4_0_48*>(&p3->field_48)->vf3();
        l2 = nullptr;
    }
    Unk_e569c0_Arg3_0* p4 = l1;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_e569c0_Arg3_0_48*>(&p4->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_e569c0_Arg2_0* p5 = l0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_e569c0_Arg2_0_48*>(&p5->field_48)->vf3();
        l0 = nullptr;
        return r0;
    }
    return r0;
}
