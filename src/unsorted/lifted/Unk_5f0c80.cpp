// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5eed20_Self_148;
struct Unk_5eed20_Self_158;
struct Unk_239ad28_0 {
    virtual ~Unk_239ad28_0() {}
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
    virtual void vf12() = 0;
    virtual void vf13();
    u8 _8[0x40];
};
struct Unk_239ad28_48 {
    virtual ~Unk_239ad28_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    u8 _50[0x8];
};
struct Unk_239ad28_58 {
    virtual void vf58_0();
    virtual ~Unk_239ad28_58() {}
};
struct Unk_239ad28 : Unk_239ad28_0, Unk_239ad28_48, Unk_239ad28_58 {
    inline ~Unk_239ad28();
    u8 _60[0x8];
    u8 field_68[0xe0];
    Unk_5eed20_Self_148* field_148;
    u8 field_150[0x8];
    Unk_5eed20_Self_158* field_158;
};
PKMN_OFFSET_ASSERT(Unk_239ad28, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239ad28, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_239ad28, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_239ad28, field_158, 0x158);
struct Unk_239ae00 : Unk_239ad28 {
    ~Unk_239ae00();
    virtual void vf12();
    static void operator delete(void*) {}
};
struct Unk_5eed20_Self_158_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5eed20_Self_148_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5eed20_Self_158 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5eed20_Self_158, field_48, 0x48);
struct Unk_5eed20_Self_148 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5eed20_Self_148, field_48, 0x48);
struct Unk_5f0c80_Result;
struct Unk_5f0c80_Self_0_60 {
    virtual Unk_5f0c80_Result* vf0();
    u8 _8[0xe8];
    s32 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_5f0c80_Self_0_60, field_f0, 0xf0);
struct Unk_5f0c80_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5f0c80_Self_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_5f0c80_Self_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_5f0c80_Self_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_5f0c80_Self_0, field_60, 0x60);
struct Unk_5f0c80_S0 {
    u64 _0[0x28];
    s32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_5f0c80_S0, field_140, 0x140);
struct Unk_5f0c80_S1 {
    u64 _0[0x28];
    s32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_5f0c80_S1, field_140, 0x140);
struct Unk_5f0c80_S3 {
    u64 _0[0x28];
    s32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_5f0c80_S3, field_140, 0x140);
struct Unk_5f0c80_Result {
    Unk_5f0c80_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_5f0c80_Result, field_0, 0x0);
struct Unk_5f0c80_S2 {
    u64 _0[0x28];
    s32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_5f0c80_S2, field_140, 0x140);
struct Unk_239bd80 {
    static Unk_5f0c80_Result* Unk_GetType();
};
void Unk_5f4790(void*);
inline Unk_239ad28::~Unk_239ad28() {
    Unk_5f4790(static_cast<Unk_239ae00*>(this)->field_68);
    return;
}

