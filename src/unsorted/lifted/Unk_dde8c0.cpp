// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_dde8c0_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_dde8c0_Arg1_0;
struct Unk_dde8c0_Self {
    Unk_dde8c0_Self_0* field_0;
    u8 _8[0x38];
    Unk_dde8c0_Arg1_0** field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_dde8c0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_dde8c0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_dde8c0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_dde8c0_Self, field_50, 0x50);
struct Unk_dde8c0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dde8c0_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dde8c0_Arg1_0, field_48, 0x48);
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_ddecb0_Arg1;
struct Unk_23f0a88 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_23f0a88(void*);
    u64 field_60;
    u64 field_68;
    Unk_ddecb0_Arg1* field_70;
    u64 field_78;
    u8 _80[0x20];
    u64 field_a0;
    u8 _a8[0x8];
    Unk_ddecb0_Arg1* field_b0;
    u64 field_b8;
    u8 _c0[0x20];
    u64 field_e0;
    u8 _e8[0x8];
    void* field_f0;
    u64 field_f8;
    u64 field_100;
};
PKMN_OFFSET_ASSERT(Unk_23f0a88, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f0a88, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23f0a88, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23f0a88, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23f0a88, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23f0a88, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23f0a88, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23f0a88, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23f0a88, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23f0a88, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23f0a88, field_100, 0x100);
struct Unk_23f09d8 : Unk_23f0a88 {
    ~Unk_23f09d8();
    Unk_23f09d8(void*);
    u8 _108[0x8];
    u64 field_110;
    u64 field_118;
    u64 field_120;
};
PKMN_OFFSET_ASSERT(Unk_23f09d8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23f09d8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23f09d8, field_120, 0x120);
struct Unk_ddecb0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
};
struct Unk_de2d50_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_de2d50_Arg1_0;
struct Unk_de2d50_Self {
    Unk_de2d50_Self_0* field_0;
    u8 _8[0x38];
    Unk_de2d50_Arg1_0** field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_de2d50_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_de2d50_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_de2d50_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_de2d50_Self, field_50, 0x50);
struct Unk_de2d50_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_de2d50_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_de2d50_Arg1_0, field_48, 0x48);
struct Unk_de3060_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_de3060_Arg1_0;
struct Unk_de3060_Self {
    Unk_de3060_Self_0* field_0;
    u8 _8[0x38];
    Unk_de3060_Arg1_0** field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_de3060_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_de3060_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_de3060_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_de3060_Self, field_50, 0x50);
struct Unk_de3060_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_de3060_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_de3060_Arg1_0, field_48, 0x48);
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d378, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_236d378, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_236d378, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_23f0ca8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_de46d0_Self_78;
struct Unk_de46d0_Return {
    Unk_de46d0_Return() {}
    Unk_de46d0_Return(const Unk_de46d0_Return&);
    Unk_de46d0_Self_78* field_0;
};
PKMN_OFFSET_ASSERT(Unk_de46d0_Return, field_0, 0x0);
struct Unk_de46d0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_de46d0_Self {
    u64 _0[0xf];
    Unk_de46d0_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_de46d0_Self, field_78, 0x78);
struct Unk_de46d0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_de46d0_Self_78, field_48, 0x48);
struct Unk_de46f0_Self_80;
struct Unk_de46f0_Return {
    Unk_de46f0_Return() {}
    Unk_de46f0_Return(const Unk_de46f0_Return&);
    Unk_de46f0_Self_80* field_0;
};
PKMN_OFFSET_ASSERT(Unk_de46f0_Return, field_0, 0x0);
struct Unk_de46f0_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_de46f0_Self {
    u64 _0[0x10];
    Unk_de46f0_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_de46f0_Self, field_80, 0x80);
