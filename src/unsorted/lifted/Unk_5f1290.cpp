// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Type;
struct Unk_5f1290_Self_0_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0xe8];
    s32 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_5f1290_Self_0_60, field_f0, 0xf0);
struct Unk_5f1290_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5f1290_Self_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_5f1290_Self_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_5f1290_Self_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_5f1290_Self_0, field_60, 0x60);
struct Unk_5f1290_S0 {
    u64 _0[0x28];
    s32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_5f1290_S0, field_140, 0x140);
struct Unk_5f1290_S1 {
    u64 _0[0x28];
    s32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_5f1290_S1, field_140, 0x140);
struct Unk_5f1290_S2 {
    u64 _0[0x28];
    s32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_5f1290_S2, field_140, 0x140);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_5f1290_S3 {
    u64 _0[0x28];
    s32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_5f1290_S3, field_140, 0x140);
struct Unk_239bd80 {
    static Unk_239a418_Type* Unk_GetType();
};
u32 Unk_5f1000(void*, void*, void*, void*);

// 0x71005f1290
u32 Unk_5f1290(void* a0, void* a1, void* a2, void* a3, void* a4) {
    Unk_5f1290_Self_0** self = static_cast<Unk_5f1290_Self_0**>(a0);
    Unk_5f1290_Self_0** p1_ = static_cast<Unk_5f1290_Self_0**>(a1);
    Unk_5f1290_Self_0** p2_ = static_cast<Unk_5f1290_Self_0**>(a2);
    Unk_5f1290_Self_0** p3_ = static_cast<Unk_5f1290_Self_0**>(a3);
    Unk_5f1290_Self_0** p4_ = static_cast<Unk_5f1290_Self_0**>(a4);
    u32 r0;
    Unk_5f1290_Self_0* p0;
    Unk_5f1290_Self_0_60* p1;
    Unk_239a418_Type* r1;
    Unk_239a418_Type* r2;
    Unk_239a418_Type* p2;
    Unk_5f1290_S0* p3;
    Unk_239a418_Type* p4;
    Unk_5f1290_Self_0_60* p5;
    Unk_239a418_Type* r3;
    Unk_239a418_Type* r4;
    Unk_239a418_Type* p6;
    Unk_239a418_Type* p7;
    Unk_5f1290_Self_0* p8;
    Unk_5f1290_Self_0* p9;
    Unk_5f1290_Self_0* p10;
    Unk_5f1290_Self_0* p11;
    Unk_5f1290_Self_0_60* p12;
    Unk_239a418_Type* r5;
    Unk_239a418_Type* r6;
    Unk_239a418_Type* p13;
    Unk_5f1290_S1* p14;
    Unk_239a418_Type* p15;
    Unk_5f1290_Self_0_60* p16;
    u32 v0;
    Unk_239a418_Type* r7;
    Unk_239a418_Type* r8;
    Unk_239a418_Type* p17;
    Unk_239a418_Type* p18;
    Unk_5f1290_Self_0* p19;
    Unk_5f1290_Self_0* p20;
    Unk_5f1290_Self_0* p21;
    Unk_5f1290_Self_0* p22;
    Unk_5f1290_Self_0_60* p23;
    Unk_239a418_Type* r9;
    Unk_239a418_Type* r10;
    Unk_239a418_Type* p24;
    Unk_5f1290_S2* p25;
    Unk_239a418_Type* p26;
    Unk_5f1290_Self_0_60* p27;
    u32 v1;
    Unk_239a418_Type* r11;
    Unk_239a418_Type* r12;
    Unk_239a418_Type* p28;
    Unk_239a418_Type* p29;
    Unk_5f1290_Self_0* p30;
    Unk_5f1290_Self_0* p31;
    Unk_5f1290_Self_0* p32;
    Unk_5f1290_Self_0* p33;
    Unk_5f1290_Self_0_60* p34;
    Unk_239a418_Type* r13;
    Unk_239a418_Type* r14;
    Unk_239a418_Type* p35;
    Unk_5f1290_S3* p36;
    Unk_239a418_Type* p37;
    Unk_5f1290_Self_0_60* p38;
    u32 v2;
    Unk_239a418_Type* r15;
    Unk_239a418_Type* r16;
    Unk_239a418_Type* p39;
    Unk_239a418_Type* p40;
    Unk_5f1290_Self_0* p41;
    Unk_5f1290_Self_0* p42;
    Unk_5f1290_Self_0* p43;
    u32 v3;
    r0 = Unk_5f1000(self, p1_, p2_, p3_);
    p0 = *p4_;
    if (p0 != nullptr) {
        p1 = p0->field_60;
        if (p1 != nullptr) {
            r1 = p1->vf0();
            r2 = Unk_239bd80::Unk_GetType();
            p2 = r1;
            for (;;) {
                if (p2 == nullptr) {
                    p3 = nullptr;
                    goto label0;
                }
                if (p2 == r2) {
                    break;
                }
                p4 = p2->field_0;
                p2 = p4;
            }
            p3 = reinterpret_cast<Unk_5f1290_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
label0:;
    p5 = (*p3_)->field_60;
    r3 = p5->vf0();
    r4 = Unk_239bd80::Unk_GetType();
    p6 = r3;
    while (p6 != r4) {
        p7 = p6->field_0;
        p6 = p7;
    }
    if (p3->field_140 < p5->field_f0) {
        p8 = *p3_;
        *p3_ = nullptr;
        p9 = *p4_;
        *p4_ = nullptr;
        *p3_ = p9;
        p10 = *p4_;
        if (p10 != nullptr) {
            reinterpret_cast<Unk_5f1290_Self_0_48*>(&p10->field_48)->vf3();
            *p4_ = nullptr;
        }
        *p4_ = p8;
        p11 = *p3_;
        if (p11 != nullptr) {
            p12 = p11->field_60;
            if (p12 != nullptr) {
                r5 = p12->vf0();
                r6 = Unk_239bd80::Unk_GetType();
                p13 = r5;
                for (;;) {
                    if (p13 == nullptr) {
                        p14 = nullptr;
                        goto label1;
                    }
                    if (p13 == r6) {
                        break;
                    }
                    p15 = p13->field_0;
                    p13 = p15;
                }
                p14 = reinterpret_cast<Unk_5f1290_S1*>(reinterpret_cast<u8*>(p12) - 0x50);
            } else {
                p14 = nullptr;
            }
        } else {
            p14 = nullptr;
        }
    label1:;
        p16 = (*p2_)->field_60;
        v0 = r0 + 1;
        r7 = p16->vf0();
        r8 = Unk_239bd80::Unk_GetType();
        p17 = r7;
        while (p17 != r8) {
            p18 = p17->field_0;
            p17 = p18;
        }
        if (p14->field_140 < p16->field_f0) {
            p19 = *p2_;
            *p2_ = nullptr;
            p20 = *p3_;
            *p3_ = nullptr;
            *p2_ = p20;
            p21 = *p3_;
            if (p21 != nullptr) {
                reinterpret_cast<Unk_5f1290_Self_0_48*>(&p21->field_48)->vf3();
                *p3_ = nullptr;
            }
            *p3_ = p19;
            p22 = *p2_;
            if (p22 != nullptr) {
                p23 = p22->field_60;
                if (p23 != nullptr) {
                    r9 = p23->vf0();
                    r10 = Unk_239bd80::Unk_GetType();
                    p24 = r9;
                    for (;;) {
                        if (p24 == nullptr) {
                            p25 = nullptr;
                            goto label2;
                        }
                        if (p24 == r10) {
                            break;
                        }
                        p26 = p24->field_0;
                        p24 = p26;
                    }
                    p25 = reinterpret_cast<Unk_5f1290_S2*>(reinterpret_cast<u8*>(p23) - 0x50);
                } else {
                    p25 = nullptr;
                }
            } else {
                p25 = nullptr;
            }
        label2:;
            p27 = (*p1_)->field_60;
            v1 = r0 + 2;
            r11 = p27->vf0();
            r12 = Unk_239bd80::Unk_GetType();
            p28 = r11;
            while (p28 != r12) {
                p29 = p28->field_0;
                p28 = p29;
            }
            if (p25->field_140 < p27->field_f0) {
                p30 = *p1_;
                *p1_ = nullptr;
                p31 = *p2_;
                *p2_ = nullptr;
                *p1_ = p31;
                p32 = *p2_;
                if (p32 != nullptr) {
                    reinterpret_cast<Unk_5f1290_Self_0_48*>(&p32->field_48)->vf3();
                    *p2_ = nullptr;
                }
                *p2_ = p30;
                p33 = *p1_;
                if (p33 != nullptr) {
                    p34 = p33->field_60;
                    if (p34 != nullptr) {
                        r13 = p34->vf0();
                        r14 = Unk_239bd80::Unk_GetType();
                        p35 = r13;
                        for (;;) {
                            if (p35 == nullptr) {
                                p36 = nullptr;
                                goto label3;
                            }
                            if (p35 == r14) {
                                break;
                            }
                            p37 = p35->field_0;
                            p35 = p37;
                        }
                        p36 = reinterpret_cast<Unk_5f1290_S3*>(reinterpret_cast<u8*>(p34) - 0x50);
                    } else {
                        p36 = nullptr;
                    }
                } else {
                    p36 = nullptr;
                }
            label3:;
                p38 = (*self)->field_60;
                v2 = r0 + 3;
                r15 = p38->vf0();
                r16 = Unk_239bd80::Unk_GetType();
                p39 = r15;
                while (p39 != r16) {
                    p40 = p39->field_0;
                    p39 = p40;
                }
                if (p36->field_140 < p38->field_f0) {
                    p41 = *self;
                    *self = nullptr;
                    p42 = *p1_;
                    *p1_ = nullptr;
                    *self = p42;
                    p43 = *p1_;
                    if (p43 != nullptr) {
                        reinterpret_cast<Unk_5f1290_Self_0_48*>(&p43->field_48)->vf3();
                        *p1_ = nullptr;
                    }
                    v3 = r0 + 4;
                    *p1_ = p41;
                    return v3;
                }
                return v2;
            }
            return v1;
        }
        return v0;
    }
    return r0;
}
