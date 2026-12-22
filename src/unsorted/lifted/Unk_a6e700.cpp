// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1253b10_Manager;
struct Unk_239a418_Allocator;
struct Unk_239a418_Handle;
struct Unk_23c5e18;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_a6e700_Self_88 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_a6e700_Self_88, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a6e700_Self_88, field_54, 0x54);
struct Unk_a6e700_Arg1_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
template <>
struct Unk_239a418_Ref<Unk_239a418_Handle> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_a6e700_Self_88* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239a418_Handle>, field_0, 0x0);
struct Unk_a6e700_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a6e700_Self {
    u8 _0[0x68];
    u32 field_68;
    u8 _6c[0x1c];
    Unk_a6e700_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_a6e700_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_a6e700_Self, field_88, 0x88);
struct Unk_24ba560_Data_0 {
    u8 _0[0x268];
    void* field_268;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_268, 0x268);
struct Unk_a6e700_Arg1_60;
struct Unk_a6e700_Arg1 {
    u8 _0[0x60];
    Unk_a6e700_Arg1_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_a6e700_Arg1, field_60, 0x60);
struct Unk_a6e700_Arg1_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a6e700_Arg1_60, field_48, 0x48);
struct Unk_23f4318_0 {
    virtual ~Unk_23f4318_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23f4318_48 {
    virtual ~Unk_23f4318_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4318_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4318_50() {}
};
struct Unk_23f4318 : Unk_23f4318_0, Unk_23f4318_48, Unk_23f4318_50 {
    ~Unk_23f4318();
    u8 _58[0x8];
};
struct Unk_a703a0_Self_60;
struct Unk_a703a0_Self_68;
struct Unk_a703a0_Self_70;
struct Unk_a703a0_Self_78;
struct Unk_a703a0_Self_80;
struct Unk_a703a0_Self_88;
struct Unk_23c5d68 : Unk_23f4318 {
    ~Unk_23c5d68();
    static void operator delete(void*) {}
    Unk_a703a0_Self_60* field_60;
    Unk_a703a0_Self_68* field_68;
    Unk_a703a0_Self_70* field_70;
    Unk_a703a0_Self_78* field_78;
    Unk_a703a0_Self_80* field_80;
    Unk_a703a0_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_23c5d68, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23c5d68, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23c5d68, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23c5d68, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23c5d68, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c5d68, field_88, 0x88);
struct Unk_a703a0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a703a0_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a703a0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a703a0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a703a0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a703a0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a703a0_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a703a0_Self_88, field_48, 0x48);
struct Unk_a703a0_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a703a0_Self_80, field_48, 0x48);
struct Unk_a703a0_Self_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a703a0_Self_78, field_48, 0x48);
struct Unk_a703a0_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a703a0_Self_70, field_48, 0x48);
struct Unk_a703a0_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a703a0_Self_68, field_48, 0x48);
struct Unk_a703a0_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a703a0_Self_60, field_48, 0x48);
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f4660;
struct Unk_a70b50_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f4660* vf2(u64, u64);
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
struct Unk_23f4660 {
    Unk_23f4660(void*, const char*, u64);
    u8 _0[0x8];
    Unk_a70b50_Arg1* field_8;
    Unk_23f4660* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x5b0];
    u64 field_5d8;
    u64 field_5e0;
    u64 field_5e8;
    u64 field_5f0;
    u64 field_5f8;
    u64 field_600;
    u32 field_608;
    u8 _60c[0x4];
    u64 field_610;
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_610, 0x610);
struct Unk_23c6030_0 {
    virtual void vf0();
    virtual void vf1();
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
struct Unk_23c6030_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c6030_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c6030 : Unk_23c6030_0, Unk_23c6030_48, Unk_23c6030_50 {
    void vf0();
    Unk_23c6030() {}
};
struct Unk_67be60;
struct Unk_a719f0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_67be60* vf2(u64, u64);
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
struct Unk_67be60 {
    Unk_67be60(u32);
    u8 _0[0x8];
    Unk_a719f0_Self_8* field_8;
    Unk_67be60* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67be60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_67be60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_67be60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_67be60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_67be60, field_48, 0x48);
struct Unk_a719f0_Self_610_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a719f0_Self {
    u8 _0[0x8];
    Unk_a719f0_Self_8* field_8;
    u8 _10[0x600];
    Unk_67be60* field_610;
};
PKMN_OFFSET_ASSERT(Unk_a719f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a719f0_Self, field_610, 0x610);
struct Unk_a76460_Self {
    u8 _0[0x28];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a76460_Self, field_28, 0x28);
struct Unk_23c62e8 {
    virtual ~Unk_23c62e8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23c62e8() {}
};
struct Unk_23daca0 {
    virtual ~Unk_23daca0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23daca0() {}
};
struct Unk_a764a0_Self {
    u8 _0[0x28];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a764a0_Self, field_28, 0x28);
struct Unk_a76550_S1 {
    virtual void vf0();
};
struct Unk_a76550_S2;
struct Unk_a76550_S0 {
    u8 _0[0x8];
    Unk_a76550_S1* field_8;
    Unk_a76550_S2* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_a76550_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a76550_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a76550_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a76550_S0, field_20, 0x20);
struct Unk_a76550_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_a76550_Self {
    u8 _0[0x110];
    u32 field_110;
    u8 _114[0x4];
    u64 field_118;
    u8 field_120[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a76550_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_a76550_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_a76550_Self, field_120, 0x120);
struct Unk_23f41d0;
struct Unk_a76910_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f41d0* vf2(u64, u64);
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
struct Unk_23f41d0 {
    Unk_23f41d0(Unk_239a418_Allocator*);
    u8 _0[0x8];
    Unk_a76910_Arg1* field_8;
    Unk_23f41d0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x528];
    u8 field_550[0x1b0];
    u64 field_700;
    u64 field_708;
    u64 field_710;
    u32 field_718;
};
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_718, 0x718);
struct Unk_23c6358 {
    Unk_23c6358();
};
struct Unk_23a81a8_0 {
    virtual ~Unk_23a81a8_0();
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    u8 _8[0x40];
};
struct Unk_23a81a8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23a81a8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23a81a8 : Unk_23a81a8_0, Unk_23a81a8_48, Unk_23a81a8_50 {
    ~Unk_23a81a8();
    Unk_23a81a8() {}
};
template <class T0, class... T1>
Unk_239a418_Ref<Unk_239a418_Handle> Unk_1253b10_Make(Unk_1253b10_Manager*,
                                                     Unk_239a418_Allocator*,
                                                     T1&&...);
