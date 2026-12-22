// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_23c1b18;
struct Unk_23c4ef0_Poke;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_9889b0_Self_110_0;
struct Unk_9889b0_Self_140_0;
struct Unk_9889b0_Self_6e0;
struct Unk_9889b0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0xd4];
    u8 field_e4[0xc];
    u64 field_f0;
    u8 _f8[0x4];
    u8 field_fc[0xc];
    u64 field_108;
    Unk_9889b0_Self_110_0** field_110;
    Unk_9889b0_Self_110_0** field_118;
    u8 _120[0x20];
    Unk_9889b0_Self_140_0** field_140;
    Unk_9889b0_Self_140_0** field_148;
    u8 _150[0x31];
    u8 field_181;
    u8 _182[0x43e];
    u64 field_5c0;
    u8 _5c8[0x118];
    Unk_9889b0_Self_6e0* field_6e0;
};
PKMN_OFFSET_ASSERT(Unk_9889b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9889b0_Self, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_9889b0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_9889b0_Self, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_9889b0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_9889b0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_9889b0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_9889b0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_9889b0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_9889b0_Self, field_181, 0x181);
PKMN_OFFSET_ASSERT(Unk_9889b0_Self, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_9889b0_Self, field_6e0, 0x6e0);
struct Unk_9889b0_Self_140_0_8 {
    virtual void* vf0();
};
struct Unk_9889b0_Self_110_0_8 {
    virtual void* vf0();
};
struct Unk_9889b0_Self_6e0_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9889b0_Self_110_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_9889b0_Self_110_0, field_8, 0x8);
struct Unk_9889b0_Self_140_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_9889b0_Self_140_0, field_8, 0x8);
struct Unk_9889b0_Self_6e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9889b0_Self_6e0_58;
struct Unk_9889b0_S0 {
    u64 _0[0x2];
    Unk_9889b0_Self_6e0_58* field_10;
};
PKMN_OFFSET_ASSERT(Unk_9889b0_S0, field_10, 0x10);
struct Unk_9889b0_Self_6e0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    Unk_9889b0_Self_6e0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_9889b0_Self_6e0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_9889b0_Self_6e0, field_58, 0x58);
struct Unk_9889b0_S1 {
    u64 _0[0x2];
    Unk_9889b0_Self_6e0_58* field_10;
};
PKMN_OFFSET_ASSERT(Unk_9889b0_S1, field_10, 0x10);
struct Unk_9889b0_Self_6e0_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9889b0_Self_6e0_58, field_48, 0x48);
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23982a8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
Unk_9889b0_Self_6e0* Unk_989810(void*, void*, void*);
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
void Unk_598de0(u64, u64, u64, u8);

