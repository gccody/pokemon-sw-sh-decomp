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
struct Unk_1490010_Self_70;
struct Unk_1490010_Local60_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_1490010_Self_70* field_0;
    const char* field_8;
    u64 field_10;
    Unk_1490010_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_1490010_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1490010_Self_8;
struct Unk_1490010_Self_60;
struct Unk_1490010_Self_68;
struct Unk_1490010_Self_78;
struct Unk_24417c0;
struct Unk_24418e0;
struct Unk_1490010_Self {
    u64 _0[0x1];
    Unk_1490010_Self_8* field_8;
    u8 _10[0x50];
    Unk_1490010_Self_60* field_60;
    Unk_1490010_Self_68* field_68;
    Unk_1490010_Self_70* field_70;
    Unk_1490010_Self_78* field_78;
    Unk_24417c0* field_80;
    Unk_24418e0* field_88;
};
PKMN_OFFSET_ASSERT(Unk_1490010_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1490010_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1490010_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1490010_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1490010_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1490010_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1490010_Self, field_88, 0x88);
struct Unk_1490010_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x8];
    Unk_1490010_Self_78* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1490010_Self_68_60, field_10, 0x10);
struct Unk_1490010_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a7bb80_Views;
struct Unk_1490010_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_1490010_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_b0, 0xb0);
struct Unk_24417c0;
struct Unk_1490010_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24418e0;
struct Unk_23f6118 {
    void Unk_eb7570(u32, u32, const Unk_239a418_Ref<Unk_239a418>&);
};
struct Unk_1490010_Self_70_60_48 {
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
struct Unk_1490010_Self_8 {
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
    Unk_1490010_Self_8* field_8;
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
struct Unk_1490010_Local68_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1490010_Self_68 {
    u64 _0[0xc];
    Unk_1490010_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1490010_Self_68, field_60, 0x60);
struct Unk_1490010_Self_60 {
    u64 _0[0xc];
    Unk_1490010_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1490010_Self_60, field_60, 0x60);
struct Unk_1490010_Self_70_60;
struct Unk_1490010_Self_70 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_1490010_Self_70_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1490010_Self_70, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1490010_Self_70, field_60, 0x60);
struct Unk_1490010_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1490010_Self_78, field_48, 0x48);
struct Unk_1490010_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1490010_Local60_18, field_48, 0x48);
struct Unk_1490010_Self_70_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1490010_Self_70_60, field_48, 0x48);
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
void Unk_149db40(void*);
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

