// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
struct Unk_111bec0_Self_918;
struct Unk_23f41d0 {
    Unk_23f41d0(Unk_239a418_Allocator*);
    u64 _0[0xaa];
    u64 field_550;
    bool field_558;
    u8 _559[0x7];
    u64 field_560;
    bool field_568;
    u8 _569[0x7];
    u64 field_570;
    bool field_578;
    u8 _579[0x7];
    u64 field_580;
    bool field_588;
    u8 _589[0x7];
    u64 field_590;
    bool field_598;
    u8 _599[0x7];
    u64 field_5a0;
    bool field_5a8;
    u8 _5a9[0x7];
    u64 field_5b0;
    bool field_5b8;
    u8 _5b9[0x7];
    u64 field_5c0;
    bool field_5c8;
    u8 _5c9[0x7];
    u64 field_5d0;
    bool field_5d8;
    u8 _5d9[0x7];
    u64 field_5e0;
    bool field_5e8;
    u8 _5e9[0x7];
    u64 field_5f0;
    bool field_5f8;
    u8 _5f9[0x7];
    u64 field_600;
    bool field_608;
    u8 _609[0x7];
    u64 field_610;
    bool field_618;
    u8 _619[0x7];
    u64 field_620;
    bool field_628;
    u8 _629[0x7];
    u64 field_630;
    bool field_638;
    u8 _639[0x7];
    u64 field_640;
    bool field_648;
    u8 _649[0x7];
    u64 field_650;
    bool field_658;
    u8 _659[0x7];
    u64 field_660;
    bool field_668;
    u8 _669[0x7];
    u64 field_670;
    bool field_678;
    u8 _679[0x7];
    u64 field_680;
    bool field_688;
    u8 _689[0x7];
    u64 field_690;
    bool field_698;
    u8 _699[0x7];
    u64 field_6a0;
    bool field_6a8;
    u8 _6a9[0x7];
    u64 field_6b0;
    bool field_6b8;
    u8 _6b9[0x7];
    u64 field_6c0;
    bool field_6c8;
    u8 _6c9[0x7];
    u64 field_6d0;
    bool field_6d8;
    u8 _6d9[0x7];
    u64 field_6e0;
    bool field_6e8;
    u8 _6e9[0x7];
    u64 field_6f0;
    bool field_6f8;
    u8 _6f9[0x7];
    u64 field_700;
    bool field_708;
    u8 _709[0x7];
    u64 field_710;
    bool field_718;
    u8 _719[0x7];
    u64 field_720;
    bool field_728;
    u8 _729[0x7];
    u64 field_730;
    bool field_738;
    u8 _739[0x7];
    u64 field_740;
    bool field_748;
    u8 _749[0x7];
    u64 field_750;
    u8 field_758[0x1b0];
    u64 field_908;
    u64 field_910;
    Unk_111bec0_Self_918* field_918;
    u64 field_920;
    u64 field_928;
    u64 field_930;
    u64 field_938;
};
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_588, 0x588);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_598, 0x598);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_5a8, 0x5a8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_5b0, 0x5b0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_5b8, 0x5b8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_5c8, 0x5c8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_648, 0x648);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_698, 0x698);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_6a0, 0x6a0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_6a8, 0x6a8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_6c8, 0x6c8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_6d0, 0x6d0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_6e8, 0x6e8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_728, 0x728);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_738, 0x738);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_748, 0x748);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_758, 0x758);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_908, 0x908);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_910, 0x910);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_918, 0x918);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_920, 0x920);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_928, 0x928);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_930, 0x930);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_938, 0x938);
struct Unk_2419160 {
    Unk_2419160();
};
struct Unk_111bec0_Self_918_48 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2();
};
struct Unk_111bec0_Self_918 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_111bec0_Self_918, field_48, 0x48);
struct Unk_241ff00_0 {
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
    u8 _8[0x40];
};
struct Unk_241ff00_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_241ff00_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_241ff00 : Unk_241ff00_0, Unk_241ff00_48, Unk_241ff00_50 {
    void vf0();
    Unk_241ff00() {}
};
struct Unk_2418fc0_0 {
    virtual ~Unk_2418fc0_0();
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
    u8 _8[0x40];
};
struct Unk_2418fc0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2418fc0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2418fc0 : Unk_2418fc0_0, Unk_2418fc0_48, Unk_2418fc0_50 {
    ~Unk_2418fc0();
    Unk_2418fc0() {}
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_241cb78;
struct Unk_111d0d0_Self_2c8_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_241cb78* vf2(u64, u64);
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
struct Unk_23f4318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_111d0d0_Local38_0;
struct Unk_241cb78 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_111d0d0_Local38_0> vf2();
    Unk_241cb78(u64);
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4318::Unk_GetType());
        return &type;
    }
    Unk_111d0d0_Self_2c8_8* field_8;
    Unk_241cb78* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_241cb78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_48, 0x48);
