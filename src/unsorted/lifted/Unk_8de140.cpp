// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7847d0;
struct Unk_8de140_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8de140_Arg3 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 _3[0x6];
    u8 field_9;
};
PKMN_OFFSET_ASSERT(Unk_8de140_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8de140_Arg3, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_8de140_Arg3, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_8de140_Arg3, field_9, 0x9);
struct Unk_8de140_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8de140_Self {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_8de140_Self, field_10, 0x10);
struct Unk_8de140_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8de140_Arg1_0, field_48, 0x48);
struct Unk_8de140_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8de140_Arg2_0, field_48, 0x48);
struct Unk_8df130_Result;
bool Unk_8df130(void*, void*, Unk_8df130_Result*);
u32 Unk_7847d0_getField88(const Unk_7847d0*);
u32 Unk_8dfba0(u64, u32);
bool Unk_8df370(void*, void*);
bool Unk_8df470(void*, void*, Unk_8df130_Result*);
bool Unk_8df680(void*, void*, Unk_8df130_Result*);
bool Unk_8de510(void*, void*);

// 0x71008de140
bool Unk_8de140(void* a0, void* a1, void* a2, void* a3) {
    Unk_8de140_Self* self = static_cast<Unk_8de140_Self*>(a0);
    Unk_8de140_Arg1_0** p1_ = static_cast<Unk_8de140_Arg1_0**>(a1);
    Unk_8de140_Arg2_0** p2_ = static_cast<Unk_8de140_Arg2_0**>(a2);
    Unk_8de140_Arg3* p3_ = static_cast<Unk_8de140_Arg3*>(a3);
    Unk_8de140_Arg1_0* p0 = *p1_;
    Unk_8de140_Arg1_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8de140_Arg1_0_48*>(&p0->field_48)->vf2();
    }
    bool r0 = Unk_8df130(self, &l0, reinterpret_cast<Unk_8df130_Result*>(p3_));
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8de140_Arg1_0_48*>(&p0->field_48)->vf3();
        l0 = nullptr;
    }
    u32 r1 = Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(*p2_));
    bool v0;
    if (r1 > Unk_8dfba0(self->field_10, 1)) {
        p3_->field_1 = 1;
        v0 = false;
    } else {
        v0 = r0;
    }
    u32 r2 = Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(*p2_));
    bool v1;
    if (r2 < Unk_8dfba0(self->field_10, 0)) {
        p3_->field_0 = 1;
        v1 = false;
    } else {
        v1 = v0;
    }
    Unk_8de140_Arg2_0* p1 = *p2_;
    Unk_8de140_Arg2_0* l1;
    l1 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_8de140_Arg2_0_48*>(&p1->field_48)->vf2();
    }
    bool r3 = Unk_8df370(self, &l1);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_8de140_Arg2_0_48*>(&p1->field_48)->vf3();
        l1 = nullptr;
    }
    bool v2;
    if (r3) {
        p3_->field_9 = 1;
        v2 = false;
    } else {
        v2 = v1;
    }
    Unk_8de140_Arg2_0* p2 = *p2_;
    Unk_8de140_Arg2_0* l2;
    l2 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_8de140_Arg2_0_48*>(&p2->field_48)->vf2();
    }
    bool r4 = Unk_8df470(self, &l2, reinterpret_cast<Unk_8df130_Result*>(p3_));
    if (p2 != nullptr) {
        reinterpret_cast<Unk_8de140_Arg2_0_48*>(&p2->field_48)->vf3();
        l2 = nullptr;
    }
    s32 v3 = v2 & !r4;
    Unk_8de140_Arg2_0* p3 = *p2_;
    Unk_8de140_Arg2_0* l3;
    l3 = p3;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_8de140_Arg2_0_48*>(&p3->field_48)->vf2();
    }
    bool r5 = Unk_8df680(self, &l3, reinterpret_cast<Unk_8df130_Result*>(p3_));
    if (p3 != nullptr) {
        reinterpret_cast<Unk_8de140_Arg2_0_48*>(&p3->field_48)->vf3();
        l3 = nullptr;
    }
    Unk_8de140_Arg2_0* p4 = *p2_;
    s32 v4 = v3 & !r5;
    Unk_8de140_Arg2_0* l4;
    l4 = p4;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_8de140_Arg2_0_48*>(&p4->field_48)->vf2();
    }
    bool r6 = Unk_8de510(self, &l4);
    if (p4 != nullptr) {
        reinterpret_cast<Unk_8de140_Arg2_0_48*>(&p4->field_48)->vf3();
        l4 = nullptr;
    }
    bool v5;
    if (!r6) {
        p3_->field_2 = 1;
        v5 = false;
    } else {
        v5 = v4 != 0;
    }
    return v5;
}
