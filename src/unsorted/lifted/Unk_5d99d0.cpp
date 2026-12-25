// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_17e9010_Result;
struct Unk_239a418;
struct Unk_23c1b18;
struct Unk_5da0d0_Ref;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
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
struct Unk_5d99d0_Local48;
struct Unk_5d99d0_Local48_0;
struct Unk_5d99d0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_5d99d0_Local48 vf2();
    u8 _8[0xdc];
    u8 field_e4[0xc];
    u64 field_f0;
    u8 _f8[0x18];
    u8 field_110[0x8];
    Unk_5d99d0_Local48_0** field_118;
    Unk_5d99d0_Local48_0** field_120;
    u64 field_128;
    u8 _130[0x50];
    u8 field_180;
};
PKMN_OFFSET_ASSERT(Unk_5d99d0_Self, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_5d99d0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_5d99d0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_5d99d0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_5d99d0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_5d99d0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_5d99d0_Self, field_180, 0x180);
struct Unk_5d99d0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5d99d0_Arg1_0 {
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
    u8 _8[0x40];
    u8 field_48[0x20];
    Unk_5d99d0_Local48_0* field_68;
};
PKMN_OFFSET_ASSERT(Unk_5d99d0_Arg1_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_5d99d0_Arg1_0, field_68, 0x68);
struct Unk_5d99d0_Local48 {
    Unk_5d99d0_Local48() {}
    Unk_5d99d0_Local48(const Unk_5d99d0_Local48&);
    Unk_5d99d0_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_5d99d0_Local48, field_0, 0x0);
template <>
struct std::__1::vector<Unk_5da0d0_Ref, Unk_2771620_Allocator<Unk_5da0d0_Ref>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_5d99d0_Local48_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5d99d0_Local48_0, field_48, 0x48);
extern u32 Unk_2771620;
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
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

// 0x71005d99d0
void Unk_5d99d0(Unk_239a418* a0, const Unk_239a418_Ref<Unk_23c1b18>& a1) {
    Unk_5d99d0_Self* self = reinterpret_cast<Unk_5d99d0_Self*>(a0);
    Unk_5d99d0_Arg1_0* p0 =
        *reinterpret_cast<Unk_5d99d0_Arg1_0**>(const_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&a1));
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_f0, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_e4));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_f0, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_5d99d0_Arg1_0* p1 =
        *reinterpret_cast<Unk_5d99d0_Arg1_0**>(const_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&a1));
    Unk_5d99d0_Local48 l0 = self->vf2();
    Unk_5d99d0_Local48_0* p2 = p1->field_68;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_5d99d0_Local48_0_48*>(&p2->field_48)->vf3();
        p1->field_68 = nullptr;
    }
    p1->field_68 = l0.field_0;
    Unk_5d99d0_Arg1_0* p3 =
        *reinterpret_cast<Unk_5d99d0_Arg1_0**>(const_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&a1));
    *reinterpret_cast<Unk_5d99d0_Arg1_0**>(const_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&a1)) =
        nullptr;
    l0.field_0 = p3 == nullptr ? nullptr : reinterpret_cast<Unk_5d99d0_Local48_0*>(p3->field_48);
    Unk_5d99d0_Local48_0** p4 = self->field_118;
    if (p4 < self->field_120) {
        {
            Unk_2771620_Scope s0(reinterpret_cast<void*>(self->field_128));
            Unk_5d99d0_Local48_0* p5 = l0.field_0;
            l0.field_0 = nullptr;
            *p4 = p5;
        }
        ++self->field_118;
    } else {
        reinterpret_cast<std::__1::vector<Unk_5da0d0_Ref, Unk_2771620_Allocator<Unk_5da0d0_Ref>>*>(
            self->field_110)
            ->__push_back_slow_path<Unk_5da0d0_Ref>(
                static_cast<Unk_5da0d0_Ref&&>(*reinterpret_cast<Unk_5da0d0_Ref*>(&l0)));
    }
    Unk_5d99d0_Local48_0* p6 = l0.field_0;
    if (p6 != nullptr) {
        p6->vf3();
        l0.field_0 = nullptr;
    }
    self->field_180 = 1;
    __atomic_exchange_n(&*&self->field_f0, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_e4));
    p0->vf11();
}
