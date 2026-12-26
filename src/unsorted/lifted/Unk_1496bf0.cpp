// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_149fa80;
struct Unk_239a418;
struct Unk_5cfaf0_Name;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_1496bf0_Self_70;
struct Unk_1496bf0_Local60_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_1496bf0_Self_70* field_0;
    const char* field_8;
    u64 field_10;
    Unk_1496bf0_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_1496bf0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1496bf0_Self_8;
struct Unk_1496bf0_Self_60;
struct Unk_2441dc0;
struct Unk_2441a00;
struct Unk_24418e0;
struct Unk_1496bf0_Self {
    u64 _0[0x1];
    Unk_1496bf0_Self_8* field_8;
    u8 _10[0x50];
    Unk_1496bf0_Self_60* field_60;
    u8 _68[0x8];
    Unk_1496bf0_Self_70* field_70;
    Unk_2441dc0* field_78;
    Unk_2441a00* field_80;
    Unk_24418e0* field_88;
};
PKMN_OFFSET_ASSERT(Unk_1496bf0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1496bf0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1496bf0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1496bf0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1496bf0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1496bf0_Self, field_88, 0x88);
struct Unk_a7bb80_Views;
struct Unk_1496bf0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_1496bf0_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_b0, 0xb0);
struct Unk_2441dc0;
struct Unk_1496bf0_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2441a00 {
    u8 _0[0x689];
    u8 field_689;
    u8 _68a[0x86];
    void* field_710;
};
PKMN_OFFSET_ASSERT(Unk_2441a00, field_689, 0x689);
PKMN_OFFSET_ASSERT(Unk_2441a00, field_710, 0x710);
struct Unk_24418e0;
struct Unk_23f6118 {
    void Unk_eb7570(u32, u32, const Unk_239a418_Ref<Unk_239a418>&);
};
struct Unk_1496bf0_Self_70_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23a0e68;
struct Unk_1496bf0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0e68* vf2(u64, u64);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_1496bf0_Self_8* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);
struct Unk_1496bf0_Local68_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1496bf0_Self_60 {
    u64 _0[0xc];
    Unk_1496bf0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1496bf0_Self_60, field_60, 0x60);
struct Unk_1496bf0_S0 {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1496bf0_S0, field_10, 0x10);
struct Unk_1496bf0_Self_70_60;
struct Unk_1496bf0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_1496bf0_Self_70_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1496bf0_Self_70, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1496bf0_Self_70, field_60, 0x60);
struct Unk_1496bf0_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1496bf0_Local60_18, field_48, 0x48);
struct Unk_1496bf0_Self_70_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1496bf0_Self_70_60, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
void Unk_14a7830(void*);
void Unk_149fb70(void*, u32);
void Unk_149faa0(void*, u32);
void Unk_149fa80_set(const Unk_149fa80*);
Unk_d0c0_String Unk_e7eb10(u64, u32);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_eb75e0(u64);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
extern u32 Unk_2771620;

