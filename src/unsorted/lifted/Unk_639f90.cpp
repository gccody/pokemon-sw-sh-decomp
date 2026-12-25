// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_5edec0;
struct Unk_63e300;
struct Unk_63e300_arg1;
struct Unk_63e310;
struct Unk_63e310_arg1;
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
struct Unk_239bb58_0 {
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
    u8 _8[0x40];
};
struct Unk_239bb58_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239bb58_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239bb58 : Unk_239bb58_0, Unk_239bb58_48, Unk_239bb58_50 {
    void vf0();
    Unk_239bb58(u32, bool);
    u8 _58[0x58];
};
struct Unk_239e4b0;
struct Unk_639f90_Arg1;
struct Unk_239e3c0_Base : Unk_239bb58 {
    void vf0();
    Unk_239e3c0_Base();
    Unk_239e4b0* field_b0;
    Unk_Deleter<Unk_639f90_Arg1*> field_b8;
};
PKMN_OFFSET_ASSERT(Unk_239e3c0_Base, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239e3c0_Base, field_b8, 0xb8);
struct Unk_239e3c0 : Unk_239e3c0_Base {
    ~Unk_239e3c0();
    Unk_239e3c0(void*);
    u64 field_d0;
    u64 field_d8;
    u8 field_e0[0x10];
    Unk_Callable field_f0;
    u64 field_170;
};
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_170, 0x170);
struct Unk_639f90_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_239e4b0 {
    Unk_239e4b0();
    ~Unk_239e4b0();
    u64 _0[0x1];
    Unk_239e3c0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_239e4b0, field_8, 0x8);
struct Unk_239aab0 {
    void vf6(Unk_5edec0*);
};
struct Unk_24ba728_Data_0 {
    u64 _0[0x10b6];
    Unk_239aab0* field_85b0;
};
PKMN_OFFSET_ASSERT(Unk_24ba728_Data_0, field_85b0, 0x85b0);
struct Unk_239a820 {
    virtual void vf0();
    virtual void vf1();
    Unk_239a820() {}
};
extern u32 Unk_2771620;
void Unk_63e190(void*) __attribute__((visibility("hidden")));
void Unk_63e2f0_update() __attribute__((visibility("hidden")));
void Unk_63e300_set(const Unk_63e300*, Unk_63e300_arg1*) __attribute__((visibility("hidden")));
void Unk_63e310_set(const Unk_63e310*, Unk_63e310_arg1*) __attribute__((visibility("hidden")));
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_24ba728_Data_0* Unk_24ba728;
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
inline Unk_239e3c0_Base::Unk_239e3c0_Base() : Unk_239bb58(1, true) {
    memset(&field_b0, 0, 0x10);
    field_b8.field_8 = 0;
    field_b8.field_10 = 0;
}

// 0x7100639f90
Unk_239e3c0::Unk_239e3c0(void* a0) : Unk_239e3c0_Base() {
    Unk_639f90_Arg1* p1_ = static_cast<Unk_639f90_Arg1*>(a0);
    void* p0 = field_e0;
    field_d0 = 0;
    field_f0.field_18 = 0;
    new (reinterpret_cast<u8*>(this) + 0xe0) Unk_239a820;
    field_d8 = 0;
    memset(&field_f0.field_0, 0, 0x10);
    field_f0.field_10 = 0;
    field_170 = 0;
    void* r0 = p1_->vf2(0x8b0, 0x10);
    Unk_239e4b0* r1;
    {
        Unk_2771620_Scope s0(p1_);
        r1 = new (r0) Unk_239e4b0();
    }
    Unk_239e4b0* p1 = field_b0;
    field_b0 = r1;
    if (p1 != nullptr) {
        p1->~Unk_239e4b0();
        field_b8.field_0->vf3(p1, field_b8.field_8, field_b8.field_10);
    }
    field_b8 = Unk_Deleter<Unk_639f90_Arg1*>{p1_, 0x8b0, 0x10};
    field_b0->field_8 = this;
    Unk_Hold(&field_f0, reinterpret_cast<void*>(&Unk_63e190),
             reinterpret_cast<void*>(&Unk_63e2f0_update), reinterpret_cast<void*>(&Unk_63e300_set),
             reinterpret_cast<void*>(&Unk_63e310_set), this);
    Unk_24ba728->field_85b0->Unk_239aab0::vf6(static_cast<Unk_5edec0*>(p0));
}
