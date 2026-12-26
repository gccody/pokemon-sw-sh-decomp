// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_5cfaf0_Name;
struct Unk_e807f0;
struct Unk_eb8930_Params;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_23a0e68;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_23a0e68* field_0;
    u32 field_8;
    u8 _c[0x4];
    u16 field_10;
    u8 field_12;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_12, 0x12);
struct Unk_143a7a0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_143a7a0_Self_8;
struct Unk_143a7a0_Self_68;
struct Unk_23f6218;
struct Unk_143a7a0_Self {
    u64 _0[0x1];
    Unk_143a7a0_Self_8* field_8;
    u8 _10[0x58];
    Unk_143a7a0_Self_68* field_68;
    Unk_23a0e68* field_70;
    void* field_78;
    void* field_80;
    void* field_88;
    Unk_23f6218* field_90;
    Unk_23a0e68* field_98;
};
PKMN_OFFSET_ASSERT(Unk_143a7a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_143a7a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_143a7a0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_143a7a0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_143a7a0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_143a7a0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_143a7a0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_143a7a0_Self, field_98, 0x98);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_143a7a0_Self_8 {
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
    Unk_143a7a0_Self_8* field_8;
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
struct Unk_143a7a0_Result2;
struct Unk_143a7a0_Self_68_60_70;
struct Unk_143a7a0_Self_68_60 {
    virtual Unk_143a7a0_Result2* vf0();
    u8 _8[0x68];
    Unk_143a7a0_Self_68_60_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_143a7a0_Self_68_60, field_70, 0x70);
struct Unk_143a7a0_Self_68_60_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f6218 {
    void Unk_eb8930(const Unk_eb8930_Params&);
};
struct Unk_143a7a0_Self_68 {
    u64 _0[0xc];
    Unk_143a7a0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_143a7a0_Self_68, field_60, 0x60);
struct Unk_143a7a0_Result2 {
    Unk_143a7a0_Result2* field_0;
};
PKMN_OFFSET_ASSERT(Unk_143a7a0_Result2, field_0, 0x0);
struct Unk_143a7a0_Self_68_60_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_143a7a0_Self_68_60_70, field_48, 0x48);
struct Unk_243b980 {
    static Unk_143a7a0_Result2* Unk_GetType();
};
struct Unk_23f4660_0 {
    virtual ~Unk_23f4660_0();
    virtual void vf2();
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
    u8 _8[0x40];
};
struct Unk_23f4660_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4660_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4660 : Unk_23f4660_0, Unk_23f4660_48, Unk_23f4660_50 {
    ~Unk_23f4660();
    Unk_23f4660(void*, const char*, u64);
    u8 _58[0x574];
};
struct Unk_243b800 : Unk_23f4660 {
    ~Unk_243b800();
    Unk_243b800(void*, void*, u64);
    bool field_5cc;
    u8 _5cd[0x7];
    u16 field_5d4;
    u8 _5d6[0x2];
    u64 field_5d8;
    u64 field_5e0;
    u64 field_5e8;
    u64 field_5f0;
    u64 field_5f8;
    u64 field_600;
    u64 field_608;
    u64 field_610;
    u64 field_618;
    u8 _620[0x60];
    u64 field_680;
};
PKMN_OFFSET_ASSERT(Unk_243b800, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_243b800, field_5d4, 0x5d4);
PKMN_OFFSET_ASSERT(Unk_243b800, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_243b800, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_243b800, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_243b800, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_243b800, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_243b800, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_243b800, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_243b800, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_243b800, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_243b800, field_680, 0x680);
struct Unk_23c65c0;
struct Unk_143dc90_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23c65c0* vf2(u64, u64);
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
struct Unk_143dc90_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23c65c0 {
    Unk_23c65c0(void*, u64);
    u64 _0[0x1];
    Unk_143dc90_Arg1* field_8;
    Unk_23c65c0* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23c65c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c65c0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c65c0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c65c0, field_20, 0x20);
