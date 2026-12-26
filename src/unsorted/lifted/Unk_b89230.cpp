// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_23c1b18;
struct Unk_5cfaf0_Name;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_b89230_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b89230_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b89230_Local38_0, field_48, 0x48);
struct Unk_b89230_Self {
    u64 _0[0x44];
    u8 field_220[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b89230_Self, field_220, 0x220);
struct Unk_23cf3c0_0 {
    virtual ~Unk_23cf3c0_0() {}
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
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    u8 _8[0x40];
};
struct Unk_23cf3c0_48 {
    virtual ~Unk_23cf3c0_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23cf3c0_50 {
    virtual void vf50_0();
    virtual ~Unk_23cf3c0_50() {}
};
struct Unk_23cf3c0 : Unk_23cf3c0_0, Unk_23cf3c0_48, Unk_23cf3c0_50 {
    ~Unk_23cf3c0();
    u8 _58[0x230];
};
struct Unk_b8cc30_Self_290;
struct Unk_23d1308;
struct Unk_b8cc30_Self_2b0;
struct Unk_b8cc30_Self_2c8;
struct Unk_b8cc30_Self_2d0;
struct Unk_b8cc30_Self_608;
struct Unk_b8cc30_Self_6a0;
struct Unk_23d2138 : Unk_23cf3c0 {
    ~Unk_23d2138();
    static void operator delete(void*) {}
    void* field_288;
    Unk_b8cc30_Self_290* field_290;
    u64 field_298;
    u64 field_2a0;
    Unk_23d1308* field_2a8;
    Unk_b8cc30_Self_2b0* field_2b0;
    u64 field_2b8;
    u64 field_2c0;
    Unk_b8cc30_Self_2c8* field_2c8;
    Unk_b8cc30_Self_2d0* field_2d0;
    u8 _2d8[0x330];
    Unk_b8cc30_Self_608* field_608;
    u8 _610[0x10];
    u64 field_620;
    u64 field_628;
    u64 field_630;
    u64 field_638;
    u8 field_640[0x60];
    Unk_b8cc30_Self_6a0* field_6a0;
};
PKMN_OFFSET_ASSERT(Unk_23d2138, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_23d2138, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_23d2138, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_23d2138, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_23d2138, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_23d2138, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_23d2138, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_23d2138, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_23d2138, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_23d2138, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_23d2138, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_23d2138, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_23d2138, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_23d2138, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_23d2138, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_23d2138, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_23d2138, field_6a0, 0x6a0);
struct Unk_b8cc30_Self_6a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b8cc30_Self_608_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b8cc30_S1;
struct Unk_b8cc30_S2;
struct Unk_b8cc30_S0 {
    u64 _0[0xb2];
    Unk_b8cc30_S1* field_590;
    Unk_b8cc30_S2* field_598;
    u64 field_5a0;
    u64 field_5a8;
};
PKMN_OFFSET_ASSERT(Unk_b8cc30_S0, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_b8cc30_S0, field_598, 0x598);
PKMN_OFFSET_ASSERT(Unk_b8cc30_S0, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_b8cc30_S0, field_5a8, 0x5a8);
struct Unk_b8cc30_S1 {
    virtual void vf0();
};
struct Unk_b8cc30_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b8cc30_Self_2d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b8cc30_Self_2c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23d1308 {
    ~Unk_23d1308();
};
struct Unk_b8cc30_Self_2b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b8cc30_Self_290 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b8cc30_Self_6a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b8cc30_Self_6a0, field_48, 0x48);
struct Unk_b8cc30_Self_608 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b8cc30_Self_608, field_48, 0x48);
struct Unk_b8cc30_Self_2d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b8cc30_Self_2d0, field_48, 0x48);
struct Unk_b8cc30_Self_2c8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b8cc30_Self_2c8, field_48, 0x48);
struct Unk_b96730_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b96730_Localb0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x68];
};
PKMN_OFFSET_ASSERT(Unk_b96730_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b96730_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b96730_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b96730_Localb0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b96730_Localb0, field_20, 0x20);
struct Unk_b96730_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b96730_Arg1_0, field_48, 0x48);
struct Unk_b9e220_Self_118_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b9e220_Self_118;
struct Unk_b9e220_Self {
    u32 _0[0x25];
    u32 field_94;
    u8 _98[0x70];
    void* field_108;
    u64 field_110;
    Unk_b9e220_Self_118* field_118;
    u8 _120[0x1b4];
    u8 field_2d4;
};
PKMN_OFFSET_ASSERT(Unk_b9e220_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_b9e220_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_b9e220_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_b9e220_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_b9e220_Self, field_2d4, 0x2d4);
struct Unk_b9e220_Self_118 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b9e220_Self_118, field_48, 0x48);
struct Unk_ba2c30_Local70_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ba2c30_Local60_0;
struct Unk_ba2c30_Local60_18;
struct Unk_ba2c30_Local60 {
    Unk_ba2c30_Local60_0* field_0;
    u64 field_8;
    u64 field_10;
    Unk_ba2c30_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_ba2c30_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ba2c30_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ba2c30_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ba2c30_Local60, field_18, 0x18);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_ba52f0_Result_2b0;
