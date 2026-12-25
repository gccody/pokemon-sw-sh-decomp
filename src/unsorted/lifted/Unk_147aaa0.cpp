// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1458470;
struct Unk_1476880;
struct Unk_23f4660;
struct Unk_5cfaf0_Name;
struct Unk_eb8ea0;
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
struct Unk_147aaa0_Self_70;
struct Unk_147aaa0_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_147aaa0_Self_70* field_0;
    const char* field_8;
    u64 field_10;
    Unk_147aaa0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_147aaa0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_147aaa0_Self_60;
struct Unk_147aaa0_Self_68;
struct Unk_243d1c8;
struct Unk_243d958;
struct Unk_243dc10;
struct Unk_243e198;
struct Unk_243cff8;
struct Unk_147aaa0_Self {
    u64 _0[0xc];
    Unk_147aaa0_Self_60* field_60;
    Unk_147aaa0_Self_68* field_68;
    Unk_147aaa0_Self_70* field_70;
    Unk_243d1c8* field_78;
    Unk_243d958* field_80;
    Unk_243dc10* field_88;
    Unk_243e198* field_90;
    Unk_243cff8* field_98;
};
PKMN_OFFSET_ASSERT(Unk_147aaa0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_147aaa0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_147aaa0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_147aaa0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_147aaa0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_147aaa0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_147aaa0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_147aaa0_Self, field_98, 0x98);
struct Unk_a7bb80_Views;
struct Unk_147aaa0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_147aaa0_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_243d1c8 {
    void Unk_145fcc0(u32);
};
struct Unk_147aaa0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_243d958;
struct Unk_243dc10;
struct Unk_243e198 {
    void Unk_1475b00(bool);
    u64 _0[0xd0];
    u32 field_680;
    u32 field_684;
    u32 field_688;
};
PKMN_OFFSET_ASSERT(Unk_243e198, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_243e198, field_684, 0x684);
PKMN_OFFSET_ASSERT(Unk_243e198, field_688, 0x688);
struct Unk_147aaa0_Self_68_60_28;
struct Unk_147aaa0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x20];
    Unk_147aaa0_Self_68_60_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_147aaa0_Self_68_60, field_28, 0x28);
struct Unk_147aaa0_S0 {
    u64 _0[0x10];
    void* field_80;
    u8 _88[0x8];
    u32 field_90;
    u32 field_94;
};
PKMN_OFFSET_ASSERT(Unk_147aaa0_S0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_147aaa0_S0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_147aaa0_S0, field_94, 0x94);
struct Unk_147aaa0_Self_68_60_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_243cff8;
struct Unk_147aaa0_S1 {
    u64 _0[0x10];
    void* field_80;
    u8 _88[0x8];
    u32 field_90;
    u32 field_94;
};
PKMN_OFFSET_ASSERT(Unk_147aaa0_S1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_147aaa0_S1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_147aaa0_S1, field_94, 0x94);
struct Unk_147aaa0_Self_60 {
    u64 _0[0xc];
    Unk_147aaa0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_147aaa0_Self_60, field_60, 0x60);
struct Unk_147aaa0_Self_68 {
    u64 _0[0xc];
    Unk_147aaa0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_147aaa0_Self_68, field_60, 0x60);
struct Unk_147aaa0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_147aaa0_Self_70, field_48, 0x48);
struct Unk_147aaa0_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_147aaa0_Local50_18, field_48, 0x48);
struct Unk_147aaa0_Self_68_60_28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_147aaa0_Self_68_60_28, field_48, 0x48);
struct Unk_243d5a8 {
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
struct Unk_147fa90_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x20];
    void* field_28;
};
PKMN_OFFSET_ASSERT(Unk_147fa90_Self_68_60, field_28, 0x28);
struct Unk_147fa90_S0 {
    u64 _0[0x10];
    void* field_80;
    u8 _88[0x8];
    u32 field_90;
    u32 field_94;
};
PKMN_OFFSET_ASSERT(Unk_147fa90_S0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_147fa90_S0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_147fa90_S0, field_94, 0x94);
struct Unk_147fa90_Self_68;
struct Unk_147fa90_Self_80;
struct Unk_147fa90_Self {
    u64 _0[0xd];
    Unk_147fa90_Self_68* field_68;
    u8 _70[0x8];
    Unk_243e198* field_78;
    Unk_147fa90_Self_80* field_80;
    u8 _88[0x18];
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_147fa90_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_147fa90_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_147fa90_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_147fa90_Self, field_a0, 0xa0);
struct Unk_147fa90_Self_80_5e0 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_147fa90_Self_80_5e0, field_58, 0x58);
struct Unk_147fa90_Self_68 {
    u64 _0[0xc];
    Unk_147fa90_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_147fa90_Self_68, field_60, 0x60);
