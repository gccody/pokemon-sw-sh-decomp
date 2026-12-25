// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_2399590;
struct Unk_2399708_Arg;
struct Unk_5d1b50;
struct Unk_5edec0;
struct Unk_69a4a0;
struct Unk_69a4a0_arg1;
struct Unk_69a4b0;
struct Unk_69a4b0_arg1;
struct Unk_69a520;
struct Unk_69a520_arg1;
struct Unk_69a530;
struct Unk_69a530_arg1;
struct Unk_69bde0;
struct Unk_69bdf0;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}
struct Unk_Callable {
    ~Unk_Callable() {
        if (void (*dispose)(void*) = field_8) {
            Clear();
            dispose(field_20);
        }
    }
    void Clear() {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = 0;
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
template <class... T>
struct Unk_Holds;
template <class A>
struct Unk_Holds<A> {
    A a;
};
template <class A, class B>
struct Unk_Holds<A, B> {
    A a;
    B b;
};
template <class A, class B, class C>
struct Unk_Holds<A, B, C> {
    A a;
    B b;
    C c;
};
template <class... T>
inline void Unk_Hold(Unk_Callable* self,
                     void* call,
                     void* dispose,
                     void* copy,
                     void* move,
                     T... held) {
    self->~Unk_Callable();
    new (self->field_20) Unk_Holds<T...>{held...};
    self->field_0 = reinterpret_cast<u64>(call);
    self->field_8 = reinterpret_cast<void (*)(void*)>(dispose);
    self->field_10 = reinterpret_cast<u64>(copy);
    self->field_18 = reinterpret_cast<u64>(move);
}
struct Unk_699740_Self_70 {
    u64 _0[0x26];
    u64 field_130;
};
PKMN_OFFSET_ASSERT(Unk_699740_Self_70, field_130, 0x130);
struct Unk_2399928;
struct Unk_699740_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2399928* vf2(u64, u64);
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
struct Unk_2399928 {
    Unk_2399928(Unk_2399708_Arg*, bool);
    u64 _0[0x1];
    Unk_699740_Self_8* field_8;
    Unk_2399928* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0xfc];
    u8 field_14c[0xc];
    u64 field_158;
    u8 _160[0x138];
    u32 field_298;
    u8 _29c[0x4];
    Unk_Callable field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_2399928, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2399928, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2399928, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2399928, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2399928, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2399928, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_2399928, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_2399928, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_2399928, field_2a0, 0x2a0);
struct Unk_699740_Self_8b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_699740_Self_b0;
struct Unk_699740_Self {
    u64 _0[0x1];
    Unk_699740_Self_8* field_8;
    u8 _10[0x38];
    u8 field_48[0x28];
    Unk_699740_Self_70* field_70;
    u8 _78[0x38];
    Unk_699740_Self_b0* field_b0;
    u8 _b8[0x758];
    u8 field_810[0x10];
    Unk_Callable field_820;
    u8 _8a0[0x10];
    Unk_2399928* field_8b0;
};
PKMN_OFFSET_ASSERT(Unk_699740_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_699740_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_699740_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_699740_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_699740_Self, field_810, 0x810);
PKMN_OFFSET_ASSERT(Unk_699740_Self, field_820, 0x820);
PKMN_OFFSET_ASSERT(Unk_699740_Self, field_8b0, 0x8b0);
struct Unk_699740_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void* vf7(u32, u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_699740_Self_b0, field_48, 0x48);
struct Unk_239aab0 {
    void vf6(Unk_5edec0*);
};
struct Unk_24ba728_Data_0 {
    u64 _0[0x10b6];
    Unk_239aab0* field_85b0;
};
PKMN_OFFSET_ASSERT(Unk_24ba728_Data_0, field_85b0, 0x85b0);
struct Unk_239b8d8_0 {
    virtual ~Unk_239b8d8_0();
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
struct Unk_239b8d8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239b8d8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239b8d8 : Unk_239b8d8_0, Unk_239b8d8_48, Unk_239b8d8_50 {
    ~Unk_239b8d8();
    Unk_239b8d8(void*);
    u8 _58[0x1b8];
};
struct Unk_23a20c8 : Unk_239b8d8 {
    ~Unk_23a20c8();
    Unk_23a20c8(void*);
    u64 field_210;
    u8 _218[0x8];
    u8 field_220[0x1f0];
    u8 field_410[0x1f0];
    u32 field_600;
    u8 _604[0xc];
    u8 field_610[0x1f0];
    u32 field_800;
    u8 _804[0x1c];
    u8 field_820[0x80];
    u64 field_8a0;
    u8 _8a8[0x8];
    u8 field_8b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_800, 0x800);
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_820, 0x820);
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_8a0, 0x8a0);
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_8b0, 0x8b0);
struct Unk_239a820 {
    virtual void vf0();
    virtual void vf1();
    Unk_239a820() {}
};
extern u32 Unk_2771620;
void Unk_5d1b50_set(Unk_5d1b50*);
void Unk_69a440(void*, void*) __attribute__((visibility("hidden")));
void Unk_69a490_update() __attribute__((visibility("hidden")));
void Unk_69a4a0_set(const Unk_69a4a0*, Unk_69a4a0_arg1*) __attribute__((visibility("hidden")));
void Unk_69a4b0_set(const Unk_69a4b0*, Unk_69a4b0_arg1*) __attribute__((visibility("hidden")));
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5d2070(Unk_2399590*, Unk_2399590*, Unk_2399590*);
bool Unk_69bdf0_get(const Unk_69bdf0*);
void Unk_69bde0_call(const Unk_69bde0*, void*);
void Unk_69a4c0(void*) __attribute__((visibility("hidden")));
void Unk_69a520_set(const Unk_69a520*, Unk_69a520_arg1*) __attribute__((visibility("hidden")));
void Unk_69a510_update() __attribute__((visibility("hidden")));
void Unk_69a530_set(const Unk_69a530*, Unk_69a530_arg1*) __attribute__((visibility("hidden")));
void Unk_5cf8e0(nn::os::LightEventType*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern void* Unk_2778af0;
extern Unk_24ba728_Data_0* Unk_24ba728;
struct Unk_611bd0_Fields {
    Unk_611bd0_Fields();
};
inline void Unk_5fc550(void* self) {
    new (self) Unk_611bd0_Fields();
}
void Unk_699740(void*, void*);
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

// 0x7100699740
// NON_MATCHING: adrp register differs (lifted; what calls it here needs its body)
void Unk_699740(void* a0, void* a1) {
    Unk_699740_Self* self = static_cast<Unk_699740_Self*>(a0);
    Unk_699740_Self_b0** p1_ = static_cast<Unk_699740_Self_b0**>(a1);
    Unk_699740_Self_70* p0 = self->field_70;
    u64 v0 = p0->field_130;
    p0->field_130 = v0 | 2;
    Unk_699740_Self_8* p1 = self->field_8;
    Unk_2399928* r0;
    {
        Unk_2771620_Scope s0(p1);
        r0 = p1->vf2(0x320, 0x10);
        if (r0 == nullptr) {
            p1->vf23();
        }
        new (r0) Unk_2399928(reinterpret_cast<Unk_2399708_Arg*>(self->field_48), true);
        r0->field_8 = p1;
        r0->field_10 = r0;
        r0->field_18 = 0x320;
        r0->field_20 = 0x10;
    }
    Unk_5d1b50_set(reinterpret_cast<Unk_5d1b50*>(r0));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_699740_Self_8b0_48*>(&r0->field_48)->vf2();
    }
    r0->field_2a0.~Unk_Callable();
    *reinterpret_cast<Unk_699740_Self**>(r0->field_2a0.field_20) = self;
    r0->field_2a0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_69a440));
    reinterpret_cast<u64&>(r0->field_2a0.field_8) =
        reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_69a490_update));
    r0->field_2a0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_69a4a0_set));
    r0->field_2a0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_69a4b0_set));
    r0->field_298 = 0;
    u64 r1 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&r0->field_158, &c0, r1, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(r0->field_14c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&r0->field_158, &c1, r1, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_699740_Self_70* p3 = self->field_70;
    Unk_5d2070(reinterpret_cast<Unk_2399590*>(r0), nullptr, reinterpret_cast<Unk_2399590*>(p3));
    Unk_2399928* p4 = self->field_8b0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_699740_Self_8b0_48*>(&p4->field_48)->vf3();
        self->field_8b0 = nullptr;
    }
    self->field_8b0 = r0;
    Unk_Assign(self->field_b0,
               Unk_239a418_Ref<Unk_699740_Self_b0>(
                   reinterpret_cast<const Unk_239a418_Ref<Unk_699740_Self_b0>&>(*p1_)));
    void* p7 = Unk_2778af0;
    if (!Unk_69bdf0_get(static_cast<const Unk_69bdf0*>(p7))) {
        Unk_699740_Self_b0* p8 = self->field_b0;
        void* r2 = p8->vf7(0, 0);
        void* p9 = Unk_2778af0;
        Unk_69bde0_call(static_cast<const Unk_69bde0*>(p9), r2);
        Unk_Hold(&self->field_820, reinterpret_cast<void*>(&Unk_69a4c0),
                 reinterpret_cast<void*>(&Unk_69a510_update),
                 reinterpret_cast<void*>(&Unk_69a520_set), reinterpret_cast<void*>(&Unk_69a530_set),
                 self);
        Unk_24ba728_Data_0* p11 = Unk_24ba728;
        Unk_239aab0* p12 = p11->field_85b0;
        p12->Unk_239aab0::vf6(reinterpret_cast<Unk_5edec0*>(self->field_810));
    }
    __atomic_exchange_n(&*&r0->field_158, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(r0->field_14c));
}

// 0x7100699a00
Unk_23a20c8::Unk_23a20c8(void* a0) : Unk_239b8d8(Unk_AddressOf(Unk_5cfaf0_Name("PfxRenderPath"))) {
    void** p1_ = static_cast<void**>(a0);
    field_210 = 0;
    Unk_5fc550(field_220);
    Unk_5fc550(field_410);
    void* p0 = field_610;
    field_600 = 0;
    Unk_5fc550(p0);
    new (reinterpret_cast<u8*>(this) + 0x810) Unk_239a820;
    field_800 = 0;
    memset(field_820, 0, 0x20);
    field_8a0 = 0;
    memset(field_8b0, 0, 0x10);
    Unk_699740(this, Unk_ByValue(Unk_239a418_Ref<void>(*p1_)));
}
