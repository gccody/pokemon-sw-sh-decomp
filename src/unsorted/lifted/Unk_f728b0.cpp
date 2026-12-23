// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1389190_T;
struct Unk_1389810_T;
struct Unk_239a418;
struct Unk_239a418_Handle;
struct Unk_23ff1c0;
struct Unk_5cfaf0_Name;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_f728b0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_f728b0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f728b0_Self_60;
struct Unk_f728b0_Self_68;
struct Unk_f728b0_Self_88;
struct Unk_f728b0_Self_90;
struct Unk_23f6118;
struct Unk_f728b0_Self {
    u64 _0[0xc];
    Unk_f728b0_Self_60* field_60;
    Unk_f728b0_Self_68* field_68;
    u8 _70[0x10];
    u32 field_80;
    u8 _84[0x4];
    Unk_f728b0_Self_88* field_88;
    Unk_f728b0_Self_90* field_90;
    void* field_98;
    Unk_23f6118* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_f728b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f728b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f728b0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f728b0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f728b0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f728b0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f728b0_Self, field_a0, 0xa0);
struct Unk_f728b0_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a7bb80_Views;
struct Unk_f728b0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_f728b0_Self_60_60, field_4f8, 0x4f8);
struct Unk_f728b0_Local2c8_0;
struct Unk_f728b0_Local2c8_18;
template <>
struct Unk_239a418_Ref<Unk_23ff1c0> {
    Unk_f728b0_Local2c8_0* m_ptr;
    const char* field_8;
    u64 field_10;
    Unk_f728b0_Local2c8_18* field_18;
    u8 _20[0x14];
    u8 field_34[0x30];
    u8 field_64[0x30];
    u8 field_94[0xd4];
    u8 field_168[0x30];
    u8 field_198[0x30];
    u8 field_1c8[0xa0];
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23ff1c0>, m_ptr, 0x0);
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23ff1c0>, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23ff1c0>, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23ff1c0>, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23ff1c0>, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23ff1c0>, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23ff1c0>, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23ff1c0>, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23ff1c0>, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23ff1c0>, field_1c8, 0x1c8);
struct Unk_f728b0_Local2c8_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_b0, 0xb0);
struct Unk_f728b0_Self_a0_2b0;
struct Unk_23f6118 {
    void Unk_eb7570(u32, u32, const Unk_239a418_Ref<Unk_239a418>&);
    u64 _0[0x56];
    Unk_f728b0_Self_a0_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_23f6118, field_2b0, 0x2b0);
struct Unk_f728b0_Local2c8_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f728b0_Local2c8_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f728b0_Self_a0_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f728b0_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_210_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f728b0_Local2e8 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    bool field_18;
    u8 _19[0x7];
};
PKMN_OFFSET_ASSERT(Unk_f728b0_Local2e8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f728b0_Local2e8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f728b0_Local2e8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f728b0_Local2e8, field_18, 0x18);
struct Unk_f728b0_Self_68 {
    u64 _0[0xc];
    Unk_f728b0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f728b0_Self_68, field_60, 0x60);
struct Unk_f728b0_S0 {
    u64 _0[0xc];
    Unk_f728b0_Self_88* field_60;
    Unk_f728b0_Self_90* field_68;
};
PKMN_OFFSET_ASSERT(Unk_f728b0_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f728b0_S0, field_68, 0x68);
struct Unk_f728b0_Self_60 {
    u64 _0[0xc];
    Unk_f728b0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f728b0_Self_60, field_60, 0x60);
struct Unk_f728b0_Local2c8_0_60;
struct Unk_f728b0_Local2c8_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_f728b0_Local2c8_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f728b0_Local2c8_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f728b0_Local2c8_0, field_60, 0x60);
struct Unk_f728b0_Local58_0;
struct Unk_f728b0_Self_a0_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_f728b0_Local58_0* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_f728b0_Self_a0_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f728b0_Self_a0_2b0, field_2e8, 0x2e8);
struct Unk_24ba4e0_Data_0_210;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x42];
    Unk_24ba4e0_Data_0_210* field_210;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_210, 0x210);
