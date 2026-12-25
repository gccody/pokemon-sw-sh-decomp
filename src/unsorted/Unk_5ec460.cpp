// Scope: common
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>
struct Unk_17e9010_Result;
struct Unk_5d1b50;
struct Unk_5ec9d0;
struct Unk_5eca20;
struct Unk_5eca20_arg1;
struct Unk_5eca30;
struct Unk_5eca30_arg1;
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
struct Unk_5ec460_Self_8;
struct Unk_2399590_0 {
    virtual ~Unk_2399590_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_5ec460_Self_8* field_8;
    u8 _10[0x38];
};
struct Unk_2399590_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2399590_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399590 : Unk_2399590_0, Unk_2399590_48, Unk_2399590_50 {
    ~Unk_2399590();
    Unk_2399590();
    u8 _58[0x238];
};
PKMN_OFFSET_ASSERT(Unk_2399590, field_8, 0x8);
struct Unk_239a910_Base : Unk_2399590 {
    ~Unk_239a910_Base();
    Unk_239a910_Base();
    u64 field_290;
    u32 field_298;
};
PKMN_OFFSET_ASSERT(Unk_239a910_Base, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_239a910_Base, field_298, 0x298);
struct Unk_239a910 : Unk_239a910_Base {
    virtual void vf8();
    void vf0();
    Unk_239a910(u64);
    bool field_29c;
    u8 _29d[0x3];
    u64 field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_239a910, field_29c, 0x29c);
PKMN_OFFSET_ASSERT(Unk_239a910, field_2a0, 0x2a0);
struct Unk_5ec460_Local38_0;
struct Unk_5ec460_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_5ec460_Local38_0* vf2(u64, u64);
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
struct Unk_5ec460_Local38_0 {
    u64 _0[0x1];
    Unk_5ec460_Self_8* field_8;
    Unk_5ec460_Local38_0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0xe0];
    u64 field_130;
    u8 _138[0x160];
    u32 field_298;
    u8 _29c[0x4];
    Unk_Callable field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_5ec460_Local38_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5ec460_Local38_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5ec460_Local38_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5ec460_Local38_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5ec460_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_5ec460_Local38_0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_5ec460_Local38_0, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_5ec460_Local38_0, field_2a0, 0x2a0);
struct Unk_5ec460_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
extern u32 Unk_2771620;
void Unk_5d76c0(void*, u64);
void Unk_5d1b50_set(Unk_5d1b50*);
void Unk_5ec9d0_call(const Unk_5ec9d0*);
void Unk_5eca10_update();
void Unk_5eca20_set(const Unk_5eca20*, Unk_5eca20_arg1*);
void Unk_5eca30_set(const Unk_5eca30*, Unk_5eca30_arg1*);
void Unk_5d1d30(void*, void*);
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
inline Unk_239a910_Base::Unk_239a910_Base() : Unk_2399590() {
    field_290 = 0;
    field_298 = 1;
}

// 0x71005ec460
Unk_239a910::Unk_239a910(u64 a0) : Unk_239a910_Base() {
    field_29c = false;
    field_2a0 = a0;
    Unk_5ec460_Self_8* p0 = field_8;
    Unk_5ec460_Local38_0* r0;
    {
        Unk_2771620_Scope s0(p0);
        r0 = p0->vf2(0x320, 0x10);
        if (r0 == nullptr) {
            p0->vf23();
        }
        Unk_5d76c0(r0, 0);
        r0->field_8 = p0;
        r0->field_10 = r0;
        r0->field_18 = 0x320;
        r0->field_20 = 0x10;
    }
    Unk_5d1b50_set(reinterpret_cast<Unk_5d1b50*>(r0));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_5ec460_Local38_0_48*>(&r0->field_48)->vf2();
    }
    Unk_Hold(&r0->field_2a0, reinterpret_cast<void*>(&Unk_5ec9d0_call),
             reinterpret_cast<void*>(&Unk_5eca10_update), reinterpret_cast<void*>(&Unk_5eca20_set),
             reinterpret_cast<void*>(&Unk_5eca30_set), this);
    r0->field_130 |= 2;
    r0->field_298 = 0;
    Unk_5ec460_Local38_0* l0;
    l0 = r0;
    Unk_5d1d30(this, &l0);
    Unk_5ec460_Local38_0* p2 = l0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_5ec460_Local38_0_48*>(&p2->field_48)->vf3();
        l0 = nullptr;
    }
    field_298 = 0;
}
