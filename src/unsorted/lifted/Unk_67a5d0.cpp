// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1796d40;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_23a0ca0_0 {
    virtual void vf0();
    virtual ~Unk_23a0ca0_0() {}
};
struct Unk_23a0ca0 : Unk_23a0ca0_0 {
    ~Unk_23a0ca0();
    u8 _8[0x8];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23a0ca0, field_10, 0x10);
struct Unk_23a0cc8 {
    ~Unk_23a0cc8();
};
struct Unk_67f550_Self_58;
struct Unk_67f550_Self_60;
struct Unk_67f550_Self_70;
struct Unk_67f550_Self_88;
struct Unk_67f550_Self_c8;
struct Unk_67f550_Self_278;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_67f550_Self_58* field_58;
    Unk_67f550_Self_60* field_60;
    u8 _68[0x8];
    Unk_67f550_Self_70* field_70;
    Unk_67f550_Self_70* field_78;
    u64 field_80;
    Unk_67f550_Self_88* field_88;
    u8 _90[0x30];
    u8 field_c0[0x8];
    Unk_67f550_Self_c8* field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u8 field_f0[0x60];
    u64 field_150;
    u64 field_158;
    u64 field_160;
    u64 field_168;
    u8 field_170[0x60];
    u8 field_1d0[0xa0];
    u64 field_270;
    Unk_67f550_Self_278* field_278;
    u64 field_280;
    u64 field_288;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_239a418, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_239a418, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_239a418, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_239a418, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_239a418, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_239a418, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_239a418, field_288, 0x288);
struct Unk_23a1008 : Unk_239a418 {
    ~Unk_23a1008();
    virtual void vf6();
    static void operator delete(void*) {}
};
struct Unk_67f550_Self_278 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_67f550_Self_c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_67f550_Self_70_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_67f550_Self_70;
struct Unk_67f550_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_67f550_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_67f550_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_67f550_Self_c8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67f550_Self_c8, field_48, 0x48);
struct Unk_67f550_Self_70_m8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67f550_Self_70_m8, field_48, 0x48);
struct Unk_67f550_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67f550_Self_60, field_48, 0x48);
struct Unk_67f550_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67f550_Self_58, field_48, 0x48);
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_682210_Local90 {
    u64 field_0;
    u64 field_8;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u32 field_1c;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    bool field_34;
    u8 _35[0x3];
    u32 field_38;
    u8 _3c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_682210_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_682210_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_682210_Local90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_682210_Local90, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_682210_Local90, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_682210_Local90, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_682210_Local90, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_682210_Local90, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_682210_Local90, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_682210_Local90, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_682210_Local90, field_38, 0x38);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_239b788;
struct Unk_682210_Arg5_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239b788* vf2(u64, u64);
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
struct Unk_239b788 {
    Unk_239b788(void*);
    u64 _0[0x1];
    Unk_682210_Arg5_8* field_8;
    Unk_239b788* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239b788, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239b788, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239b788, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239b788, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239b788, field_48, 0x48);
struct Unk_682210_Result1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_682210_Arg4 {
    u32 _0[0x3];
    u32 field_c;
    u8 _10[0x4];
    u32 field_14;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_682210_Arg4, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_682210_Arg4, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_682210_Arg4, field_18, 0x18);
struct Unk_682210_Arg5 {
    u64 _0[0x1];
    Unk_682210_Arg5_8* field_8;
    u8 _10[0x590];
    u8 field_5a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_682210_Arg5, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_682210_Arg5, field_5a0, 0x5a0);
