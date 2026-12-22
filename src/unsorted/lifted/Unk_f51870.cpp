// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5cfaf0_Name;
struct Unk_f3dac0;
struct Unk_f43600;
struct Unk_f491c0_View;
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
struct Unk_f51870_Self_70;
struct Unk_f51870_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_f51870_Self_70* field_0;
    u64 field_8;
    u64 field_10;
    Unk_f51870_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_f51870_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f51870_Self_60;
struct Unk_f51870_Self_68;
struct Unk_23fd920;
struct Unk_23fdf10;
struct Unk_23fe058;
struct Unk_23fe270;
struct Unk_23fe610;
struct Unk_23fde10;
struct Unk_23fdce0;
struct Unk_f51870_Self {
    u64 _0[0xc];
    Unk_f51870_Self_60* field_60;
    Unk_f51870_Self_68* field_68;
    Unk_f51870_Self_70* field_70;
    Unk_23fd920* field_78;
    Unk_23fdf10* field_80;
    Unk_23fe058* field_88;
    Unk_23fe270* field_90;
    Unk_23fe610* field_98;
    Unk_23fde10* field_a0;
    Unk_23fdce0* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_f51870_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f51870_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f51870_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f51870_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f51870_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f51870_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f51870_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f51870_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f51870_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f51870_Self, field_a8, 0xa8);
struct Unk_a7bb80_Views;
struct Unk_f51870_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_f51870_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23fd920;
struct Unk_f51870_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23fdf10;
struct Unk_23fe058;
struct Unk_23fe270;
struct Unk_23fe610;
struct Unk_23fde10;
struct Unk_23fdce0;
struct Unk_f51870_Self_68_60 {
    virtual void* vf0();
};
struct Unk_f51870_Self_60 {
    u64 _0[0xc];
    Unk_f51870_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f51870_Self_60, field_60, 0x60);
struct Unk_f51870_Self_68 {
    u64 _0[0xc];
    Unk_f51870_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f51870_Self_68, field_60, 0x60);
