// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_5cfaf0_Name;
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
struct Unk_f2c560_Self_70;
struct Unk_f2c560_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_f2c560_Self_70* field_0;
    const char* field_8;
    u64 field_10;
    Unk_f2c560_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_f2c560_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f2c560_Self_60;
struct Unk_f2c560_Self_68;
struct Unk_23fbd40;
struct Unk_23fbe78;
struct Unk_23fd330;
struct Unk_23f6118;
struct Unk_23fc690;
struct Unk_f2c560_Self {
    u64 _0[0xc];
    Unk_f2c560_Self_60* field_60;
    Unk_f2c560_Self_68* field_68;
    Unk_f2c560_Self_70* field_70;
    Unk_23fbd40* field_78;
    Unk_23fbe78* field_80;
    Unk_23fd330* field_88;
    Unk_23f6118* field_90;
    Unk_23fc690* field_98;
};
PKMN_OFFSET_ASSERT(Unk_f2c560_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f2c560_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f2c560_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f2c560_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f2c560_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f2c560_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f2c560_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f2c560_Self, field_98, 0x98);
struct Unk_f2c560_Self_68_60 {
    virtual void* vf0();
};
struct Unk_a7bb80_Views;
struct Unk_f2c560_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_f2c560_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23fbd40;
struct Unk_f2c560_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23fbe78;
struct Unk_5cfad0_Literal {
    Unk_d0c0_String Unk_5cfad0() const;
};
struct Unk_23f6118;
struct Unk_23fc690;
struct Unk_23fd330;
struct Unk_f2c560_Self_68 {
    u64 _0[0xc];
    Unk_f2c560_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f2c560_Self_68, field_60, 0x60);
struct Unk_f2c560_Self_60 {
    u64 _0[0xc];
    Unk_f2c560_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f2c560_Self_60, field_60, 0x60);
struct Unk_f2c560_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f2c560_Self_70, field_48, 0x48);
struct Unk_f2c560_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f2c560_Local50_18, field_48, 0x48);
struct Unk_23fbb10 {
    static Unk_239a418_Type* Unk_GetType();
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
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_eb77f0(u64);
extern Unk_5cfad0_Literal Unk_23f6100;

// 0x7100f2c560
void Unk_f2c560(void* a0) {
    Unk_f2c560_Self* self = static_cast<Unk_f2c560_Self*>(a0);
    Unk_d0c0_String l0;
    new (&l0) Unk_d0c0_String("LiveCommStateEnd");
    Unk_f2c560_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f2c560_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_f2c560_Self_68* p1 = self->field_68;
    if (p1 != nullptr) {
        Unk_f2c560_Self_68_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23fbb10::Unk_GetType());
        }
    }
    Unk_f2c560_Self_60_60* p3 = self->field_60->field_60;
    Unk_239a418_Type* r1 = p3->vf0();
    Unk_239a418_Type* p4 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p5 = r1;
    for (;;) {
        if (p5 == p4) {
            break;
        }
        Unk_239a418_Type* p6 = p5->field_0;
        p5 = p6;
    }
    Unk_a7bb80_Views* p7 = p3->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_f2c560_Self_70*>(0x2a301a00e9bae87c);
    l0.field_8 = "LiveCommViewParts";
    l0.field_10 = 0x11;
    l0.field_18 = nullptr;
    Unk_23fbd40* r2 = p7->Unk_a7bb80<Unk_23fbd40>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_f2c560_Local50_18* p8 = l0.field_18;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_f2c560_Local50_18_48*>(&p8->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r2;
    Unk_f2c560_Self_60_60* p9 = self->field_60->field_60;
    Unk_239a418_Type* r3 = p9->vf0();
    Unk_239a418_Type* p10 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p11 = r3;
    for (;;) {
        if (p11 == p10) {
            break;
        }
        Unk_239a418_Type* p12 = p11->field_0;
        p11 = p12;
    }
    Unk_a7bb80_Views* p13 = p9->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_f2c560_Self_70*>(0xe1a70a821aece459);
    l0.field_8 = "LiveCommViewBg";
    l0.field_10 = 0xe;
    l0.field_18 = nullptr;
    Unk_23fbe78* r4 = p13->Unk_a7bb80<Unk_23fbe78>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_f2c560_Local50_18* p14 = l0.field_18;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_f2c560_Local50_18_48*>(&p14->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_80 = r4;
    Unk_f2c560_Self_60_60* p15 = self->field_60->field_60;
    Unk_239a418_Type* r5 = p15->vf0();
    Unk_239a418_Type* p16 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p17 = r5;
    for (;;) {
        if (p17 == p16) {
            break;
        }
        Unk_239a418_Type* p18 = p17->field_0;
        p17 = p18;
    }
    Unk_a7bb80_Views* p19 = p15->field_4f8;
    new (&l0) Unk_d0c0_String((&Unk_23f6100)->Unk_5cfad0());
    self->field_90 = p19->Unk_a7bb80<Unk_23f6118>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_f2c560_Local50_18* p20 = l0.field_18;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_f2c560_Local50_18_48*>(&p20->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_f2c560_Self_60_60* p21 = self->field_60->field_60;
    Unk_239a418_Type* r6 = p21->vf0();
    Unk_239a418_Type* p22 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p23 = r6;
    for (;;) {
        if (p23 == p22) {
            break;
        }
        Unk_239a418_Type* p24 = p23->field_0;
        p23 = p24;
    }
    Unk_a7bb80_Views* p25 = p21->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_f2c560_Self_70*>(0xd324361403a3d159);
    l0.field_8 = "LiveCommViewTop";
    l0.field_10 = 0xf;
    l0.field_18 = nullptr;
    Unk_23fc690* r7 = p25->Unk_a7bb80<Unk_23fc690>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_f2c560_Local50_18* p26 = l0.field_18;
    if (p26 != nullptr) {
        reinterpret_cast<Unk_f2c560_Local50_18_48*>(&p26->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_98 = r7;
    Unk_f2c560_Self_60_60* p27 = self->field_60->field_60;
    Unk_239a418_Type* r8 = p27->vf0();
    Unk_239a418_Type* p28 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p29 = r8;
    for (;;) {
        if (p29 == p28) {
            break;
        }
        Unk_239a418_Type* p30 = p29->field_0;
        p29 = p30;
    }
    Unk_a7bb80_Views* p31 = p27->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_f2c560_Self_70*>(0x943b63b75657e744);
    l0.field_8 = "LiveCommViewBattle";
    l0.field_10 = 0x12;
    l0.field_18 = nullptr;
    Unk_23fd330* r9 = p31->Unk_a7bb80<Unk_23fd330>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_f2c560_Local50_18* p32 = l0.field_18;
    if (p32 != nullptr) {
        reinterpret_cast<Unk_f2c560_Local50_18_48*>(&p32->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_88 = r9;
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_78), 1);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_80), 1);
    Unk_eb77f0(reinterpret_cast<u64>(self->field_90));
}
