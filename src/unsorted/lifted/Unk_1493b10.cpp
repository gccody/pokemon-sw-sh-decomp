// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660;
struct Unk_5cfaf0_Name;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_1493b10_Self_70;
struct Unk_1493b10_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_1493b10_Self_70* field_0;
    u64 field_8;
    u64 field_10;
    Unk_1493b10_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_1493b10_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1493b10_Self_60;
struct Unk_1493b10_Self_68;
struct Unk_1493b10_Self_78;
struct Unk_24415a8;
struct Unk_2441c98;
struct Unk_24417c0;
struct Unk_24416b0;
struct Unk_24418e0;
struct Unk_1493b10_Self {
    u64 _0[0xc];
    Unk_1493b10_Self_60* field_60;
    Unk_1493b10_Self_68* field_68;
    Unk_1493b10_Self_70* field_70;
    Unk_1493b10_Self_78* field_78;
    Unk_24415a8* field_80;
    Unk_2441c98* field_88;
    Unk_24417c0* field_90;
    Unk_24416b0* field_98;
    Unk_24418e0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1493b10_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1493b10_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1493b10_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1493b10_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1493b10_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1493b10_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1493b10_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1493b10_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1493b10_Self, field_a0, 0xa0);
struct Unk_1493b10_Result;
struct Unk_1493b10_Self_68_60 {
    virtual Unk_1493b10_Result* vf0();
    u8 _8[0x8];
    Unk_1493b10_Self_78* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1493b10_Self_68_60, field_10, 0x10);
struct Unk_1493b10_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a7bb80_Views;
struct Unk_1493b10_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_1493b10_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_24415a8;
struct Unk_1493b10_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2441c98;
struct Unk_24417c0;
struct Unk_24416b0;
struct Unk_24418e0;
struct Unk_1493b10_Self_68 {
    u64 _0[0xc];
    Unk_1493b10_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1493b10_Self_68, field_60, 0x60);
struct Unk_1493b10_Self_60 {
    u64 _0[0xc];
    Unk_1493b10_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1493b10_Self_60, field_60, 0x60);
struct Unk_1493b10_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1493b10_Self_70, field_48, 0x48);
struct Unk_1493b10_Result {
    Unk_1493b10_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1493b10_Result, field_0, 0x0);
