// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_165c9a0;
struct Unk_165d8e0_arg0;
struct Unk_165d9b0_arg0;
struct Unk_16a8390;
struct Unk_173ab60;
struct Unk_173ab60_arg1;
namespace nn { namespace pia { namespace common { struct Unk_16c1200; } } }
namespace nn { namespace pia { namespace common { struct Unk_1734ed0; } } }
namespace nn { namespace pia { namespace lan { struct LanProtocol; } } }
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_1732990_Local70;
struct nn::pia::common::Unk_16c1200 {
    struct Data;
    Unk_1732990_Local70 Unk_16c19c0(nn::pia::common::Unk_16c1200::Data*, u64);
};
struct Unk_1732990_Local70 {
    Unk_1732990_Local70() {}
    Unk_1732990_Local70(const Unk_1732990_Local70&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_1732990_Local70, field_0, 0x0);
struct nn::pia::common::Unk_1734ed0 {
    void Unk_1735540(u64, bool);
};
struct Unk_1732990_Arg1_0;
struct Unk_1732990_Arg1 {
    Unk_1732990_Arg1_0* field_0;
    u8 _8[0x8];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1732990_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1732990_Arg1, field_10, 0x10);
struct Unk_27fc0a8_Data_0_70;
struct Unk_27fc0a8_Data_0 {
    u64 _0[0xe];
    Unk_27fc0a8_Data_0_70* field_70;
    u8 _78[0x40];
    nn::pia::common::Unk_1734ed0* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_b8, 0xb8);
struct Unk_27fc0a8_Data_0_70 {
    u64 _0[0x12];
    u32 field_90;
    u8 _94[0x4];
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0_70, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0_70, field_98, 0x98);
struct Unk_1732990_Arg1_0 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1732990_Arg1_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1732990_Arg1_0, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_1732990_Arg1_0, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_1732990_Arg1_0, field_3, 0x3);
struct Unk_1732990_S0 {
    u64 _0[0x4];
};
struct Unk_1733070_Return {
    Unk_1733070_Return() {}
    Unk_1733070_Return(const Unk_1733070_Return&);
};
struct nn::pia::lan::LanProtocol {
    void vf8();
    u64 _0[0x9];
    void* field_48;
    u16 field_50;
    u8 _52[0xa];
    u32 field_5c;
};
PKMN_OFFSET_ASSERT(nn::pia::lan::LanProtocol, field_48, 0x48);
PKMN_OFFSET_ASSERT(nn::pia::lan::LanProtocol, field_50, 0x50);
PKMN_OFFSET_ASSERT(nn::pia::lan::LanProtocol, field_5c, 0x5c);
struct Unk_17430c0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u32 vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual u64 vf12();
    u8 _8[0x8];
    void* field_10;
    u8 _18[0x20];
    u8 field_38;
    u8 _39[0xf];
    void* field_48;
    u8 field_50;
};
PKMN_OFFSET_ASSERT(Unk_17430c0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17430c0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_17430c0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_17430c0_Self, field_50, 0x50);
struct Unk_17430c0_Local70 {
    Unk_17430c0_Local70() {}
    Unk_17430c0_Local70(const Unk_17430c0_Local70&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_17430c0_Local70, field_0, 0x0);
struct Unk_173ab60_Result_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual bool vf20();
    virtual void vf21();
};
struct Unk_17430c0_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4();
};
struct Unk_17430c0_Local80 {
    Unk_17430c0_Local80() {}
    Unk_17430c0_Local80(const Unk_17430c0_Local80&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_17430c0_Local80, field_0, 0x0);
struct Unk_173ab40_Result {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_173ab40_Result, field_48, 0x48);
struct Unk_17430c0_S1 {
    u8 _0[0x2a];
    u16 field_2a;
    u8 _2c[0x4ac];
};
PKMN_OFFSET_ASSERT(Unk_17430c0_S1, field_2a, 0x2a);
struct Unk_17430c0_S2 {
    u8 _0[0x42];
    u16 field_42;
    u8 _44[0x16];
    u16 field_5a;
    u8 _5c[0x16];
    u16 field_72;
    u8 _74[0x16];
    u16 field_8a;
    u8 _8c[0x16];
    u16 field_a2;
    u8 _a4[0x16];
    u16 field_ba;
    u8 _bc[0x16];
    u16 field_d2;
    u8 _d4[0x16];
    u16 field_ea;
    u8 _ec[0x16];
    u16 field_102;
    u8 _104[0x16];
    u16 field_11a;
    u8 _11c[0x16];
    u16 field_132;
    u8 _134[0x16];
    u16 field_14a;
    u8 _14c[0x16];
    u16 field_162;
    u8 _164[0x16];
    u16 field_17a;
    u8 _17c[0x16];
    u16 field_192;
    u8 _194[0x16];
    u16 field_1aa;
    u8 _1ac[0x16];
    u16 field_1c2;
    u8 _1c4[0x16];
    u16 field_1da;
    u8 _1dc[0x16];
    u16 field_1f2;
    u8 _1f4[0x16];
    u16 field_20a;
    u8 _20c[0x16];
    u16 field_222;
    u8 _224[0x16];
    u16 field_23a;
    u8 _23c[0x16];
    u16 field_252;
    u8 _254[0x16];
    u16 field_26a;
    u8 _26c[0x16];
    u16 field_282;
    u8 _284[0x16];
    u16 field_29a;
    u8 _29c[0x16];
    u16 field_2b2;
    u8 _2b4[0x16];
    u16 field_2ca;
    u8 _2cc[0x16];
    u16 field_2e2;
    u8 _2e4[0x16];
    u16 field_2fa;
    u8 _2fc[0x16];
    u16 field_312;
    u8 _314[0x16];
    u16 field_32a;
    u8 _32c[0x1ac];
};
PKMN_OFFSET_ASSERT(Unk_17430c0_S2, field_42, 0x42);
PKMN_OFFSET_ASSERT(Unk_17430c0_S2, field_5a, 0x5a);
PKMN_OFFSET_ASSERT(Unk_17430c0_S2, field_72, 0x72);
PKMN_OFFSET_ASSERT(Unk_17430c0_S2, field_8a, 0x8a);
PKMN_OFFSET_ASSERT(Unk_17430c0_S2, field_a2, 0xa2);
PKMN_OFFSET_ASSERT(Unk_17430c0_S2, field_ba, 0xba);
PKMN_OFFSET_ASSERT(Unk_17430c0_S2, field_d2, 0xd2);
PKMN_OFFSET_ASSERT(Unk_17430c0_S2, field_ea, 0xea);
PKMN_OFFSET_ASSERT(Unk_17430c0_S2, field_102, 0x102);
PKMN_OFFSET_ASSERT(Unk_17430c0_S2, field_11a, 0x11a);
PKMN_OFFSET_ASSERT(Unk_17430c0_S2, field_132, 0x132);
PKMN_OFFSET_ASSERT(Unk_17430c0_S2, field_14a, 0x14a);
PKMN_OFFSET_ASSERT(Unk_17430c0_S2, field_162, 0x162);
PKMN_OFFSET_ASSERT(Unk_17430c0_S2, field_17a, 0x17a);
PKMN_OFFSET_ASSERT(Unk_17430c0_S2, field_192, 0x192);
PKMN_OFFSET_ASSERT(Unk_17430c0_S2, field_1aa, 0x1aa);
PKMN_OFFSET_ASSERT(Unk_17430c0_S2, field_1c2, 0x1c2);
PKMN_OFFSET_ASSERT(Unk_17430c0_S2, field_1da, 0x1da);
PKMN_OFFSET_ASSERT(Unk_17430c0_S2, field_1f2, 0x1f2);
PKMN_OFFSET_ASSERT(Unk_17430c0_S2, field_20a, 0x20a);
PKMN_OFFSET_ASSERT(Unk_17430c0_S2, field_222, 0x222);
PKMN_OFFSET_ASSERT(Unk_17430c0_S2, field_23a, 0x23a);
PKMN_OFFSET_ASSERT(Unk_17430c0_S2, field_252, 0x252);
PKMN_OFFSET_ASSERT(Unk_17430c0_S2, field_26a, 0x26a);
PKMN_OFFSET_ASSERT(Unk_17430c0_S2, field_282, 0x282);
PKMN_OFFSET_ASSERT(Unk_17430c0_S2, field_29a, 0x29a);
PKMN_OFFSET_ASSERT(Unk_17430c0_S2, field_2b2, 0x2b2);
PKMN_OFFSET_ASSERT(Unk_17430c0_S2, field_2ca, 0x2ca);
PKMN_OFFSET_ASSERT(Unk_17430c0_S2, field_2e2, 0x2e2);
PKMN_OFFSET_ASSERT(Unk_17430c0_S2, field_2fa, 0x2fa);
PKMN_OFFSET_ASSERT(Unk_17430c0_S2, field_312, 0x312);
PKMN_OFFSET_ASSERT(Unk_17430c0_S2, field_32a, 0x32a);
struct Unk_174dbb0_Return {
    Unk_174dbb0_Return() {}
    Unk_174dbb0_Return(const Unk_174dbb0_Return&);
};
struct Unk_174dbb0_Self_60;
struct Unk_174dbb0_Self {
    u64 _0[0xc];
    Unk_174dbb0_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_174dbb0_Self, field_60, 0x60);
struct Unk_174dbb0_Self_60 {
    u32 _0[0x3fb];
    u8 field_fec[0x8];
};
PKMN_OFFSET_ASSERT(Unk_174dbb0_Self_60, field_fec, 0xfec);
u64 Unk_165c9a0_get(const Unk_165c9a0*);
nn::pia::common::Unk_16c1200* Unk_16a8390_get(const Unk_16a8390*);
extern void* Unk_27fb2d8;
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
Unk_1733070_Return Unk_1733090(void*, u32, u32, u64, bool);
void Unk_1744090(void*);
Unk_173ab60_Result_0** Unk_173ab60_call(Unk_173ab60*, const Unk_173ab60_arg1*);
Unk_173ab40_Result* Unk_173ab40(void*);
Unk_17430c0_Local70 Unk_174de70(void*, void*, u64);
Unk_17430c0_Local80 Unk_1744770(void*, void*);
void* Unk_165d8e0(Unk_165d8e0_arg0*, s32);
void Unk_165da20(Unk_165d9b0_arg0*, s64);
extern void* Unk_27fc2d8;
extern void* Unk_27fb008;
Unk_174dbb0_Return Unk_1739ac0(void*, u32);

// 0x7101732990
void Unk_1732990(void* a0, void* a1) {
    Unk_1732990_Arg1* p1_ = static_cast<Unk_1732990_Arg1*>(a1);
    u64 v0 = p1_->field_10;
    if (v0 == 0) {
        return;
    }
    Unk_1732990_Arg1_0* p0 = p1_->field_0;
    u8 v1 = p0->field_0;
    u8 v2 = p0->field_1;
    u8 v3 = p0->field_2;
    u64 r0 = Unk_165c9a0_get(reinterpret_cast<const Unk_165c9a0*>(p0->field_3));
    void* p1 = Unk_27fb2d8;
    Unk_1732990_S0 l1;
    Unk_1732990_Local70 l0 = Unk_16a8390_get(static_cast<const Unk_16a8390*>(p1))->Unk_16c19c0(reinterpret_cast<nn::pia::common::Unk_16c1200::Data*>(&l1), v0);
    u32 v4 = l0.field_0;
    if (v4 != 0) {
        return;
    }
    Unk_27fc0a8_Data_0* p2 = Unk_27fc0a8;
    Unk_27fc0a8_Data_0_70* p3 = p2->field_70;
    if (p3 == nullptr) {
        return;
    }
    u32 v5 = p3->field_90;
    u32 v6 = p3->field_98;
    if (v5 == 0 || v5 != v2 || v6 != v1) {
        return;
    }
    nn::pia::common::Unk_1734ed0* p4 = p2->field_b8;
    p4->Unk_1735540(r0, v3 != 0);
}

// 0x7101733070
Unk_1733070_Return Unk_1733070(void* a0, u32 a1, u64 a2, bool a3) {
    return Unk_1733090(a0, 9, a1, a2, (a3 & 1) != 0);
}

// 0x7101742be0
void Unk_1742be0(void* a0) {
    static_cast<nn::pia::lan::LanProtocol*>(a0)->field_5c = 0;
    s32 v0 = static_cast<nn::pia::lan::LanProtocol*>(a0)->field_50 - 1;
    if (v0 != 0) {
        u64 v1 = 0;
        do {
            Unk_1744090(static_cast<Unk_Stride<0x4d8>*>(static_cast<nn::pia::lan::LanProtocol*>(a0)->field_48) + v1);
            v1 = v1 + 1;
        } while (static_cast<u64>(static_cast<u32>(v0)) != v1);
    }
    static_cast<nn::pia::lan::LanProtocol*>(a0)->nn::pia::lan::LanProtocol::vf8();
}

// 0x71017430c0
void Unk_17430c0(void* a0) {
    Unk_17430c0_Self* self = static_cast<Unk_17430c0_Self*>(a0);
    void* p0 = self->field_10;
    u8 l1;
    Unk_17430c0_Local70 l0;
    l0.field_0 = self->vf3();
    Unk_173ab60_Result_0** r0 = Unk_173ab60_call(static_cast<Unk_173ab60*>(p0), reinterpret_cast<const Unk_173ab60_arg1*>(&l0));
    Unk_173ab60_Result_0* p1 = *r0;
    p1->vf19();
    Unk_173ab60_Result_0* p2 = *r0;
    if (p2->vf20()) {
        return;
    }
    Unk_173ab60_Result_0* p10;
    do {
        Unk_173ab40_Result* r1 = Unk_173ab40(r0);
        void* p3 = Unk_27fc2d8;
        u64 v0 = r1->field_48;
        new (&l0) Unk_17430c0_Local70(Unk_174de70(p3, &l1, v0));
        u32 v1 = l0.field_0;
        if (v1 == 0 && l1 < self->field_50 && r1->field_48 != self->vf12()) {
            u8 v2 = l1;
            u8 v3 = self->field_38;
            void* p4 = self->field_48;
            u64 v4 = static_cast<u64>(v2) - static_cast<u64>(v3 <= v2);
            Unk_17430c0_S0* p5 = reinterpret_cast<Unk_17430c0_S0*>(static_cast<Unk_Stride<0x4d8>*>(p4) + v4);
            if (p5->vf4()) {
                Unk_17430c0_Local80 l2 = Unk_1744770(p5, r1);
                u32 v5 = l2.field_0;
                if (v5 == 0) {
                    void* p6 = Unk_27fb008;
                    if (p6 != nullptr) {
                        void* r2 = Unk_165d8e0(static_cast<Unk_165d8e0_arg0*>(p6), 3);
                        u16 v6 = static_cast<Unk_17430c0_S1*>(p4)[v4].field_2a;
                        Unk_165da20(static_cast<Unk_165d9b0_arg0*>(r2), static_cast<u64>(v6));
                        void* p7 = Unk_27fb008;
                        if (p7 != nullptr) {
                            void* r3 = Unk_165d8e0(static_cast<Unk_165d8e0_arg0*>(p7), 4);
                            Unk_17430c0_S2* p8 = &static_cast<Unk_17430c0_S2*>(p4)[v4];
                            u16 v7 = p8->field_42;
                            u16 v8 = p8->field_5a;
                            u16 v9 = p8->field_72;
                            u16 v10 = p8->field_8a;
                            u16 v11 = p8->field_a2;
                            u16 v12 = p8->field_ba;
                            u16 v13 = p8->field_d2;
                            u16 v14 = p8->field_ea;
                            u16 v15 = p8->field_102;
                            u16 v16 = p8->field_11a;
                            u16 v17 = p8->field_132;
                            u16 v18 = p8->field_14a;
                            u16 v19 = p8->field_162;
                            u16 v20 = p8->field_17a;
                            u16 v21 = p8->field_192;
                            u16 v22 = p8->field_1aa;
                            u16 v23 = p8->field_1c2;
                            u16 v24 = p8->field_1da;
                            u16 v25 = p8->field_1f2;
                            u16 v26 = p8->field_20a;
                            u16 v27 = p8->field_222;
                            u16 v28 = p8->field_23a;
                            u16 v29 = p8->field_252;
                            u16 v30 = p8->field_26a;
                            u16 v31 = p8->field_282;
                            u16 v32 = p8->field_29a;
                            u16 v33 = p8->field_2b2;
                            u16 v34 = p8->field_2ca;
                            u16 v35 = p8->field_2e2;
                            u16 v36 = p8->field_2fa;
                            u16 v37 = p8->field_312;
                            u16 v38 = p8->field_32a;
                            Unk_165da20(static_cast<Unk_165d9b0_arg0*>(r3), static_cast<u64>(static_cast<u32>(v8 + v7 + v9 + v10 + v11 + v12 + v13 + v14 + v15 + v16 + v17 + v18 + v19 + v20 + v21 + v22 + v23 + v24 + v25 + v26 + v27 + v28 + v29 + v30 + v31 + v32 + v33 + v34 + v35 + v36 + v37 + v38)));
                        }
                    }
                }
            }
        }
        Unk_173ab60_Result_0* p9 = *r0;
        p9->vf21();
        p10 = *r0;
    } while (!p10->vf20());
}

// 0x710174dbb0
Unk_174dbb0_Return Unk_174dbb0(void* a0, u32 a1) {
    Unk_174dbb0_Self* self = static_cast<Unk_174dbb0_Self*>(a0);
    return Unk_1739ac0(self->field_60->field_fec, a1);
}
