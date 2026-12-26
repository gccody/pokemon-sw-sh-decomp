// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

namespace nn {
struct TimeSpan {
    s64 nanoseconds;
};
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
template <class A>
struct Unk_Deleter {
    Unk_Deleter& operator=(const Unk_Deleter& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        return *this;
    }

    A field_0;
    u64 field_8;
    u64 field_10;
};
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_239f910;
struct Unk_23a0e68;
struct Unk_130cb00_Self_ad0;
struct Unk_130cb00_Arg1;
struct Unk_130cb00_Self_af0;
struct Unk_130cb00_Self {
    u64 _0[0x36];
    Unk_239f910* field_1b0;
    Unk_239f910* field_1b8;
    u8 _1c0[0x900];
    Unk_23a0e68* field_ac0;
    u8 _ac8[0x4];
    u32 field_acc;
    Unk_130cb00_Self_ad0* field_ad0;
    Unk_130cb00_Arg1* field_ad8;
    u64 field_ae0;
    u64 field_ae8;
    Unk_130cb00_Self_af0* field_af0;
    Unk_Deleter<Unk_130cb00_Arg1*> field_af8;
};
PKMN_OFFSET_ASSERT(Unk_130cb00_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_130cb00_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_130cb00_Self, field_ac0, 0xac0);
PKMN_OFFSET_ASSERT(Unk_130cb00_Self, field_acc, 0xacc);
PKMN_OFFSET_ASSERT(Unk_130cb00_Self, field_ad0, 0xad0);
PKMN_OFFSET_ASSERT(Unk_130cb00_Self, field_ad8, 0xad8);
PKMN_OFFSET_ASSERT(Unk_130cb00_Self, field_ae0, 0xae0);
PKMN_OFFSET_ASSERT(Unk_130cb00_Self, field_ae8, 0xae8);
PKMN_OFFSET_ASSERT(Unk_130cb00_Self, field_af0, 0xaf0);
PKMN_OFFSET_ASSERT(Unk_130cb00_Self, field_af8, 0xaf8);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_130cb00_Arg1* field_8;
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
struct Unk_130cb00_Self_ac0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27ef310_Data_0 {
    u64 _0[0x1];
    Unk_239f910* field_8;
    Unk_130cb00_Arg1* field_10;
    Unk_239f910* field_18;
    u64 field_20;
    Unk_239f910* field_28;
    Unk_130cb00_Arg1* field_30;
    Unk_239f910* field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_27ef310_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27ef310_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27ef310_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27ef310_Data_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_27ef310_Data_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_27ef310_Data_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_27ef310_Data_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_27ef310_Data_0, field_40, 0x40);
struct Unk_239f910 {
    Unk_239f910(void*, u64, void*);
    u64 _0[0x17];
    u8 field_b8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239f910, field_b8, 0xb8);
struct Unk_130cb00_Self_ad0_30;
struct Unk_130cb00_Self_ad0 {
    Unk_130cb00_Arg1* field_0;
    u64 field_8;
    u8 field_10[0x20];
    Unk_130cb00_Self_ad0_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_130cb00_Self_ad0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_130cb00_Self_ad0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_130cb00_Self_ad0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_130cb00_Self_ad0, field_30, 0x30);
struct Unk_130cb00_Self_af0_30;
struct Unk_130cb00_Self_ad0_30 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_130cb00_Self_af0_30* vf2();
    virtual void vf3(void*);
    virtual void vf4();
    virtual void vf5();
};
struct Unk_130cb00_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0e68* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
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
struct Unk_130cb00_Self_af0 {
    Unk_130cb00_Arg1* field_0;
    u64 field_8;
    u8 field_10[0x20];
    Unk_130cb00_Self_af0_30* field_30;
    u8 _38[0x8];
    void* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_130cb00_Self_af0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_130cb00_Self_af0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_130cb00_Self_af0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_130cb00_Self_af0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_130cb00_Self_af0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_130cb00_Self_af0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_130cb00_Self_af0, field_50, 0x50);
struct Unk_130cb00_Self_af0_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern "C" void* memmove(void*, const void*, unsigned long);
void Unk_130cff0(void*);
bool Unk_130d1a0(void*);
namespace nn {
namespace os {
void SleepThread(nn::TimeSpan);
}
}  // namespace nn
void Unk_130d230(void*);
extern u32 Unk_2771620;
extern Unk_27ef310_Data_0* Unk_27ef310;

