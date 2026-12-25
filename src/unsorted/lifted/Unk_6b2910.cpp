// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_6b2910_Local48 {
    Unk_6b2910_Local48() {}
    Unk_6b2910_Local48(const Unk_6b2910_Local48&);
    u64 _0[0x1];
};
struct Unk_6b2910_Self {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0x38];
    void* field_90;
    u64 field_98;
    u64 field_a0;
    u8 _a8[0x68];
    u8 field_110[0x20];
    u8 field_130[0xb0];
    u8 field_1e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6b2910_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_6b2910_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_6b2910_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_6b2910_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_6b2910_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_6b2910_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_6b2910_Self, field_1e0, 0x1e0);
extern u32 Unk_2771620;
Unk_6b2910_Local48 Unk_6b3530(void*, void*, u64, void*);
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

// 0x71006b2910
void Unk_6b2910(void* a0) {
    Unk_6b2910_Self* self = static_cast<Unk_6b2910_Self*>(a0);
    u64 l1;
    Unk_6b2910_Local48 l4;
    void* l0;
    l0 = self->field_1e0;
    u64 v0 = self->field_98;
    void* p0 = &self->field_50;
    if (__builtin_expect(v0 < self->field_a0, 1)) {
        void* p1 = self->field_90;
        {
            Unk_2771620_Scope s0(reinterpret_cast<void*>(self->field_50));
            static_cast<u64*>(p1)[v0] = reinterpret_cast<u64>(l0);
        }
        ++self->field_98;
    } else {
        l1 = reinterpret_cast<u64>(static_cast<Unk_Stride<0x8>*>(self->field_90) + v0);
        Unk_6b2910_Local48 l2 = Unk_6b3530(p0, &l1, 1, &l0);
    }
    u64 v1 = self->field_98;
    l0 = self->field_110;
    if (__builtin_expect(v1 < self->field_a0, 1)) {
        void* p2 = self->field_90;
        {
            Unk_2771620_Scope s1(reinterpret_cast<void*>(self->field_50));
            u64 v2 = v1 << 3;
            *reinterpret_cast<u64*>(static_cast<u8*>(p2) + v2) = reinterpret_cast<u64>(l0);
        }
        ++self->field_98;
    } else {
        l1 = reinterpret_cast<u64>(static_cast<Unk_Stride<0x8>*>(self->field_90) + v1);
        Unk_6b2910_Local48 l3 = Unk_6b3530(p0, &l1, 1, &l0);
    }
    u64 v3 = self->field_98;
    l0 = self->field_130;
    if (__builtin_expect(v3 < self->field_a0, 1)) {
        void* p3 = self->field_90;
        {
            Unk_2771620_Scope s2(reinterpret_cast<void*>(self->field_50));
            static_cast<u64*>(p3)[v3] = reinterpret_cast<u64>(l0);
        }
        ++self->field_98;
        return;
    }
    l1 = reinterpret_cast<u64>(static_cast<Unk_Stride<0x8>*>(self->field_90) + v3);
    new (&l4) Unk_6b2910_Local48(Unk_6b3530(p0, &l1, 1, &l0));
}