extern Unk_24ba560_Data_0* Unk_24ba560;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
extern u32 Unk_2771620;
void Unk_a71af0(void*);
void Unk_a71c10(void*);
void Unk_a71f60(void*);
void Unk_a76720(void*);
bool Unk_7c2db0(void*, u32);
extern u64 Unk_27d7008;

// 0x7100a6e700
bool Unk_a6e700(void* a0, void* a1) {
    Unk_a6e700_Self* self = static_cast<Unk_a6e700_Self*>(a0);
    Unk_a6e700_Arg1* p1_ = static_cast<Unk_a6e700_Arg1*>(a1);
    u32 v0 = self->field_68;
    if (v0 != 1) {
        if (v0 == 0) {
            void* p0 = Unk_24ba560->field_268;
            void* l0;
            l0 = p0;
            Unk_a6e700_Arg1_60* p1 = p1_->field_60;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_a6e700_Arg1_60_48*>(&p1->field_48)->vf2();
            }
            Unk_239a418_Ref<Unk_239a418_Handle> l1 =
                Unk_1253b10_Make<Unk_23c5e18, Unk_239a418_Allocator*&>(
                    reinterpret_cast<Unk_1253b10_Manager*>(p1),
                    static_cast<Unk_239a418_Allocator*>(p0),
                    *reinterpret_cast<Unk_239a418_Allocator**>(&l0));
            Unk_a6e700_Self_88* p2 = self->field_88;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_a6e700_Self_88_48*>(&p2->field_48)->vf3();
                self->field_88 = nullptr;
            }
            Unk_a6e700_Self_88* p3 = l1.field_0;
            l1.field_0 = nullptr;
            self->field_88 = p3;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_a6e700_Arg1_60_48*>(&p1->field_48)->vf3();
            }
            self->field_68 = 1;
            return false;
        }
    } else {
        Unk_a6e700_Self_88* p4 = self->field_88;
        if (p4 != nullptr) {
            return __atomic_load_n(&p4->field_54, __ATOMIC_ACQUIRE) == 0;
        }
    }
    return true;
}