struct Unk_147fa90_Self_80 {
    u64 _0[0xbc];
    Unk_147fa90_Self_80_5e0* field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_147fa90_Self_80, field_5e0, 0x5e0);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_1476880_call(const Unk_1476880*);
void Unk_1458470_set(const Unk_1458470*, u32, u32);
void Unk_e806b0(Unk_23f4660*, bool, bool);
u16 Unk_1459e00(void*, u32);
void Unk_147af40(void*);
void Unk_e80580(u64, bool, bool);
u32 Unk_eb8ea0_get(const Unk_eb8ea0*);
void Unk_145a0f0(void*);

// 0x710147aaa0
void Unk_147aaa0(void* a0) {
    Unk_147aaa0_Self* self = static_cast<Unk_147aaa0_Self*>(a0);
    Unk_147aaa0_Self_70* p0;
    Unk_147aaa0_Self_60_60* p1;
    Unk_239a418_Type* r0;
    Unk_239a418_Type* p2;
    Unk_239a418_Type* p3;
    Unk_239a418_Type* p4;
    Unk_a7bb80_Views* p5;
    Unk_243d1c8* r1;
    Unk_147aaa0_Local50_18* p6;
    Unk_243d958* r2;
    Unk_147aaa0_Local50_18* p7;
    Unk_243dc10* r3;
    Unk_147aaa0_Local50_18* p8;
    Unk_243e198* r4;
    Unk_147aaa0_Local50_18* p9;
    Unk_147aaa0_Self_68* p10;
    Unk_147aaa0_Self_68_60* p11;
    Unk_239a418_Type* r5;
    Unk_239a418_Type* r6;
    Unk_239a418_Type* p12;
    Unk_147aaa0_S0* p13;
    Unk_239a418_Type* p14;
    Unk_243e198* p15;
    u32 v0;
    u32 v1;
    void* p16;
    Unk_147aaa0_Self_68_60* p17;
    Unk_239a418_Type* r7;
    Unk_239a418_Type* r8;
    Unk_239a418_Type* p18;
    Unk_239a418_Type* p19;
    Unk_147aaa0_Self_68_60_28* p20;
    u16 r9;
    Unk_243cff8* r10;
    Unk_147aaa0_Local50_18* p21;
    u32 v2;
    Unk_147aaa0_Self_68* p22;
    Unk_147aaa0_Self_68_60* p23;
    Unk_239a418_Type* r11;
    Unk_239a418_Type* r12;
    Unk_239a418_Type* p24;
    Unk_147aaa0_S1* p25;
    Unk_239a418_Type* p26;
    Unk_243e198* p27;
    u32 v3;
    u32 v4;
    void* p28;
    Unk_147aaa0_Self_68* p29;
    Unk_147aaa0_Self_68_60* p30;
    Unk_239a418_Type* r13;
    Unk_239a418_Type* r14;
    Unk_239a418_Type* p31;
    void* p32;
    Unk_239a418_Type* p33;
    Unk_d0c0_String l0("StateAlbumTopToList");
    p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_147aaa0_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    p1 = self->field_60->field_60;
    r0 = p1->vf0();
    p2 = Unk_23f41d0::Unk_GetType();
    p3 = r0;
    while (p3 != p2) {
        p4 = p3->field_0;
        p3 = p4;
    }
    p5 = p1->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_147aaa0_Self_70*>(0x2c78bb6846049e4b);
    l0.field_8 = "ViewBg";
    l0.field_10 = 6;
    l0.field_18 = nullptr;
    r1 = p5->Unk_a7bb80<Unk_243d1c8>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_147aaa0_Local50_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    r1->Unk_145fcc0(5);
    self->field_78->Unk_145fcc0(4);
    l0.field_0 = reinterpret_cast<Unk_147aaa0_Self_70*>(0x1e5b5b2eb6bc8833);
    l0.field_8 = "ViewTop";
    l0.field_10 = 7;
    l0.field_18 = nullptr;
    r2 = p5->Unk_a7bb80<Unk_243d958>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    p7 = l0.field_18;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_147aaa0_Local50_18_48*>(&p7->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_80 = r2;
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(r2), 1);
    l0.field_0 = reinterpret_cast<Unk_147aaa0_Self_70*>(0x33b7687c7a2952e4);
    l0.field_8 = "ViewTopMenu";
    l0.field_10 = 0xb;
    l0.field_18 = nullptr;
    r3 = p5->Unk_a7bb80<Unk_243dc10>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    p8 = l0.field_18;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_147aaa0_Local50_18_48*>(&p8->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_88 = r3;
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(r3), 1);
    l0.field_0 = reinterpret_cast<Unk_147aaa0_Self_70*>(0xd8b7a3a2efada2a0);
    l0.field_8 = "ViewList";
    l0.field_10 = 8;
    l0.field_18 = nullptr;
    r4 = p5->Unk_a7bb80<Unk_243e198>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    p9 = l0.field_18;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_147aaa0_Local50_18_48*>(&p9->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_90 = r4;
    Unk_1476880_call(reinterpret_cast<const Unk_1476880*>(r4));
    self->field_90->Unk_1475b00(true);
    p10 = self->field_68;
    if (p10 != nullptr) {
        p11 = p10->field_60;
        if (p11 != nullptr) {
            r5 = p11->vf0();
            r6 = Unk_243d5a8::Unk_GetType();
            p12 = r5;
            for (;;) {
                if (p12 == nullptr) {
                    p13 = nullptr;
                    goto label0;
                }
                if (p12 == r6) {
                    break;
                }
                p14 = p12->field_0;
                p12 = p14;
            }
            p13 = reinterpret_cast<Unk_147aaa0_S0*>(reinterpret_cast<u8*>(p11) - 0x50);
        } else {
            p13 = nullptr;
        }
    } else {
        p13 = nullptr;
    }
label0:;
    p15 = self->field_90;
    v0 = p15->field_680;
    v1 = p15->field_684;
    p16 = p13->field_80;
    p13->field_90 = v0;
    p13->field_94 = v1;
    if (p16 != nullptr) {
        Unk_1458470_set(static_cast<const Unk_1458470*>(p16), v0, v1);
    }
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_90), 0);
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_90), true, true);
    p17 = self->field_68->field_60;
    r7 = p17->vf0();
    r8 = Unk_243d5a8::Unk_GetType();
    p18 = r7;
    while (p18 != r8) {
        p19 = p18->field_0;
        p18 = p19;
    }
    p20 = p17->field_28;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_147aaa0_Self_68_60_28_48*>(&p20->field_48)->vf2();
    }
    r9 = Unk_1459e00(p20, self->field_90->field_680);
    l0.field_0 = reinterpret_cast<Unk_147aaa0_Self_70*>(0x6d7507dd695bd196);
    l0.field_8 = "ViewCard";
    l0.field_10 = 8;
    l0.field_18 = nullptr;
    r10 = p5->Unk_a7bb80<Unk_243cff8>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    p21 = l0.field_18;
    if (p21 != nullptr) {
        reinterpret_cast<Unk_147aaa0_Local50_18_48*>(&p21->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    v2 = r9 != 0;
    self->field_98 = r10;
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(r10), 0);
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_98), v2 != 0, true);
    if (p20 != nullptr) {
        reinterpret_cast<Unk_147aaa0_Self_68_60_28_48*>(&p20->field_48)->vf3();
    }
    p22 = self->field_68;
    if (p22 != nullptr) {
        p23 = p22->field_60;
        if (p23 != nullptr) {
            r11 = p23->vf0();
            r12 = Unk_243d5a8::Unk_GetType();
            p24 = r11;
            for (;;) {
                if (p24 == nullptr) {
                    p25 = nullptr;
                    goto label1;
                }
                if (p24 == r12) {
                    break;
                }
                p26 = p24->field_0;
                p24 = p26;
            }
            p25 = reinterpret_cast<Unk_147aaa0_S1*>(reinterpret_cast<u8*>(p23) - 0x50);
        } else {
            p25 = nullptr;
        }
    } else {
        p25 = nullptr;
    }
