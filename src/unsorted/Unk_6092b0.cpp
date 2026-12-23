// Scope: common
#include <stdlib.h>
#include <types.h>
struct Unk_17e9010_Result;
struct Unk_60ac80;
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
struct Unk_6092b0_Self {
    u64 _0[0x42];
    u8 field_210[0x8];
    void** field_218;
    void** field_220;
    u64 field_228;
    u8 _230[0x14];
    u8 field_244[0xc];
    u64 field_250;
};
PKMN_OFFSET_ASSERT(Unk_6092b0_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_6092b0_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_6092b0_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_6092b0_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_6092b0_Self, field_244, 0x244);
PKMN_OFFSET_ASSERT(Unk_6092b0_Self, field_250, 0x250);
struct Unk_6092b0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_60ac80>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_60ac80>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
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

template <class T0, class T1>
inline void Unk_Part0(T0& l0, T1& self) {
    Unk_239a418_Ref<void> l1((static_cast<Unk_239a418_Ref<void>&&>(l0)));
    void** p0 = self->field_218;
    if (p0 < self->field_220) {
        {
            Unk_2771620_Scope s0(reinterpret_cast<void*>(self->field_228));
            void* p1 = l1.m_ptr;
            l1.m_ptr = nullptr;
            *p0 = p1;
        }
        ++self->field_218;
    } else {
        reinterpret_cast<std::__1::vector<Unk_239a418_Ref2<Unk_60ac80>,
                                          Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_60ac80>>>*>(
            self->field_210)
            ->__push_back_slow_path<Unk_239a418_Ref2<Unk_60ac80>>(
                static_cast<Unk_239a418_Ref2<Unk_60ac80>&&>(
                    *reinterpret_cast<Unk_239a418_Ref2<Unk_60ac80>*>(&l1)));
    }
}

// 0x71006092b0
void Unk_6092b0(void* a0, void* a1) {
    Unk_6092b0_Self* self = static_cast<Unk_6092b0_Self*>(a0);
    Unk_6092b0_Arg1* p1_ = static_cast<Unk_6092b0_Arg1*>(a1);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_250, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_244));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_250, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    {
        Unk_239a418_Ref<void> l0 = p1_->vf2();
        Unk_Part0(l0, self);
    }
    __atomic_exchange_n(&*&self->field_250, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_244));
}
