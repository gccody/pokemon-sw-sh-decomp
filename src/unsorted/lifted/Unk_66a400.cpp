// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_66abf0;
template <typename>
struct Unk_239a418_Ref2;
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
struct Unk_239fa10;
struct Unk_66a400_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239fa10* vf2(u64, u64);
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
struct Unk_66a400_Local58;
struct Unk_239fa10 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_66a400_Local58 vf2();
    Unk_239fa10(void*, u32, u32);
    Unk_66a400_Self_0* field_8;
    Unk_239fa10* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239fa10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239fa10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239fa10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239fa10, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239fa10, field_48, 0x48);
struct Unk_66a400_Return {
    Unk_66a400_Return() {}
    Unk_66a400_Return(const Unk_66a400_Return&);
    Unk_239fa10* field_0;
};
PKMN_OFFSET_ASSERT(Unk_66a400_Return, field_0, 0x0);
struct Unk_66a400_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_66a400_Local58_0;
struct Unk_66a400_Self {
    Unk_66a400_Self_0* field_0;
    u8 field_8[0x8];
    Unk_66a400_Local58_0** field_10;
    Unk_66a400_Local58_0** field_18;
    u64 field_20;
    u8 _28[0x14];
    u8 field_3c[0xc];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_66a400_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_66a400_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_66a400_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_66a400_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_66a400_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_66a400_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_66a400_Self, field_48, 0x48);
struct Unk_66a400_Local58 {
    Unk_66a400_Local58() {}
    Unk_66a400_Local58(const Unk_66a400_Local58&);
    Unk_66a400_Local58_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_66a400_Local58, field_0, 0x0);
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_66abf0>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_66abf0>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_66a400_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_66a400_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_66a400_Local58_0, field_48, 0x48);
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

// 0x710066a400
Unk_66a400_Return Unk_66a400(void* a0, void* a1) {
    Unk_66a400_Self* self = static_cast<Unk_66a400_Self*>(a0);
    Unk_66a400_Return result;
    Unk_66a400_Self_0* p0 = self->field_0;
    Unk_239fa10* r0;
    {
        Unk_2771620_Scope s0(p0);
        r0 = p0->vf2(0xd0, 8);
        if (r0 == nullptr) {
            p0->vf23();
        }
        new (r0) Unk_239fa10(a1, 0, 0);
        r0->field_8 = p0;
        r0->field_10 = r0;
        r0->field_18 = 0xd0;
        r0->field_20 = 8;
    }
    result.field_0 = r0;
    if (r0 != nullptr) {
        reinterpret_cast<Unk_66a400_Return_0_48*>(&r0->field_48)->vf2();
    }
    u64 r1 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_48, &c0, r1, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_3c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_48, &c1, r1, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_66a400_Local58_0* l1;
    Unk_66a400_Local58 l0 = result.field_0->vf2();
    Unk_66a400_Local58_0* p1 = l0.field_0;
    l0.field_0 = nullptr;
    l1 = p1;
    Unk_66a400_Local58_0** p2 = self->field_10;
    if (p2 < self->field_18) {
        {
            Unk_2771620_Scope s1(reinterpret_cast<void*>(self->field_20));
            Unk_66a400_Local58_0* p3 = l1;
            l1 = nullptr;
            *p2 = p3;
        }
        ++self->field_10;
    } else {
        reinterpret_cast<std::__1::vector<Unk_239a418_Ref2<Unk_66abf0>,
                                          Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_66abf0>>>*>(
            self->field_8)
            ->__push_back_slow_path<Unk_239a418_Ref2<Unk_66abf0>>(
                static_cast<Unk_239a418_Ref2<Unk_66abf0>&&>(
                    *reinterpret_cast<Unk_239a418_Ref2<Unk_66abf0>*>(&l1)));
    }
    Unk_66a400_Local58_0* p4 = l1;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_66a400_Local58_0_48*>(&p4->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_66a400_Local58_0* p5 = l0.field_0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_66a400_Local58_0_48*>(&p5->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    __atomic_exchange_n(&*&self->field_48, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_3c));
    return result;
}
