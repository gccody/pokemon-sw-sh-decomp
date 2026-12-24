// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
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
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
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
struct Unk_125dc40_Result;
struct Unk_125dc40_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_125dc40_Result* vf2(u64, u64);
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
struct Unk_125dc40_Result {
    u64 _0[0x1];
    Unk_125dc40_Arg1* field_8;
    Unk_125dc40_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x38];
    u64 field_60;
    void* field_68;
    u64 field_70;
    u8 _78[0x8];
    u64 field_80;
    u8 field_88[0x140];
    u64 field_1c8;
    u64 field_1d0;
    u64 field_1d8;
    u64 field_1e0;
    u64 field_1e8;
    u8 _1f0[0x60];
    u64 field_250;
    u8 field_258[0x80];
    u8 field_2d8[0x88];
    u8 field_360[0x88];
    u8 field_3e8[0x88];
    u8 field_470[0x88];
    u8 field_4f8[0x88];
    u8 field_580[0x80];
    u64 field_600;
    bool field_608;
    u8 _609[0x7];
    u64 field_610;
    u64 field_618;
};
PKMN_OFFSET_ASSERT(Unk_125dc40_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_125dc40_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_125dc40_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_125dc40_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_125dc40_Result, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_125dc40_Result, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_125dc40_Result, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_125dc40_Result, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_125dc40_Result, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_125dc40_Result, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_125dc40_Result, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_125dc40_Result, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_125dc40_Result, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_125dc40_Result, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_125dc40_Result, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_125dc40_Result, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_125dc40_Result, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_125dc40_Result, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_125dc40_Result, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_125dc40_Result, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_125dc40_Result, field_4f8, 0x4f8);
PKMN_OFFSET_ASSERT(Unk_125dc40_Result, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_125dc40_Result, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_125dc40_Result, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_125dc40_Result, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_125dc40_Result, field_618, 0x618);
struct Unk_23f4318_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23f4318_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4318_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4318 : Unk_23f4318_0, Unk_23f4318_48, Unk_23f4318_50 {
    void vf0();
    Unk_23f4318(void*);
    u8 _58[0x8];
};
struct Unk_New {
    Unk_125dc40_Result* Unk_125dc40(void*, void*);
};
struct Unk_236d638 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d638() {}
};
struct Unk_2427960_Parent : Unk_23f4318 {
    void vf0();
    Unk_2427960_Parent(void*);
    u64 field_60;
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_2427960_Parent, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2427960_Parent, field_68, 0x68);
struct Unk_2427960 : Unk_2427960_Parent {
    void vf0();
    Unk_2427960(void*);
    u64 field_70;
    u8 _78[0x8];
    u64 field_80;
    u8 field_88[0x140];
    u64 field_1c8;
    u64 field_1d0;
    u64 field_1d8;
    u64 field_1e0;
    u64 field_1e8;
    u8 _1f0[0x60];
    u64 field_250;
    u8 field_258[0x80];
    u8 field_2d8[0x88];
    u8 field_360[0x88];
    u8 field_3e8[0x88];
    u8 field_470[0x88];
    u8 field_4f8[0x88];
    u8 field_580[0x80];
    u64 field_600;
    bool field_608;
    u8 _609[0x7];
    u64 field_610;
    u64 field_618;
};
PKMN_OFFSET_ASSERT(Unk_2427960, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2427960, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2427960, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2427960, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_2427960, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_2427960, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_2427960, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_2427960, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_2427960, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_2427960, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_2427960, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_2427960, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_2427960, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_2427960, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_2427960, field_4f8, 0x4f8);
PKMN_OFFSET_ASSERT(Unk_2427960, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_2427960, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_2427960, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_2427960, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_2427960, field_618, 0x618);
extern u32 Unk_2771620;
extern "C" void* memset(void*, int, unsigned long);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
struct Unk_2771620_Scope {
    struct Stack {
        void* items[16];
        u64 count;
    };
    explicit Unk_2771620_Scope(void* allocator)
        : m_stack(reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}))) {
        if (m_stack->count >= 16)
            abort();
        m_stack->items[m_stack->count] = allocator;
        m_stack->count++;
    }
    ~Unk_2771620_Scope() { m_stack->count--; }
    Stack* m_stack;
};
inline Unk_2427960_Parent::Unk_2427960_Parent(void* p0) : Unk_23f4318(p0) {
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_125dc40_Result*>(this)) +
                            0x75) = 0;
    field_60 = 0;
    field_68 = p0;
}

inline Unk_2427960::Unk_2427960(void* p0) : Unk_2427960_Parent(p0) {
    field_70 = 0;
    field_80 = 0xcbf29ce484222645;
    memset(field_88, 0, 0x578);
    new (reinterpret_cast<u8*>(reinterpret_cast<Unk_125dc40_Result*>(this)) + 0xb0) Unk_236d638;
    memset(field_258, 0, 0x18);
    field_1e0 = 0;
    field_1e8 = 0;
    new (reinterpret_cast<u8*>(reinterpret_cast<Unk_125dc40_Result*>(this)) + 0x1c0) Unk_236d638;
    field_1c8 = 0;
    new (reinterpret_cast<u8*>(reinterpret_cast<Unk_125dc40_Result*>(this)) + 0x2d0) Unk_236d638;
    new (reinterpret_cast<u8*>(reinterpret_cast<Unk_125dc40_Result*>(this)) + 0x3e0) Unk_236d638;
    new (reinterpret_cast<u8*>(reinterpret_cast<Unk_125dc40_Result*>(this)) + 0x4f0) Unk_236d638;
    field_250 = 0;
    memset(field_360, 0, 0x20);
    memset(field_2d8, 0, 0x28);
    memset(field_470, 0, 0x20);
    memset(field_3e8, 0, 0x28);
    memset(field_580, 0, 0x20);
    memset(field_4f8, 0, 0x28);
    field_600 = 0;
    field_608 = false;
    field_610 = 0xcbf29ce484222645;
    field_618 = 0;
    field_1d0 = 0;
    field_1d8 = 0;
}

// 0x710125dc40
Unk_125dc40_Result* Unk_New::Unk_125dc40(void* a0, void* a1) {
    Unk_125dc40_Arg1* p1_ = static_cast<Unk_125dc40_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    Unk_125dc40_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x620, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        void* p0 = *p2_;
        new (r0) Unk_2427960(p0);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x620;
        r0->field_20 = 0x10;
    }
    return r0;
}