struct Unk_de46f0_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_de46f0_Self_80, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
struct Unk_dde580_Element;
void Unk_dde580(void*, void*, u64, Unk_dde580_Element*, u64, void*);
inline Unk_23f0a88::Unk_23f0a88(void* a0) : Unk_239a418() {
    Unk_ddecb0_Arg1* p1_ = static_cast<Unk_ddecb0_Arg1*>(a0);
    field_a0 = 0;
    field_60 = 0;
    field_68 = 0;
    field_70 = p1_;
    field_78 = 0x1fffffffffffffff;
    void* p0 = &field_b0;
    field_b0 = p1_;
    field_b8 = 0x1fffffffffffffff;
    field_e0 = 0;
    field_f0 = nullptr;
    field_f8 = 0;
    field_100 = 0;
    Unk_dde580(
        p0, p1_->vf2(0x320, 8), 0x64,
        reinterpret_cast<Unk_dde580_Element*>(static_cast<Unk_Stride<0x8>*>(field_f0) + field_f8),
        0, nullptr);
}

// 0x7100dde8c0
void Unk_dde8c0(void* a0, void* a1, u64 a2, void* a3, u64 a4, void* a5) {
    Unk_dde8c0_Self* self = static_cast<Unk_dde8c0_Self*>(a0);
    Unk_dde8c0_Arg1_0** p1_ = static_cast<Unk_dde8c0_Arg1_0**>(a1);
    Unk_dde8c0_Arg1_0** p3_ = static_cast<Unk_dde8c0_Arg1_0**>(a3);
    Unk_dde8c0_Arg1_0** p5_ = static_cast<Unk_dde8c0_Arg1_0**>(a5);
    Unk_dde8c0_Arg1_0** p0 = self->field_40;
    Unk_dde8c0_Arg1_0** p6;
    if (p0 != p3_ && p0 != nullptr) {
        Unk_dde8c0_Arg1_0** p1 = p1_;
        Unk_dde8c0_Arg1_0** p2 = p0;
        do {
            u32 v0 = Unk_2771620;
            Unk_dde8c0_Self_0* p3 = self->field_0;
            Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
            u64 v1 = r0->field_80;
            if (v1 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p3);
            u64 v2 = r0->field_80;
            r0->field_80 = v2 + 1;
            Unk_dde8c0_Arg1_0* p4 = *p2;
            Unk_dde8c0_Arg1_0** p5 = p2 + 1;
            *p2 = nullptr;
            *p1 = p4;
            u64 v3 = r0->field_80;
            r0->field_80 = v3 - 1;
            p6 = p1 + 1;
            p1 = p1 + 1;
            p2 = p5;
        } while (p3_ != p2);
    } else {
        p6 = p1_;
    }
    Unk_dde8c0_Self_0* p7 = self->field_0;
    u32 v4 = Unk_2771620;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
    u64 v5 = r1->field_80;
    if (v5 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v5] = reinterpret_cast<u64>(p7);
    u64 v6 = r1->field_80;
    r1->field_80 = v6 + 1;
    Unk_dde8c0_Arg1_0* p8 = *p5_;
    *p5_ = nullptr;
    *p6 = p8;
    u64 v7 = r1->field_80;
    Unk_dde8c0_Arg1_0** p9 = &p6[a4];
    r1->field_80 = v7 - 1;
    Unk_dde8c0_Arg1_0** p21;
    if (p0 != nullptr) {
        u64 v8 = self->field_48;
        Unk_dde8c0_Arg1_0** p10 = &p0[v8];
        u64 v14;
        Unk_dde8c0_Arg1_0** p16;
        Unk_dde8c0_Arg1_0** p17;
        if (p10 != p3_) {
            Unk_dde8c0_Arg1_0** p11 = p3_;
            Unk_dde8c0_Arg1_0** p12 = p9;
            do {
                u32 v9 = Unk_2771620;
                Unk_dde8c0_Self_0* p13 = self->field_0;
                Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v9});
                u64 v10 = r2->field_80;
                if (v10 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r2)[v10] = reinterpret_cast<u64>(p13);
                u64 v11 = r2->field_80;
                r2->field_80 = v11 + 1;
                Unk_dde8c0_Arg1_0* p14 = *p11;
                Unk_dde8c0_Arg1_0** p15 = p11 + 1;
                *p11 = nullptr;
                *p12 = p14;
                u64 v12 = r2->field_80;
                r2->field_80 = v12 - 1;
                p11 = p15;
                p12 = p12 + 1;
            } while (p10 != p11);
            u64 v13 = self->field_48;
            v14 = v13;
            p16 = p0;
            p17 = p12;
        } else {
            v14 = v8;
            p16 = p0;
            p17 = p9;
        }
        for (;;) {
            if (v14 == 0) {
                break;
            }
            Unk_dde8c0_Arg1_0* p18 = *p16;
            u64 v15 = v14 - 1;
            if (p18 != nullptr) {
                reinterpret_cast<Unk_dde8c0_Arg1_0_48*>(&p18->field_48)->vf3();
                *p16 = nullptr;
                v14 = v15;
                p16 = p16 + 1;
            } else {
                v14 = v15;
                p16 = p16 + 1;
            }
        }
        u64 v16 = self->field_50;
        Unk_dde8c0_Self_0* p19 = self->field_0;
        void* p20 = self->field_40;
        p19->vf3(p20, v16 << 3, 8);
        p21 = p17;
    } else {
        p21 = p9;
    }
    self->field_40 = p1_;
    self->field_48 = static_cast<s64>(reinterpret_cast<u64>(p21) - reinterpret_cast<u64>(p1_)) >> 3;
    self->field_50 = a2;
}

