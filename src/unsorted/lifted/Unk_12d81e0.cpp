// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_12e98b0;
struct Unk_5cfaf0_Name;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_12d81e0_Self_70;
struct Unk_12d81e0_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_12d81e0_Self_70* field_0;
    const char* field_8;
    u64 field_10;
    Unk_12d81e0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_12d81e0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12d81e0_Self_60;
struct Unk_242e438;
struct Unk_242d838;
struct Unk_242d4f8;
struct Unk_242e268;
struct Unk_242d978;
struct Unk_23f6118;
struct Unk_12d81e0_Self {
    u64 _0[0xc];
    Unk_12d81e0_Self_60* field_60;
    u8 _68[0x8];
    Unk_12d81e0_Self_70* field_70;
    Unk_242e438* field_78;
    Unk_242d838* field_80;
    Unk_242d4f8* field_88;
    Unk_242e268* field_90;
    Unk_242d978* field_98;
    Unk_23f6118* field_a0;
    u32 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_12d81e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12d81e0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_12d81e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12d81e0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12d81e0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_12d81e0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_12d81e0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_12d81e0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_12d81e0_Self, field_a8, 0xa8);
struct Unk_a7bb80_Views;
struct Unk_12d81e0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_12d81e0_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_242d838;
struct Unk_12d81e0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_242d4f8;
struct Unk_242e268;
struct Unk_242d978;
struct Unk_242e438;
struct Unk_5cfad0_Literal {
    Unk_d0c0_String Unk_5cfad0() const;
};
struct Unk_23f6118;
struct Unk_12d81e0_Self_60 {
    u64 _0[0xc];
    Unk_12d81e0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12d81e0_Self_60, field_60, 0x60);
struct Unk_12d81e0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12d81e0_Self_70, field_48, 0x48);
struct Unk_12d81e0_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12d81e0_Local50_18, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_12d8720_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
    void* field_88;
    void* field_90;
    void* field_98;
    void* field_a0;
    u32 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_12d8720_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12d8720_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12d8720_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_12d8720_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_12d8720_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_12d8720_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_12d8720_Self, field_a8, 0xa8);
void Unk_12e98b0_call(const Unk_12e98b0*);
void Unk_eb77f0(u64);
void Unk_1502120(const Unk_5cfaf0_Name&);
extern Unk_5cfad0_Literal Unk_23f6100;
extern Unk_5cfad0_Literal Unk_242d6c8 __attribute__((visibility("hidden")));
bool Unk_eb6530(void*);
bool Unk_12e9910(void*);
bool Unk_eb7830(void*);

// 0x71012d81e0
u64 Unk_12d81e0(void* a0) {
    Unk_12d81e0_Self* self = static_cast<Unk_12d81e0_Self*>(a0);
    Unk_d0c0_String l0;
    new (&l0) Unk_d0c0_String("PokeStatusEndState");
    Unk_12d81e0_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12d81e0_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_12d81e0_Self_60_60* p1 = self->field_60->field_60;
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
    l0.field_0 = reinterpret_cast<Unk_12d81e0_Self_70*>(0x9a32d4e64a56e407);
    l0.field_8 = "PokeStatusInfoView";
    l0.field_10 = 0x12;
    l0.field_18 = nullptr;
    Unk_242d838* r1 = p5->Unk_a7bb80<Unk_242d838>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_12d81e0_Local50_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_12d81e0_Local50_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_80 = r1;
    Unk_12d81e0_Self_60_60* p7 = self->field_60->field_60;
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
    l0.field_0 = reinterpret_cast<Unk_12d81e0_Self_70*>(0xb484dfa823709f1d);
    l0.field_8 = "PokeStatusAbilityView";
    l0.field_10 = 0x15;
    l0.field_18 = nullptr;
    Unk_242d4f8* r3 = p11->Unk_a7bb80<Unk_242d4f8>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_12d81e0_Local50_18* p12 = l0.field_18;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_12d81e0_Local50_18_48*>(&p12->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_88 = r3;
    Unk_12d81e0_Self_60_60* p13 = self->field_60->field_60;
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
    l0.field_0 = reinterpret_cast<Unk_12d81e0_Self_70*>(0xffe98b6498dce123);
    l0.field_8 = "PokeStatusRibbonView";
    l0.field_10 = 0x14;
    l0.field_18 = nullptr;
    Unk_242e268* r5 = p17->Unk_a7bb80<Unk_242e268>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_12d81e0_Local50_18* p18 = l0.field_18;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_12d81e0_Local50_18_48*>(&p18->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_90 = r5;
    Unk_12d81e0_Self_60_60* p19 = self->field_60->field_60;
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
    l0.field_0 = reinterpret_cast<Unk_12d81e0_Self_70*>(0x4613dc95ab53a71d);
    l0.field_8 = "PokeStatusMemoView";
    l0.field_10 = 0x12;
    l0.field_18 = nullptr;
    Unk_242d978* r7 = p23->Unk_a7bb80<Unk_242d978>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_12d81e0_Local50_18* p24 = l0.field_18;
    if (p24 != nullptr) {
        reinterpret_cast<Unk_12d81e0_Local50_18_48*>(&p24->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_98 = r7;
    Unk_12d81e0_Self_60_60* p25 = self->field_60->field_60;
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
    l0.field_0 = reinterpret_cast<Unk_12d81e0_Self_70*>(0xf160091b81d3e8aa);
    l0.field_8 = "PokeStatusSkillView";
    l0.field_10 = 0x13;
    l0.field_18 = nullptr;
    Unk_242e438* r9 = p29->Unk_a7bb80<Unk_242e438>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_12d81e0_Local50_18* p30 = l0.field_18;
    if (p30 != nullptr) {
        reinterpret_cast<Unk_12d81e0_Local50_18_48*>(&p30->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r9;
    Unk_12d81e0_Self_60_60* p31 = self->field_60->field_60;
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
    new (&l0) Unk_d0c0_String((&Unk_23f6100)->Unk_5cfad0());
    self->field_a0 = p35->Unk_a7bb80<Unk_23f6118>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_12d81e0_Local50_18* p36 = l0.field_18;
    if (p36 != nullptr) {
        reinterpret_cast<Unk_12d81e0_Local50_18_48*>(&p36->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_12e98b0_call(reinterpret_cast<const Unk_12e98b0*>(self->field_78));
    Unk_eb77f0(reinterpret_cast<u64>(self->field_a0));
    self->field_a8 = 0;
    new (&l0) Unk_d0c0_String((&Unk_242d6c8)->Unk_5cfad0());
    Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_12d81e0_Local50_18* p37 = l0.field_18;
    if (p37 == nullptr) {
        return 0;
    }
    u64 r11 = reinterpret_cast<Unk_12d81e0_Local50_18_48*>(&p37->field_48)->vf3();
    l0.field_18 = nullptr;
    return r11;
}

// 0x71012d8720
bool Unk_12d8720(void* a0) {
    Unk_12d8720_Self* self = static_cast<Unk_12d8720_Self*>(a0);
    if (self->field_a8 != 0) {
        return true;
    }
    bool r0 = Unk_eb6530(self->field_80);
    s32 v0 = r0 | Unk_eb6530(self->field_88);
    s32 v1 = v0 | Unk_eb6530(self->field_78);
    s32 v2 = v1 | Unk_eb6530(self->field_98);
    u32 v3 = !((v2 | Unk_eb6530(self->field_90)) != 0);
    u32 v4 = Unk_12e9910(self->field_78) & v3;
    return (v4 & Unk_eb7830(self->field_a0)) != 0;
}