struct Unk_111d0d0_Self_2c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_111d0d0_Self {
    u64 _0[0x59];
    Unk_241cb78* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_111d0d0_Self, field_2c8, 0x2c8);
struct Unk_111d0d0_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_111d0d0_Local38_0 {
    u64 _0[0xc];
    Unk_111d0d0_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_111d0d0_Local38_0, field_60, 0x60);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_48, 0x48);
struct Unk_1126ae0_Self_0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1126ae0_Arg1_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1126ae0_Arg1_0, field_68, 0x68);
struct Unk_1126ae0_Self_8_0 {
    u64 _0[0x6f];
    void* field_378;
};
PKMN_OFFSET_ASSERT(Unk_1126ae0_Self_8_0, field_378, 0x378);
struct Unk_1126ae0_Self {
    Unk_27771c8** field_0;
    Unk_1126ae0_Self_8_0** field_8;
};
PKMN_OFFSET_ASSERT(Unk_1126ae0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1126ae0_Self, field_8, 0x8);
struct Unk_1127260_Self_0 {
    u64 field_0;
    u8 _8[0x18];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1127260_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1127260_Self_0, field_20, 0x20);
struct Unk_1127260_Self {
    Unk_1127260_Self_0* field_0;
    u64* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1127260_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1127260_Self, field_8, 0x8);