struct Unk_f51870_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f51870_Self_70, field_48, 0x48);
struct Unk_f51870_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f51870_Local50_18, field_48, 0x48);
struct Unk_23fd658 {
    static void* Unk_GetType();
};
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
void Unk_f43600_call(Unk_f43600*, u32);
void Unk_f4b510(void*, u32);
void Unk_f4c8d0(void*, u32);
void Unk_f4eab0(void*, u32);
void Unk_f52fd0(void*, bool);
void Unk_f4a300(void*, bool);
void Unk_f49830(Unk_f491c0_View*, bool);
void Unk_f3dac0_call(Unk_f3dac0*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
extern u8 Unk_1b0a1cf __attribute__((visibility("hidden")));

// 0x7100f51870
void Unk_f51870(void* a0) {
    Unk_f51870_Self* self = static_cast<Unk_f51870_Self*>(a0);
    Unk_d0c0_String l0(reinterpret_cast<const char*>(&Unk_1b0a1cf));
    Unk_f51870_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f51870_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_f51870_Self_60_60* p1 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p3 = r0;
    for (;;) {
        if (p3 == p2) {
            break;
        }
        Unk_239a418_Type* p4 = p3->field_0;
        p3 = p4;
    }
    Unk_a7bb80_Views* p5 = p1->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_f51870_Self_70*>(0x2c78bb6846049e4b);
    l0.field_8 = reinterpret_cast<u64>("ViewBg");
    l0.field_10 = 6;
    l0.field_18 = nullptr;
    Unk_23fd920* r1 = p5->Unk_a7bb80<Unk_23fd920>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_f51870_Local50_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_f51870_Local50_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    if (r1 != nullptr) {
        Unk_f43600_call(reinterpret_cast<Unk_f43600*>(r1), 1);
        Unk_f51870_Self_60_60* p7 = self->field_60->field_60;
        Unk_239a418_Type* r2 = p7->vf0();
        Unk_239a418_Type* p8 = Unk_23f41d0::Unk_GetType();
        Unk_239a418_Type* p9 = r2;
        for (;;) {
            if (p9 == p8) {
                break;
            }
            Unk_239a418_Type* p10 = p9->field_0;
            p9 = p10;
        }
        Unk_a7bb80_Views* p11 = p7->field_4f8;
        l0.field_0 = reinterpret_cast<Unk_f51870_Self_70*>(0x34001ecddbcdb5a1);
        l0.field_8 = reinterpret_cast<u64>("ViewDetail00");
        l0.field_10 = 0xc;
        l0.field_18 = nullptr;
        Unk_23fdf10* r3 = p11->Unk_a7bb80<Unk_23fdf10>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
        Unk_f51870_Local50_18* p12 = l0.field_18;
        if (p12 != nullptr) {
            reinterpret_cast<Unk_f51870_Local50_18_48*>(&p12->field_48)->vf3();
            l0.field_18 = nullptr;
        }
        self->field_80 = r3;
        if (r3 != nullptr) {
            Unk_f4b510(r3, 1);
            Unk_f51870_Self_60_60* p13 = self->field_60->field_60;
            Unk_239a418_Type* r4 = p13->vf0();
            Unk_239a418_Type* p14 = Unk_23f41d0::Unk_GetType();
            Unk_239a418_Type* p15 = r4;
            for (;;) {
                if (p15 == p14) {
                    break;
                }
                Unk_239a418_Type* p16 = p15->field_0;
                p15 = p16;
            }
            Unk_a7bb80_Views* p17 = p13->field_4f8;
            l0.field_0 = reinterpret_cast<Unk_f51870_Self_70*>(0x34001dcddbcdb3ee);
            l0.field_8 = reinterpret_cast<u64>("ViewDetail01");
            l0.field_10 = 0xc;
            l0.field_18 = nullptr;
            Unk_23fe058* r5 =
                p17->Unk_a7bb80<Unk_23fe058>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
            Unk_f51870_Local50_18* p18 = l0.field_18;
            if (p18 != nullptr) {
                reinterpret_cast<Unk_f51870_Local50_18_48*>(&p18->field_48)->vf3();
                l0.field_18 = nullptr;
            }
            self->field_88 = r5;
            if (r5 != nullptr) {
                Unk_f4c8d0(r5, 1);
                Unk_f51870_Self_60_60* p19 = self->field_60->field_60;
                Unk_239a418_Type* r6 = p19->vf0();
                Unk_239a418_Type* p20 = Unk_23f41d0::Unk_GetType();
                Unk_239a418_Type* p21 = r6;
                for (;;) {
                    if (p21 == p20) {
                        break;
                    }
                    Unk_239a418_Type* p22 = p21->field_0;
                    p21 = p22;
                }
                Unk_a7bb80_Views* p23 = p19->field_4f8;
                l0.field_0 = reinterpret_cast<Unk_f51870_Self_70*>(0x416fd7904d036c3);
                l0.field_8 = reinterpret_cast<u64>("ViewMatchmake");
                l0.field_10 = 0xd;
                l0.field_18 = nullptr;
                Unk_23fe270* r7 =
                    p23->Unk_a7bb80<Unk_23fe270>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
                Unk_f51870_Local50_18* p24 = l0.field_18;
                if (p24 != nullptr) {
                    reinterpret_cast<Unk_f51870_Local50_18_48*>(&p24->field_48)->vf3();
                    l0.field_18 = nullptr;
                }
                self->field_90 = r7;
                if (r7 != nullptr) {
                    Unk_f4eab0(r7, 1);
                    Unk_f51870_Self_60_60* p25 = self->field_60->field_60;
                    Unk_239a418_Type* r8 = p25->vf0();
                    Unk_239a418_Type* p26 = Unk_23f41d0::Unk_GetType();
                    Unk_239a418_Type* p27 = r8;
                    for (;;) {
                        if (p27 == p26) {
                            break;
                        }
                        Unk_239a418_Type* p28 = p27->field_0;
                        p27 = p28;
                    }
                    Unk_a7bb80_Views* p29 = p25->field_4f8;
                    l0.field_0 = reinterpret_cast<Unk_f51870_Self_70*>(0x34ebcca8db65b43f);
                    l0.field_8 = reinterpret_cast<u64>("ViewMenu");
                    l0.field_10 = 8;
                    l0.field_18 = nullptr;
                    Unk_23fe610* r9 =
                        p29->Unk_a7bb80<Unk_23fe610>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
                    Unk_f51870_Local50_18* p30 = l0.field_18;
                    if (p30 != nullptr) {
                        reinterpret_cast<Unk_f51870_Local50_18_48*>(&p30->field_48)->vf3();
                        l0.field_18 = nullptr;
                    }
                    self->field_98 = r9;
                    if (r9 != nullptr) {
                        Unk_f52fd0(r9, 1);
                        Unk_f51870_Self_60_60* p31 = self->field_60->field_60;
                        Unk_239a418_Type* r10 = p31->vf0();
                        Unk_239a418_Type* p32 = Unk_23f41d0::Unk_GetType();
                        Unk_239a418_Type* p33 = r10;
                        for (;;) {
                            if (p33 == p32) {
                                break;
                            }
                            Unk_239a418_Type* p34 = p33->field_0;
                            p33 = p34;
                        }
                        Unk_a7bb80_Views* p35 = p31->field_4f8;
                        l0.field_0 = reinterpret_cast<Unk_f51870_Self_70*>(0x9211350f5307a43e);
                        l0.field_8 = reinterpret_cast<u64>("ViewTitle");
                        l0.field_10 = 9;
                        l0.field_18 = nullptr;
                        Unk_23fde10* r11 =
                            p35->Unk_a7bb80<Unk_23fde10>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
                        Unk_f51870_Local50_18* p36 = l0.field_18;
                        if (p36 != nullptr) {
                            reinterpret_cast<Unk_f51870_Local50_18_48*>(&p36->field_48)->vf3();
                            l0.field_18 = nullptr;
                        }
                        self->field_a0 = r11;
                        if (r11 != nullptr) {
                            Unk_f4a300(r11, true);
                            Unk_f51870_Self_60_60* p37 = self->field_60->field_60;
                            Unk_239a418_Type* r12 = p37->vf0();
                            Unk_239a418_Type* p38 = Unk_23f41d0::Unk_GetType();
                            Unk_239a418_Type* p39 = r12;
                            for (;;) {
                                if (p39 == p38) {
                                    break;
                                }
                                Unk_239a418_Type* p40 = p39->field_0;
                                p39 = p40;
                            }
                            Unk_a7bb80_Views* p41 = p37->field_4f8;
                            l0.field_0 = reinterpret_cast<Unk_f51870_Self_70*>(0x1e5b5b2eb6bc8833);
                            l0.field_8 = reinterpret_cast<u64>("ViewTop");
                            l0.field_10 = 7;
                            l0.field_18 = nullptr;
                            Unk_23fdce0* r13 = p41->Unk_a7bb80<Unk_23fdce0>(
                                *reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
                            Unk_f51870_Local50_18* p42 = l0.field_18;
                            if (p42 != nullptr) {
                                reinterpret_cast<Unk_f51870_Local50_18_48*>(&p42->field_48)->vf3();
                                l0.field_18 = nullptr;
                            }
                            self->field_a8 = r13;
                            if (r13 != nullptr) {
                                Unk_f49830(reinterpret_cast<Unk_f491c0_View*>(r13), true);
                                Unk_f51870_Self_68* p43 = self->field_68;
                                void* p45;
                                if (p43 != nullptr) {
                                    Unk_f51870_Self_68_60* p44 = p43->field_60;
                                    if (p44 == nullptr ||
                                        !Unk_IsKind(static_cast<Unk_239a418_Type*>(p44->vf0()),
                                                    static_cast<Unk_239a418_Type*>(
                                                        Unk_23fd658::Unk_GetType()))) {
                                        p45 = nullptr;
                                    } else {
                                        p45 = reinterpret_cast<u8*>(p44) - 0x50;
                                    }
                                } else {
                                    p45 = nullptr;
                                }
                                Unk_f3dac0_call(static_cast<Unk_f3dac0*>(p45));
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}