label1:;
    p27 = self->field_90;
    v3 = p27->field_680;
    v4 = p27->field_684;
    p28 = p25->field_80;
    p25->field_90 = v3;
    p25->field_94 = v4;
    if (p28 != nullptr) {
        Unk_1458470_set(static_cast<const Unk_1458470*>(p28), v3, v4);
    }
    p29 = self->field_68;
    if (p29 != nullptr) {
        p30 = p29->field_60;
        if (p30 != nullptr) {
            r13 = p30->vf0();
            r14 = Unk_243d5a8::Unk_GetType();
            p31 = r13;
            for (;;) {
                if (p31 == nullptr) {
                    p32 = nullptr;
                    goto label2;
                }
                if (p31 == r14) {
                    break;
                }
                p33 = p31->field_0;
                p31 = p33;
            }
            p32 = reinterpret_cast<u8*>(p30) - 0x50;
        } else {
            p32 = nullptr;
        }
    } else {
        p32 = nullptr;
    }
label2:;
    Unk_147af40(p32);
}

// 0x710147fa90
bool Unk_147fa90(void* a0) {
    Unk_147fa90_Self* self = static_cast<Unk_147fa90_Self*>(a0);
    Unk_147fa90_Self_80* p0 = self->field_80;
    if (p0->field_5e0->field_58 != 0) {
        return self->field_a0 != 0;
    }
    Unk_e80580(reinterpret_cast<u64>(p0), 0, 1);
    if (Unk_eb8ea0_get(reinterpret_cast<const Unk_eb8ea0*>(self->field_80)) == 0) {
        Unk_147fa90_Self_68_60* p1 = self->field_68->field_60;
        Unk_239a418_Type* r0 = p1->vf0();
        Unk_239a418_Type* r1 = Unk_243d5a8::Unk_GetType();
        Unk_239a418_Type* p2 = r0;
        for (;;) {
            if (p2 == r1) {
                break;
            }
            Unk_239a418_Type* p3 = p2->field_0;
            p2 = p3;
        }
        Unk_145a0f0(p1->field_28);
        self->field_78->field_688 = 0;
        self->field_78->Unk_1475b00(true);
        Unk_147fa90_Self_68* p4 = self->field_68;
        Unk_147fa90_S0* p6;
        if (p4 != nullptr) {
            Unk_147fa90_Self_68_60* p5 = p4->field_60;
            if (p5 != nullptr) {
                Unk_239a418_Type* r2 = p5->vf0();
                Unk_239a418_Type* r3 = Unk_243d5a8::Unk_GetType();
                if (!Unk_IsKind(r2, r3)) {
                    p6 = nullptr;
                } else {
                    p6 = reinterpret_cast<Unk_147fa90_S0*>(reinterpret_cast<u8*>(p5) - 0x50);
                }
            } else {
                p6 = nullptr;
            }
        } else {
            p6 = nullptr;
        }
        u32 v0 = self->field_78->field_680;
        void* p7 = p6->field_80;
        p6->field_90 = v0;
        p6->field_94 = 0;
        if (p7 != nullptr) {
            Unk_1458470_set(static_cast<const Unk_1458470*>(p7), v0, 0);
        }
        Unk_147fa90_Self_68* p8 = self->field_68;
        void* p10;
        if (p8 != nullptr) {
            Unk_147fa90_Self_68_60* p9 = p8->field_60;
            if (p9 != nullptr) {
                Unk_239a418_Type* r4 = p9->vf0();
                Unk_239a418_Type* r5 = Unk_243d5a8::Unk_GetType();
                if (!Unk_IsKind(r4, r5)) {
                    p10 = nullptr;
                } else {
                    p10 = reinterpret_cast<u8*>(p9) - 0x50;
                }
            } else {
                p10 = nullptr;
            }
        } else {
            p10 = nullptr;
        }
        Unk_147af40(p10);
        self->field_a0 = 1;
        return true;
    }
    self->field_a0 = 2;
    return true;
}