struct Unk_143dc90_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_143dc90_Arg2_0, field_48, 0x48);
struct Unk_14490b0_Self_2b0;
struct Unk_14490b0_Self {
    u64 _0[0x56];
    Unk_14490b0_Self_2b0* field_2b0;
    u8 _2b8[0x2f01];
    bool field_31b9;
};
PKMN_OFFSET_ASSERT(Unk_14490b0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_14490b0_Self, field_31b9, 0x31b9);
struct Unk_14490b0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14490b0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14490b0_Self_2b0, field_48, 0x48);
struct Unk_144b970_Local40_18;
struct Unk_144b970_Local40 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_144b970_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_144b970_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_144b970_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_144b970_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_144b970_Local40, field_18, 0x18);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_243c120 {
    u64 _0[0x98];
    void* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_243c120, field_4c0, 0x4c0);
struct Unk_144b970_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_144b970_Self {
    u64 _0[0xa9];
    Unk_a7bb80_Views* field_548;
    u8 _550[0x1b8];
    Unk_243c120* field_708;
};
PKMN_OFFSET_ASSERT(Unk_144b970_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_144b970_Self, field_708, 0x708);
struct Unk_23f6118 {
    u64 _0[0x98];
    void* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_23f6118, field_4c0, 0x4c0);
struct Unk_144b970_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_144b970_Local40_18, field_48, 0x48);
void Unk_143aea0(void*);
void Unk_e806b0(Unk_23f4660*, bool, bool);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_e807f0_call(Unk_e807f0*, bool);
extern u32 Unk_2771620;
extern u8 Unk_1f35390 __attribute__((visibility("hidden")));
void Unk_1446d20(u64);
void Unk_14ab040(u64, const u64&, bool);
extern u8 Unk_1f35490 __attribute__((visibility("hidden")));
u64 Unk_1500ea0(void*, void*);

// 0x710143a7a0
void Unk_143a7a0(void* a0) {
    Unk_143a7a0_Self* self = static_cast<Unk_143a7a0_Self*>(a0);
    Unk_d0c0_String l0("StateShowNoTips");
    Unk_23a0e68* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_143a7a0_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_143aea0(self);
    Unk_e806b0(static_cast<Unk_23f4660*>(self->field_78), false, true);
    Unk_e806b0(static_cast<Unk_23f4660*>(self->field_80), false, true);
    Unk_e806b0(static_cast<Unk_23f4660*>(self->field_88), false, true);
    l0.field_0 = nullptr;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8) = 0;
    l0.field_10 = 0x101;
    l0.field_12 = 1;
    Unk_143a7a0_Self_8* p1 = self->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1);
    ++r0->field_80;
    Unk_23a0e68* r1 = p1->vf2(0x80, 8);
    if (r1 == nullptr) {
        p1->vf23();
    }
    new (r1) Unk_23a0e68(0x100);
    r1->field_8 = p1;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_143a7a0_Self_70_48*>(&r1->field_48)->vf2();
    }
    Unk_23a0e68* p2 = self->field_98;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_143a7a0_Self_70_48*>(&p2->field_48)->vf3();
        self->field_98 = nullptr;
    }
    self->field_98 = r1;
    Unk_143a7a0_Self_68_60* p3 = self->field_68->field_60;
    Unk_143a7a0_Result2* r2 = p3->vf0();
    Unk_143a7a0_Result2* r3 = Unk_243b980::Unk_GetType();
    Unk_143a7a0_Result2* p4 = r2;
    for (;;) {
        if (p4 == r3) {
            break;
        }
        Unk_143a7a0_Result2* p5 = p4->field_0;
        p4 = p5;
    }
    Unk_143a7a0_Self_68_60_70* p6 = p3->field_70;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_143a7a0_Self_68_60_70_48*>(&p6->field_48)->vf2();
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p6), reinterpret_cast<u64*>(&Unk_1f35390),
                   reinterpret_cast<Unk_239a418*>(self->field_98));
        reinterpret_cast<Unk_143a7a0_Self_68_60_70_48*>(&p6->field_48)->vf3();
    } else {
        Unk_67d450(nullptr, reinterpret_cast<u64*>(&Unk_1f35390),
                   reinterpret_cast<Unk_239a418*>(self->field_98));
    }
    Unk_23f6218* p7 = self->field_90;
    l0.field_0 = self->field_98;
    l0.field_8 = 1;
    p7->Unk_eb8930(*reinterpret_cast<Unk_eb8930_Params*>(&l0));
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_90), false);
}