struct Unk_f728b0_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f728b0_Self_88, field_48, 0x48);
struct Unk_f728b0_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f728b0_Self_90, field_48, 0x48);
struct Unk_f728b0_Local2c8_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f728b0_Local2c8_18, field_48, 0x48);
struct Unk_f728b0_Local2c8_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f728b0_Local2c8_0_60, field_48, 0x48);
struct Unk_f728b0_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f728b0_Local58_0, field_48, 0x48);
struct Unk_24ba4e0_Data_0_210 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_210, field_48, 0x48);
struct Unk_23ff000 {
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
void* Unk_f66c80(void*, void*);
Unk_239a418_Ref<Unk_23ff1c0> Unk_e7eb10(u64, u32);
void Unk_eb75e0(u64);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
u64 Unk_138bb00(void*);
void Unk_f74240_call(void*, bool);
extern "C" void* memset(void*, int, unsigned long);
void Unk_1386fc0(Unk_1389190_T*);
void Unk_13871e0(Unk_1389810_T*);
u32 Unk_f72e10(void*);
void Unk_f74250_call(void*, bool);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_f657c0(void*, u32);
void Unk_eb7730(u64);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100f728b0
void Unk_f728b0(void* a0) {
    Unk_f728b0_Self* self = static_cast<Unk_f728b0_Self*>(a0);
    Unk_f728b0_Self_68* p0 = self->field_68;
    Unk_f728b0_S0* p2;
    if (p0 != nullptr) {
        Unk_f728b0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23ff000::Unk_GetType())) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_f728b0_S0*>(reinterpret_cast<u64>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_f728b0_Self_88* p3 = p2->field_60;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_f728b0_Self_88_48*>(&p3->field_48)->vf2();
    }
    Unk_f728b0_Self_88* p4 = self->field_88;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_f728b0_Self_88_48*>(&p4->field_48)->vf3();
        self->field_88 = nullptr;
    }
    self->field_88 = p3;
    Unk_f728b0_Self_90* p5 = p2->field_68;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_f728b0_Self_90_48*>(&p5->field_48)->vf2();
    }
    Unk_f728b0_Self_90* p6 = self->field_90;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_f728b0_Self_90_48*>(&p6->field_48)->vf3();
        self->field_90 = nullptr;
    }
    self->field_90 = p5;
    Unk_f728b0_Self_60_60* p7 = self->field_60->field_60;
    Unk_239a418_Type* r1 = p7->vf0();
    Unk_239a418_Type* p8 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p9 = r1;
    for (;;) {
        if (p9 == p8) {
            break;
        }
        Unk_239a418_Type* p10 = p9->field_0;
        p9 = p10;
    }
    Unk_a7bb80_Views* p11 = p7->field_4f8;
    Unk_f728b0_Local58_0* l1;
    Unk_f728b0_Local58_0* l2;
    Unk_239a418_Ref<Unk_23ff1c0> l0;
    l0.m_ptr = reinterpret_cast<Unk_f728b0_Local2c8_0*>(0x44fa23127140ffb6);
    l0.field_8 = "menu_method";
    l0.field_10 = 0xb;
    l0.field_18 = nullptr;
    void* r2 = Unk_f66c80(p11, &l0);
    Unk_f728b0_Local2c8_18* p12 = l0.field_18;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_f728b0_Local2c8_18_48*>(&p12->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_98 = r2;
    l0.m_ptr = reinterpret_cast<Unk_f728b0_Local2c8_0*>(0x8303e0e1fa38a8d1);
    l0.field_8 = "optionbar";
    l0.field_10 = 9;
    l0.field_18 = nullptr;
    Unk_23f6118* r3 = p11->Unk_a7bb80<Unk_23f6118>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_f728b0_Local2c8_18* p13 = l0.field_18;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_f728b0_Local2c8_18_48*>(&p13->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_a0 = r3;
    new (&l0) Unk_239a418_Ref<Unk_23ff1c0>(Unk_e7eb10(p11->field_b0, 0));
    Unk_f728b0_Local2c8_0_60* p14 = l0.m_ptr->field_60;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_f728b0_Local2c8_0_60_48*>(&p14->field_48)->vf2();
    }
    Unk_f728b0_Local2c8_0* p15 = l0.m_ptr;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_f728b0_Local2c8_0_48*>(&p15->field_48)->vf3();
        l0.m_ptr = nullptr;
    }
    Unk_f728b0_Self_a0_2b0* p16 = self->field_a0->field_2b0;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_f728b0_Self_a0_2b0_48*>(&p16->field_48)->vf2();
    }
    Unk_f728b0_Local58_0* p17 = p16->field_2e8;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_f728b0_Local58_0_48*>(&p17->field_48)->vf2();
    }
    reinterpret_cast<Unk_f728b0_Self_a0_2b0_48*>(&p16->field_48)->vf3();
    Unk_eb75e0(reinterpret_cast<u64>(self->field_a0));
    l0.m_ptr = reinterpret_cast<Unk_f728b0_Local2c8_0*>(0x6a1a8ec0e36659a0);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p14), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(p17));
    Unk_23f6118* p18 = self->field_a0;
    l1 = p17;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_f728b0_Local58_0_48*>(&p17->field_48)->vf2();
    }
    p18->Unk_eb7570(0, 0, *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l1));
    Unk_f728b0_Local58_0* p19 = l1;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_f728b0_Local58_0_48*>(&p19->field_48)->vf3();
        l1 = nullptr;
    }
    l0.m_ptr = reinterpret_cast<Unk_f728b0_Local2c8_0*>(0x6a1723c0e3636df8);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p14), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(p17));
    Unk_23f6118* p20 = self->field_a0;
    l2 = p17;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_f728b0_Local58_0_48*>(&p17->field_48)->vf2();
    }
    p20->Unk_eb7570(1, 1, *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l2));
    Unk_f728b0_Local58_0* p21 = l2;
    if (p21 != nullptr) {
        reinterpret_cast<Unk_f728b0_Local58_0_48*>(&p21->field_48)->vf3();
        l2 = nullptr;
    }
    if (p17 != nullptr) {
        reinterpret_cast<Unk_f728b0_Local58_0_48*>(&p17->field_48)->vf3();
    }
    if (p14 != nullptr) {
        reinterpret_cast<Unk_f728b0_Local2c8_0_60_48*>(&p14->field_48)->vf3();
    }
    Unk_24ba4e0_Data_0_210* p22 = Unk_24ba4e0->field_210;
    if (p22 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_210_48*>(&p22->field_48)->vf2();
    }
    if (Unk_138bb00(p22) == 0) {
        Unk_f74240_call(self->field_98, false);
    }
    if (p22 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_210_48*>(&p22->field_48)->vf3();
    }
    void* p23 = l0.field_34;
    void* p24 = l0.field_64;
    void* p25 = l0.field_94;
    void* p26 = l0.field_168;
    void* p27 = l0.field_198;
    void* p28 = l0.field_1c8;
    memset(&l0, 0, 0x268);
    Unk_1386fc0(reinterpret_cast<Unk_1389190_T*>(&l0));
    Unk_f728b0_Local2e8 l3;
    l3.field_0 = 0;
    l3.field_8 = 0;
    l3.field_10 = 0;
    l3.field_18 = false;
    Unk_13871e0(reinterpret_cast<Unk_1389810_T*>(&l3));
    u32 r4 = Unk_f72e10(p23);
    u32 v0 = Unk_f72e10(p24) + r4;
    u32 v1 = v0 + Unk_f72e10(p25);
    u32 v2 = v1 + Unk_f72e10(p26);
    u32 v3 = v2 + Unk_f72e10(p27);
    u32 r5 = Unk_f72e10(p28);
    u8 v4 = *reinterpret_cast<u8*>(reinterpret_cast<u8*>(&l3) + 0x4);
    u32 v5 = v3 + r5;
    u32 v6;
    if (v4 == 4 || v4 == 2) {
        v6 = v5 + 1;
    } else {
        v6 = v5;
    }
    u8 v7 = *reinterpret_cast<u8*>(reinterpret_cast<u8*>(&l3) + 0x5);
    u32 v8;
    if (v7 == 4 || v7 == 2) {
        v8 = v6 + 1;
    } else {
        v8 = v6;
    }
    u8 v9 = *reinterpret_cast<u8*>(reinterpret_cast<u8*>(&l3) + 0x6);
    u32 v10;
    if (v9 == 4 || v9 == 2) {
        v10 = v8 + 1;
    } else {
        v10 = v8;
    }
    if (v10 == 0) {
        Unk_f74250_call(self->field_98, false);
    }
    Unk_f728b0_Self_90* p29 = self->field_90;
    Unk_f728b0_Local2c8_0* p31;
    if (p29 != nullptr) {
        new (&l0) Unk_239a418_Ref<Unk_23ff1c0>(
            Unk_Lock<Unk_23ff1c0>(reinterpret_cast<Unk_239a418_Handle*>(p29)));
        Unk_f728b0_Local2c8_0* p30 = l0.m_ptr;
        p31 = p30;
    } else {
        l0.m_ptr = nullptr;
        p31 = nullptr;
    }
    Unk_f657c0(p31, 1);
    Unk_f728b0_Local2c8_0* p32 = l0.m_ptr;
    if (p32 != nullptr) {
        reinterpret_cast<Unk_f728b0_Local2c8_0_48*>(&p32->field_48)->vf3();
        l0.m_ptr = nullptr;
    }
    Unk_eb7730(reinterpret_cast<u64>(self->field_a0));
    self->field_80 = 0;
}
