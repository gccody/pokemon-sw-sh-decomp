// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_762d90;
struct Unk_765ac0;
struct Unk_765d90;
struct Unk_790490;
struct Unk_7ee6b0;
struct Unk_7ef320;
struct Unk_7ef330;
struct Unk_7f09c0;
template <typename>
struct Unk_239a418_Ref2;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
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
template <typename T>
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_76f440;
struct Unk_908dd0_Arg1_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_76f440* vf2(u64, u64);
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
struct Unk_76f440 {
    Unk_76f440(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_908dd0_Arg1_0* field_8;
    Unk_76f440* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_76f440, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_76f440, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_76f440, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_76f440, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_76f440, field_48, 0x48);
struct Unk_908dd0_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_909420_Self {
    u64 _0[0x97];
    u64 field_4b8;
    u64 field_4c0;
    u8 _4c8[0x70];
    u64 field_538;
    u64 field_540;
    u8 _548[0x70];
    u64 field_5b8;
    u64 field_5c0;
    u8 _5c8[0x50];
    u8 field_618[0x8];
};
PKMN_OFFSET_ASSERT(Unk_909420_Self, field_4b8, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_909420_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_909420_Self, field_538, 0x538);
PKMN_OFFSET_ASSERT(Unk_909420_Self, field_540, 0x540);
PKMN_OFFSET_ASSERT(Unk_909420_Self, field_5b8, 0x5b8);
PKMN_OFFSET_ASSERT(Unk_909420_Self, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_909420_Self, field_618, 0x618);
struct Unk_23bdd98;
struct Unk_90a310_Self_2c8_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23bdd98* vf2(u64, u64);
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
struct Unk_90a310_Local38_0;
struct Unk_90a310_Result3;
struct Unk_23bdd98 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_90a310_Local38_0> vf2();
    Unk_23bdd98(u64);
    static Unk_90a310_Result3* Unk_GetType();
    Unk_90a310_Self_2c8_8* field_8;
    Unk_23bdd98* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_48, 0x48);
struct Unk_90a310_Self_2c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_90a310_Self {
    u64 _0[0x59];
    Unk_23bdd98* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_90a310_Self, field_2c8, 0x2c8);
struct Unk_90a310_Local38_0_60 {
    virtual Unk_90a310_Result3* vf0();
};
struct Unk_90a310_Local38_0 {
    u64 _0[0xc];
    Unk_90a310_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_90a310_Local38_0, field_60, 0x60);
struct Unk_90a310_Result3 {
    Unk_90a310_Result3* field_0;
};
PKMN_OFFSET_ASSERT(Unk_90a310_Result3, field_0, 0x0);
struct Unk_23f4660;
struct Unk_911190_Arg1 {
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
struct Unk_239a418;
struct Unk_23f4660 {
    Unk_23f4660(void*, const char*, u64);
    void Unk_e7fe20(Unk_239a418_Ref<Unk_239a418>);
    u64 _0[0x1];
    Unk_911190_Arg1* field_8;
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
    u64 field_608;
    u64 field_610;
    u32 field_618;
    u8 _61c[0x4];
    u64 field_620;
    u64 field_628;
    u64 field_630;
    u64 field_638;
    u64 field_640;
    u64 field_648;
    u64 field_650;
    u64 field_658;
    u64 field_660;
    u64 field_668;
    u64 field_670;
    u64 field_678;
    u64 field_680;
    u64 field_688;
    u64 field_690;
    u64 field_698;
    u64 field_6a0;
    u64 field_6a8;
    u64 field_6b0;
    u64 field_6b8;
    u64 field_6c0;
    u64 field_6c8;
    u64 field_6d0;
    u8 _6d8[0x10];
    bool field_6e8;
    u8 _6e9[0x7];
    u64 field_6f0;
    u64 field_6f8;
    u64 field_700;
    u64 field_708;
    u64 field_710;
    u8 _718[0x3c];
    u8 field_754;
    u8 _755[0xb];
    u64 field_760;
    u64 field_768;
    u64 field_770;
    u64 field_778;
    u64 field_780;
    bool field_788;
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
PKMN_OFFSET_ASSERT(Unk_23f4660, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_648, 0x648);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_698, 0x698);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_6a0, 0x6a0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_6a8, 0x6a8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_6c8, 0x6c8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_6d0, 0x6d0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_6e8, 0x6e8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_754, 0x754);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_760, 0x760);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_768, 0x768);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_778, 0x778);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_788, 0x788);
struct Unk_23bfd60_0 {
    virtual ~Unk_23bfd60_0();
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
    u8 _8[0x40];
};
struct Unk_23bfd60_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23bfd60_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23bfd60 : Unk_23bfd60_0, Unk_23bfd60_48, Unk_23bfd60_50 {
    ~Unk_23bfd60();
    Unk_23bfd60() {}
};
struct Unk_23be038 {
    virtual ~Unk_23be038();
    Unk_23be038() {}
};
struct Unk_23be978;
struct Unk_912d30_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23be978* vf2(u64, u64);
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
struct Unk_23be978 {
    Unk_23be978(void*, void*, u64);
    u64 _0[0x1];
    Unk_912d30_Self_8* field_8;
    Unk_23be978* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23be978, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23be978, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23be978, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23be978, field_20, 0x20);