// 0x7101496bf0
u64 Unk_1496bf0(void* a0) {
    Unk_1496bf0_Self* self = static_cast<Unk_1496bf0_Self*>(a0);
    Unk_d0c0_String l0;
    new (&l0) Unk_d0c0_String("State_Buy");
    Unk_1496bf0_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1496bf0_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_1496bf0_Self_70* p1 = l0.field_0;
    self->field_70 = p1;
    Unk_1496bf0_Self_60* p2 = self->field_60;
    Unk_1496bf0_Self_60_60* p3 = p2->field_60;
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
    l0.field_0 = reinterpret_cast<Unk_1496bf0_Self_70*>(0x4ec050de42b986c8);
    l0.field_8 = "ViewYesNo";
    l0.field_10 = 9;
    l0.field_18 = nullptr;
    Unk_2441dc0* r1 = p7->Unk_a7bb80<Unk_2441dc0>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1496bf0_Local60_18* p8 = l0.field_18;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_1496bf0_Local60_18_48*>(&p8->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    Unk_14a7830(r1);
    Unk_1496bf0_Self_60* p9 = self->field_60;
    Unk_1496bf0_Self_60_60* p10 = p9->field_60;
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
    l0.field_0 = reinterpret_cast<Unk_1496bf0_Self_70*>(0x29498278a153ee31);
    l0.field_8 = "ViewOption";
    l0.field_10 = 0xa;
    l0.field_18 = nullptr;
    Unk_2441a00* r3 = p14->Unk_a7bb80<Unk_2441a00>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1496bf0_Local60_18* p15 = l0.field_18;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_1496bf0_Local60_18_48*>(&p15->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_1496bf0_Self_60* p16 = self->field_60;
    self->field_80 = r3;
    Unk_1496bf0_Self_60_60* p17 = p16->field_60;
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
    l0.field_0 = reinterpret_cast<Unk_1496bf0_Self_70*>(0x4c1a0fd306c0aa41);
    l0.field_8 = "ViewNavigator";
    l0.field_10 = 0xd;
    l0.field_18 = nullptr;
    Unk_24418e0* r5 = p21->Unk_a7bb80<Unk_24418e0>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1496bf0_Local60_18* p22 = l0.field_18;
    if (p22 != nullptr) {
        reinterpret_cast<Unk_1496bf0_Local60_18_48*>(&p22->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_2441a00* p23 = self->field_80;
    self->field_88 = r5;
    u8 v0 = p23->field_689;
    void* p24 = p23->field_710;
    u32 v1 = static_cast<Unk_1496bf0_S0*>(p24)[v0].field_10;
    Unk_149fb70(r5, v1);
    Unk_24418e0* p25 = self->field_88;
    Unk_149faa0(p25, 3);
    Unk_24418e0* p26 = self->field_88;
    Unk_149fa80_set(reinterpret_cast<const Unk_149fa80*>(p26));
    Unk_1496bf0_Self_60* p27 = self->field_60;
    Unk_1496bf0_Self_60_60* p28 = p27->field_60;
    Unk_239a418_Type* r6 = p28->vf0();
    Unk_239a418_Type* p29 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p30 = r6;
    for (;;) {
        if (p30 == p29) {
            break;
        }
        Unk_239a418_Type* p31 = p30->field_0;
        p30 = p31;
    }
    Unk_a7bb80_Views* p32 = p28->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_1496bf0_Self_70*>(0x1e0b16eaeac74211);
    l0.field_8 = "OptionBar";
    l0.field_10 = 9;
    l0.field_18 = nullptr;
    Unk_23f6118* r7 = p32->Unk_a7bb80<Unk_23f6118>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1496bf0_Local60_18* p33 = l0.field_18;
    if (p33 != nullptr) {
        reinterpret_cast<Unk_1496bf0_Local60_18_48*>(&p33->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_1496bf0_Self_60* p34 = self->field_60;
    Unk_1496bf0_Self_60_60* p35 = p34->field_60;
    Unk_239a418_Type* r8 = p35->vf0();
    Unk_239a418_Type* p36 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p37 = r8;
    for (;;) {
        if (p37 == p36) {
            break;
        }
        Unk_239a418_Type* p38 = p37->field_0;
        p37 = p38;
    }
    Unk_a7bb80_Views* p39 = p35->field_4f8;
    u64 v2 = p39->field_b0;
    new (&l0) Unk_d0c0_String(Unk_e7eb10(v2, 0));
    Unk_1496bf0_Self_70* p40 = l0.field_0;
    Unk_1496bf0_Self_70_60* p41 = p40->field_60;
    if (p41 != nullptr) {
        reinterpret_cast<Unk_1496bf0_Self_70_60_48*>(&p41->field_48)->vf2();
    }
    Unk_1496bf0_Self_70* p42 = l0.field_0;
    if (p42 != nullptr) {
        reinterpret_cast<Unk_1496bf0_Self_70_48*>(&p42->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_1496bf0_Self_8* p43 = self->field_8;
    u32 v3 = Unk_2771620;
    Unk_17e9010_Result* r9 = nn::os::GetTlsValue(nn::os::TlsSlot{v3});
    u64 v4 = r9->field_80;
    if (v4 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r9)[v4] = reinterpret_cast<u64>(p43);
    u64 v5 = r9->field_80;
    r9->field_80 = v5 + 1;
    Unk_23a0e68* r10 = p43->vf2(0x80, 8);
    if (r10 == nullptr) {
        p43->vf23();
    }
    new (r10) Unk_23a0e68(0x20);
    r10->field_8 = p43;
    r10->field_10 = r10;
    r10->field_18 = 0x80;
    r10->field_20 = 8;
    u64 v6 = r9->field_80;
    r9->field_80 = v6 - 1;
    if (r10 != nullptr) {
        reinterpret_cast<Unk_1496bf0_Local68_0_48*>(&r10->field_48)->vf2();
    }
    Unk_eb75e0(reinterpret_cast<u64>(r7));
    l0.field_0 = reinterpret_cast<Unk_1496bf0_Self_70*>(0x789e6be5f3ac88f9);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p41), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(r10));
    Unk_23a0e68* l1;
    l1 = r10;
    if (r10 != nullptr) {
        reinterpret_cast<Unk_1496bf0_Local68_0_48*>(&r10->field_48)->vf2();
    }
    r7->Unk_eb7570(0, 1, *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l1));
    Unk_23a0e68* p44 = l1;
    if (p44 != nullptr) {
        reinterpret_cast<Unk_1496bf0_Local68_0_48*>(&p44->field_48)->vf3();
        l1 = nullptr;
    }
    l0.field_0 = reinterpret_cast<Unk_1496bf0_Self_70*>(0x789e69e5f3ac8593);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p41), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(r10));
    Unk_23a0e68* l2;
    l2 = r10;
    if (r10 != nullptr) {
        reinterpret_cast<Unk_1496bf0_Local68_0_48*>(&r10->field_48)->vf2();
    }
    r7->Unk_eb7570(1, 0, *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l2));
    Unk_23a0e68* p45 = l2;
    u64 v7;
    if (p45 != nullptr) {
        u64 r11 = reinterpret_cast<Unk_1496bf0_Local68_0_48*>(&p45->field_48)->vf3();
        l2 = nullptr;
        v7 = r11;
    } else {
        v7 = 0;
    }
    u64 v8;
    if (r10 != nullptr) {
        u64 r12 = reinterpret_cast<Unk_1496bf0_Local68_0_48*>(&r10->field_48)->vf3();
        v8 = r12;
    } else {
        v8 = v7;
    }
    if (p41 == nullptr) {
        return v8;
    }
    return reinterpret_cast<Unk_1496bf0_Self_70_60_48*>(&p41->field_48)->vf3();
}