// 0x71005f0c80
u32 Unk_5f0c80(void* a0, void* a1, void* a2) {
    Unk_5f0c80_Self_0** self = static_cast<Unk_5f0c80_Self_0**>(a0);
    Unk_5f0c80_Self_0** p1_ = static_cast<Unk_5f0c80_Self_0**>(a1);
    Unk_5f0c80_Self_0** p2_ = static_cast<Unk_5f0c80_Self_0**>(a2);
    Unk_5f0c80_Self_0* p0;
    Unk_5f0c80_Self_0_60* p1;
    Unk_5f0c80_Result* r0;
    Unk_5f0c80_Result* r1;
    Unk_5f0c80_Result* p2;
    Unk_5f0c80_S0* p3;
    Unk_5f0c80_Result* p4;
    Unk_5f0c80_Self_0_60* p5;
    Unk_5f0c80_Result* r2;
    Unk_5f0c80_Result* r3;
    Unk_5f0c80_Result* p6;
    Unk_5f0c80_Result* p7;
    s32 v0;
    s32 v1;
    Unk_5f0c80_Self_0* p8;
    Unk_5f0c80_Self_0_60* p9;
    Unk_5f0c80_Result* r4;
    Unk_5f0c80_Result* r5;
    Unk_5f0c80_Result* p10;
    Unk_5f0c80_S1* p11;
    Unk_5f0c80_Result* p12;
    Unk_5f0c80_Self_0_60* p13;
    Unk_5f0c80_Result* r6;
    Unk_5f0c80_Result* r7;
    Unk_5f0c80_Result* p14;
    Unk_5f0c80_Result* p15;
    s32 v2;
    s32 v3;
    Unk_5f0c80_Self_0* p16;
    Unk_5f0c80_Self_0* p17;
    Unk_5f0c80_Self_0* p18;
    Unk_5f0c80_Self_0* p19;
    Unk_5f0c80_Self_0* p20;
    Unk_5f0c80_Self_0* p21;
    Unk_5f0c80_Self_0_60* p22;
    Unk_5f0c80_Result* r8;
    Unk_5f0c80_Result* r9;
    Unk_5f0c80_Result* p23;
    Unk_5f0c80_S2* p24;
    Unk_5f0c80_Result* p25;
    Unk_5f0c80_Self_0_60* p26;
    Unk_5f0c80_Result* r10;
    Unk_5f0c80_Result* r11;
    Unk_5f0c80_Result* p27;
    Unk_5f0c80_Result* p28;
    Unk_5f0c80_Self_0* p29;
    Unk_5f0c80_Self_0* p30;
    Unk_5f0c80_Self_0* p31;
    Unk_5f0c80_Self_0* p32;
    Unk_5f0c80_Self_0* p33;
    Unk_5f0c80_Self_0* p34;
    Unk_5f0c80_Self_0* p35;
    Unk_5f0c80_Self_0_60* p36;
    Unk_5f0c80_Result* r12;
    Unk_5f0c80_Result* r13;
    Unk_5f0c80_Result* p37;
    Unk_5f0c80_S3* p38;
    Unk_5f0c80_Result* p39;
    Unk_5f0c80_Self_0_60* p40;
    Unk_5f0c80_Result* r14;
    Unk_5f0c80_Result* r15;
    Unk_5f0c80_Result* p41;
    Unk_5f0c80_Result* p42;
    Unk_5f0c80_Self_0* p43;
    Unk_5f0c80_Self_0* p44;
    Unk_5f0c80_Self_0* p45;
    p0 = *p1_;
    if (p0 != nullptr) {
        p1 = p0->field_60;
        if (p1 != nullptr) {
            r0 = p1->vf0();
            r1 = Unk_239bd80::Unk_GetType();
            p2 = r0;
            for (;;) {
                if (p2 == nullptr) {
                    p3 = nullptr;
                    goto label0;
                }
                if (p2 == r1) {
                    break;
                }
                p4 = p2->field_0;
                p2 = p4;
            }
            p3 = reinterpret_cast<Unk_5f0c80_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
label0:;
    p5 = (*self)->field_60;
    r2 = p5->vf0();
    r3 = Unk_239bd80::Unk_GetType();
    p6 = r2;
    while (p6 != r3) {
        p7 = p6->field_0;
        p6 = p7;
    }
    v0 = p3->field_140;
    v1 = p5->field_f0;
    p8 = *p2_;
    if (p8 != nullptr) {
        p9 = p8->field_60;
        if (p9 != nullptr) {
            r4 = p9->vf0();
            r5 = Unk_239bd80::Unk_GetType();
            p10 = r4;
            for (;;) {
                if (p10 == nullptr) {
                    p11 = nullptr;
                    goto label1;
                }
                if (p10 == r5) {
                    break;
                }
                p12 = p10->field_0;
                p10 = p12;
            }
            p11 = reinterpret_cast<Unk_5f0c80_S1*>(reinterpret_cast<u8*>(p9) - 0x50);
        } else {
            p11 = nullptr;
        }
    } else {
        p11 = nullptr;
    }
label1:;
    p13 = (*p1_)->field_60;
    r6 = p13->vf0();
    r7 = Unk_239bd80::Unk_GetType();
    p14 = r6;
    while (p14 != r7) {
        p15 = p14->field_0;
        p14 = p15;
    }
    v2 = p11->field_140;
    v3 = p13->field_f0;
    if (v0 < v1) {
        p16 = *self;
        *self = nullptr;
        if (v2 < v3) {
            p17 = *p2_;
            *p2_ = nullptr;
            *self = p17;
            p18 = *p2_;
            if (p18 != nullptr) {
                reinterpret_cast<Unk_5f0c80_Self_0_48*>(&p18->field_48)->vf3();
                *p2_ = nullptr;
            }
            *p2_ = p16;
        } else {
            p19 = *p1_;
            *p1_ = nullptr;
            *self = p19;
            p20 = *p1_;
            if (p20 != nullptr) {
                reinterpret_cast<Unk_5f0c80_Self_0_48*>(&p20->field_48)->vf3();
                *p1_ = nullptr;
            }
            *p1_ = p16;
            p21 = *p2_;
            if (p21 != nullptr) {
                p22 = p21->field_60;
                if (p22 != nullptr) {
                    r8 = p22->vf0();
                    r9 = Unk_239bd80::Unk_GetType();
                    p23 = r8;
                    for (;;) {
                        if (p23 == nullptr) {
                            p24 = nullptr;
                            goto label2;
                        }
                        if (p23 == r9) {
                            break;
                        }
                        p25 = p23->field_0;
                        p23 = p25;
                    }
                    p24 = reinterpret_cast<Unk_5f0c80_S2*>(reinterpret_cast<u8*>(p22) - 0x50);
                } else {
                    p24 = nullptr;
                }
            } else {
                p24 = nullptr;
            }
        label2:;
            p26 = (*p1_)->field_60;
            r10 = p26->vf0();
            r11 = Unk_239bd80::Unk_GetType();
            p27 = r10;
            while (p27 != r11) {
                p28 = p27->field_0;
                p27 = p28;
            }
            if (p24->field_140 < p26->field_f0) {
                p29 = *p1_;
                *p1_ = nullptr;
                p30 = *p2_;
                *p2_ = nullptr;
                *p1_ = p30;
                p31 = *p2_;
                if (p31 != nullptr) {
                    reinterpret_cast<Unk_5f0c80_Self_0_48*>(&p31->field_48)->vf3();
                    *p2_ = nullptr;
                }
                *p2_ = p29;
                goto label3;
            }
        }
    label4:;
        return 1;
    }
    if (v2 >= v3) {
        return 0;
    }
    p32 = *p1_;
    *p1_ = nullptr;
    p33 = *p2_;
    *p2_ = nullptr;
    *p1_ = p33;
    p34 = *p2_;
    if (p34 != nullptr) {
        reinterpret_cast<Unk_5f0c80_Self_0_48*>(&p34->field_48)->vf3();
        *p2_ = nullptr;
    }
    *p2_ = p32;
    p35 = *p1_;
    if (p35 != nullptr) {
        p36 = p35->field_60;
        if (p36 != nullptr) {
            r12 = p36->vf0();
            r13 = Unk_239bd80::Unk_GetType();
            p37 = r12;
            for (;;) {
                if (p37 == nullptr) {
                    p38 = nullptr;
                    goto label5;
                }
                if (p37 == r13) {
                    break;
                }
                p39 = p37->field_0;
                p37 = p39;
            }
            p38 = reinterpret_cast<Unk_5f0c80_S3*>(reinterpret_cast<u8*>(p36) - 0x50);
        } else {
            p38 = nullptr;
        }
    } else {
        p38 = nullptr;
    }
label5:;
    p40 = (*self)->field_60;
    r14 = p40->vf0();
    r15 = Unk_239bd80::Unk_GetType();
    p41 = r14;
    while (p41 != r15) {
        p42 = p41->field_0;
        p41 = p42;
    }
    if (p38->field_140 >= p40->field_f0) {
        goto label4;
    }
    p43 = *self;
    *self = nullptr;
    p44 = *p1_;
    *p1_ = nullptr;
    *self = p44;
    p45 = *p1_;
    if (p45 != nullptr) {
        reinterpret_cast<Unk_5f0c80_Self_0_48*>(&p45->field_48)->vf3();
        *p1_ = nullptr;
    }
    *p1_ = p43;
label3:;
    return 2;
}