struct Unk_912d30_Return {
    Unk_912d30_Return() {}
    Unk_912d30_Return(const Unk_912d30_Return&);
    Unk_23be978* field_0;
};
PKMN_OFFSET_ASSERT(Unk_912d30_Return, field_0, 0x0);
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_790490>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_790490>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_912d30_Self {
    u64 _0[0x1];
    Unk_912d30_Self_8* field_8;
    u8 _10[0x68];
    u8 field_78[0x8];
    Unk_23be978** field_80;
    Unk_23be978** field_88;
    u64 field_90;
    u8 _98[0x10];
    u64 field_a8;
    u8 _b0[0x10];
    bool field_c0;
};
PKMN_OFFSET_ASSERT(Unk_912d30_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_912d30_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_912d30_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_912d30_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_912d30_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_912d30_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_912d30_Self, field_c0, 0xc0);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
void* Unk_7ef330_getField60(const Unk_7ef330*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_76f650(void*, void*, void*);
void Unk_7655b0(void*, u32);
u32 Unk_7eef50(void*, u32);
void Unk_765830(void*, u32);
void Unk_765ac0_call(const Unk_765ac0*, u32);
u32 Unk_7ef6a0(const Unk_7ee6b0*);
void Unk_762d90_call(const Unk_762d90*, u32);
u32 Unk_7f09c0_getField76(const Unk_7f09c0*);
u8 Unk_7efe10(void*);
void Unk_7664a0(void*, u8, u32);
u32 Unk_7eff10(const Unk_7ee6b0*, u8);
void Unk_765db0(void*, u32, u8);
u32 Unk_765d90_call(const Unk_765d90*, u8);
void* Unk_7ef320_getField60(const Unk_7ef320*);
void Unk_765b00(void*, u8, u8);
u32 Unk_7f01b0(const Unk_7ee6b0*, u8);
extern u32 Unk_2771620;
bool Unk_1047180(void*, void*);
Unk_90a310_Self_2c8_8* Unk_e7c160(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x7100908dd0
void Unk_908dd0(void* a0, void* a1, void* a2) {
    Unk_76f440** self = static_cast<Unk_76f440**>(a0);
    Unk_908dd0_Arg1_0** p1_ = static_cast<Unk_908dd0_Arg1_0**>(a1);
    *self = nullptr;
    Unk_908dd0_Arg1_0* p0 = *p1_;
    if (a2 != nullptr) {
        void* r0 = Unk_7ef330_getField60(static_cast<const Unk_7ef330*>(a2));
        Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        u64 v0 = r1->field_80;
        if (v0 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p0);
        ++r1->field_80;
        Unk_76f440* r2 = p0->vf2(0xb8, 8);
        if (r2 == nullptr) {
            p0->vf23();
        }
        Unk_76f650(r2, *p1_, r0);
        r2->field_8 = p0;
        r2->field_10 = r2;
        r2->field_18 = 0xb8;
        r2->field_20 = 8;
        --r1->field_80;
        if (r2 != nullptr) {
            reinterpret_cast<Unk_908dd0_Self_0_48*>(&r2->field_48)->vf2();
        }
        Unk_76f440* p1 = *self;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_908dd0_Self_0_48*>(&p1->field_48)->vf3();
            *self = nullptr;
        }
        *self = r2;
        Unk_7655b0(r2, Unk_7eef50(a2, 0xd));
        Unk_765830(r2, Unk_7eef50(a2, 0x17));
        Unk_765ac0_call(reinterpret_cast<const Unk_765ac0*>(r2),
                        Unk_7ef6a0(static_cast<const Unk_7ee6b0*>(a2)));
        Unk_762d90_call(reinterpret_cast<const Unk_762d90*>(r2),
                        Unk_7f09c0_getField76(static_cast<const Unk_7f09c0*>(a2)));
        if (Unk_7efe10(a2) == 0) {
            return;
        }
        u32 v1 = 0;
        do {
            Unk_7664a0(r2, static_cast<u8>(v1),
                       Unk_7eff10(static_cast<const Unk_7ee6b0*>(a2), static_cast<u8>(v1)));
            Unk_765db0(r2, v1,
                       static_cast<u8>(Unk_765d90_call(
                           static_cast<const Unk_765d90*>(
                               Unk_7ef320_getField60(static_cast<const Unk_7ef320*>(a2))),
                           static_cast<u8>(v1))));
            Unk_765b00(r2, static_cast<u8>(v1),
                       static_cast<u8>(
                           Unk_7f01b0(static_cast<const Unk_7ee6b0*>(a2), static_cast<u8>(v1))));
            u32 v2 = v1 + 1;
            v1 = v2;
        } while (v1 < Unk_7efe10(a2));
        return;
    }
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v3 = r3->field_80;
    if (v3 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r3)[v3] = reinterpret_cast<u64>(p0);
    ++r3->field_80;
    Unk_76f440* r4 = p0->vf2(0xb8, 8);
    if (r4 == nullptr) {
        p0->vf23();
    }
    new (r4) Unk_76f440(reinterpret_cast<Unk_239a418_Allocator*>(*p1_));
    r4->field_8 = p0;
    r4->field_10 = r4;
    r4->field_18 = 0xb8;
    r4->field_20 = 8;
    --r3->field_80;
    if (r4 != nullptr) {
        reinterpret_cast<Unk_908dd0_Self_0_48*>(&r4->field_48)->vf2();
    }
    Unk_76f440* p2 = *self;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_908dd0_Self_0_48*>(&p2->field_48)->vf3();
        *self = nullptr;
    }
    *self = r4;
}