// 0x7100ddecb0
Unk_23f09d8::Unk_23f09d8(void* a0) : Unk_23f0a88(a0) {
    Unk_ddecb0_Arg1* p1_ = static_cast<Unk_ddecb0_Arg1*>(a0);
    field_110 = 0;
    field_118 = 0;
    field_120 = 0;
}

// 0x7100de2d50
void Unk_de2d50(void* a0, void* a1, u64 a2, void* a3, u64 a4, void* a5) {
    Unk_de2d50_Self* self = static_cast<Unk_de2d50_Self*>(a0);
    Unk_de2d50_Arg1_0** p1_ = static_cast<Unk_de2d50_Arg1_0**>(a1);
    Unk_de2d50_Arg1_0** p3_ = static_cast<Unk_de2d50_Arg1_0**>(a3);
    Unk_de2d50_Arg1_0** p5_ = static_cast<Unk_de2d50_Arg1_0**>(a5);
    Unk_de2d50_Arg1_0** p0 = self->field_40;
    Unk_de2d50_Arg1_0** p6;
    if (p0 != p3_ && p0 != nullptr) {
        Unk_de2d50_Arg1_0** p1 = p1_;
        Unk_de2d50_Arg1_0** p2 = p0;
        do {
            u32 v0 = Unk_2771620;
            Unk_de2d50_Self_0* p3 = self->field_0;
            Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
            u64 v1 = r0->field_80;
            if (v1 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p3);
            u64 v2 = r0->field_80;
            r0->field_80 = v2 + 1;
            Unk_de2d50_Arg1_0* p4 = *p2;
            Unk_de2d50_Arg1_0** p5 = p2 + 1;
            *p2 = nullptr;
            *p1 = p4;
            u64 v3 = r0->field_80;
            r0->field_80 = v3 - 1;
            p6 = p1 + 1;
            p1 = p1 + 1;
            p2 = p5;
        } while (p3_ != p2);
    } else {
        p6 = p1_;
    }
    Unk_de2d50_Self_0* p7 = self->field_0;
    u32 v4 = Unk_2771620;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
    u64 v5 = r1->field_80;
    if (v5 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v5] = reinterpret_cast<u64>(p7);
    u64 v6 = r1->field_80;
    r1->field_80 = v6 + 1;
    Unk_de2d50_Arg1_0* p8 = *p5_;
    *p5_ = nullptr;
    *p6 = p8;
    u64 v7 = r1->field_80;
    Unk_de2d50_Arg1_0** p9 = &p6[a4];
    r1->field_80 = v7 - 1;
    Unk_de2d50_Arg1_0** p21;
    if (p0 != nullptr) {
        u64 v8 = self->field_48;
        Unk_de2d50_Arg1_0** p10 = &p0[v8];
        u64 v14;
        Unk_de2d50_Arg1_0** p16;
        Unk_de2d50_Arg1_0** p17;
        if (p10 != p3_) {
            Unk_de2d50_Arg1_0** p11 = p3_;
            Unk_de2d50_Arg1_0** p12 = p9;
            do {
                u32 v9 = Unk_2771620;
                Unk_de2d50_Self_0* p13 = self->field_0;
                Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v9});
                u64 v10 = r2->field_80;
                if (v10 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r2)[v10] = reinterpret_cast<u64>(p13);
                u64 v11 = r2->field_80;
                r2->field_80 = v11 + 1;
                Unk_de2d50_Arg1_0* p14 = *p11;
                Unk_de2d50_Arg1_0** p15 = p11 + 1;
                *p11 = nullptr;
                *p12 = p14;
                u64 v12 = r2->field_80;
                r2->field_80 = v12 - 1;
                p11 = p15;
                p12 = p12 + 1;
            } while (p10 != p11);
            u64 v13 = self->field_48;
            v14 = v13;
            p16 = p0;
            p17 = p12;
        } else {
            v14 = v8;
            p16 = p0;
            p17 = p9;
        }
        for (;;) {
            if (v14 == 0) {
                break;
            }
            Unk_de2d50_Arg1_0* p18 = *p16;
            u64 v15 = v14 - 1;
            if (p18 != nullptr) {
                reinterpret_cast<Unk_de2d50_Arg1_0_48*>(&p18->field_48)->vf3();
                *p16 = nullptr;
                v14 = v15;
                p16 = p16 + 1;
            } else {
                v14 = v15;
                p16 = p16 + 1;
            }
        }
        u64 v16 = self->field_50;
        Unk_de2d50_Self_0* p19 = self->field_0;
        void* p20 = self->field_40;
        p19->vf3(p20, v16 << 3, 8);
        p21 = p17;
    } else {
        p21 = p9;
    }
    self->field_40 = p1_;
    self->field_48 = static_cast<s64>(reinterpret_cast<u64>(p21) - reinterpret_cast<u64>(p1_)) >> 3;
    self->field_50 = a2;
}