struct Unk_23d3240 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x260];
    Unk_ba52f0_Result_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_23d3240, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23d3240, field_2b0, 0x2b0);
struct Unk_ba2c30_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ba52f0_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ba52f0_Result_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ba2c30_Local78_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ba2c30_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_ba2c30_Local60 vf2();
};
struct Unk_ba2c30_Result1;
struct Unk_ba2c30_Local60_0_60 {
    virtual Unk_ba2c30_Result1* vf0();
};
struct Unk_ba2c30_Local60_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ba2c30_S0 {
    u64 _0[0x17];
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_ba2c30_S0, field_b8, 0xb8);
struct Unk_ba2c30_Self_708_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ba2c30_Self_708;
struct Unk_ba2c30_S1 {
    u64 _0[0x18];
    Unk_ba2c30_Self_708* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_ba2c30_S1, field_c0, 0xc0);
struct Unk_ba2c30_Local80_0;
struct Unk_ba2c30_Local68 {
    Unk_ba2c30_Local68() {}
    Unk_ba2c30_Local68(const Unk_ba2c30_Local68&);
    Unk_ba2c30_Local80_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_ba2c30_Local68, field_0, 0x0);
struct Unk_ba2c30_Self {
    u64 _0[0x17];
    u64 field_b8;
    u8 _c0[0x208];
    Unk_ba2c30_Self_2c8* field_2c8;
    u8 _2d0[0x278];
    Unk_a7bb80_Views* field_548;
    u8 _550[0x1b0];
    u64 field_700;
    Unk_ba2c30_Self_708* field_708;
};
PKMN_OFFSET_ASSERT(Unk_ba2c30_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_ba2c30_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_ba2c30_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_ba2c30_Self, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_ba2c30_Self, field_708, 0x708);
struct Unk_ba2c30_Local70_0;
struct Unk_ba2c30_Local80_0 {
    u64 _0[0xc];
    Unk_ba2c30_Local70_0* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ba2c30_Local80_0, field_60, 0x60);
struct Unk_ba2c30_Local78_0;
struct Unk_ba52f0_Result_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_ba2c30_Local78_0* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_ba52f0_Result_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ba52f0_Result_2b0, field_2e0, 0x2e0);
struct Unk_ba2c30_Local60_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_ba2c30_Local60_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ba2c30_Local60_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ba2c30_Local60_0, field_60, 0x60);
struct Unk_ba2c30_Local70_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ba2c30_Local70_0, field_48, 0x48);
struct Unk_ba2c30_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ba2c30_Local60_18, field_48, 0x48);
struct Unk_ba2c30_Local78_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ba2c30_Local78_0, field_48, 0x48);
struct Unk_ba2c30_Result1 {
    Unk_ba2c30_Result1* field_0;
};
PKMN_OFFSET_ASSERT(Unk_ba2c30_Result1, field_0, 0x0);
struct Unk_ba2c30_Self_708 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ba2c30_Self_708, field_48, 0x48);
struct Unk_23d2f58 {
    static Unk_ba2c30_Result1* Unk_GetType();
};
u64 Unk_b8ae40(void*, u64, u64);
void Unk_671d00(void*, u32);
void* Unk_b8af50(void*, void*, void*);
Unk_b89230_Local38_0* Unk_b8b050(void*, void*, void*);
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
struct Unk_23d1328 {
    ~Unk_23d1328();
};
void Unk_b99140(void*, void*) __attribute__((visibility("hidden")));
void Unk_b99170_update() __attribute__((visibility("hidden")));
void Unk_b99180_update() __attribute__((visibility("hidden")));
void Unk_b99190_update() __attribute__((visibility("hidden")));
void Unk_b967e0(void*, void*);
Unk_b9e220_Self_118* Unk_989810(void*, void*, void*);
void Unk_598de0(u64, u64, u64, u8);
Unk_ba2c30_Local68 Unk_e7eb10(u64, u32);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_ba2ff0(void*, void*, void*, void*);