// 0x7100909420
u32 Unk_909420(void* a0) {
    Unk_909420_Self* self = static_cast<Unk_909420_Self*>(a0);
    void* p0 = self->field_618;
    bool v0;
    if (self->field_4b8 != 0 || self->field_4c0 != 0) {
        if (Unk_1047180(p0, &self->field_4b8)) {
            self->field_4b8 = 0;
            self->field_4c0 = 0;
            v0 = false;
        } else {
            v0 = true;
        }
    } else {
        v0 = false;
    }
    u32 v1;
    if (self->field_538 == 0 && self->field_540 == 0) {
        v1 = v0;
    } else {
        if (Unk_1047180(p0, &self->field_538)) {
            self->field_538 = 0;
            self->field_540 = 0;
            v1 = v0;
        } else {
            v1 = v0 + 1;
        }
    }
    if (self->field_5b8 == 0 && self->field_5c0 == 0) {
        return v1;
    }
    if (Unk_1047180(p0, &self->field_5b8)) {
        self->field_5b8 = 0;
        self->field_5c0 = 0;
        return v1;
    }
    return v1 + 1;
}

// 0x710090a310
u64 Unk_90a310(void* a0) {
    Unk_90a310_Self* self = static_cast<Unk_90a310_Self*>(a0);
    Unk_90a310_Self_2c8_8* r0 = Unk_e7c160(self);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(r0);
    ++r1->field_80;
    Unk_23bdd98* r2 = r0->vf2(0xbf0, 0x10);
    if (r2 == nullptr) {
        r0->vf23();
    }
    new (r2) Unk_23bdd98(reinterpret_cast<u64>(self));
    r2->field_8 = r0;
    r2->field_10 = r2;
    r2->field_18 = 0xbf0;
    r2->field_20 = 0x10;
    --r1->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_90a310_Self_2c8_48*>(&r2->field_48)->vf2();
    }
    Unk_23bdd98* p0 = self->field_2c8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_90a310_Self_2c8_48*>(&p0->field_48)->vf3();
        self->field_2c8 = nullptr;
    }
    self->field_2c8 = r2;
    {
        Unk_239a418_Ref<Unk_90a310_Local38_0> l0 = r2->vf2();
        Unk_90a310_Local38_0* p1 = l0.m_ptr;
        if (p1 != nullptr) {
            Unk_90a310_Local38_0_60* p2 = p1->field_60;
            u64 v1;
            if (p2 != nullptr) {
                Unk_90a310_Result3* r3 = p2->vf0();
                Unk_90a310_Result3* r4 = Unk_23bdd98::Unk_GetType();
                Unk_90a310_Result3* p3 = r3;
                for (;;) {
                    if (p3 == nullptr) {
                        v1 = 0;
                        return v1;
                    }
                    if (p3 == r4) {
                        break;
                    }
                    Unk_90a310_Result3* p4 = p3->field_0;
                    p3 = p4;
                }
                v1 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50);
            } else {
                v1 = 0;
            }
            return v1;
        }
    }
    return 0;
}

