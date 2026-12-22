// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_23a8100_Self;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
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
struct Unk_23dcdd0_0 {
    virtual ~Unk_23dcdd0_0() {}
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
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    u8 _8[0x40];
};
struct Unk_23dcdd0_48 {
    virtual ~Unk_23dcdd0_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23dcdd0_50 {
    virtual void vf50_0();
    virtual ~Unk_23dcdd0_50() {}
};
struct Unk_23dcdd0 : Unk_23dcdd0_0, Unk_23dcdd0_48, Unk_23dcdd0_50 {
    ~Unk_23dcdd0();
    u8 _58[0x500];
};
struct Unk_cf23e0_Self_558;
struct Unk_cf23e0_Self_578;
struct Unk_cf23e0_Self_580;
struct Unk_cf23e0_Self_580_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf23e0_Self_578_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf23e0_Self_558_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf23e0_Self_580 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf23e0_Self_580, field_48, 0x48);
struct Unk_cf23e0_Self_578 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf23e0_Self_578, field_48, 0x48);
struct Unk_cf23e0_Self_558 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf23e0_Self_558, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2399bf0;
struct Unk_cf2ef0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2399bf0* vf2(u64, u64);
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
struct Unk_2399bf0 {
    Unk_2399bf0(u8);
    u64 _0[0x1];
    Unk_cf2ef0_Arg1* field_8;
    Unk_2399bf0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x50];
    u64 field_78;
    u8 field_80[0x8];
    u32 field_88;
    u8 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_8c, 0x8c);
struct Unk_cf2ef0_S0 {
    Unk_cf2ef0_S0() {}
    Unk_cf2ef0_S0(const Unk_cf2ef0_S0&);
};
struct Unk_23e4a40_0 {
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
    u8 _8[0x40];
};
struct Unk_23e4a40_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_23e4a40_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23e4a40 : Unk_23e4a40_0, Unk_23e4a40_48, Unk_23e4a40_50 {
    void vf0();
    Unk_23e4a40() {}
};
struct Unk_cfa3b0_Self_58;
struct Unk_cfa3b0_Self_68;
struct Unk_cfa3b0_Self_70;
struct Unk_cfa3b0_Self_78;
struct Unk_cfa3b0_Self_80;
struct Unk_cfa3b0_Self_88;
struct Unk_cfa3b0_Self_130;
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
    Unk_cfa3b0_Self_58* field_58;
    u8 _60[0x8];
    Unk_cfa3b0_Self_68* field_68;
    Unk_cfa3b0_Self_70* field_70;
    Unk_cfa3b0_Self_78* field_78;
    Unk_cfa3b0_Self_80* field_80;
    Unk_cfa3b0_Self_88* field_88;
    u8 _90[0xa0];
    Unk_cfa3b0_Self_130* field_130;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239a418, field_130, 0x130);