// 0x71009889b0
void Unk_9889b0(Unk_23c4ef0_Poke* a0, void* a1, void* a2) {
    Unk_9889b0_Self* self = reinterpret_cast<Unk_9889b0_Self*>(a0);
    Unk_9889b0_Self_6e0* l1;
    u64 l0;
    Unk_9889b0_Self_6e0* p0;
    u64 r0;
    u64 c0;
    bool b0;
    u64 c1;
    bool b1;
    Unk_9889b0_Self_140_0** p1;
    Unk_9889b0_Self_140_0** p2;
    Unk_9889b0_Self_140_0** p3;
    Unk_9889b0_Self_140_0* p4;
    Unk_9889b0_Self_140_0_8* p5;
    void* r1;
    Unk_239a418_Type* p6;
    Unk_9889b0_Self_6e0_58* p7;
    Unk_9889b0_Self_6e0* p8;
    Unk_9889b0_Self_6e0_58* p9;
    Unk_9889b0_Self_140_0** p10;
    Unk_9889b0_Self_140_0** p11;
    u64 r2;
    u64 c2;
    bool b2;
    Unk_9889b0_Self_140_0** p12;
    Unk_9889b0_Self_140_0** p13;
    Unk_9889b0_Self_140_0** p14;
    Unk_9889b0_Self_140_0** p15;
    Unk_9889b0_Self_140_0* p16;
    Unk_9889b0_Self_140_0** p17;
    Unk_9889b0_Self_140_0* p18;
    Unk_9889b0_Self_140_0** p19;
    Unk_9889b0_Self_140_0** p20;
    Unk_9889b0_Self_140_0** p21;
    Unk_9889b0_Self_140_0** p22;
    Unk_9889b0_Self_140_0** p23;
    Unk_9889b0_Self_140_0** p24;
    Unk_9889b0_Self_140_0* p25;
    Unk_9889b0_Self_140_0** p26;
    Unk_9889b0_Self_140_0* p27;
    Unk_9889b0_Self_6e0* p28;
    u64 v0;
    void* p29;
    Unk_9889b0_Self_6e0* r3;
    Unk_9889b0_Self_6e0* p30;
    Unk_9889b0_Self_6e0* p31;
    Unk_9889b0_Self_6e0* p32;
    Unk_9889b0_Self_110_0** p33;
    Unk_9889b0_Self_110_0** p34;
    Unk_9889b0_Self_110_0** p35;
    Unk_9889b0_Self_110_0* p36;
    void* r4;
    Unk_239a418_Type* p37;
    Unk_9889b0_Self_110_0_8* p38;
    Unk_9889b0_Self_6e0_58* p39;
    Unk_9889b0_Self_6e0* p40;
    Unk_9889b0_Self_6e0_58* p41;
    Unk_9889b0_Self_110_0** p42;
    Unk_9889b0_Self_110_0** p43;
    Unk_9889b0_Self_110_0** p44;
    Unk_9889b0_Self_110_0** p45;
    Unk_9889b0_Self_110_0* p46;
    Unk_9889b0_Self_110_0** p47;
    Unk_9889b0_Self_110_0* p48;
    Unk_9889b0_Self_110_0** p49;
    Unk_9889b0_Self_110_0** p50;
    Unk_9889b0_Self_110_0** p51;
    Unk_9889b0_Self_110_0** p52;
    Unk_9889b0_Self_110_0** p53;
    Unk_9889b0_Self_110_0** p54;
    Unk_9889b0_Self_110_0** p55;
    Unk_9889b0_Self_110_0* p56;
    p0 = self->field_6e0;
    if (p0 != nullptr) {
        r0 = nn::os::GetCurrentThread();
        c0 = 0;
        b0 = __atomic_compare_exchange_n(&self->field_f0, &c0, r0, false, __ATOMIC_ACQUIRE,
                                         __ATOMIC_ACQUIRE);
        if (!b0) {
            do {
                Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_e4));
                c1 = 0;
                b1 = __atomic_compare_exchange_n(&*&self->field_f0, &c1, r0, false,
                                                 __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
            } while (!b1);
        }
        p1 = self->field_140;
        p2 = self->field_148;
        if (p1 != p2) {
            p3 = p1;
            do {
                p4 = *p3;
                p5 = reinterpret_cast<Unk_9889b0_Self_140_0_8*>(&p4->field_8);
                r1 = p5->vf0();
                p6 = Unk_23982a8::Unk_GetType();
                if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), p6)) {
                    p7 =
                        reinterpret_cast<Unk_9889b0_S0*>(reinterpret_cast<u8*>(p5) - 0x8)->field_10;
                    if (p7 != nullptr) {
                        reinterpret_cast<Unk_9889b0_Self_6e0_58_48*>(&p7->field_48)->vf2();
                    }
                    p8 = self->field_6e0;
                    p9 = p8->field_58;
                    if (p9 != nullptr) {
                        reinterpret_cast<Unk_9889b0_Self_6e0_58_48*>(&p9->field_48)->vf2();
                        reinterpret_cast<Unk_9889b0_Self_6e0_58_48*>(&p9->field_48)->vf3();
                    }
                    if (p7 != nullptr) {
                        reinterpret_cast<Unk_9889b0_Self_6e0_58_48*>(&p7->field_48)->vf3();
                    }
                    if (p7 == p9) {
                        p10 = p3;
                        break;
                    }
                }
                p10 = p3 + 1;
                p3 = p3 + 1;
            } while (static_cast<void*>(p3) != p2);
            p11 = self->field_148;
            if (p11 != p10) {
                r2 = nn::os::GetCurrentThread();
                c2 = 0;
                b2 = __atomic_compare_exchange_n(&self->field_108, &c2, r2, false, __ATOMIC_ACQUIRE,
                                                 __ATOMIC_ACQUIRE);
                if (b2) {
                    p12 = p10 + 1;
                    p13 = self->field_148;
                    if (p12 != p13) {
                        p14 = p10;
                        p15 = p12;
                        do {
                            p16 = *p14;
                            if (p16 != nullptr) {
                                p16->vf3();
                                *p14 = nullptr;
                            }
                            p17 = p15 + 1;
                            p18 = *p15;
                            *p15 = nullptr;
                            *p14 = p18;
                            p14 = p14 + 1;
                            p15 = p17;
                        } while (p13 != p15);
                        p19 = self->field_148;
                        if (p19 == p14) {
                            p20 = p14;
                        label0:;
                            self->field_148 = p20;
                            __atomic_exchange_n(&self->field_108, 0, __ATOMIC_RELEASE);
                            Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_fc));
                            goto label1;
                        }
                        p21 = p14;
                        p22 = p19;
                    } else {
                        p21 = p10;
                        p22 = p12;
                    }
                    p23 = p22;
                    p24 = p22;
                    do {
                        p25 = *(p24 - 1);
                        p26 = p24 - 1;
                        if (p25 != nullptr) {
                            p25->vf3();
                            p23[-1] = nullptr;
                        }
                        p23 = p26;
                        p24 = p26;
                    } while (p21 != p24);
                    p20 = p21;
                    goto label0;
                }
                p27 = *p10;
                p27->vf8();
                self->field_181 = 1;
            label1:;
                __atomic_exchange_n(&*&self->field_f0, 0, __ATOMIC_RELEASE);
                Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_e4));
                p28 = self->field_6e0;
                self->field_6e0 = nullptr;
                if (p28 != nullptr) {
                    reinterpret_cast<Unk_9889b0_Self_6e0_48*>(&p28->field_48)->vf3();
                }
            label2:;
                v0 = self->field_5c0;
                l0 = v0;
                p29 = self->field_8;
                r3 = Unk_989810(&l1, p29, &l0);
                if (r3 != nullptr) {
                    reinterpret_cast<Unk_9889b0_Self_6e0_48*>(&r3->field_48)->vf2();
                }
                l1 = r3;
                Unk_5d99d0(reinterpret_cast<Unk_239a418*>(self),
                           *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l1));
                p30 = l1;
                if (p30 != nullptr) {
                    reinterpret_cast<Unk_9889b0_Self_6e0_48*>(&p30->field_48)->vf3();
                    l1 = nullptr;
                }
                if (r3 != nullptr) {
                    reinterpret_cast<Unk_9889b0_Self_6e0_48*>(&r3->field_48)->vf2();
                }
                p31 = self->field_6e0;
                self->field_6e0 = r3;
                if (p31 != nullptr) {
                    reinterpret_cast<Unk_9889b0_Self_6e0_48*>(&p31->field_48)->vf3();
                }
                p32 = self->field_6e0;
                Unk_598de0(reinterpret_cast<u64>(p32), reinterpret_cast<u64>(a1),
                           reinterpret_cast<u64>(a2), 1);
                return;
            }
        }
        p33 = self->field_110;
        p34 = self->field_118;
        if (p33 != p34) {
            p35 = p33;
            do {
                p36 = *p35;
                r4 = reinterpret_cast<Unk_9889b0_Self_110_0_8*>(&p36->field_8)->vf0();
                p37 = Unk_23982a8::Unk_GetType();
                p38 = reinterpret_cast<Unk_9889b0_Self_110_0_8*>(&p36->field_8);
                if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r4), p37)) {
                    p39 = reinterpret_cast<Unk_9889b0_S1*>(reinterpret_cast<u8*>(p38) - 0x8)
                              ->field_10;
                    if (p39 != nullptr) {
                        reinterpret_cast<Unk_9889b0_Self_6e0_58_48*>(&p39->field_48)->vf2();
                    }
                    p40 = self->field_6e0;
                    p41 = p40->field_58;
                    if (p41 != nullptr) {
                        reinterpret_cast<Unk_9889b0_Self_6e0_58_48*>(&p41->field_48)->vf2();
                        reinterpret_cast<Unk_9889b0_Self_6e0_58_48*>(&p41->field_48)->vf3();
                    }
                    if (p39 != nullptr) {
                        reinterpret_cast<Unk_9889b0_Self_6e0_58_48*>(&p39->field_48)->vf3();
                    }
                    if (p39 == p41) {
                        p42 = p35;
                        break;
                    }
                }
                p42 = p35 + 1;
                p35 = p35 + 1;
            } while (static_cast<void*>(p35) != p34);
            p43 = self->field_118;
            if (p43 != p42) {
                if (static_cast<void*>(p42 + 1) != p43) {
                    p44 = p42;
                    p45 = p42 + 1;
                    do {
                        p46 = *p44;
                        if (p46 != nullptr) {
                            p46->vf3();
                            *p44 = nullptr;
                        }
                        p47 = p45 + 1;
                        p48 = *p45;
                        *p45 = nullptr;
                        *p44 = p48;
                        p44 = p44 + 1;
                        p45 = p47;
                    } while (p43 != p45);
                    p49 = self->field_118;
                    if (p49 == p44) {
                        p50 = p44;
                    label3:;
                        self->field_118 = p50;
                        goto label1;
                    }
                    p51 = p44;
                    p52 = p49;
                } else {
                    p51 = p42;
                    p52 = p43;
                }
                p53 = p52;
                p54 = p52;
                do {
                    p55 = p54 - 1;
                    p56 = *p55;
                    if (p56 != nullptr) {
                        p56->vf3();
                        p53[-1] = nullptr;
                    }
                    p53 = p55;
                    p54 = p55;
                } while (p51 != p54);
                p50 = p51;
                goto label3;
            }
        }
        goto label1;
    }
    goto label2;
}
