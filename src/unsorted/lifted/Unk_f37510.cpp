// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_5cfaf0_Name;
struct Unk_e807f0;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_f37510_Self_60;
struct Unk_f37510_Self_68;
struct Unk_f37510_Self_70;
struct Unk_23fbd40;
struct Unk_23fd038;
struct Unk_23fbe78;
struct Unk_23fc690;
struct Unk_f37510_Self {
    u64 _0[0xc];
    Unk_f37510_Self_60* field_60;
    Unk_f37510_Self_68* field_68;
    Unk_f37510_Self_70* field_70;
    bool field_78;
    u8 _79[0x3];
    u32 field_7c;
    u8 _80[0x8];
    Unk_23fbd40* field_88;
    Unk_23fd038* field_90;
    Unk_23fbe78* field_98;
    Unk_23fc690* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_f37510_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f37510_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f37510_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f37510_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f37510_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_f37510_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f37510_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f37510_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f37510_Self, field_a0, 0xa0);
struct Unk_f37510_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_f37510_Self_70* field_0;
    u64 field_8;
    u64 field_10;
    Unk_f37510_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_f37510_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a7bb80_Views;
struct Unk_f37510_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_f37510_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23fbd40 {
    u64 _0[0x56];
    void* field_2b0;
    u8 _2b8[0x314];
    u32 field_5cc;
    u8 _5d0[0x40];
    u32 field_610;
};
PKMN_OFFSET_ASSERT(Unk_23fbd40, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_23fbd40, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_23fbd40, field_610, 0x610);
struct Unk_f37510_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23fd038;
struct Unk_23fbe78;
struct Unk_23fc690;
struct Unk_f37510_Result8;
struct Unk_f37510_Self_68_60_10;
struct Unk_f37510_Self_68_60 {
    virtual Unk_f37510_Result8* vf0();
    u8 _8[0x8];
    Unk_f37510_Self_68_60_10* field_10;
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_f37510_Self_68_60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f37510_Self_68_60, field_18, 0x18);
struct Unk_14aad40_Result {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_f37510_Self_60 {
    u64 _0[0xc];
    Unk_f37510_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f37510_Self_60, field_60, 0x60);
struct Unk_f37510_Self_68 {
    u64 _0[0xc];
    Unk_f37510_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f37510_Self_68, field_60, 0x60);
struct Unk_f37510_Self_68_60_10 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_f37510_Self_68_60_10, field_4, 0x4);
struct Unk_f37510_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f37510_Self_70, field_48, 0x48);
struct Unk_f37510_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f37510_Local50_18, field_48, 0x48);
struct Unk_f37510_Result8 {
    Unk_f37510_Result8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f37510_Result8, field_0, 0x0);