struct Unk_23e4ef0 : Unk_239a418 {
    ~Unk_23e4ef0();
    virtual void vf6();
    static void operator delete(void*) {}
};
struct Unk_cfa3b0_Self_130_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cfa3b0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cfa3b0_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cfa3b0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cfa3b0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cfa3b0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cfa3b0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cfa3b0_Self_130 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cfa3b0_Self_130, field_48, 0x48);
struct Unk_cfa3b0_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cfa3b0_Self_88, field_48, 0x48);
struct Unk_cfa3b0_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cfa3b0_Self_80, field_48, 0x48);
struct Unk_cfa3b0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cfa3b0_Self_78, field_48, 0x48);
struct Unk_cfa3b0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cfa3b0_Self_70, field_48, 0x48);
struct Unk_cfa3b0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cfa3b0_Self_68, field_48, 0x48);
struct Unk_cfa3b0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cfa3b0_Self_58, field_48, 0x48);
struct Unk_23dc940_State;
struct Unk_23dc940 {
    void vf35(Unk_239a418_Ref<Unk_23dc940_State>);
    u64 _0[0xbe];
    u64 field_5f0;
    u8 field_5f8;
    u8 _5f9[0x7];
    u64 field_600;
    u8 field_608;
    u8 _609[0x7];
    u64 field_610;
    u8 field_618;
    u8 _619[0x7];
    u64 field_620;
    u8 field_628;
    u8 _629[0x7];
    u64 field_630;
    u8 field_638;
    u8 _639[0x7];
    u64 field_640;
    u8 field_648;
    u8 _649[0x7];
    u64 field_650;
    u8 field_658;
    u8 _659[0x7];
    u64 field_660;
    u8 field_668;
    u8 _669[0x7];
    u64 field_670;
    u8 field_678;
    u8 _679[0x7];
    u64 field_680;
    u8 field_688;
};
PKMN_OFFSET_ASSERT(Unk_23dc940, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_648, 0x648);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_688, 0x688);
struct Unk_23dc940_State {
    u64 _0[0x14];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u8 field_f0;
    u8 field_f1;
    u8 field_f2;
    u8 field_f3;
    u8 field_f4;
    u8 field_f5;
    u8 field_f6;
    u8 field_f7;
    u8 field_f8;
    u8 field_f9;
};
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_f1, 0xf1);
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_f2, 0xf2);
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_f3, 0xf3);
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_f5, 0xf5);
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_f6, 0xf6);
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_f7, 0xf7);
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_f9, 0xf9);
struct Unk_d01800_Local30_18;
struct Unk_d01800_Local30 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_d01800_Local30_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d01800_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d01800_Local30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d01800_Local30, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d01800_Local30, field_18, 0x18);
struct Unk_d01800_Local30_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_d01800_Local30_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d01800_Local30_18, field_48, 0x48);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
struct Unk_d01870_Local30_18;
struct Unk_d01870_Local30 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_d01870_Local30_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d01870_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d01870_Local30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d01870_Local30, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d01870_Local30, field_18, 0x18);
struct Unk_d01870_Local30_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_d01870_Local30_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d01870_Local30_18, field_48, 0x48);
struct Unk_13f6c00_Object {
    u64 Unk_d01870();
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
Unk_cf2ef0_S0 Unk_cf5120(void*);
extern u32 Unk_2771620;
void Unk_794330(Unk_23a8100_Self*, const void*);
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;
inline Unk_239a418::~Unk_239a418() {
    Unk_cfa3b0_Self_58* p0 = static_cast<Unk_23e4ef0*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_cfa3b0_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_23e4ef0*>(this)->field_58 = nullptr;
}

// 0x7100cf2ef0
Unk_2399bf0* Unk_cf2ef0(void*, void* a1, void* a2) {
    Unk_cf2ef0_Arg1* p1_ = static_cast<Unk_cf2ef0_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2399bf0* r1 = p1_->vf2(0xa0, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    void* p0 = *p2_;
    new (r1) Unk_2399bf0(1);
    new (r1) Unk_23e4a40;
    r1->field_78 = 0;
    new (reinterpret_cast<Unk_cf2ef0_S0*>(r1->field_80)) Unk_cf2ef0_S0(Unk_cf5120(p0));
    r1->field_88 = 0x3f800000;
    r1->field_8c = 1;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xa0;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x7100cfa3b0
Unk_23e4ef0::~Unk_23e4ef0() {
    Unk_cfa3b0_Self_130* p1 = field_130;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_cfa3b0_Self_130_48*>(&p1->field_48)->vf3();
        field_130 = nullptr;
    }
    Unk_cfa3b0_Self_88* p2 = field_88;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_cfa3b0_Self_88_48*>(&p2->field_48)->vf3();
        field_88 = nullptr;
    }
    Unk_cfa3b0_Self_80* p3 = field_80;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_cfa3b0_Self_80_48*>(&p3->field_48)->vf3();
        field_80 = nullptr;
    }
    Unk_cfa3b0_Self_78* p4 = field_78;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_cfa3b0_Self_78_48*>(&p4->field_48)->vf3();
        field_78 = nullptr;
    }
    Unk_cfa3b0_Self_70* p5 = field_70;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_cfa3b0_Self_70_48*>(&p5->field_48)->vf3();
        field_70 = nullptr;
    }
    Unk_cfa3b0_Self_68* p6 = field_68;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_cfa3b0_Self_68_48*>(&p6->field_48)->vf3();
        field_68 = nullptr;
    }
}

