// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_12f9ef0_Info;
struct Unk_5cfaf0_Name;
struct Unk_762fd0;
struct Unk_7ef330;
struct Unk_921040;
struct Unk_e807f0;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
    u32 field_8;
    u16 field_c;
    u8 _e[0x2];
    u64 field_10;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_926620_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_926620_Self_60;
struct Unk_926620_Self_68;
struct Unk_926620_Self_70;
struct Unk_23be978;
struct Unk_2446610;
struct Unk_926620_Self {
    u64 _0[0xc];
    Unk_926620_Self_60* field_60;
    Unk_926620_Self_68* field_68;
    Unk_926620_Self_70* field_70;
    Unk_23be978* field_78;
    Unk_2446610* field_80;
};
PKMN_OFFSET_ASSERT(Unk_926620_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_926620_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_926620_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_926620_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_926620_Self, field_80, 0x80);
struct Unk_926620_Self_68_60 {
    virtual void* vf0();
};
struct Unk_a7bb80_Views;
struct Unk_926620_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_926620_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23be978 {
    u64 _0[0xed];
    u16 field_768;
    u8 _76a[0x16];
    void* field_780;
};
PKMN_OFFSET_ASSERT(Unk_23be978, field_768, 0x768);
PKMN_OFFSET_ASSERT(Unk_23be978, field_780, 0x780);
struct Unk_926620_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_926620_Self_80_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2446610* vf2(u64, u64);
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
struct Unk_2446610 {
    Unk_2446610(void*, u32, u32, u32);
    u64 _0[0x1];
    Unk_926620_Self_80_8* field_8;
    Unk_2446610* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2446610, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2446610, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2446610, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2446610, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2446610, field_48, 0x48);
struct Unk_926620_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_926620_Self_68 {
    u64 _0[0xc];
    Unk_926620_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_926620_Self_68, field_60, 0x60);
struct Unk_926620_Self_60 {
    u64 _0[0xc];
    Unk_926620_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_926620_Self_60, field_60, 0x60);
struct Unk_926620_S0 {
    u64 _0[0xf3];
    void* field_798;
    u8 _7a0[0x4];
    u8 field_7a4;
};
PKMN_OFFSET_ASSERT(Unk_926620_S0, field_798, 0x798);
PKMN_OFFSET_ASSERT(Unk_926620_S0, field_7a4, 0x7a4);
struct Unk_24ba560_Data_0 {
    u64 _0[0x4d];
    Unk_926620_Self_80_8* field_268;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_268, 0x268);