struct Unk_23fbb10 {
    static Unk_f37510_Result8* Unk_GetType();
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
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_f269e0(void*, u32);
void Unk_f26a70(void*, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
bool Unk_105c390(u64);
void Unk_f2e130(void*, u32);
void Unk_f24dd0(void*, bool);
void Unk_f260a0(void*);
void Unk_f36390(void*);
extern u64 Unk_24ba668;

// 0x7100f37510
void Unk_f37510(void* a0) {
    Unk_f37510_Self* self = static_cast<Unk_f37510_Self*>(a0);
    self->field_78 = false;
    self->field_7c = 0;
    Unk_d0c0_String l0("LiveCommStateIcon");
    Unk_f37510_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f37510_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_f37510_Self_70* p1 = l0.field_0;
    self->field_70 = p1;
    Unk_f37510_Self_60* p2 = self->field_60;
    Unk_f37510_Self_60_60* p3 = p2->field_60;
    Unk_239a418_Type* r0 = p3->vf0();
    Unk_239a418_Type* p4 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p5 = r0;
    for (;;) {
        if (p5 == p4) {
            break;
        }
        Unk_239a418_Type* p6 = p5->field_0;
        p5 = p6;
    }
    Unk_a7bb80_Views* p7 = p3->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_f37510_Self_70*>(0x2a301a00e9bae87c);
    l0.field_8 = reinterpret_cast<u64>("LiveCommViewParts");
    l0.field_10 = 0x11;
    l0.field_18 = nullptr;
    Unk_23fbd40* r1 = p7->Unk_a7bb80<Unk_23fbd40>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_f37510_Local50_18* p8 = l0.field_18;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_f37510_Local50_18_48*>(&p8->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_f37510_Self_60* p9 = self->field_60;
    self->field_88 = r1;
    Unk_f37510_Self_60_60* p10 = p9->field_60;
    Unk_239a418_Type* r2 = p10->vf0();
    Unk_239a418_Type* p11 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p12 = r2;
    for (;;) {
        if (p12 == p11) {
            break;
        }
        Unk_239a418_Type* p13 = p12->field_0;
        p12 = p13;
    }
    Unk_a7bb80_Views* p14 = p10->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_f37510_Self_70*>(0x5769566680eb2c2b);
    l0.field_8 = reinterpret_cast<u64>("LiveCommViewIcon");
    l0.field_10 = 0x10;
    l0.field_18 = nullptr;
    Unk_23fd038* r3 = p14->Unk_a7bb80<Unk_23fd038>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_f37510_Local50_18* p15 = l0.field_18;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_f37510_Local50_18_48*>(&p15->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_f37510_Self_60* p16 = self->field_60;
    self->field_90 = r3;
    Unk_f37510_Self_60_60* p17 = p16->field_60;
    Unk_239a418_Type* r4 = p17->vf0();
    Unk_239a418_Type* p18 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p19 = r4;
    for (;;) {
        if (p19 == p18) {
            break;
        }
        Unk_239a418_Type* p20 = p19->field_0;
        p19 = p20;
    }
    Unk_a7bb80_Views* p21 = p17->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_f37510_Self_70*>(0xe1a70a821aece459);
    l0.field_8 = reinterpret_cast<u64>("LiveCommViewBg");
    l0.field_10 = 0xe;
    l0.field_18 = nullptr;
    Unk_23fbe78* r5 = p21->Unk_a7bb80<Unk_23fbe78>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_f37510_Local50_18* p22 = l0.field_18;
    if (p22 != nullptr) {
        reinterpret_cast<Unk_f37510_Local50_18_48*>(&p22->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_f37510_Self_60* p23 = self->field_60;
    self->field_98 = r5;
    Unk_f37510_Self_60_60* p24 = p23->field_60;
    Unk_239a418_Type* r6 = p24->vf0();
    Unk_239a418_Type* p25 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p26 = r6;
    for (;;) {
        if (p26 == p25) {
            break;
        }
        Unk_239a418_Type* p27 = p26->field_0;
        p26 = p27;
    }
    Unk_a7bb80_Views* p28 = p24->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_f37510_Self_70*>(0xd324361403a3d159);
    l0.field_8 = reinterpret_cast<u64>("LiveCommViewTop");
    l0.field_10 = 0xf;
    l0.field_18 = nullptr;
    Unk_23fc690* r7 = p28->Unk_a7bb80<Unk_23fc690>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_f37510_Local50_18* p29 = l0.field_18;
    if (p29 != nullptr) {
        reinterpret_cast<Unk_f37510_Local50_18_48*>(&p29->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_23fd038* p30 = self->field_90;
    self->field_a0 = r7;
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(p30), 2);
    Unk_23fbe78* p31 = self->field_98;
    Unk_f269e0(p31, 2);
    Unk_23fbe78* p32 = self->field_98;
    Unk_f26a70(p32, 2);
    Unk_23fd038* p33 = self->field_90;
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(p33), false);
    Unk_f37510_Self_68* p34 = self->field_68;
    Unk_f37510_Self_68_60* p35 = p34->field_60;
    Unk_f37510_Result8* r8 = p35->vf0();
    Unk_f37510_Result8* r9 = Unk_23fbb10::Unk_GetType();
    Unk_f37510_Result8* p36 = r8;
    for (;;) {
        if (p36 == r9) {
            break;
        }
        Unk_f37510_Result8* p37 = p36->field_0;
        p36 = p37;
    }
    Unk_f37510_Self_68_60_10* p38 = p35->field_10;
    u32 v0 = p38->field_4;
    if (v0 == 1) {
        Unk_f37510_Self_68* p39 = self->field_68;
        Unk_f37510_Self_68_60* p40 = p39->field_60;
        Unk_f37510_Result8* r10 = p40->vf0();
        Unk_f37510_Result8* r11 = Unk_23fbb10::Unk_GetType();
        Unk_f37510_Result8* p41 = r10;
        for (;;) {
            if (p41 == r11) {
                break;
            }
            Unk_f37510_Result8* p42 = p41->field_0;
            p41 = p42;
        }
        u8 v1 = p40->field_18;
        if (v1 != 0) {
            Unk_23fbd40* p43 = self->field_88;
            Unk_eb6230(reinterpret_cast<Unk_e807f0*>(p43), 0);
            Unk_23fbd40* p44 = self->field_88;
            Unk_eb6230(reinterpret_cast<Unk_e807f0*>(p44), 3);
            Unk_23fbd40* p45 = self->field_88;
            l0.field_0 = reinterpret_cast<Unk_f37510_Self_70*>(0x40a8bb4b5ca6074e);
            void* p46 = p45->field_2b0;
            Unk_14aad40_Result* r12 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p46),
                                                  *reinterpret_cast<u64*>(&l0));
            u8 v2 = r12->field_58;
            r12->field_58 = v2 & 0xfe;
            u64 v3 = Unk_24ba668;
            bool r13 = Unk_105c390(v3);
            Unk_23fbd40* p47 = self->field_88;
            Unk_f2e130(p47, r13);
            Unk_23fbd40* p48 = self->field_88;
            Unk_f24dd0(p48, 0);
            Unk_23fbd40* p49 = self->field_88;
            p49->field_610 = 4;
        }
    }
    Unk_23fbd40* p50 = self->field_88;
    p50->field_5cc = 0;
    Unk_23fbd40* p51 = self->field_88;
    Unk_f260a0(p51);
    Unk_23fd038* p52 = self->field_90;
    Unk_f36390(p52);
}