// 0x7100d00cc0
void Unk_d00cc0(void* a0, void* a1) {
    Unk_23dc940_State** p1_ = static_cast<Unk_23dc940_State**>(a1);
    static_cast<Unk_23dc940*>(a0)->vf35(Unk_239a418_Ref<Unk_23dc940_State>(*p1_));
    Unk_23dc940_State* p0 = *p1_;
    static_cast<Unk_23dc940*>(a0)->field_5f0 = p0->field_a0;
    static_cast<Unk_23dc940*>(a0)->field_5f8 = p0->field_f0;
    static_cast<Unk_23dc940*>(a0)->field_600 = p0->field_a8;
    static_cast<Unk_23dc940*>(a0)->field_608 = p0->field_f1;
    static_cast<Unk_23dc940*>(a0)->field_610 = p0->field_b0;
    static_cast<Unk_23dc940*>(a0)->field_618 = p0->field_f2;
    static_cast<Unk_23dc940*>(a0)->field_620 = p0->field_b8;
    static_cast<Unk_23dc940*>(a0)->field_628 = p0->field_f3;
    static_cast<Unk_23dc940*>(a0)->field_630 = p0->field_c0;
    static_cast<Unk_23dc940*>(a0)->field_638 = p0->field_f4;
    static_cast<Unk_23dc940*>(a0)->field_640 = p0->field_c8;
    static_cast<Unk_23dc940*>(a0)->field_648 = p0->field_f5;
    static_cast<Unk_23dc940*>(a0)->field_650 = p0->field_d0;
    static_cast<Unk_23dc940*>(a0)->field_658 = p0->field_f6;
    static_cast<Unk_23dc940*>(a0)->field_660 = p0->field_d8;
    static_cast<Unk_23dc940*>(a0)->field_668 = p0->field_f7;
    static_cast<Unk_23dc940*>(a0)->field_670 = p0->field_e0;
    static_cast<Unk_23dc940*>(a0)->field_678 = p0->field_f8;
    static_cast<Unk_23dc940*>(a0)->field_680 = p0->field_e8;
    static_cast<Unk_23dc940*>(a0)->field_688 = p0->field_f9;
}

// 0x7100d01800
u64 Unk_d01800(void*) {
    Unk_24ba4f0_Data_0* p0 = Unk_24ba4f0;
    Unk_d01800_Local30 l0;
    l0.field_0 = 0x5d29d7ce99cae0eb;
    l0.field_8 = reinterpret_cast<u64>("Play_Prop_Gimmick_PM_drop");
    void* p1 = p0->field_108;
    l0.field_10 = 0x19;
    l0.field_18 = nullptr;
    Unk_794330(static_cast<Unk_23a8100_Self*>(p1), reinterpret_cast<const void*>(&l0));
    Unk_d01800_Local30_18* p2 = l0.field_18;
    if (p2 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_d01800_Local30_18_48*>(&p2->field_48)->vf3();
    l0.field_18 = nullptr;
    return r0;
}

// 0x7100d01870
u64 Unk_13f6c00_Object::Unk_d01870() {
    Unk_24ba4f0_Data_0* p0 = Unk_24ba4f0;
    Unk_d01870_Local30 l0;
    l0.field_0 = 0x8baac384a9661bb7;
    l0.field_8 = reinterpret_cast<u64>("Play_Prop_Gimmick_nut_drop");
    void* p1 = p0->field_108;
    l0.field_10 = 0x1a;
    l0.field_18 = nullptr;
    Unk_794330(static_cast<Unk_23a8100_Self*>(p1), reinterpret_cast<const void*>(&l0));
    Unk_d01870_Local30_18* p2 = l0.field_18;
    if (p2 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_d01870_Local30_18_48*>(&p2->field_48)->vf3();
    l0.field_18 = nullptr;
    return r0;
}
