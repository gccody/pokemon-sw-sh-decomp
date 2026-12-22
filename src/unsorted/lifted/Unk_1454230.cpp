// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1253b10_Manager;
struct Unk_239a418_Allocator;
struct Unk_239a418_Handle;
struct Unk_239a498;
struct Unk_243cbb8;
template <typename>
struct Unk_239a418_Ref;
struct Unk_1454230_Arg1_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1454230_Self_88;
template <>
struct Unk_239a418_Ref<Unk_239a418_Handle> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_1454230_Self_88* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239a418_Handle>, field_0, 0x0);
struct Unk_1454230_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1454230_Self_90;
struct Unk_1454230_Self_98;
struct Unk_1454230_Self {
    u64 _0[0x11];
    Unk_1454230_Self_88* field_88;
    Unk_1454230_Self_90* field_90;
    Unk_1454230_Self_98* field_98;
    u16 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1454230_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1454230_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1454230_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1454230_Self, field_a0, 0xa0);
struct Unk_1454230_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1454230_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_1454230_Self_98* vf3();
};
struct Unk_1454230_S0 {
    u64 _0[0xe3];
    Unk_1454230_Self_90* field_718;
    Unk_1454230_Self_98* field_720;
    u16 field_728;
};
PKMN_OFFSET_ASSERT(Unk_1454230_S0, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_1454230_S0, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_1454230_S0, field_728, 0x728);
struct Unk_24ba560_Data_0 {
    u64 _0[0x4d];
    void* field_268;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_268, 0x268);
struct Unk_1454230_Arg1_60;
struct Unk_1454230_Arg1 {
    u64 _0[0xc];
    Unk_1454230_Arg1_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1454230_Arg1, field_60, 0x60);
struct Unk_1454230_Self_88 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1454230_Self_88, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1454230_Self_88, field_60, 0x60);
struct Unk_1454230_Arg1_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1454230_Arg1_60, field_48, 0x48);
struct Unk_1454230_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1454230_Self_90, field_48, 0x48);
struct Unk_1454230_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1454230_Self_98, field_48, 0x48);
template <class T0, class... T1>
Unk_239a418_Ref<Unk_239a418_Handle> Unk_1253b10_Make(Unk_1253b10_Manager*,
                                                     Unk_239a418_Allocator*,
                                                     T1&&...);
template <class T0>
bool Unk_61a530(Unk_239a498*);
extern Unk_24ba560_Data_0* Unk_24ba560;

// 0x7101454230
Unk_1454230_Self_98* Unk_1454230(void* a0, void* a1) {
    Unk_1454230_Self* self = static_cast<Unk_1454230_Self*>(a0);
    Unk_1454230_Arg1* p1_ = static_cast<Unk_1454230_Arg1*>(a1);
    void* p0 = Unk_24ba560->field_268;
    void* l0;
    l0 = p0;
    Unk_1454230_Arg1_60* p1 = p1_->field_60;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1454230_Arg1_60_48*>(&p1->field_48)->vf2();
    }
    Unk_239a418_Ref<Unk_239a418_Handle> l1 = Unk_1253b10_Make<Unk_243cbb8, Unk_239a418_Allocator*&>(
        reinterpret_cast<Unk_1253b10_Manager*>(p1), static_cast<Unk_239a418_Allocator*>(p0),
        *reinterpret_cast<Unk_239a418_Allocator**>(&l0));
    Unk_1454230_Self_88* p2 = self->field_88;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1454230_Self_88_48*>(&p2->field_48)->vf3();
        self->field_88 = nullptr;
    }
    Unk_1454230_Self_88* p3 = l1.field_0;
    l1.field_0 = nullptr;
    self->field_88 = p3;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1454230_Arg1_60_48*>(&p1->field_48)->vf3();
    }
    Unk_1454230_Self_88* p4 = self->field_88;
    Unk_1454230_S0* p6;
    if (p4 != nullptr) {
        void* p5 = p4->field_60;
        if (p5 != nullptr) {
            bool r0 = Unk_61a530<Unk_243cbb8>(static_cast<Unk_239a498*>(p5));
            p6 = (r0 & 1) != 0 ? reinterpret_cast<Unk_1454230_S0*>(static_cast<u8*>(p5) - 0x50)
                               : nullptr;
        } else {
            p6 = nullptr;
        }
    } else {
        p6 = nullptr;
    }
    Unk_1454230_Self_90* p7 = self->field_90;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_1454230_Self_90_48*>(&p7->field_48)->vf2();
    }
    Unk_1454230_Self_98* p8 = self->field_98;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_1454230_Self_98_48*>(&p8->field_48)->vf2();
    }
    u16 v0 = self->field_a0;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_1454230_Self_90_48*>(&p7->field_48)->vf2();
    }
    Unk_1454230_Self_90* p9 = p6->field_718;
    p6->field_718 = p7;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_1454230_Self_90_48*>(&p9->field_48)->vf3();
    }
    if (p8 != nullptr) {
        reinterpret_cast<Unk_1454230_Self_98_48*>(&p8->field_48)->vf2();
    }
    Unk_1454230_Self_98* p10 = p6->field_720;
    p6->field_720 = p8;
    Unk_1454230_Self_98* p11;
    if (p10 != nullptr) {
        Unk_1454230_Self_98* r1 = reinterpret_cast<Unk_1454230_Self_98_48*>(&p10->field_48)->vf3();
        p11 = r1;
    } else {
        p11 = p10;
    }
    p6->field_728 = v0;
    Unk_1454230_Self_98* p12;
    if (p8 != nullptr) {
        Unk_1454230_Self_98* r2 = reinterpret_cast<Unk_1454230_Self_98_48*>(&p8->field_48)->vf3();
        p12 = r2;
    } else {
        p12 = p11;
    }
    if (p7 == nullptr) {
        return p12;
    }
    return reinterpret_cast<Unk_1454230_Self_98*>(
        reinterpret_cast<Unk_1454230_Self_90_48*>(&p7->field_48)->vf3());
}