struct Unk_926620_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_926620_Self_70, field_48, 0x48);
struct Unk_926620_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_926620_Local60_18, field_48, 0x48);
struct Unk_23bdd98 {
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
void Unk_920d70(void*, void*);
void Unk_12f9ef0(Unk_12f9ef0_Info*, const Unk_762fd0*);
void* Unk_7ef330_getField60(const Unk_7ef330*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_15030e0(void*);
void Unk_1503210(void*, void*);
void Unk_1503280(void*, void*, bool);
u32 Unk_909420(void*);
void Unk_921040_call(const Unk_921040*, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_920c60_call(void*);
extern Unk_24ba560_Data_0* Unk_24ba560;
extern u32 Unk_2771620;

// 0x7100926620
void Unk_926620(void* a0) {
    Unk_926620_Self* self = static_cast<Unk_926620_Self*>(a0);
    Unk_d0c0_String l0("raid_reward");
    Unk_926620_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_926620_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_926620_Self_70* p1 = *reinterpret_cast<Unk_926620_Self_70**>(&l0);
    self->field_70 = p1;
    Unk_926620_Self_68* p2 = self->field_68;
    Unk_926620_S0* p4;
    if (p2 != nullptr) {
        Unk_926620_Self_68_60* p3 = p2->field_60;
        if (p3 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p3->vf0()), Unk_23bdd98::Unk_GetType())) {
            p4 = nullptr;
        } else {
            p4 = reinterpret_cast<Unk_926620_S0*>(reinterpret_cast<u8*>(p3) - 0x50);
        }
    } else {
        p4 = nullptr;
    }
    Unk_926620_Self_60* p5 = self->field_60;
    Unk_926620_Self_60_60* p6 = p5->field_60;
    Unk_239a418_Type* r0 = p6->vf0();
    Unk_239a418_Type* p7 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p8 = r0;
    for (;;) {
        if (p8 == p7) {
            break;
        }
        Unk_239a418_Type* p9 = p8->field_0;
        p8 = p9;
    }
    Unk_a7bb80_Views* p10 = p6->field_4f8;
    void* p11 = p4->field_798;
    *reinterpret_cast<Unk_926620_Self_70**>(&l0) =
        reinterpret_cast<Unk_926620_Self_70*>(0x5c8cd84e47850251);
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&l0) + 0x8) = "RaidResultView";
    void* p12 = &p4->field_798;
    l0.field_10 = 0xe;
    *reinterpret_cast<Unk_926620_Local60_18**>(reinterpret_cast<u8*>(&l0) + 0x18) = nullptr;
    Unk_23be978* r1 = p10->Unk_a7bb80<Unk_23be978>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_926620_Local60_18* p13 =
        *reinterpret_cast<Unk_926620_Local60_18**>(reinterpret_cast<u8*>(&l0) + 0x18);
    if (p13 != nullptr) {
        reinterpret_cast<Unk_926620_Local60_18_48*>(&p13->field_48)->vf3();
        *reinterpret_cast<Unk_926620_Local60_18**>(reinterpret_cast<u8*>(&l0) + 0x18) = nullptr;
    }
    self->field_78 = r1;
    r1->field_768 = 0;
    Unk_23be978* p14 = self->field_78;
    Unk_920d70(p14, p12);
    Unk_24ba560_Data_0* p15 = Unk_24ba560;
    Unk_926620_Self_80_8* p16 = p15->field_268;
    l0.field_0 = 0;
    l0.field_4 = 0;
    l0.field_8 = 0;
    l0.field_c = 0;
    l0.field_10 = 0;
    l0.field_18 = static_cast<u32>(-1);
    Unk_12f9ef0(
        reinterpret_cast<Unk_12f9ef0_Info*>(&l0),
        static_cast<const Unk_762fd0*>(Unk_7ef330_getField60(static_cast<const Unk_7ef330*>(p11))));
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r2->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r2)[v1] = reinterpret_cast<u64>(p16);
    u64 v2 = r2->field_80;
    r2->field_80 = v2 + 1;
    Unk_2446610* r3 = p16->vf2(0x3d0, 0x10);
    if (r3 == nullptr) {
        p16->vf23();
    }
    new (r3) Unk_2446610(p16, 1, 1, 1);
    r3->field_8 = p16;
    r3->field_10 = r3;
    r3->field_18 = 0x3d0;
    r3->field_20 = 0x10;
    u64 v3 = r2->field_80;
    r2->field_80 = v3 - 1;
    if (r3 != nullptr) {
        reinterpret_cast<Unk_926620_Self_80_48*>(&r3->field_48)->vf2();
    }
    Unk_2446610* p17 = self->field_80;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_926620_Self_80_48*>(&p17->field_48)->vf3();
        self->field_80 = nullptr;
    }
    self->field_80 = r3;
    Unk_15030e0(r3);
    Unk_23be978* p18 = self->field_78;
    Unk_2446610* p19 = self->field_80;
    void* p20 = p18->field_780;
    Unk_1503210(p19, p20);
    u8 v4 = p4->field_7a4;
    if (v4 != 0) {
        Unk_2446610* p21 = self->field_80;
        Unk_1503280(p21, &l0, true);
    }
    u32 r4 = Unk_909420(p4);
    Unk_23be978* p22 = self->field_78;
    Unk_921040_call(reinterpret_cast<const Unk_921040*>(p22), r4 != 0);
    Unk_23be978* p23 = self->field_78;
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(p23), false);
    Unk_23be978* p24 = self->field_78;
    Unk_920c60_call(p24);
}