// 0x7101490010
u64 Unk_1490010(void* a0) {
    Unk_1490010_Self* self = static_cast<Unk_1490010_Self*>(a0);
    Unk_d0c0_String l0;
    new (&l0) Unk_d0c0_String("State_Customize");
    Unk_1490010_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1490010_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_1490010_Self_68_60* p1 = self->field_68->field_60;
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
    Unk_1490010_Self_78* p4 = p1->field_10;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1490010_Self_78_48*>(&p4->field_48)->vf2();
    }
    Unk_1490010_Self_78* p5 = self->field_78;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_1490010_Self_78_48*>(&p5->field_48)->vf3();
        self->field_78 = nullptr;
    }
    self->field_78 = p4;
    Unk_1490010_Self_60_60* p6 = self->field_60->field_60;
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
    l0.field_0 = reinterpret_cast<Unk_1490010_Self_70*>(0xbbd155a375d44dfb);
    l0.field_8 = "ViewCustomize";
    l0.field_10 = 0xd;
    l0.field_18 = nullptr;
    Unk_24417c0* r3 = p10->Unk_a7bb80<Unk_24417c0>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1490010_Local60_18* p11 = l0.field_18;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_1490010_Local60_18_48*>(&p11->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_80 = r3;
    Unk_149db40(r3);
    Unk_1490010_Self_60_60* p12 = self->field_60->field_60;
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
    l0.field_0 = reinterpret_cast<Unk_1490010_Self_70*>(0x4c1a0fd306c0aa41);
    l0.field_8 = "ViewNavigator";
    l0.field_10 = 0xd;
    l0.field_18 = nullptr;
    Unk_24418e0* r5 = p16->Unk_a7bb80<Unk_24418e0>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1490010_Local60_18* p17 = l0.field_18;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_1490010_Local60_18_48*>(&p17->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_88 = r5;
    Unk_149faa0(r5, 0);
    Unk_149fa80_set(reinterpret_cast<const Unk_149fa80*>(self->field_88));
    Unk_1490010_Self_60_60* p18 = self->field_60->field_60;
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
    l0.field_0 = reinterpret_cast<Unk_1490010_Self_70*>(0x1e0b16eaeac74211);
    l0.field_8 = "OptionBar";
    l0.field_10 = 9;
    l0.field_18 = nullptr;
    Unk_23f6118* r7 = p22->Unk_a7bb80<Unk_23f6118>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1490010_Local60_18* p23 = l0.field_18;
    if (p23 != nullptr) {
        reinterpret_cast<Unk_1490010_Local60_18_48*>(&p23->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_1490010_Self_60_60* p24 = self->field_60->field_60;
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
    new (&l0) Unk_d0c0_String(Unk_e7eb10(p24->field_4f8->field_b0, 0));
    Unk_1490010_Self_70_60* p28 = l0.field_0->field_60;
    if (p28 != nullptr) {
        reinterpret_cast<Unk_1490010_Self_70_60_48*>(&p28->field_48)->vf2();
    }
    Unk_1490010_Self_70* p29 = l0.field_0;
    if (p29 != nullptr) {
        reinterpret_cast<Unk_1490010_Self_70_48*>(&p29->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_1490010_Self_8* p30 = self->field_8;
    Unk_17e9010_Result* r9 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r9->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r9)[v0] = reinterpret_cast<u64>(p30);
    ++r9->field_80;
    Unk_23a0e68* r10 = p30->vf2(0x80, 8);
    if (r10 == nullptr) {
        p30->vf23();
    }
    new (r10) Unk_23a0e68(0x20);
    r10->field_8 = p30;
    r10->field_10 = r10;
    r10->field_18 = 0x80;
    r10->field_20 = 8;
    --r9->field_80;
    if (r10 != nullptr) {
        reinterpret_cast<Unk_1490010_Local68_0_48*>(&r10->field_48)->vf2();
    }
    Unk_eb75e0(reinterpret_cast<u64>(r7));
    l0.field_0 = reinterpret_cast<Unk_1490010_Self_70*>(0x789e6be5f3ac88f9);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p28), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(r10));
    Unk_23a0e68* l1;
    l1 = r10;
    if (r10 != nullptr) {
        reinterpret_cast<Unk_1490010_Local68_0_48*>(&r10->field_48)->vf2();
    }
    r7->Unk_eb7570(0, 1, *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l1));
    Unk_23a0e68* p31 = l1;
    if (p31 != nullptr) {
        reinterpret_cast<Unk_1490010_Local68_0_48*>(&p31->field_48)->vf3();
        l1 = nullptr;
    }
    l0.field_0 = reinterpret_cast<Unk_1490010_Self_70*>(0x789e69e5f3ac8593);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p28), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(r10));
    Unk_23a0e68* l2;
    l2 = r10;
    if (r10 != nullptr) {
        reinterpret_cast<Unk_1490010_Local68_0_48*>(&r10->field_48)->vf2();
    }
    r7->Unk_eb7570(1, 0, *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l2));
    Unk_23a0e68* p32 = l2;
    u64 v1;
    if (p32 != nullptr) {
        u64 r11 = reinterpret_cast<Unk_1490010_Local68_0_48*>(&p32->field_48)->vf3();
        l2 = nullptr;
        v1 = r11;
    } else {
        v1 = 0;
    }
    u64 v2;
    if (r10 != nullptr) {
        u64 r12 = reinterpret_cast<Unk_1490010_Local68_0_48*>(&r10->field_48)->vf3();
        v2 = r12;
    } else {
        v2 = v1;
    }
    if (p28 == nullptr) {
        return v2;
    }
    return reinterpret_cast<Unk_1490010_Self_70_60_48*>(&p28->field_48)->vf3();
}