struct Unk_682210_S0 {
    u64 _0[0x3e];
};
struct Unk_683b00_Self {
    u64 _0[0x6];
    struct {
        u8 field_30[0x1c];
    };
    u8 _4c[0x1];
    u8 field_4d;
};
PKMN_OFFSET_ASSERT(Unk_683b00_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_683b00_Self, field_4d, 0x4d);
struct Unk_686e10_Self {
    u32 field_0;
    bool field_4;
    u8 _5[0x3];
    u64 field_8;
    u8 field_10[0x20];
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_686e10_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_686e10_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_686e10_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_686e10_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_686e10_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_686e10_Self, field_38, 0x38);
void Unk_67f970(void*);
void Unk_5e2bc0(Unk_239a418*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
Unk_682210_S0 Unk_6829a0(u64);
u64 Unk_5ff2a0(u64);
u64 Unk_5fd030(u64);
u64 Unk_5fd000(u64);
Unk_239b788** Unk_682b30(void*, void*);
void Unk_682dd0(void*);
extern u32 Unk_2771620;
void Unk_683830();
void Unk_1796d40_set(Unk_1796d40*);
inline Unk_239a418::~Unk_239a418() {
    Unk_67f550_Self_58* p0 = static_cast<Unk_23a1008*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_67f550_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_23a1008*>(this)->field_58 = nullptr;
}

// 0x710067a5d0
Unk_23a0ca0::~Unk_23a0ca0() {
    reinterpret_cast<Unk_23a0cc8*>(field_10)->~Unk_23a0cc8();
}

// 0x710067f550
Unk_23a1008::~Unk_23a1008() {
    u64 v0 = field_270;
    field_270 = 0;
    if (v0 != 0) {
        field_278->vf3(v0, field_280, field_288);
    }
    Unk_67f970(field_1d0);
    new (reinterpret_cast<u8*>(this) + 0xc0) Unk_236d3d8;
    Unk_67f550_Self_c8* p1 = field_c8;
    if (p1 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), field_c0);
        Unk_67f550_Self_c8* p2 = field_c8;
        field_c8 = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_67f550_Self_c8_48*>(&p2->field_48)->vf3();
        }
    } else {
        field_c8 = nullptr;
    }
    u64 v1 = field_158;
    if (v1 != 0) {
        void* p3 = field_170;
        field_160 = 0;
        field_168 = 0;
        field_150 = 0;
        field_158 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    u64 v2 = field_d8;
    if (v2 != 0) {
        void* p4 = field_f0;
        field_e0 = 0;
        field_e8 = 0;
        field_d0 = 0;
        field_d8 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p4);
    }
    Unk_67f550_Self_c8* p5 = field_c8;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_67f550_Self_c8_48*>(&p5->field_48)->vf3();
        field_c8 = nullptr;
    }
    Unk_67f550_Self_70* p6 = field_70;
    if (p6 != nullptr) {
        Unk_67f550_Self_70* p7 = field_78;
        if (p7 != p6) {
            Unk_67f550_Self_70* p8 = p7;
            do {
                Unk_67f550_Self_70_m8* p9 =
                    *reinterpret_cast<Unk_67f550_Self_70_m8**>(reinterpret_cast<u8*>(p8) - 0x8);
                Unk_67f550_Self_70* p10 =
                    reinterpret_cast<Unk_67f550_Self_70*>(reinterpret_cast<u8*>(p8) - 0x20);
                if (p9 != nullptr) {
                    reinterpret_cast<Unk_67f550_Self_70_m8_48*>(&p9->field_48)->vf3();
                    *reinterpret_cast<Unk_67f550_Self_70_m8**>(reinterpret_cast<u8*>(p8) - 0x8) =
                        nullptr;
                }
                p8 = p10;
            } while (p6 != p8);
        }
        void* p11 = field_70;
        field_78 = p6;
        field_88->vf3(p11, field_80 - reinterpret_cast<u64>(p11), 8);
    }
    Unk_67f550_Self_60* p12 = field_60;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_67f550_Self_60_48*>(&p12->field_48)->vf3();
        field_60 = nullptr;
    }
}

// 0x7100682210
bool Unk_682210(void* a0, void* a1, void* a2, u64, void* a4, void* a5) {
    u64* self = static_cast<u64*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    u64* p2_ = static_cast<u64*>(a2);
    Unk_682210_Arg4* p4_ = static_cast<Unk_682210_Arg4*>(a4);
    Unk_682210_Arg5* p5_ = static_cast<Unk_682210_Arg5*>(a5);
    Unk_682210_Local90 l0;
    l0.field_20 = 0x800000008;
    l0.field_28 = 0x100000b01;
    l0.field_30 = 1;
    l0.field_34 = false;
    l0.field_38 = 0;
    l0.field_14 = p4_->field_14;
    l0.field_18 = p4_->field_18;
    u32 v0 = p4_->field_c;
    l0.field_1c = v0;
    l0.field_10 = v0;
    l0.field_0 = 0;
    l0.field_8 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x14);
    Unk_682210_Arg5_8* p0 = p5_->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r0->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_239b788* r1 = p0->vf2(0x4a8, 8);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_239b788(&l0);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x4a8;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_682210_Result1_48*>(&r1->field_48)->vf2();
    }
    Unk_682210_S0 l1 = Unk_6829a0(reinterpret_cast<u64>(r1));
    *self = Unk_5ff2a0(reinterpret_cast<u64>(r1));
    *p1_ = Unk_5fd030(reinterpret_cast<u64>(&l1));
    *p2_ = Unk_5fd000(reinterpret_cast<u64>(&l1));
    void* p1 = p5_->field_5a0;
    u64 l2;
    l2 = *self;
    Unk_239b788** r2 = Unk_682b30(p1, &l2);
    Unk_239b788* p2 = *r2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_682210_Result1_48*>(&p2->field_48)->vf3();
        *r2 = nullptr;
    }
    *r2 = r1;
    Unk_682dd0(&l1);
    return false;
}

// 0x7100683b00
void Unk_683b00(void* a0, void* a1) {
    Unk_683b00_Self* self = static_cast<Unk_683b00_Self*>(a0);
    *reinterpret_cast<Unk_Block<0x1c>*>(self->field_30) = *static_cast<Unk_Block<0x1c>*>(a1);
    self->field_4d = 1;
    Unk_683830();
}

// 0x7100686e10
void Unk_686e10(void* a0) {
    Unk_686e10_Self* self = static_cast<Unk_686e10_Self*>(a0);
    self->field_8 = 0;
    void* p0 = self->field_10;
    self->field_4 = false;
    self->field_0 = 0;
    Unk_1796d40_set(static_cast<Unk_1796d40*>(p0));
    self->field_30 = 0x3f800000;
    self->field_38 = 0;
}
