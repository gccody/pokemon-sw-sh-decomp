// Scope: common
#include <stdlib.h>
#include <types.h>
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
struct Unk_898380_Self_80;
struct Unk_23b7ee8_a0 {
    void Unk_898380(u64, u8);
    u64 _0[0x8];
    u64 field_40;
    u8 _48[0x38];
    Unk_898380_Self_80* field_80;
    u64 field_88;
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_23b7ee8_a0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23b7ee8_a0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23b7ee8_a0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23b7ee8_a0, field_90, 0x90);
struct Unk_898380_Local48 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_898380_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_898380_Local48, field_8, 0x8);
struct Unk_898380_Local38 {
    Unk_898380_Local38() {}
    Unk_898380_Local38(const Unk_898380_Local38&);
    u64 _0[0x1];
};
struct Unk_898380_Self_80 {
    u64 field_0;
    u8 field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_898380_Self_80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_898380_Self_80, field_8, 0x8);
extern u32 Unk_2771620;
Unk_898380_Local38 Unk_898e30(void*, void*, u64, void*);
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

struct Unk_898380_It {
    Unk_898380_Self_80* m_it;
    Unk_898380_Self_80& operator*() const { return *m_it; }
    Unk_898380_It& operator++() {
        ++m_it;
        return *this;
    }
    friend bool operator==(const Unk_898380_It& a, const Unk_898380_It& b) {
        return a.m_it == b.m_it;
    }
    friend bool operator!=(const Unk_898380_It& a, const Unk_898380_It& b) { return !(a == b); }
};
template <class It, class F>
inline It Unk_FindIf(It it, It end, F f) {
    for (; it != end; ++it) {
        if (f(*it)) {
            break;
        }
    }
    return it;
}
inline void Unk_898380_Push(Unk_23b7ee8_a0* self, const Unk_898380_Local48& l0) {
    void* p5 = &self->field_40;
    Unk_898380_Self_80* p1 = self->field_80 + self->field_88;
    if (__builtin_expect(self->field_88 < self->field_90, 1)) {
        {
            Unk_2771620_Scope s1(reinterpret_cast<void*>(self->field_40));
            u64 v4 = l0.field_0;
            u64 v5 = l0.field_8;
            p1->field_0 = v4;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) + 0x8) = v5;
        }
        ++self->field_88;
    } else {
        Unk_898380_Self_80* l1 = p1;
        Unk_898380_Local38 l3 = Unk_898e30(p5, &l1, 1, const_cast<Unk_898380_Local48*>(&l0));
    }
}

// 0x7100898380
void Unk_23b7ee8_a0::Unk_898380(u64 a0, u8 a1) {
    Unk_898380_It b = {field_80};
    Unk_898380_It e = {field_80 + field_88};
    Unk_898380_Self_80* it = Unk_FindIf(b, e, [&](const Unk_898380_Self_80& x) {
                                 return x.field_0 == a0 || x.field_8 == a1;
                             }).m_it;
    Unk_898380_Self_80* p1 = field_80 + field_88;
    if (p1 == it) {
        Unk_898380_Local48 l0;
        l0.field_0 = a0;
        l0.field_8 = a1;
        Unk_898380_Push(this, l0);
    }
}