// 0x710143bda0
Unk_243b800::Unk_243b800(void* a0, void* a1, u64 a2)
    : Unk_23f4660(a0, static_cast<const char*>(a1), a2) {
    field_5cc = false;
    field_5d4 = 0;
    field_618 = 0;
    field_610 = 0;
    field_608 = 0;
    field_600 = 0;
    field_5f8 = 0;
    field_5f0 = 0;
    field_5e8 = 0;
    field_5e0 = 0;
    field_5d8 = 0;
    field_680 = 0xffffffff;
}

// 0x710143dc90
Unk_23c65c0* Unk_143dc90(void*, void* a1, void* a2, void* a3) {
    Unk_143dc90_Arg1* p1_ = static_cast<Unk_143dc90_Arg1*>(a1);
    Unk_143dc90_Arg2_0** p2_ = static_cast<Unk_143dc90_Arg2_0**>(a2);
    u64* p3_ = static_cast<u64*>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23c65c0* r1 = p1_->vf2(0x1a0, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_143dc90_Arg2_0* p0 = *p2_;
    Unk_143dc90_Arg2_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_143dc90_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    new (r1) Unk_23c65c0(&l0, *p3_);
    Unk_143dc90_Arg2_0* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_143dc90_Arg2_0_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x1a0;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x71014490b0
void Unk_14490b0(void* a0) {
    Unk_14490b0_Self* self = static_cast<Unk_14490b0_Self*>(a0);
    u8 v0 = self->field_31b9;
    self->field_31b9 = v0 ^ 1;
    if (v0 == 0) {
        Unk_1446d20(reinterpret_cast<u64>(self));
    }
    Unk_14490b0_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14490b0_Self_2b0_48*>(&p0->field_48)->vf2();
        Unk_14ab040(reinterpret_cast<u64>(p0), *reinterpret_cast<u64*>(&Unk_1f35490),
                    self->field_31b9);
        reinterpret_cast<Unk_14490b0_Self_2b0_48*>(&p0->field_48)->vf3();
        return;
    }
    Unk_14ab040(0, *reinterpret_cast<u64*>(&Unk_1f35490), self->field_31b9);
}

// 0x710144b970
void* Unk_144b970(void* a0) {
    Unk_144b970_Self* self = static_cast<Unk_144b970_Self*>(a0);
    Unk_a7bb80_Views* p0 = self->field_548;
    Unk_144b970_Local40 l0;
    l0.field_0 = 0x58828ba8efd1e515;
    l0.field_8 = reinterpret_cast<u64>("ViewMain");
    l0.field_10 = 8;
    l0.field_18 = nullptr;
    Unk_243c120* r0 = p0->Unk_a7bb80<Unk_243c120>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_144b970_Local40_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_144b970_Local40_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_a7bb80_Views* p2 = self->field_548;
    self->field_708 = r0;
    l0.field_0 = 0xe2c06acab97c29c2;
    l0.field_8 = reinterpret_cast<u64>("CommonOptionBar");
    l0.field_10 = 0xf;
    l0.field_18 = nullptr;
    Unk_23f6118* r1 = p2->Unk_a7bb80<Unk_23f6118>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_144b970_Local40_18* p3 = l0.field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_144b970_Local40_18_48*>(&p3->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    void* p4 = self->field_708->field_4c0;
    if (p4 != nullptr) {
        void* p5 = r1->field_4c0;
        if (p5 != nullptr) {
            return reinterpret_cast<void*>(Unk_1500ea0(p4, p5));
        }
        return p4;
    }
    return p4;
}