void* Unk_1133c30_call(u32);
Unk_111d0d0_Self_2c8_8* Unk_e7c160(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_11308b0(void*, void*);

// 0x710111bec0
u64 Unk_111bec0(void* a0, void* a1) {
    Unk_111bec0_Self_918** p1_ = static_cast<Unk_111bec0_Self_918**>(a1);
    new (a0) Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(Unk_1133c30_call(0)));
    static_cast<Unk_23f41d0*>(a0)->field_550 = 0;
    new (a0) Unk_241ff00;
    static_cast<Unk_23f41d0*>(a0)->field_558 = false;
    static_cast<Unk_23f41d0*>(a0)->field_560 = 0;
    static_cast<Unk_23f41d0*>(a0)->field_568 = false;
    static_cast<Unk_23f41d0*>(a0)->field_570 = 0;
    static_cast<Unk_23f41d0*>(a0)->field_578 = false;
    static_cast<Unk_23f41d0*>(a0)->field_580 = 0;
    static_cast<Unk_23f41d0*>(a0)->field_588 = false;
    static_cast<Unk_23f41d0*>(a0)->field_590 = 0;
    static_cast<Unk_23f41d0*>(a0)->field_598 = false;
    static_cast<Unk_23f41d0*>(a0)->field_5a0 = 0;
    static_cast<Unk_23f41d0*>(a0)->field_5a8 = false;
    static_cast<Unk_23f41d0*>(a0)->field_5b0 = 0;
    static_cast<Unk_23f41d0*>(a0)->field_5b8 = false;
    static_cast<Unk_23f41d0*>(a0)->field_5c0 = 0;
    static_cast<Unk_23f41d0*>(a0)->field_5c8 = false;
    static_cast<Unk_23f41d0*>(a0)->field_5d0 = 0;
    static_cast<Unk_23f41d0*>(a0)->field_5d8 = false;
    static_cast<Unk_23f41d0*>(a0)->field_5e0 = 0;
    static_cast<Unk_23f41d0*>(a0)->field_5e8 = false;
    static_cast<Unk_23f41d0*>(a0)->field_5f0 = 0;
    static_cast<Unk_23f41d0*>(a0)->field_5f8 = false;
    static_cast<Unk_23f41d0*>(a0)->field_600 = 0;
    static_cast<Unk_23f41d0*>(a0)->field_608 = false;
    static_cast<Unk_23f41d0*>(a0)->field_610 = 0;
    static_cast<Unk_23f41d0*>(a0)->field_618 = false;
    static_cast<Unk_23f41d0*>(a0)->field_620 = 0;
    static_cast<Unk_23f41d0*>(a0)->field_628 = false;
    static_cast<Unk_23f41d0*>(a0)->field_630 = 0;
    static_cast<Unk_23f41d0*>(a0)->field_638 = false;
    static_cast<Unk_23f41d0*>(a0)->field_640 = 0;
    static_cast<Unk_23f41d0*>(a0)->field_648 = false;
    static_cast<Unk_23f41d0*>(a0)->field_650 = 0;
    static_cast<Unk_23f41d0*>(a0)->field_658 = false;
    static_cast<Unk_23f41d0*>(a0)->field_660 = 0;
    static_cast<Unk_23f41d0*>(a0)->field_668 = false;
    static_cast<Unk_23f41d0*>(a0)->field_670 = 0;
    static_cast<Unk_23f41d0*>(a0)->field_678 = false;
    static_cast<Unk_23f41d0*>(a0)->field_680 = 0;
    static_cast<Unk_23f41d0*>(a0)->field_688 = false;
    static_cast<Unk_23f41d0*>(a0)->field_690 = 0;
    static_cast<Unk_23f41d0*>(a0)->field_698 = false;
    static_cast<Unk_23f41d0*>(a0)->field_6a0 = 0;
    static_cast<Unk_23f41d0*>(a0)->field_6a8 = false;
    static_cast<Unk_23f41d0*>(a0)->field_6b0 = 0;
    static_cast<Unk_23f41d0*>(a0)->field_6b8 = false;
    static_cast<Unk_23f41d0*>(a0)->field_6c0 = 0;
    static_cast<Unk_23f41d0*>(a0)->field_6c8 = false;
    static_cast<Unk_23f41d0*>(a0)->field_6d0 = 0;
    static_cast<Unk_23f41d0*>(a0)->field_6d8 = false;
    static_cast<Unk_23f41d0*>(a0)->field_6e0 = 0;
    static_cast<Unk_23f41d0*>(a0)->field_6e8 = false;
    static_cast<Unk_23f41d0*>(a0)->field_6f0 = 0;
    static_cast<Unk_23f41d0*>(a0)->field_6f8 = false;
    static_cast<Unk_23f41d0*>(a0)->field_700 = 0;
    static_cast<Unk_23f41d0*>(a0)->field_708 = false;
    static_cast<Unk_23f41d0*>(a0)->field_710 = 0;
    static_cast<Unk_23f41d0*>(a0)->field_718 = false;
    static_cast<Unk_23f41d0*>(a0)->field_720 = 0;
    static_cast<Unk_23f41d0*>(a0)->field_728 = false;
    static_cast<Unk_23f41d0*>(a0)->field_730 = 0;
    static_cast<Unk_23f41d0*>(a0)->field_738 = false;
    static_cast<Unk_23f41d0*>(a0)->field_740 = 0;
    static_cast<Unk_23f41d0*>(a0)->field_748 = false;
    static_cast<Unk_23f41d0*>(a0)->field_750 = 0;
    new (a0) Unk_2418fc0;
    new (reinterpret_cast<Unk_2419160*>(static_cast<Unk_23f41d0*>(a0)->field_758)) Unk_2419160();
    static_cast<Unk_23f41d0*>(a0)->field_910 = 0;
    static_cast<Unk_23f41d0*>(a0)->field_908 = 0;
    Unk_111bec0_Self_918* p0 = *p1_;
    static_cast<Unk_23f41d0*>(a0)->field_918 = p0;
    u64 v0;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_111bec0_Self_918_48*>(&p0->field_48)->vf2();
        v0 = r0;
    } else {
        v0 = 0;
    }
    static_cast<Unk_23f41d0*>(a0)->field_938 = 0;
    static_cast<Unk_23f41d0*>(a0)->field_930 = 0;
    static_cast<Unk_23f41d0*>(a0)->field_928 = 0;
    static_cast<Unk_23f41d0*>(a0)->field_920 = 0;
    return v0;
}

