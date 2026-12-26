// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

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
struct Unk_1497e10_Self_70;
struct Unk_1497e10_Local60_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_1497e10_Self_70* field_0;
    const char* field_8;
    u64 field_10;
    Unk_1497e10_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_1497e10_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1497e10_Self_8;
struct Unk_1497e10_Self_60;
struct Unk_1497e10_Self_68;
struct Unk_1497e10_Self_78;
struct Unk_2441c98;
struct Unk_1497e10_Self {
    u64 _0[0x1];
    Unk_1497e10_Self_8* field_8;
    u8 _10[0x50];
    Unk_1497e10_Self_60* field_60;
    Unk_1497e10_Self_68* field_68;
    Unk_1497e10_Self_70* field_70;
    Unk_1497e10_Self_78* field_78;
    Unk_2441c98* field_80;
};
PKMN_OFFSET_ASSERT(Unk_1497e10_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1497e10_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1497e10_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1497e10_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1497e10_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1497e10_Self, field_80, 0x80);
struct Unk_1497e10_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x8];
    Unk_1497e10_Self_78* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1497e10_Self_68_60, field_10, 0x10);
struct Unk_1497e10_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a7bb80_Views;
struct Unk_1497e10_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_1497e10_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_b0, 0xb0);
struct Unk_2441c98;
struct Unk_1497e10_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f6118 {
    void Unk_eb7570(u32, u32, const Unk_239a418_Ref<Unk_239a418>&);
};
struct Unk_1497e10_Self_70_60_48 {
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
struct Unk_1497e10_Self_8 {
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
    Unk_1497e10_Self_8* field_8;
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
struct Unk_1497e10_Local68_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1497e10_Self_68 {
    u64 _0[0xc];
    Unk_1497e10_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1497e10_Self_68, field_60, 0x60);
struct Unk_1497e10_Self_60 {
    u64 _0[0xc];
    Unk_1497e10_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1497e10_Self_60, field_60, 0x60);
struct Unk_1497e10_Self_70_60;
struct Unk_1497e10_Self_70 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_1497e10_Self_70_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1497e10_Self_70, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1497e10_Self_70, field_60, 0x60);
struct Unk_1497e10_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1497e10_Self_78, field_48, 0x48);
struct Unk_1497e10_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1497e10_Local60_18, field_48, 0x48);
struct Unk_1497e10_Self_70_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1497e10_Self_70_60, field_48, 0x48);
struct Unk_243ff30 {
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
void Unk_14a6120(void*);
Unk_d0c0_String Unk_e7eb10(u64, u32);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_eb75e0(u64);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
extern u32 Unk_2771620;

// 0x7101497e10
u64 Unk_1497e10(void* a0) {
    Unk_1497e10_Self* self = static_cast<Unk_1497e10_Self*>(a0);
    Unk_d0c0_String l0;
    new (&l0) Unk_d0c0_String("State_Top");
    Unk_1497e10_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1497e10_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_1497e10_Self_68_60* p1 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* r1 = Unk_243ff30::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == r1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_1497e10_Self_78* p4 = p1->field_10;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1497e10_Self_78_48*>(&p4->field_48)->vf2();
    }
    Unk_1497e10_Self_78* p5 = self->field_78;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_1497e10_Self_78_48*>(&p5->field_48)->vf3();
        self->field_78 = nullptr;
    }
    self->field_78 = p4;
    Unk_1497e10_Self_60_60* p6 = self->field_60->field_60;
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
    l0.field_0 = reinterpret_cast<Unk_1497e10_Self_70*>(0x1e5b5b2eb6bc8833);
    l0.field_8 = "ViewTop";
    l0.field_10 = 7;
    l0.field_18 = nullptr;
    Unk_2441c98* r3 = p10->Unk_a7bb80<Unk_2441c98>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1497e10_Local60_18* p11 = l0.field_18;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_1497e10_Local60_18_48*>(&p11->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_80 = r3;
    Unk_14a6120(r3);
    Unk_1497e10_Self_60_60* p12 = self->field_60->field_60;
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
    l0.field_0 = reinterpret_cast<Unk_1497e10_Self_70*>(0x1e0b16eaeac74211);
    l0.field_8 = "OptionBar";
    l0.field_10 = 9;
    l0.field_18 = nullptr;
    Unk_23f6118* r5 = p16->Unk_a7bb80<Unk_23f6118>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1497e10_Local60_18* p17 = l0.field_18;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_1497e10_Local60_18_48*>(&p17->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_1497e10_Self_60_60* p18 = self->field_60->field_60;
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
    new (&l0) Unk_d0c0_String(Unk_e7eb10(p18->field_4f8->field_b0, 0));
    Unk_1497e10_Self_70_60* p22 = l0.field_0->field_60;
    if (p22 != nullptr) {
        reinterpret_cast<Unk_1497e10_Self_70_60_48*>(&p22->field_48)->vf2();
    }
    Unk_1497e10_Self_70* p23 = l0.field_0;
    if (p23 != nullptr) {
        reinterpret_cast<Unk_1497e10_Self_70_48*>(&p23->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_1497e10_Self_8* p24 = self->field_8;
    Unk_17e9010_Result* r7 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r7->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r7)[v0] = reinterpret_cast<u64>(p24);
    ++r7->field_80;
    Unk_23a0e68* r8 = p24->vf2(0x80, 8);
    if (r8 == nullptr) {
        p24->vf23();
    }
    new (r8) Unk_23a0e68(0x20);
    r8->field_8 = p24;
    r8->field_10 = r8;
    r8->field_18 = 0x80;
    r8->field_20 = 8;
    --r7->field_80;
    if (r8 != nullptr) {
        reinterpret_cast<Unk_1497e10_Local68_0_48*>(&r8->field_48)->vf2();
    }
    Unk_eb75e0(reinterpret_cast<u64>(r5));
    l0.field_0 = reinterpret_cast<Unk_1497e10_Self_70*>(0x789e6ae5f3ac8746);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p22), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(r8));
    Unk_23a0e68* l1;
    l1 = r8;
    if (r8 != nullptr) {
        reinterpret_cast<Unk_1497e10_Local68_0_48*>(&r8->field_48)->vf2();
    }
    r5->Unk_eb7570(0, 1, *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l1));
    Unk_23a0e68* p25 = l1;
    if (p25 != nullptr) {
        reinterpret_cast<Unk_1497e10_Local68_0_48*>(&p25->field_48)->vf3();
        l1 = nullptr;
    }
    l0.field_0 = reinterpret_cast<Unk_1497e10_Self_70*>(0x789e69e5f3ac8593);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p22), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(r8));
    Unk_23a0e68* l2;
    l2 = r8;
    if (r8 != nullptr) {
        reinterpret_cast<Unk_1497e10_Local68_0_48*>(&r8->field_48)->vf2();
    }
    r5->Unk_eb7570(1, 0, *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l2));
    Unk_23a0e68* p26 = l2;
    u64 v1;
    if (p26 != nullptr) {
        u64 r9 = reinterpret_cast<Unk_1497e10_Local68_0_48*>(&p26->field_48)->vf3();
        l2 = nullptr;
        v1 = r9;
    } else {
        v1 = 0;
    }
    u64 v2;
    if (r8 != nullptr) {
        u64 r10 = reinterpret_cast<Unk_1497e10_Local68_0_48*>(&r8->field_48)->vf3();
        v2 = r10;
    } else {
        v2 = v1;
    }
    if (p22 == nullptr) {
        return v2;
    }
    return reinterpret_cast<Unk_1497e10_Self_70_60_48*>(&p22->field_48)->vf3();
}