// 0x7100b89230
u64 Unk_b89230(void* a0, void* a1, void* a2, u32 a3) {
    Unk_b89230_Self* self = static_cast<Unk_b89230_Self*>(a0);
    void** p2_ = static_cast<void**>(a2);
    Unk_b89230_Local38_0* l1;
    u64 l0;
    l0 = Unk_b8ae40(*p2_, reinterpret_cast<u64>(a1),
                    reinterpret_cast<u64>(reinterpret_cast<u8*>(self) + 0x110));
    Unk_671d00(Unk_b8af50(*p2_, a1, self->field_220), a3);
    void* p0 = *p2_;
    Unk_b89230_Local38_0* r0 = Unk_b8b050(&l1, a1, &l0);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_b89230_Local38_0_48*>(&r0->field_48)->vf2();
    }
    l1 = r0;
    Unk_5d99d0(static_cast<Unk_239a418*>(p0),
               *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l1));
    Unk_b89230_Local38_0* p1 = l1;
    if (p1 == nullptr) {
        return 0;
    }
    u64 r1 = reinterpret_cast<Unk_b89230_Local38_0_48*>(&p1->field_48)->vf3();
    l1 = nullptr;
    return r1;
}

// 0x7100b8cc30
Unk_23d2138::~Unk_23d2138() {
    Unk_b8cc30_Self_6a0* p0 = field_6a0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b8cc30_Self_6a0_48*>(&p0->field_48)->vf3();
        field_6a0 = nullptr;
    }
    u64 v0 = field_628;
    if (v0 != 0) {
        void* p1 = field_640;
        field_638 = 0;
        field_630 = 0;
        field_628 = 0;
        field_620 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p1);
    }
    Unk_b8cc30_Self_608* p2 = field_608;
    u64 v1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_b8cc30_Self_608_48*>(&p2->field_48)->vf3();
        field_608 = nullptr;
        v1 = 0;
    } else {
        v1 = 0;
    }
    do {
        Unk_b8cc30_S0* p3 = reinterpret_cast<Unk_b8cc30_S0*>(reinterpret_cast<u8*>(this) + v1);
        Unk_b8cc30_S1* p4 = p3->field_590;
        p3->field_590 = nullptr;
        if (p4 != nullptr) {
            p4->vf0();
            p3->field_598->vf3(p4, p3->field_5a0, p3->field_5a8);
        }
        v1 = v1 - 0x20;
    } while (v1 != static_cast<u64>(-512));
    Unk_b8cc30_Self_2d0* p5 = field_2d0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_b8cc30_Self_2d0_48*>(&p5->field_48)->vf3();
        field_2d0 = nullptr;
    }
    Unk_b8cc30_Self_2c8* p6 = field_2c8;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_b8cc30_Self_2c8_48*>(&p6->field_48)->vf3();
        field_2c8 = nullptr;
    }
    Unk_23d1308* p7 = field_2a8;
    field_2a8 = nullptr;
    if (p7 != nullptr) {
        p7->~Unk_23d1308();
        field_2b0->vf3(p7, field_2b8, field_2c0);
    }
    void* p8 = field_288;
    field_288 = nullptr;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_23d1328*>(p8)->~Unk_23d1328();
        field_290->vf3(p8, field_298, field_2a0);
    }
}

