// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1311c60;
struct Unk_7ecc90_Con;
struct Unk_7ef330;
struct Unk_Tag {};
struct Unk_27d17f8_Data_30_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8cbfe0_Arg2 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_8cbfe0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8cbfe0_Arg2, field_4, 0x4);
struct Unk_27d17f8_Data_30;
struct Unk_27d17f8_Data {
    u64 _0[0x1];
    void* field_8;
    void* field_10;
    void* field_18;
    u8 _20[0x10];
    Unk_27d17f8_Data_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_30, 0x30);
struct Unk_27d17f8_Data_30_60;
struct Unk_27d17f8_Data_30 {
    u64 _0[0xc];
    Unk_27d17f8_Data_30_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data_30, field_60, 0x60);
struct Unk_27d17f8_Data_30_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data_30_60, field_48, 0x48);
struct Unk_8cdaa0_Arg1_30;
struct Unk_8cdaa0_Local38 {
    Unk_8cdaa0_Local38() {}
    Unk_8cdaa0_Local38(const Unk_8cdaa0_Local38&);
    Unk_8cdaa0_Arg1_30* field_0;
};
PKMN_OFFSET_ASSERT(Unk_8cdaa0_Local38, field_0, 0x0);
struct Unk_8cdaa0_Arg1_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8cdaa0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    Unk_8cdaa0_Arg1_30* field_30;
    Unk_8cdaa0_Arg1_30* field_38;
    Unk_8cdaa0_Arg1_30* field_40;
    Unk_8cdaa0_Arg1_30* field_48;
    Unk_8cdaa0_Arg1_30* field_50;
};
PKMN_OFFSET_ASSERT(Unk_8cdaa0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8cdaa0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8cdaa0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8cdaa0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_8cdaa0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_8cdaa0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_8cdaa0_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_8cdaa0_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_8cdaa0_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_8cdaa0_Arg1, field_50, 0x50);
struct Unk_8cdaa0_Arg1_30 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8cdaa0_Arg1_30, field_48, 0x48);
u32 Unk_7cb490(u8);
void* Unk_7ef330_getField60(const Unk_7ef330*);
void* Unk_7ed220(Unk_7ecc90_Con*, u8);
void Unk_1313580(void*, u32, void*);
void Unk_8cb080(u8, u8);
u32 Unk_8cc7b0(u32);
struct Unk_23a0ed0;
struct Unk_239a418;
void Unk_67d080(Unk_23a0ed0*, u32, Unk_239a418*);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
extern Unk_27d17f8_Data Unk_27d17f8;
Unk_8cdaa0_Local38 Unk_8cddf0(void*, Unk_Tag, u32, u64);

// 0x71008cbfe0
void Unk_8cbfe0(void* a0, u16 a1, void* a2) {
    Unk_8cbfe0_Arg2* p2_ = static_cast<Unk_8cbfe0_Arg2*>(a2);
    u32 v0 = p2_->field_0;
    u32 r0 = Unk_7cb490(static_cast<u8>(v0));
    u32 v1 = p2_->field_4;
    void* p0 = Unk_27d17f8.field_8;
    if (p0 != nullptr) {
        u32 v2 = p2_->field_0;
        void* r1 = Unk_7ef330_getField60(static_cast<const Unk_7ef330*>(
            Unk_7ed220(static_cast<Unk_7ecc90_Con*>(p0), static_cast<u8>(v2))));
        void* p1 = Unk_27d17f8.field_10;
        Unk_1313580(p1, 0, r1);
    }
    Unk_8cb080(0xa, static_cast<u8>(r0));
    u32 v3 = p2_->field_0;
    u32 v4 = ((v1 << 2) + 0x3fc & 0x3fc) + a1;
    u32 r2 = Unk_8cc7b0(v3);
    Unk_27d17f8_Data_30* p2 = Unk_27d17f8.field_30;
    u32 v5 = v4 + r2;
    Unk_27d17f8_Data_30_60* p3 = p2->field_60;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_27d17f8_Data_30_60_48*>(&p3->field_48)->vf2();
    }
    void* p4 = Unk_27d17f8.field_18;
    Unk_67d080(reinterpret_cast<Unk_23a0ed0*>(p3), static_cast<u16>(v5),
               reinterpret_cast<Unk_239a418*>(p4));
    if (p3 != nullptr) {
        reinterpret_cast<Unk_27d17f8_Data_30_60_48*>(&p3->field_48)->vf3();
    }
    void* p5 = Unk_27d17f8.field_10;
    void* p6 = Unk_27d17f8.field_18;
    Unk_1311c60_call(static_cast<Unk_1311c60*>(p5), a0, *reinterpret_cast<Unk_239a418*>(p6));
}

