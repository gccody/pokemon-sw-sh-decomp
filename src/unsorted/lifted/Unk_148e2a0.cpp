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
struct Unk_148e2a0_Self_70;
struct Unk_148e2a0_Local60_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_148e2a0_Self_70* field_0;
    const char* field_8;
    u64 field_10;
    Unk_148e2a0_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_148e2a0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_148e2a0_Self_8;
struct Unk_148e2a0_Self_60;
struct Unk_2441a00;
struct Unk_24418e0;
struct Unk_148e2a0_Self {
    u64 _0[0x1];
    Unk_148e2a0_Self_8* field_8;
    u8 _10[0x50];
    Unk_148e2a0_Self_60* field_60;
    u8 _68[0x8];
    Unk_148e2a0_Self_70* field_70;
    Unk_2441a00* field_78;
    Unk_24418e0* field_80;
};
PKMN_OFFSET_ASSERT(Unk_148e2a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_148e2a0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_148e2a0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_148e2a0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_148e2a0_Self, field_80, 0x80);
struct Unk_a7bb80_Views;
struct Unk_148e2a0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_148e2a0_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_b0, 0xb0);
struct Unk_2441a00;
struct Unk_148e2a0_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24418e0;
struct Unk_23f6118 {
    void Unk_eb7570(u32, u32, const Unk_239a418_Ref<Unk_239a418>&);
};
struct Unk_148e2a0_Self_70_60_48 {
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
struct Unk_148e2a0_Self_8 {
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
    Unk_148e2a0_Self_8* field_8;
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
struct Unk_148e2a0_Local68_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_148e2a0_Self_60 {
    u64 _0[0xc];
    Unk_148e2a0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_148e2a0_Self_60, field_60, 0x60);
struct Unk_148e2a0_Self_70_60;
struct Unk_148e2a0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_148e2a0_Self_70_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_148e2a0_Self_70, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_148e2a0_Self_70, field_60, 0x60);
struct Unk_148e2a0_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_148e2a0_Local60_18, field_48, 0x48);
struct Unk_148e2a0_Self_70_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_148e2a0_Self_70_60, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_14a42a0_Self {
    u64 _0[0xdc];
    void* field_6e0;
    void* field_6e8;
    u8 field_6f0;
    u8 field_6f1;
    u8 _6f2[0x476];
    void* field_b68;
};
PKMN_OFFSET_ASSERT(Unk_14a42a0_Self, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_14a42a0_Self, field_6e8, 0x6e8);
PKMN_OFFSET_ASSERT(Unk_14a42a0_Self, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_14a42a0_Self, field_6f1, 0x6f1);
PKMN_OFFSET_ASSERT(Unk_14a42a0_Self, field_b68, 0xb68);
void Unk_14a1a80(void*);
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
void Unk_1498f60(void*, u32, u32, void*, u8);

