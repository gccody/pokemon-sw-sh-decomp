// Scope: common
#include <stdlib.h>
#include <types.h>
struct Unk_17e9010_Result;
struct Unk_f6af10;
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
struct Unk_f69e90_E0 {
    u32 field_0;
};
struct Unk_f69e90_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual std::__1::vector<Unk_239a418_Ref2<Unk_f6af10>,
                             Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_f6af10>>>* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_f69e90_Local58_0;
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_f6af10>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_f6af10>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
    Unk_f69e90_Local58_0** field_0;
    Unk_f69e90_Local58_0** field_8;
    Unk_f69e90_Local58_0** field_10;
    Unk_f69e90_Self_8* field_18;
    u64 field_20;
    u32 field_28;
};
struct Unk_f69e90_Self_80;
struct Unk_f69e90_Self {
    u64 _0[0x1];
    Unk_f69e90_Self_8* field_8;
    u8 _10[0x70];
    Unk_f69e90_Self_80* field_80;
    u8 _88[0x18];
    std::__1::vector<Unk_239a418_Ref2<Unk_f6af10>,
                     Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_f6af10>>>* field_a0;
    Unk_Deleter<Unk_f69e90_Self_8*> field_a8;
};
PKMN_OFFSET_ASSERT(Unk_f69e90_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f69e90_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f69e90_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f69e90_Self, field_a8, 0xa8);
struct Unk_f69e90_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f69e90_Self_80 {
    Unk_f69e90_Local58_0** field_0;
    Unk_f69e90_Local58_0** field_8;
};
PKMN_OFFSET_ASSERT(Unk_f69e90_Self_80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f69e90_Self_80, field_8, 0x8);
struct Unk_f69e90_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x90];
    Unk_f69e90_E0 field_e0;
    const Unk_f69e90_E0& Unk_Get() const { return field_e0; }
};
PKMN_OFFSET_ASSERT(Unk_f69e90_Local58_0, field_48, 0x48);
extern u32 Unk_2771620;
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

// 0x7100f69e90
void Unk_f69e90(Unk_f69e90_Self* a0, u16 a1) {
    Unk_f69e90_Self_8* p0 = a0->field_8;
    std::__1::vector<Unk_239a418_Ref2<Unk_f6af10>,
                     Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_f6af10>>>* r0 = p0->vf2(0x30, 8);
    {
        Unk_2771620_Scope s0(p0);
        r0->field_0 = nullptr;
        r0->field_8 = nullptr;
        r0->field_10 = nullptr;
        r0->field_18 = p0;
        r0->field_20 = 0;
        r0->field_28 = 0;
    }
    std::__1::vector<Unk_239a418_Ref2<Unk_f6af10>,
                     Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_f6af10>>>* p1 = a0->field_a0;
    a0->field_a0 = r0;
    if (p1 != nullptr) {
        Unk_f69e90_Local58_0** p2 = p1->field_0;
        if (p2 != nullptr) {
            Unk_f69e90_Local58_0** p3 = p1->field_8;
            if (p3 != p2) {
                Unk_f69e90_Local58_0** p4 = p3;
                Unk_f69e90_Local58_0** p5 = p3;
                do {
                    Unk_f69e90_Local58_0* p6 = *(p5 - 1);
                    Unk_f69e90_Local58_0** p7 = p5 - 1;
                    if (p6 != nullptr) {
                        reinterpret_cast<Unk_f69e90_Local58_0_48*>(&p6->field_48)->vf3();
                        p4[-1] = nullptr;
                    }
                    p4 = p7;
                    p5 = p7;
                } while (p2 != p5);
            }
            void* p8 = p1->field_0;
            p1->field_8 = p2;
            p1->field_18->vf3(p8, reinterpret_cast<u64>(p1->field_10) - reinterpret_cast<u64>(p8),
                              8);
        }
        a0->field_a8.field_0->vf3(p1, a0->field_a8.field_8, a0->field_a8.field_10);
    }
    a0->field_a8.field_0 = p0;
    a0->field_a8.field_8 = 0x30;
    Unk_f69e90_Self_80* p9 = a0->field_80;
    a0->field_a8.field_10 = 8;
    if (p9 == nullptr) {
        return;
    }
    Unk_f69e90_Local58_0** p10 = p9->field_0;
    Unk_f69e90_Local58_0** p11 = p9->field_8;
    if (p10 == p11) {
        return;
    }
    Unk_f69e90_Local58_0** p12 = p10;
    do {
        {
            Unk_239a418_Ref<Unk_f69e90_Local58_0> l0((*p12));
            if (l0.m_ptr->Unk_Get().field_0 == a1) {
                std::__1::vector<Unk_239a418_Ref2<Unk_f6af10>,
                                 Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_f6af10>>>* p13 =
                    a0->field_a0;
                Unk_f69e90_Local58_0** p14 = p13->field_8;
                if (p14 != p13->field_10) {
                    {
                        Unk_2771620_Scope s1(p13->field_18);
                        Unk_f69e90_Local58_0* p15 = l0.m_ptr;
                        *p14 = p15;
                        if (p15 != nullptr) {
                            reinterpret_cast<Unk_f69e90_Local58_0_48*>(&p15->field_48)->vf2();
                        }
                    }
                    ++p13->field_8;
                } else {
                    p13->__push_back_slow_path<const Unk_239a418_Ref2<Unk_f6af10>&>(
                        *reinterpret_cast<Unk_239a418_Ref2<Unk_f6af10>*>(&l0));
                }
            }
        }
        p12 = p12 + 1;
    } while (p11 != p12);
}