// 0x7100911190
Unk_23f4660* Unk_911190(void*, void* a1, void* a2, void* a3, void* a4) {
    Unk_911190_Arg1* p1_ = static_cast<Unk_911190_Arg1*>(a1);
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
    Unk_23f4660* r1 = p1_->vf2(0x790, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23f4660(*p2_, static_cast<const char*>(*p3_), *p4_);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x5cc) = 0;
    new (r1) Unk_23bfd60;
    r1->field_618 = 0;
    r1->field_610 = 0;
    r1->field_608 = 0;
    r1->field_600 = 0;
    r1->field_5f8 = 0;
    r1->field_5f0 = 0;
    r1->field_5e8 = 0;
    r1->field_5e0 = 0;
    r1->field_5d8 = 0;
    r1->field_6d0 = 0;
    r1->field_6c8 = 0;
    r1->field_6c0 = 0;
    r1->field_6b8 = 0;
    r1->field_6b0 = 0;
    r1->field_6a8 = 0;
    r1->field_6a0 = 0;
    r1->field_698 = 0;
    r1->field_690 = 0;
    r1->field_688 = 0;
    r1->field_680 = 0;
    r1->field_678 = 0;
    r1->field_670 = 0;
    r1->field_668 = 0;
    r1->field_660 = 0;
    r1->field_658 = 0;
    r1->field_650 = 0;
    r1->field_648 = 0;
    r1->field_640 = 0;
    r1->field_638 = 0;
    r1->field_630 = 0;
    r1->field_628 = 0;
    r1->field_620 = 0;
    new (reinterpret_cast<u8*>(r1) + 0x6e0) Unk_23be038;
    r1->field_754 = 1;
    r1->field_6e8 = false;
    r1->field_710 = 0;
    r1->field_700 = 0;
    r1->field_6f8 = 0;
    r1->field_708 = 0;
    r1->field_6f0 = 0;
    r1->field_788 = false;
    r1->field_780 = 0;
    r1->field_778 = 0;
    r1->field_770 = 0;
    r1->field_768 = 0;
    r1->field_760 = 0;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x790;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x7100912d30
Unk_912d30_Return Unk_912d30(void* a0, void* a1, void* a2) {
    Unk_912d30_Self* self = static_cast<Unk_912d30_Self*>(a0);
    Unk_239a418** p1_ = static_cast<Unk_239a418**>(a1);
    Unk_912d30_Return result;
    Unk_239a418* p0 = *p1_;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_912d30_Self_8* p1 = self->field_8;
    u64 v0 = self->field_a8;
    u32 v1 = Unk_2771620;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
    u64 v2 = r0->field_80;
    if (v2 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v2] = reinterpret_cast<u64>(p1);
    u64 v3 = r0->field_80;
    r0->field_80 = v3 + 1;
    Unk_23be978* r1 = p1->vf2(0x7f0, 0x10);
    if (r1 == nullptr) {
        p1->vf23();
    }
    new (r1) Unk_23be978(self, a2, v0);
    r1->field_8 = p1;
    r1->field_10 = r1;
    r1->field_18 = 0x7f0;
    r1->field_20 = 0x10;
    u64 v4 = r0->field_80;
    r0->field_80 = v4 - 1;
    Unk_Retain(result.field_0, r1);
    Unk_239a418* p2 = *p1_;
    reinterpret_cast<Unk_23f4660*>(r1)->Unk_e7fe20(Unk_239a418_Ref<Unk_239a418>(p2));
    Unk_23be978* l0;
    Unk_Retain(l0, r1);
    Unk_23be978** p3 = self->field_80;
    Unk_23be978** p4 = self->field_88;
    if (p3 < p4) {
        u32 v5 = Unk_2771620;
        u64 v6 = self->field_90;
        Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v5});
        u64 v7 = r2->field_80;
        if (v7 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r2)[v7] = v6;
        u64 v8 = r2->field_80;
        r2->field_80 = v8 + 1;
        Unk_23be978* p5 = l0;
        l0 = nullptr;
        *p3 = p5;
        u64 v9 = r2->field_80;
        r2->field_80 = v9 - 1;
        Unk_23be978** p6 = self->field_80;
        self->field_80 = p6 + 1;
        Unk_Release(l0);
        self->field_c0 = false;
        return result;
    }
    reinterpret_cast<std::__1::vector<Unk_239a418_Ref2<Unk_790490>,
                                      Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_790490>>>*>(
        self->field_78)
        ->__push_back_slow_path<Unk_239a418_Ref2<Unk_790490>>(
            static_cast<Unk_239a418_Ref2<Unk_790490>&&>(
                *reinterpret_cast<Unk_239a418_Ref2<Unk_790490>*>(&l0)));
    Unk_Release(l0);
    self->field_c0 = false;
    return result;
}