// 0x710111d0d0
u64 Unk_111d0d0(void* a0) {
    Unk_111d0d0_Self* self = static_cast<Unk_111d0d0_Self*>(a0);
    Unk_111d0d0_Self_2c8_8* r0 = Unk_e7c160(self);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(r0);
    ++r1->field_80;
    Unk_241cb78* r2 = r0->vf2(0x910, 0x10);
    if (r2 == nullptr) {
        r0->vf23();
    }
    new (r2) Unk_241cb78(reinterpret_cast<u64>(self));
    r2->field_8 = r0;
    r2->field_10 = r2;
    r2->field_18 = 0x910;
    r2->field_20 = 0x10;
    --r1->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_111d0d0_Self_2c8_48*>(&r2->field_48)->vf2();
    }
    Unk_241cb78* p0 = self->field_2c8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_111d0d0_Self_2c8_48*>(&p0->field_48)->vf3();
        self->field_2c8 = nullptr;
    }
    self->field_2c8 = r2;
    u64 v1;
    {
        Unk_239a418_Ref<Unk_111d0d0_Local38_0> l0 = r2->vf2();
        Unk_111d0d0_Local38_0* p1 = l0.m_ptr;
        if (p1 == nullptr) {
            return 0;
        }
        Unk_111d0d0_Local38_0_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r3 = p2->vf0();
            Unk_239a418_Type* p3 = Unk_241cb78::Unk_GetType();
            if (r3 != nullptr) {
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r3), p3)) {
                    v1 = 0;
                } else {
                    v1 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50);
                }
            } else {
                v1 = 0;
            }
        } else {
            v1 = 0;
        }
    }
    return v1;
}

// 0x7101126ae0
void Unk_1126ae0(void* a0, void* a1) {
    Unk_1126ae0_Self* self = static_cast<Unk_1126ae0_Self*>(a0);
    Unk_1126ae0_Arg1_0** p1_ = static_cast<Unk_1126ae0_Arg1_0**>(a1);
    Unk_1126ae0_Arg1_0* p0 = *p1_;
    void* p1 = p0->field_68;
    if (p1 != nullptr) {
        Unk_27771c8* r0 = Unk_LockAs<Unk_27771c8>(p1).Release();
        if (r0 != nullptr) {
            Unk_27771c8* p2 = *self->field_0;
            reinterpret_cast<Unk_1126ae0_Self_0_0_48*>(&r0->field_48)->vf3();
            if (p2 != r0) {
                return;
            }
            {
                Unk_239a418_Ref<void> l0(((*self->field_8)->field_378));
                Unk_11308b0(p0, &l0);
            }
            return;
        }
    }
    if (*self->field_0 != nullptr) {
        return;
    }
    Unk_239a418_Ref<void> l1(((*self->field_8)->field_378));
    Unk_11308b0(p0, &l1);
}

// 0x7101127260
void Unk_1127260(void* a0, void* a1) {
    Unk_1127260_Self* self = static_cast<Unk_1127260_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    u64 v0 = *p1_;
    Unk_1127260_Self_0* p0 = self->field_0;
    u64* p1 = self->field_8;
    u64 l0;
    l0 = *p1;
    u64 v1 = *p1;
    u64 l1;
    l1 = v0;
    reinterpret_cast<void (*)(void*, void*, void*)>(p0->field_0)(p0->field_20, &l0, &l1);
}