struct Unk_1493b10_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1493b10_Self_78, field_48, 0x48);
struct Unk_1493b10_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1493b10_Local50_18, field_48, 0x48);
struct Unk_243ff30 {
    static Unk_1493b10_Result* Unk_GetType();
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
void Unk_149abd0(void*, u32);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_e806b0(Unk_23f4660*, bool, bool);

// 0x7101493b10
void Unk_1493b10(void* a0) {
    Unk_1493b10_Self* self = static_cast<Unk_1493b10_Self*>(a0);
    Unk_d0c0_String l0("State_CustomizeToTop");
    Unk_1493b10_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1493b10_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_1493b10_Self_68_60* p1 = self->field_68->field_60;
    Unk_1493b10_Result* r0 = p1->vf0();
    Unk_1493b10_Result* r1 = Unk_243ff30::Unk_GetType();
    Unk_1493b10_Result* p2 = r0;
    for (;;) {
        if (p2 == r1) {
            break;
        }
        Unk_1493b10_Result* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_1493b10_Self_78* p4 = p1->field_10;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1493b10_Self_78_48*>(&p4->field_48)->vf2();
    }
    Unk_1493b10_Self_78* p5 = self->field_78;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_1493b10_Self_78_48*>(&p5->field_48)->vf3();
        self->field_78 = nullptr;
    }
    self->field_78 = p4;
    Unk_1493b10_Self_60_60* p6 = self->field_60->field_60;
    Unk_239a418_Type* r2 = p6->vf0();
    Unk_239a418_Type* p7 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p8 = r2;
    for (;;) {
        if (p8 == p7) {
            break;
        }
        Unk_239a418_Type* p9 = p8->field_0;
        p8 = p9;
    }
    Unk_a7bb80_Views* p10 = p6->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_1493b10_Self_70*>(0x4e6c428e512cf92c);
    l0.field_8 = reinterpret_cast<u64>("ViewBackGround");
    l0.field_10 = 0xe;
    l0.field_18 = nullptr;
    Unk_24415a8* r3 = p10->Unk_a7bb80<Unk_24415a8>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1493b10_Local50_18* p11 = l0.field_18;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_1493b10_Local50_18_48*>(&p11->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_80 = r3;
    Unk_149abd0(r3, 0);
    Unk_1493b10_Self_60_60* p12 = self->field_60->field_60;
    Unk_239a418_Type* r4 = p12->vf0();
    Unk_239a418_Type* p13 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p14 = r4;
    for (;;) {
        if (p14 == p13) {
            break;
        }
        Unk_239a418_Type* p15 = p14->field_0;
        p14 = p15;
    }
    Unk_a7bb80_Views* p16 = p12->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_1493b10_Self_70*>(0x1e5b5b2eb6bc8833);
    l0.field_8 = reinterpret_cast<u64>("ViewTop");
    l0.field_10 = 7;
    l0.field_18 = nullptr;
    Unk_2441c98* r5 = p16->Unk_a7bb80<Unk_2441c98>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1493b10_Local50_18* p17 = l0.field_18;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_1493b10_Local50_18_48*>(&p17->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_88 = r5;
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(r5), 2);
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_88), true, true);
    Unk_1493b10_Self_60_60* p18 = self->field_60->field_60;
    Unk_239a418_Type* r6 = p18->vf0();
    Unk_239a418_Type* p19 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p20 = r6;
    for (;;) {
        if (p20 == p19) {
            break;
        }
        Unk_239a418_Type* p21 = p20->field_0;
        p20 = p21;
    }
    Unk_a7bb80_Views* p22 = p18->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_1493b10_Self_70*>(0xbbd155a375d44dfb);
    l0.field_8 = reinterpret_cast<u64>("ViewCustomize");
    l0.field_10 = 0xd;
    l0.field_18 = nullptr;
    Unk_24417c0* r7 = p22->Unk_a7bb80<Unk_24417c0>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1493b10_Local50_18* p23 = l0.field_18;
    if (p23 != nullptr) {
        reinterpret_cast<Unk_1493b10_Local50_18_48*>(&p23->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_90 = r7;
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(r7), 3);
    Unk_1493b10_Self_60_60* p24 = self->field_60->field_60;
    Unk_239a418_Type* r8 = p24->vf0();
    Unk_239a418_Type* p25 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p26 = r8;
    for (;;) {
        if (p26 == p25) {
            break;
        }
        Unk_239a418_Type* p27 = p26->field_0;
        p26 = p27;
    }
    Unk_a7bb80_Views* p28 = p24->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_1493b10_Self_70*>(0x6d7507dd695bd196);
    l0.field_8 = reinterpret_cast<u64>("ViewCard");
    l0.field_10 = 8;
    l0.field_18 = nullptr;
    Unk_24416b0* r9 = p28->Unk_a7bb80<Unk_24416b0>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1493b10_Local50_18* p29 = l0.field_18;
    if (p29 != nullptr) {
        reinterpret_cast<Unk_1493b10_Local50_18_48*>(&p29->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_98 = r9;
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(r9), 3);
    Unk_1493b10_Self_60_60* p30 = self->field_60->field_60;
    Unk_239a418_Type* r10 = p30->vf0();
    Unk_239a418_Type* p31 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p32 = r10;
    for (;;) {
        if (p32 == p31) {
            break;
        }
        Unk_239a418_Type* p33 = p32->field_0;
        p32 = p33;
    }
    Unk_a7bb80_Views* p34 = p30->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_1493b10_Self_70*>(0x4c1a0fd306c0aa41);
    l0.field_8 = reinterpret_cast<u64>("ViewNavigator");
    l0.field_10 = 0xd;
    l0.field_18 = nullptr;
    Unk_24418e0* r11 = p34->Unk_a7bb80<Unk_24418e0>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1493b10_Local50_18* p35 = l0.field_18;
    if (p35 != nullptr) {
        reinterpret_cast<Unk_1493b10_Local50_18_48*>(&p35->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_a0 = r11;
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(r11), 3);
}