// 0x7100b96730
void Unk_b96730(void*, void* a1) {
    Unk_b96730_Arg1_0** p1_ = static_cast<Unk_b96730_Arg1_0**>(a1);
    Unk_b96730_Arg1_0* p0 = *p1_;
    Unk_b96730_Arg1_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b96730_Arg1_0_48*>(&p0->field_48)->vf2();
    }
    Unk_b96730_Localb0 l1;
    l1.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_b99140));
    l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_b99170_update));
    l1.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_b99180_update));
    l1.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_b99190_update));
    Unk_b967e0(&l0, &l1);
    u64 v0 = l1.field_8;
    if (v0 != 0) {
        void* p1 = l1.field_20;
        l1.field_10 = 0;
        l1.field_18 = 0;
        l1.field_0 = 0;
        l1.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p1);
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_b96730_Arg1_0_48*>(&p0->field_48)->vf3();
    l0 = nullptr;
}

// 0x7100b9e220
bool Unk_b9e220(void* a0, void* a1, u64 a2) {
    Unk_b9e220_Self* self = static_cast<Unk_b9e220_Self*>(a0);
    if (self->field_94 != 5 || self->field_118 != nullptr) {
        return false;
    }
    void* p0 = self->field_108;
    Unk_b9e220_Self_118* l1;
    u64 l0;
    l0 = self->field_110;
    Unk_b9e220_Self_118* r0 = Unk_989810(&l1, a1, &l0);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_b9e220_Self_118_48*>(&r0->field_48)->vf2();
    }
    l1 = r0;
    Unk_5d99d0(static_cast<Unk_239a418*>(p0),
               *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l1));
    Unk_b9e220_Self_118* p1 = l1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b9e220_Self_118_48*>(&p1->field_48)->vf3();
        l1 = nullptr;
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_b9e220_Self_118_48*>(&r0->field_48)->vf2();
    }
    Unk_b9e220_Self_118* p2 = self->field_118;
    self->field_118 = r0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_b9e220_Self_118_48*>(&p2->field_48)->vf3();
    }
    if (a2 != 0) {
        Unk_598de0(reinterpret_cast<u64>(self->field_118), reinterpret_cast<u64>(a1), a2,
                   self->field_2d4);
    }
    return true;
}