// 0x7100de3060
void Unk_de3060(void* a0, void* a1, u64 a2, void* a3, u64 a4, void* a5) {
    Unk_de3060_Self* self = static_cast<Unk_de3060_Self*>(a0);
    Unk_de3060_Arg1_0** p1_ = static_cast<Unk_de3060_Arg1_0**>(a1);
    Unk_de3060_Arg1_0** p3_ = static_cast<Unk_de3060_Arg1_0**>(a3);
    Unk_de3060_Arg1_0** p5_ = static_cast<Unk_de3060_Arg1_0**>(a5);
    Unk_de3060_Arg1_0** p0 = self->field_40;
    Unk_de3060_Arg1_0** p6;
    if (p0 != p3_ && p0 != nullptr) {
        Unk_de3060_Arg1_0** p1 = p1_;
        Unk_de3060_Arg1_0** p2 = p0;
        do {
            u32 v0 = Unk_2771620;
            Unk_de3060_Self_0* p3 = self->field_0;
            Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
            u64 v1 = r0->field_80;
            if (v1 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p3);
            u64 v2 = r0->field_80;
            r0->field_80 = v2 + 1;
            Unk_de3060_Arg1_0* p4 = *p2;
            Unk_de3060_Arg1_0** p5 = p2 + 1;
            *p2 = nullptr;
            *p1 = p4;
            u64 v3 = r0->field_80;
            r0->field_80 = v3 - 1;
            p6 = p1 + 1;
            p1 = p1 + 1;
            p2 = p5;
        } while (p3_ != p2);
    } else {
        p6 = p1_;
    }
    Unk_de3060_Self_0* p7 = self->field_0;
    u32 v4 = Unk_2771620;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
    u64 v5 = r1->field_80;
    if (v5 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v5] = reinterpret_cast<u64>(p7);
    u64 v6 = r1->field_80;
    r1->field_80 = v6 + 1;
    Unk_de3060_Arg1_0* p8 = *p5_;
    *p5_ = nullptr;
    *p6 = p8;
    u64 v7 = r1->field_80;
    Unk_de3060_Arg1_0** p9 = &p6[a4];
    r1->field_80 = v7 - 1;
    Unk_de3060_Arg1_0** p21;
    if (p0 != nullptr) {
        u64 v8 = self->field_48;
        Unk_de3060_Arg1_0** p10 = &p0[v8];
        u64 v14;
        Unk_de3060_Arg1_0** p16;
        Unk_de3060_Arg1_0** p17;
        if (p10 != p3_) {
            Unk_de3060_Arg1_0** p11 = p3_;
            Unk_de3060_Arg1_0** p12 = p9;
            do {
                u32 v9 = Unk_2771620;
                Unk_de3060_Self_0* p13 = self->field_0;
                Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v9});
                u64 v10 = r2->field_80;
                if (v10 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r2)[v10] = reinterpret_cast<u64>(p13);
                u64 v11 = r2->field_80;
                r2->field_80 = v11 + 1;
                Unk_de3060_Arg1_0* p14 = *p11;
                Unk_de3060_Arg1_0** p15 = p11 + 1;
                *p11 = nullptr;
                *p12 = p14;
                u64 v12 = r2->field_80;
                r2->field_80 = v12 - 1;
                p11 = p15;
                p12 = p12 + 1;
            } while (p10 != p11);
            u64 v13 = self->field_48;
            v14 = v13;
            p16 = p0;
            p17 = p12;
        } else {
            v14 = v8;
            p16 = p0;
            p17 = p9;
        }
        for (;;) {
            if (v14 == 0) {
                break;
            }
            Unk_de3060_Arg1_0* p18 = *p16;
            u64 v15 = v14 - 1;
            if (p18 != nullptr) {
                reinterpret_cast<Unk_de3060_Arg1_0_48*>(&p18->field_48)->vf3();
                *p16 = nullptr;
                v14 = v15;
                p16 = p16 + 1;
            } else {
                v14 = v15;
                p16 = p16 + 1;
            }
        }
        u64 v16 = self->field_50;
        Unk_de3060_Self_0* p19 = self->field_0;
        void* p20 = self->field_40;
        p19->vf3(p20, v16 << 3, 8);
        p21 = p17;
    } else {
        p21 = p9;
    }
    self->field_40 = p1_;
    self->field_48 = static_cast<s64>(reinterpret_cast<u64>(p21) - reinterpret_cast<u64>(p1_)) >> 3;
    self->field_50 = a2;
}

// 0x7100de46d0
Unk_de46d0_Return Unk_de46d0(void* a0) {
    Unk_de46d0_Self* self = static_cast<Unk_de46d0_Self*>(a0);
    Unk_de46d0_Return result;
    Unk_de46d0_Self_78* p0 = self->field_78;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_de46d0_Self_78_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x7100de46f0
Unk_de46f0_Return Unk_de46f0(void* a0) {
    Unk_de46f0_Self* self = static_cast<Unk_de46f0_Self*>(a0);
    Unk_de46f0_Return result;
    Unk_de46f0_Self_80* p0 = self->field_80;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_de46f0_Self_80_48*>(&p0->field_48)->vf2();
    return result;
}