// 0x710148e2a0
u64 Unk_148e2a0(void* a0) {
    Unk_148e2a0_Self* self = static_cast<Unk_148e2a0_Self*>(a0);
    Unk_d0c0_String l0;
    new (&l0) Unk_d0c0_String("State_Option");
    Unk_148e2a0_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_148e2a0_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_148e2a0_Self_60_60* p1 = self->field_60->field_60;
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
    l0.field_0 = reinterpret_cast<Unk_148e2a0_Self_70*>(0x29498278a153ee31);
    l0.field_8 = "ViewOption";
    l0.field_10 = 0xa;
    l0.field_18 = nullptr;
    Unk_2441a00* r1 = p5->Unk_a7bb80<Unk_2441a00>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_148e2a0_Local60_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_148e2a0_Local60_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    Unk_14a1a80(r1);
    Unk_148e2a0_Self_60_60* p7 = self->field_60->field_60;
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
    l0.field_0 = reinterpret_cast<Unk_148e2a0_Self_70*>(0x4c1a0fd306c0aa41);
    l0.field_8 = "ViewNavigator";
    l0.field_10 = 0xd;
    l0.field_18 = nullptr;
    Unk_24418e0* r3 = p11->Unk_a7bb80<Unk_24418e0>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_148e2a0_Local60_18* p12 = l0.field_18;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_148e2a0_Local60_18_48*>(&p12->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_80 = r3;
    Unk_149faa0(r3, 4);
    Unk_149fa80_set(reinterpret_cast<const Unk_149fa80*>(self->field_80));
    Unk_148e2a0_Self_60_60* p13 = self->field_60->field_60;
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
    l0.field_0 = reinterpret_cast<Unk_148e2a0_Self_70*>(0x1e0b16eaeac74211);
    l0.field_8 = "OptionBar";
    l0.field_10 = 9;
    l0.field_18 = nullptr;
    Unk_23f6118* r5 = p17->Unk_a7bb80<Unk_23f6118>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_148e2a0_Local60_18* p18 = l0.field_18;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_148e2a0_Local60_18_48*>(&p18->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_148e2a0_Self_60_60* p19 = self->field_60->field_60;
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
    new (&l0) Unk_d0c0_String(Unk_e7eb10(p19->field_4f8->field_b0, 0));
    Unk_148e2a0_Self_70_60* p23 = l0.field_0->field_60;
    if (p23 != nullptr) {
        reinterpret_cast<Unk_148e2a0_Self_70_60_48*>(&p23->field_48)->vf2();
    }
    Unk_148e2a0_Self_70* p24 = l0.field_0;
    if (p24 != nullptr) {
        reinterpret_cast<Unk_148e2a0_Self_70_48*>(&p24->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_148e2a0_Self_8* p25 = self->field_8;
    Unk_17e9010_Result* r7 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r7->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r7)[v0] = reinterpret_cast<u64>(p25);
    ++r7->field_80;
    Unk_23a0e68* r8 = p25->vf2(0x80, 8);
    if (r8 == nullptr) {
        p25->vf23();
    }
    new (r8) Unk_23a0e68(0x20);
    r8->field_8 = p25;
    r8->field_10 = r8;
    r8->field_18 = 0x80;
    r8->field_20 = 8;
    --r7->field_80;
    if (r8 != nullptr) {
        reinterpret_cast<Unk_148e2a0_Local68_0_48*>(&r8->field_48)->vf2();
    }
    Unk_eb75e0(reinterpret_cast<u64>(r5));
    l0.field_0 = reinterpret_cast<Unk_148e2a0_Self_70*>(0x789e6be5f3ac88f9);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p23), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(r8));
    Unk_23a0e68* l1;
    l1 = r8;
    if (r8 != nullptr) {
        reinterpret_cast<Unk_148e2a0_Local68_0_48*>(&r8->field_48)->vf2();
    }
    r5->Unk_eb7570(0, 1, *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l1));
    Unk_23a0e68* p26 = l1;
    if (p26 != nullptr) {
        reinterpret_cast<Unk_148e2a0_Local68_0_48*>(&p26->field_48)->vf3();
        l1 = nullptr;
    }
    l0.field_0 = reinterpret_cast<Unk_148e2a0_Self_70*>(0x789e69e5f3ac8593);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p23), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(r8));
    Unk_23a0e68* l2;
    l2 = r8;
    if (r8 != nullptr) {
        reinterpret_cast<Unk_148e2a0_Local68_0_48*>(&r8->field_48)->vf2();
    }
    r5->Unk_eb7570(1, 0, *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l2));
    Unk_23a0e68* p27 = l2;
    u64 v1;
    if (p27 != nullptr) {
        u64 r9 = reinterpret_cast<Unk_148e2a0_Local68_0_48*>(&p27->field_48)->vf3();
        l2 = nullptr;
        v1 = r9;
    } else {
        v1 = 0;
    }
    u64 v2;
    if (r8 != nullptr) {
        u64 r10 = reinterpret_cast<Unk_148e2a0_Local68_0_48*>(&r8->field_48)->vf3();
        v2 = r10;
    } else {
        v2 = v1;
    }
    if (p23 == nullptr) {
        return v2;
    }
    return reinterpret_cast<Unk_148e2a0_Self_70_60_48*>(&p23->field_48)->vf3();
}

// 0x71014a42a0
void Unk_14a42a0(void* a0) {
    Unk_14a42a0_Self* self = static_cast<Unk_14a42a0_Self*>(a0);
    u8 v0 = self->field_6f1;
    void* p0 = self->field_b68;
    void* p1 = self->field_6e8;
    Unk_1498f60(p0, 3, v0, p1, 0);
    u8 v1 = self->field_6f0;
    void* p2 = self->field_b68;
    void* p3 = self->field_6e0;
    Unk_1498f60(p2, 4, v1, p3, 0);
}
