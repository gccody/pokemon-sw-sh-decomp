// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_17e9010_Result;
template <typename>
struct Unk_131fb20_Array;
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
inline u64 Unk_Grow(u64 capacity) {
    constexpr u64 limit = ~0ull / 8;
    if (capacity <= limit) {
        return capacity * 8 / 5;
    }
    return capacity / 5 > limit ? ~0ull : capacity * 8;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_13e41f0_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};
struct Unk_13e41f0_Self {
    Unk_13e41f0_Self_0* field_0;
    u64 field_8;
    u8 _10[0x30];
    void* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_13e41f0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13e41f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13e41f0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_13e41f0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13e41f0_Self, field_50, 0x50);
struct Unk_2435f38 {
    Unk_2435f38() {}
    Unk_2435f38(const Unk_2435f38&);
};
extern u32 Unk_2771620;
void Unk_13e4330(void*, void*, u64, void*, u64, void*);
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

// 0x71013e41f0
void Unk_13e41f0(Unk_131fb20_Array<Unk_239a418_Ref<Unk_2435f38>>* a0,
                 Unk_239a418_Ref<Unk_2435f38> a1) {
    Unk_13e41f0_Self* self = reinterpret_cast<Unk_13e41f0_Self*>(a0);
    void* p0 = self->field_40;
    u64 v0 = self->field_48;
    u64 v1 = self->field_50;
    if (v0 < v1) {
        Unk_13e41f0_Self_0* p1 = self->field_0;
        {
            Unk_2771620_Scope s0(p1);
            Unk_2435f38* p2 = a1.m_ptr;
            a1.m_ptr = nullptr;
            static_cast<u64*>(p0)[v0] = reinterpret_cast<u64>(p2);
        }
        u64 v2 = self->field_48;
        self->field_48 = v2 + 1;
        return;
    }
    u64 v3 = self->field_8;
    if (v3 - v1 < v0 + 1 - v1) {
        abort();
    }
    u64 v4 = Unk_Grow(v1);
    u64 v5 = v4 > v3 ? v3 : v4;
    u64 v6 = v0 + 1 > v5 ? v0 + 1 : v5;
    if (v3 < v6) {
        abort();
    }
    Unk_13e41f0_Self_0* p3 = self->field_0;
    void* p4 = static_cast<Unk_Stride<0x8>*>(p0) + v0;
    void* r0 = p3->vf2(v6 << 3, 8);
    Unk_13e4330(self, r0, v6, p4, 1, &a1);
}
