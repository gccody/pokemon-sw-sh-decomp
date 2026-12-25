// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_149e5d0;
struct Unk_149e880;
struct Unk_23f4660;
struct Unk_5cfaf0_Name;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_1494460_Self_70;
struct Unk_1494460_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_1494460_Self_70* field_0;
    const char* field_8;
    u64 field_10;
    Unk_1494460_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_1494460_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1494460_Self_60;
struct Unk_24415a8;
struct Unk_2441c98;
struct Unk_24417c0;
struct Unk_24416b0;
struct Unk_24418e0;
struct Unk_1494460_Self {
    u64 _0[0xc];
    Unk_1494460_Self_60* field_60;
    u8 _68[0x8];
    Unk_1494460_Self_70* field_70;
    Unk_24415a8* field_78;
    Unk_2441c98* field_80;
    Unk_24417c0* field_88;
    Unk_24416b0* field_90;
    Unk_24418e0* field_98;
};
PKMN_OFFSET_ASSERT(Unk_1494460_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1494460_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1494460_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1494460_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1494460_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1494460_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1494460_Self, field_98, 0x98);
struct Unk_a7bb80_Views;
struct Unk_1494460_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_1494460_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_24415a8;
struct Unk_1494460_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2441c98;
struct Unk_24417c0;
struct Unk_24416b0;
struct Unk_24418e0;
struct Unk_2441b28 {
    u64 _0[0xda];
    u32 field_6d0;
    u32 field_6d4;
    u32 field_6d8;
    u32 field_6dc;
};
PKMN_OFFSET_ASSERT(Unk_2441b28, field_6d0, 0x6d0);
PKMN_OFFSET_ASSERT(Unk_2441b28, field_6d4, 0x6d4);
PKMN_OFFSET_ASSERT(Unk_2441b28, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_2441b28, field_6dc, 0x6dc);
struct Unk_1494460_Self_60 {
    u64 _0[0xc];
    Unk_1494460_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1494460_Self_60, field_60, 0x60);
struct Unk_1494460_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1494460_Self_70, field_48, 0x48);
struct Unk_1494460_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1494460_Local50_18, field_48, 0x48);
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
void Unk_149e880_set(Unk_149e880*);
void Unk_149e5d0_call(const Unk_149e5d0*);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_14a42a0(void*);

// 0x7101494460
void Unk_1494460(void* a0) {
    Unk_1494460_Self* self = static_cast<Unk_1494460_Self*>(a0);
    Unk_d0c0_String l0("State_TopToCustomize");
    Unk_1494460_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1494460_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_1494460_Self_60_60* p1 = self->field_60->field_60;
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
    l0.field_0 = reinterpret_cast<Unk_1494460_Self_70*>(0x4e6c428e512cf92c);
    l0.field_8 = "ViewBackGround";
    l0.field_10 = 0xe;
    l0.field_18 = nullptr;
    Unk_24415a8* r1 = p5->Unk_a7bb80<Unk_24415a8>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1494460_Local50_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_1494460_Local50_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    Unk_149abd0(r1, 1);
    Unk_1494460_Self_60_60* p7 = self->field_60->field_60;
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
    l0.field_0 = reinterpret_cast<Unk_1494460_Self_70*>(0x1e5b5b2eb6bc8833);
    l0.field_8 = "ViewTop";
    l0.field_10 = 7;
    l0.field_18 = nullptr;
    Unk_2441c98* r3 = p11->Unk_a7bb80<Unk_2441c98>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1494460_Local50_18* p12 = l0.field_18;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_1494460_Local50_18_48*>(&p12->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_80 = r3;
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(r3), 3);
    Unk_1494460_Self_60_60* p13 = self->field_60->field_60;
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
    l0.field_0 = reinterpret_cast<Unk_1494460_Self_70*>(0xbbd155a375d44dfb);
    l0.field_8 = "ViewCustomize";
    l0.field_10 = 0xd;
    l0.field_18 = nullptr;
    Unk_24417c0* r5 = p17->Unk_a7bb80<Unk_24417c0>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1494460_Local50_18* p18 = l0.field_18;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_1494460_Local50_18_48*>(&p18->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_88 = r5;
    Unk_149e880_set(reinterpret_cast<Unk_149e880*>(r5));
    Unk_149e5d0_call(reinterpret_cast<const Unk_149e5d0*>(self->field_88));
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_88), 2);
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_88), true, true);
    Unk_1494460_Self_60_60* p19 = self->field_60->field_60;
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
    l0.field_0 = reinterpret_cast<Unk_1494460_Self_70*>(0x6d7507dd695bd196);
    l0.field_8 = "ViewCard";
    l0.field_10 = 8;
    l0.field_18 = nullptr;
    Unk_24416b0* r7 = p23->Unk_a7bb80<Unk_24416b0>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1494460_Local50_18* p24 = l0.field_18;
    if (p24 != nullptr) {
        reinterpret_cast<Unk_1494460_Local50_18_48*>(&p24->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_90 = r7;
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(r7), 2);
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_90), true, true);
    Unk_1494460_Self_60_60* p25 = self->field_60->field_60;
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
    l0.field_0 = reinterpret_cast<Unk_1494460_Self_70*>(0x4c1a0fd306c0aa41);
    l0.field_8 = "ViewNavigator";
    l0.field_10 = 0xd;
    l0.field_18 = nullptr;
    Unk_24418e0* r9 = p29->Unk_a7bb80<Unk_24418e0>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1494460_Local50_18* p30 = l0.field_18;
    if (p30 != nullptr) {
        reinterpret_cast<Unk_1494460_Local50_18_48*>(&p30->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_98 = r9;
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(r9), 2);
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_98), true, true);
    Unk_1494460_Self_60_60* p31 = self->field_60->field_60;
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
    l0.field_0 = reinterpret_cast<Unk_1494460_Self_70*>(0x6a0d04dd473eb90b);
    l0.field_8 = "ViewPhotography";
    l0.field_10 = 0xf;
    l0.field_18 = nullptr;
    Unk_2441b28* r11 = p35->Unk_a7bb80<Unk_2441b28>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1494460_Local50_18* p36 = l0.field_18;
    if (p36 != nullptr) {
        reinterpret_cast<Unk_1494460_Local50_18_48*>(&p36->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    r11->field_6d8 = r11->field_6d0;
    r11->field_6dc = r11->field_6d4;
    Unk_14a42a0(r11);
}
