// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1225e60_Self;
struct Unk_17e9010_Result;
struct Unk_7c2da0;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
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
    T* Get() const { return m_ptr; }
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
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    void* field_8;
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
struct Unk_23d9910_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    Unk_23d9910_48() : field_50(0) {}
    u32 field_50;
};
struct Unk_23d9910 : Unk_236d378, Unk_23d9910_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_23d9910(void*);
    u8 _54[0x4];
    u8 field_58[0x40c];
    bool field_464;
    u8 _465[0x2b];
    u64 field_490;
    const char* field_498;
    u64 field_4a0;
    u64 field_4a8;
    u64 field_4b0;
    const char* field_4b8;
    u64 field_4c0;
    u64 field_4c8;
    u8 _4d0[0x10];
    u64 field_4e0;
    const char* field_4e8;
    u64 field_4f0;
    u64 field_4f8;
    u32 field_500;
    u8 _504[0x4];
    u64 field_508;
    u8 field_510[0x10];
    u64 field_520;
    u8 field_528[0x8];
    u64 field_530;
    u64 field_538;
    u64 field_540;
    u64 field_548;
    u64 field_550;
    u64 field_558;
    u64 field_560;
    u64 field_568;
    u64 field_570;
    u64 field_578;
    u16 field_580;
};
PKMN_OFFSET_ASSERT(Unk_23d9910, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_464, 0x464);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_4b8, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_4f8, 0x4f8);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_520, 0x520);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_538, 0x538);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_540, 0x540);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_580, 0x580);
struct Unk_65f110_Result {
    u32 _0[0x1];
    u8 field_4[0xc];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_65f110_Result, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_65f110_Result, field_10, 0x10);
struct Unk_2777f60_Data {
    u64 _0[0x100];
    u64 field_800;
};
PKMN_OFFSET_ASSERT(Unk_2777f60_Data, field_800, 0x800);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_60, 0x60);
struct Unk_236d228 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_236d228() {}
};
struct Unk_23d9978 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_23d9978() {}
};
extern u32 Unk_2771620;
struct Unk_13a4f20 {
    Unk_13a4f20();
    u64 _0[0x87];
};
void Unk_7c2da0_set(Unk_7c2da0*);
Unk_65f110_Result* Unk_65f110();
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
void Unk_1225e60(Unk_1225e60_Self*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_2777f60_Data Unk_2777f60;
extern void* Unk_27ec550;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
inline void* Unk_2771620_Top() {
    struct Stack {
        void* items[16];
        u64 count;
    };
    Stack* stack = reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}));
    if (stack == nullptr || stack->count == 0)
        return nullptr;
    return stack->items[stack->count - 1];
}
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    field_30 = 0;
    field_20 = 0;
    field_28 = 0;
    field_10 = 0;
    field_18 = 0;
    void* p0 = Unk_2771620_Top();
    field_8 = p0;
}

// 0x7100c1b060
Unk_23d9910::Unk_23d9910(void* a0) : Unk_236d378() {
    ::new (static_cast<void*>(field_58)) Unk_13a4f20();
    field_4a8 = 0;
    field_490 = 0xcbf29ce484222645;
    field_498 = "";
    void* p1 = field_510;
    field_4a0 = 0;
    field_4b0 = 0xcbf29ce484222645;
    field_4b8 = "";
    field_4c8 = 0;
    field_4c0 = 0;
    field_4e0 = 0xcbf29ce484222645;
    field_4e8 = "";
    field_508 = 0;
    field_500 = 0;
    field_4f8 = 0;
    field_4f0 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p1));
    field_520 = 0;
    new (reinterpret_cast<u8*>(this) + 0x528) Unk_236d228;
    Unk_65f110_Result* r0 = Unk_65f110();
    u64 r1 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&r0->field_10, &c0, r1, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(r0->field_4));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&r0->field_10, &c1, r1, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    u64 v0 = Unk_2777f60.field_800;
    if (v0 >= 0x100) {
        abort();
    }
    reinterpret_cast<u64*>(&Unk_2777f60)[v0] = reinterpret_cast<u64>(field_528);
    ++Unk_2777f60.field_800;
    __atomic_exchange_n(&*&r0->field_10, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(r0->field_4));
    field_548 = 0;
    new (reinterpret_cast<u8*>(this) + 0x528) Unk_23d9978;
    field_540 = 0;
    field_538 = 0;
    field_530 = 0;
    Unk_27ec550 = field_528;
    field_578 = 0;
    field_570 = 0;
    field_568 = 0;
    field_560 = 0;
    field_558 = 0;
    field_550 = 0;
    field_580 = 0x100;
    Unk_1225e60(reinterpret_cast<Unk_1225e60_Self*>(field_58), a0);
    if (!field_464) {
        return;
    }
    bool v1 =
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(Unk_24ba5a8->field_90))
            .m_ptr->field_60;
    if (v1 != 0) {
        return;
    }
    field_464 = false;
}