// 0x7100a703a0
Unk_23c5d68::~Unk_23c5d68() {
    Unk_a703a0_Self_88* p0 = field_88;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_a703a0_Self_88_48*>(&p0->field_48)->vf3();
        field_88 = nullptr;
    }
    Unk_a703a0_Self_80* p1 = field_80;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_a703a0_Self_80_48*>(&p1->field_48)->vf3();
        field_80 = nullptr;
    }
    Unk_a703a0_Self_78* p2 = field_78;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_a703a0_Self_78_48*>(&p2->field_48)->vf3();
        field_78 = nullptr;
    }
    Unk_a703a0_Self_70* p3 = field_70;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_a703a0_Self_70_48*>(&p3->field_48)->vf3();
        field_70 = nullptr;
    }
    Unk_a703a0_Self_68* p4 = field_68;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_a703a0_Self_68_48*>(&p4->field_48)->vf3();
        field_68 = nullptr;
    }
    Unk_a703a0_Self_60* p5 = field_60;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_a703a0_Self_60_48*>(&p5->field_48)->vf3();
        field_60 = nullptr;
    }
}

// 0x7100a70b50
Unk_23f4660* Unk_a70b50(void*, void* a1, void* a2, void* a3, void* a4) {
    Unk_a70b50_Arg1* p1_ = static_cast<Unk_a70b50_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    void** p3_ = static_cast<void**>(a3);
    u64* p4_ = static_cast<u64*>(a4);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f4660* r1 = p1_->vf2(0x620, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23f4660(*p2_, static_cast<const char*>(*p3_), *p4_);
    new (r1) Unk_23c6030;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x5cc) = 0;
    r1->field_5f0 = 0;
    r1->field_5e8 = 0;
    r1->field_5e0 = 0;
    r1->field_5d8 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v3;
    if (r2 != nullptr) {
        u64 v1 = r2->field_80;
        if (v1 != 0) {
            u64 v2 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r2) - 0x8)[v1];
            v3 = v2;
        } else {
            v3 = 0;
        }
    } else {
        v3 = 0;
    }
    u64 v4;
    if (v3 == 0) {
        u64 r3 = Unk_65d700();
        v4 = r3;
    } else {
        v4 = v3;
    }
    r1->field_5f8 = v4;
    r1->field_600 = 0;
    r1->field_608 = 0;
    r1->field_610 = 0;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x620;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x7100a719f0
void Unk_a719f0(void* a0) {
    Unk_a719f0_Self* self = static_cast<Unk_a719f0_Self*>(a0);
    Unk_a719f0_Self_8* p0 = self->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_67be60* r1 = p0->vf2(0x80, 8);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_67be60(0xd);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_a719f0_Self_610_48*>(&r1->field_48)->vf2();
    }
    Unk_67be60* p1 = self->field_610;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_a719f0_Self_610_48*>(&p1->field_48)->vf3();
        self->field_610 = nullptr;
    }
    self->field_610 = r1;
    Unk_a71af0(self);
    Unk_a71c10(self);
    Unk_a71f60(self);
}

// 0x7100a76460
void Unk_a76460(void* a0) {
    Unk_a76460_Self* self = static_cast<Unk_a76460_Self*>(a0);
    new (self) Unk_23c62e8;
    Unk_a76720(self->field_28);
    new (self) Unk_23daca0;
}

// 0x7100a764a0
void Unk_a764a0(void* a0) {
    Unk_a764a0_Self* self = static_cast<Unk_a764a0_Self*>(a0);
    new (self) Unk_23c62e8;
    Unk_a76720(self->field_28);
    operator delete(self);
}

// 0x7100a76550
bool Unk_a76550(void* a0) {
    Unk_a76550_Self* self = static_cast<Unk_a76550_Self*>(a0);
    if (self->field_118 == 0) {
        return true;
    }
    if (!Unk_7c2db0(self->field_120, 0)) {
        return false;
    }
    u32 v0 = self->field_110;
    if (v0 >= 7) {
        abort();
    }
    Unk_a76550_S0* p0 = reinterpret_cast<Unk_a76550_S0*>(
        static_cast<u8*>(reinterpret_cast<void*>(Unk_27d7008)) + (static_cast<u64>(v0) << 5));
    p0->field_8->vf0();
    p0->field_8 = nullptr;
    p0->field_10->vf3(p0->field_18, p0->field_20, 8);
    p0->field_18 = 0;
    p0->field_20 = 0;
    p0->field_10 = nullptr;
    self->field_118 = 0;
    return true;
}

// 0x7100a76910
Unk_23f41d0* Unk_a76910(void*, void* a1, void* a2) {
    Unk_a76910_Arg1* p1_ = static_cast<Unk_a76910_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f41d0* r1 = p1_->vf2(0x720, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(*p2_));
    new (r1) Unk_23a81a8;
    new (reinterpret_cast<Unk_23c6358*>(r1->field_550)) Unk_23c6358();
    r1->field_718 = 0;
    r1->field_710 = 0;
    r1->field_708 = 0;
    r1->field_700 = 0;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x720;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}