// 0x71008cdaa0
void Unk_8cdaa0(void* a0, void* a1) {
    Unk_8cdaa0_Arg1* p1_ = static_cast<Unk_8cdaa0_Arg1*>(a1);
    {
        Unk_8cdaa0_Local38 l0 = Unk_8cddf0(a0, Unk_Tag(), 0, p1_->field_8);
        Unk_8cdaa0_Arg1_30* p0 = l0.field_0;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_8cdaa0_Arg1_30_48*>(&p0->field_48)->vf2();
            Unk_8cdaa0_Arg1_30* p1 = p1_->field_30;
            p1_->field_30 = p0;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_8cdaa0_Arg1_30_48*>(&p1->field_48)->vf3();
            }
            reinterpret_cast<Unk_8cdaa0_Arg1_30_48*>(&p0->field_48)->vf3();
            l0.field_0 = nullptr;
        }
    }
    {
        Unk_8cdaa0_Local38 l1 = Unk_8cddf0(a0, Unk_Tag(), 1, p1_->field_10);
        Unk_8cdaa0_Arg1_30* p2 = l1.field_0;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_8cdaa0_Arg1_30_48*>(&p2->field_48)->vf2();
            Unk_8cdaa0_Arg1_30* p3 = p1_->field_38;
            p1_->field_38 = p2;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_8cdaa0_Arg1_30_48*>(&p3->field_48)->vf3();
            }
            reinterpret_cast<Unk_8cdaa0_Arg1_30_48*>(&p2->field_48)->vf3();
            l1.field_0 = nullptr;
        }
    }
    {
        Unk_8cdaa0_Local38 l2 = Unk_8cddf0(a0, Unk_Tag(), 2, p1_->field_18);
        Unk_8cdaa0_Arg1_30* p4 = l2.field_0;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_8cdaa0_Arg1_30_48*>(&p4->field_48)->vf2();
            Unk_8cdaa0_Arg1_30* p5 = p1_->field_40;
            p1_->field_40 = p4;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_8cdaa0_Arg1_30_48*>(&p5->field_48)->vf3();
            }
            reinterpret_cast<Unk_8cdaa0_Arg1_30_48*>(&p4->field_48)->vf3();
            l2.field_0 = nullptr;
        }
    }
    {
        Unk_8cdaa0_Local38 l3 = Unk_8cddf0(a0, Unk_Tag(), 3, p1_->field_20);
        Unk_8cdaa0_Arg1_30* p6 = l3.field_0;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_8cdaa0_Arg1_30_48*>(&p6->field_48)->vf2();
            Unk_8cdaa0_Arg1_30* p7 = p1_->field_48;
            p1_->field_48 = p6;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_8cdaa0_Arg1_30_48*>(&p7->field_48)->vf3();
            }
            reinterpret_cast<Unk_8cdaa0_Arg1_30_48*>(&p6->field_48)->vf3();
            l3.field_0 = nullptr;
        }
    }
    Unk_8cdaa0_Local38 l4 = Unk_8cddf0(a0, Unk_Tag(), 4, p1_->field_28);
    Unk_8cdaa0_Arg1_30* p8 = l4.field_0;
    if (p8 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_8cdaa0_Arg1_30_48*>(&p8->field_48)->vf2();
    Unk_8cdaa0_Arg1_30* p9 = p1_->field_50;
    p1_->field_50 = p8;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_8cdaa0_Arg1_30_48*>(&p9->field_48)->vf3();
    }
    reinterpret_cast<Unk_8cdaa0_Arg1_30_48*>(&p8->field_48)->vf3();
    l4.field_0 = nullptr;
}