// 0x710130cb00
void Unk_130cb00(Unk_130cb00_Self* a0, void* a1, u32 a2) {
    Unk_130cb00_Arg1* p1_ = static_cast<Unk_130cb00_Arg1*>(a1);
    a0->field_acc = a2;
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r0->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p1_);
    u64 v2 = r0->field_80;
    r0->field_80 = v2 + 1;
    Unk_23a0e68* r1 = p1_->vf2(0x80, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23a0e68(0x202);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    u64 v3 = r0->field_80;
    r0->field_80 = v3 - 1;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_130cb00_Self_ac0_48*>(&r1->field_48)->vf2();
    }
    Unk_23a0e68* p0 = a0->field_ac0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_130cb00_Self_ac0_48*>(&p0->field_48)->vf3();
        a0->field_ac0 = nullptr;
    }
    a0->field_ac0 = r1;
    Unk_27ef310_Data_0* p1 = Unk_27ef310;
    p1->field_20 = 0x1100000;
    p1->field_10 = p1_;
    Unk_239f910* r2 = reinterpret_cast<Unk_239f910*>(p1_->vf2(0x1100000, 8));
    p1->field_18 = r2;
    if (r2 == nullptr) {
        Unk_130cb00_Arg1* p2 = p1->field_10;
        p2->vf23();
    }
    Unk_239f910* p3 = p1->field_18;
    new (p3) Unk_239f910(p3->field_b8, 0x10fff48, nullptr);
    p1->field_8 = p3;
    a0->field_1b0 = p3;
    Unk_27ef310_Data_0* p4 = Unk_27ef310;
    p4->field_40 = 0x800000;
    p4->field_30 = p1_;
    Unk_239f910* r3 = reinterpret_cast<Unk_239f910*>(p1_->vf2(0x800000, 8));
    p4->field_38 = r3;
    if (r3 == nullptr) {
        Unk_130cb00_Arg1* p5 = p4->field_30;
        p5->vf23();
    }
    Unk_239f910* p6 = p4->field_38;
    new (p6) Unk_239f910(p6->field_b8, 0x7fff48, nullptr);
    p4->field_28 = p6;
    a0->field_1b8 = p6;
    Unk_130cb00_Self_ad0* r4 = reinterpret_cast<Unk_130cb00_Self_ad0*>(p1_->vf2(0x40, 0x10));
    u32 v4 = Unk_2771620;
    Unk_17e9010_Result* r5 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
    u64 v5 = r5->field_80;
    if (v5 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r5)[v5] = reinterpret_cast<u64>(p1_);
    u64 v6 = r5->field_80;
    r5->field_80 = v6 + 1;
    r4->field_0 = p1_;
    r4->field_8 = 0xfffffffffffffff;
    r4->field_30 = nullptr;
    u64 v7 = r5->field_80;
    r5->field_80 = v7 - 1;
    Unk_130cb00_Self_ad0* p7 = a0->field_ad0;
    a0->field_ad0 = r4;
    Unk_130cb00_Arg1** p10;
    u64* p11;
    u64* p12;
    if (p7 != nullptr) {
        Unk_130cb00_Self_ad0_30* p8 = p7->field_30;
        if (static_cast<void*>(reinterpret_cast<Unk_130cb00_Self_ad0_30*>(p7->field_10)) != p8) {
            if (p8 != nullptr) {
                p8->vf5();
            }
        } else {
            p8->vf4();
        }
        Unk_130cb00_Arg1* p9 = a0->field_ad8;
        u64 v8 = a0->field_ae0;
        u64 v9 = a0->field_ae8;
        p9->vf3(p7, v8, v9);
        p10 = &a0->field_ad8;
        p11 = &a0->field_ae0;
        p12 = &a0->field_ae8;
    } else {
        p10 = &a0->field_ad8;
        p11 = &a0->field_ae0;
        p12 = &a0->field_ae8;
    }
    Unk_130cb00_Self_ad0* p13 = a0->field_ad0;
    *p10 = p1_;
    *p11 = 0x40;
    *p12 = 0x10;
    Unk_130cb00_Self_af0* r6 = reinterpret_cast<Unk_130cb00_Self_af0*>(p1_->vf2(0x60, 0x10));
    u32 v10 = Unk_2771620;
    Unk_17e9010_Result* r7 = nn::os::GetTlsValue(nn::os::TlsSlot{v10});
    u64 v11 = r7->field_80;
    if (v11 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r7)[v11] = reinterpret_cast<u64>(p1_);
    u64 v12 = r7->field_80;
    r7->field_80 = v12 + 1;
    Unk_130cb00_Arg1* p14 = p13->field_0;
    r6->field_0 = p14;
    u64 v13 = p13->field_8;
    r6->field_8 = v13;
    Unk_130cb00_Self_ad0_30* p15 = p13->field_30;
    if (p15 != nullptr) {
        if (static_cast<void*>(reinterpret_cast<Unk_130cb00_Self_ad0_30*>(p13->field_10)) != p15) {
            r6->field_30 = p15->vf2();
        } else {
            r6->field_30 = reinterpret_cast<Unk_130cb00_Self_af0_30*>(r6->field_10);
            Unk_130cb00_Self_ad0_30* p16 = p13->field_30;
            p16->vf3(reinterpret_cast<Unk_130cb00_Self_af0_30*>(r6->field_10));
        }
    } else {
        r6->field_30 = nullptr;
    }
    u64 v14 = r6->field_8;
    r6->field_40 = nullptr;
    r6->field_48 = 0;
    r6->field_50 = 0;
    if (v14 <= 0x3ff) {
        abort();
    }
    Unk_130cb00_Arg1* p17 = r6->field_0;
    Unk_23a0e68* r8 = p17->vf2(0x4000, 8);
    void* p18 = r6->field_40;
    void* p25;
    if (p18 != nullptr) {
        u64 v15 = r6->field_48;
        void* p19 = static_cast<Unk_Stride<0x10>*>(p18) + v15;
        void* p20;
        if (v15 != 0) {
            u64 v16 = v15 << 4;
            memmove(r8, static_cast<const void*>(p18), v16);
            p20 = reinterpret_cast<u8*>(r8) + v16;
        } else {
            p20 = r8;
        }
        u64 v17 = r6->field_48;
        u64 v18 = reinterpret_cast<u64>(static_cast<Unk_Stride<0x10>*>(p18) + v17) -
                  reinterpret_cast<u64>(p19);
        void* p21 = static_cast<Unk_Stride<0x10>*>(p18) + v17;
        void* p22;
        if (p21 == p19) {
            p22 = p20;
        } else {
            memmove(p20, static_cast<const void*>(p19), v18);
            p22 = static_cast<u8*>(p20) + v18;
        }
        u64 v19 = r6->field_50;
        Unk_130cb00_Arg1* p23 = r6->field_0;
        void* p24 = r6->field_40;
        p23->vf3(p24, v19 << 4, 8);
        p25 = p22;
    } else {
        p25 = r8;
    }
    r6->field_40 = r8;
    r6->field_48 = static_cast<s64>(reinterpret_cast<u64>(p25) - reinterpret_cast<u64>(r8)) >> 4;
    r6->field_50 = 0x400;
    u64 v20 = r7->field_80;
    r7->field_80 = v20 - 1;
    Unk_130cb00_Self_af0* p26 = a0->field_af0;
    a0->field_af0 = r6;
    if (p26 != nullptr) {
        u64 v21 = p26->field_50;
        if (v21 != 0) {
            void* p27 = p26->field_40;
            p26->field_0->vf3(p27, v21 << 4, 8);
            Unk_130cb00_Arg1* p28 = p26->field_0;
        }
        Unk_130cb00_Self_af0_30* p29 = p26->field_30;
        if (static_cast<void*>(reinterpret_cast<Unk_130cb00_Self_af0_30*>(p26->field_10)) != p29) {
            if (p29 != nullptr) {
                p29->vf5();
            }
        } else {
            p29->vf4();
        }
        Unk_130cb00_Arg1* p30 = a0->field_af8.field_0;
        u64 v22 = a0->field_af8.field_8;
        u64 v23 = a0->field_af8.field_10;
        p30->vf3(p26, v22, v23);
    }
    a0->field_af8 = Unk_Deleter<Unk_130cb00_Arg1*>{p1_, 0x60, 0x10};
    Unk_130cff0(a0);
    if (!Unk_130d1a0(a0)) {
        do {
            nn::os::SleepThread(nn::TimeSpan{0xf42400});
        } while (!Unk_130d1a0(a0));
    }
    Unk_130d230(a0);
}