// 0x7100ba2c30
void Unk_ba2c30(void* a0) {
    Unk_ba2c30_Self* self = static_cast<Unk_ba2c30_Self*>(a0);
    Unk_ba2c30_Local60 l1;
    Unk_ba2c30_Local68 l0;
    Unk_ba2c30_Local70_0* p0;
    Unk_a7bb80_Views* p1;
    Unk_23d3240* r0;
    Unk_ba2c30_Local60_18* p2;
    Unk_ba52f0_Result_2b0* p3;
    Unk_ba2c30_Local78_0* p4;
    Unk_ba2c30_Local60_0* p5;
    Unk_ba2c30_Local60_0_60* p6;
    Unk_ba2c30_Result1* r1;
    Unk_ba2c30_Result1* r2;
    Unk_ba2c30_Result1* p7;
    void* p8;
    Unk_ba2c30_Result1* p9;
    Unk_ba2c30_Local60_0* p10;
    Unk_ba2c30_Local60_0_60* p11;
    Unk_ba2c30_Result1* r3;
    Unk_ba2c30_Result1* r4;
    Unk_ba2c30_Result1* p12;
    Unk_ba2c30_S0* p13;
    Unk_ba2c30_Result1* p14;
    Unk_ba2c30_Local60_0* p15;
    Unk_ba2c30_Local60_0_60* p16;
    Unk_ba2c30_Result1* r5;
    Unk_ba2c30_Result1* r6;
    Unk_ba2c30_Result1* p17;
    Unk_ba2c30_S1* p18;
    Unk_ba2c30_Result1* p19;
    Unk_ba2c30_Self_708* p20;
    Unk_ba2c30_Self_708* p21;
    new (&l0) Unk_ba2c30_Local68(Unk_e7eb10(self->field_b8, 0));
    p0 = l0.field_0->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ba2c30_Local70_0_48*>(&p0->field_48)->vf2();
    }
    p1 = self->field_548;
    l1.field_0 = reinterpret_cast<Unk_ba2c30_Local60_0*>(0x1e5b5b2eb6bc8833);
    l1.field_8 = reinterpret_cast<u64>("ViewTop");
    l1.field_10 = 7;
    l1.field_18 = nullptr;
    r0 = p1->Unk_a7bb80<Unk_23d3240>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l1));
    p2 = l1.field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ba2c30_Local60_18_48*>(&p2->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_ba52f0_Result_48*>(&r0->field_48)->vf2();
    }
    p3 = r0->field_2b0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_ba52f0_Result_2b0_48*>(&p3->field_48)->vf2();
    }
    p4 = p3->field_2e0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_ba2c30_Local78_0_48*>(&p4->field_48)->vf2();
    }
    reinterpret_cast<Unk_ba52f0_Result_2b0_48*>(&p3->field_48)->vf3();
    reinterpret_cast<Unk_ba52f0_Result_48*>(&r0->field_48)->vf3();
    new (&l1) Unk_ba2c30_Local60(self->field_2c8->vf2());
    p5 = l1.field_0;
    if (p5 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    p6 = p5->field_60;
    if (p6 != nullptr) {
        r1 = p6->vf0();
        r2 = Unk_23d2f58::Unk_GetType();
        p7 = r1;
        for (;;) {
            if (p7 == nullptr) {
                p8 = nullptr;
                goto label0;
            }
            if (p7 == r2) {
                break;
            }
            p9 = p7->field_0;
            p7 = p9;
        }
        p8 = reinterpret_cast<u8*>(p6) - 0x50;
    } else {
        p8 = nullptr;
    }
label0:;
    reinterpret_cast<Unk_ba2c30_Local60_0_48*>(&p5->field_48)->vf3();
    if (p8 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    {
        Unk_239a418_Ref<Unk_ba2c30_Local70_0> l2((p0));
        Unk_239a418_Ref<Unk_ba2c30_Local78_0> l3((p4));
        Unk_239a418_Ref<Unk_ba2c30_Local80_0> l4((l0.field_0));
        Unk_ba2ff0(p8, &l2, &l3, &l4);
    }
    new (&l1) Unk_ba2c30_Local60(self->field_2c8->vf2());
    p10 = l1.field_0;
    if (p10 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    p11 = p10->field_60;
    if (p11 != nullptr) {
        r3 = p11->vf0();
        r4 = Unk_23d2f58::Unk_GetType();
        p12 = r3;
        for (;;) {
            if (p12 == nullptr) {
                p13 = nullptr;
                goto label1;
            }
            if (p12 == r4) {
                break;
            }
            p14 = p12->field_0;
            p12 = p14;
        }
        p13 = reinterpret_cast<Unk_ba2c30_S0*>(reinterpret_cast<u8*>(p11) - 0x50);
    } else {
        p13 = nullptr;
    }
label1:;
    reinterpret_cast<Unk_ba2c30_Local60_0_48*>(&p10->field_48)->vf3();
    if (p13 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    p13->field_b8 = self->field_700;
    new (&l1) Unk_ba2c30_Local60(self->field_2c8->vf2());
    p15 = l1.field_0;
    if (p15 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    p16 = p15->field_60;
    if (p16 != nullptr) {
        r5 = p16->vf0();
        r6 = Unk_23d2f58::Unk_GetType();
        p17 = r5;
        for (;;) {
            if (p17 == nullptr) {
                p18 = nullptr;
                goto label2;
            }
            if (p17 == r6) {
                break;
            }
            p19 = p17->field_0;
            p17 = p19;
        }
        p18 = reinterpret_cast<Unk_ba2c30_S1*>(reinterpret_cast<u8*>(p16) - 0x50);
    } else {
        p18 = nullptr;
    }
label2:;
    reinterpret_cast<Unk_ba2c30_Local60_0_48*>(&p15->field_48)->vf3();
    if (p18 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    p20 = self->field_708;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_ba2c30_Self_708_48*>(&p20->field_48)->vf2();
        reinterpret_cast<Unk_ba2c30_Self_708_48*>(&p20->field_48)->vf2();
    }
    p21 = p18->field_c0;
    p18->field_c0 = p20;
    if (p21 != nullptr) {
        reinterpret_cast<Unk_ba2c30_Self_708_48*>(&p21->field_48)->vf3();
    }
    if (p20 != nullptr) {
        reinterpret_cast<Unk_ba2c30_Self_708_48*>(&p20->field_48)->vf3();
    }
    if (p4 != nullptr) {
        reinterpret_cast<Unk_ba2c30_Local78_0_48*>(&p4->field_48)->vf3();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ba2c30_Local70_0_48*>(&p0->field_48)->vf3();
        Unk_Release(l0.field_0);
        return;
    }
    Unk_Release(l0.field_0);
}
