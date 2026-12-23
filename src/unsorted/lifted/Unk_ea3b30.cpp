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
struct Unk_ea3b30_Self_d8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u32, u32);
    virtual void vf3(void*, u64, u64);
};
struct Unk_ea3b30_Self_d0 {
    virtual void vf0();
};
struct Unk_ea3b30_Self {
    u64 _0[0x1a];
    Unk_ea3b30_Self_d0* field_d0;
    Unk_Deleter<Unk_ea3b30_Self_d8*> field_d8;
    u8 _f0[0x4700];
    Unk_ea3b30_Self_d8* field_47f0;
};
PKMN_OFFSET_ASSERT(Unk_ea3b30_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_ea3b30_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_ea3b30_Self, field_47f0, 0x47f0);
struct Unk_23f5b58 {
    virtual ~Unk_23f5b58();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_23f5b58();
};
struct Unk_ea3c00_Self_d8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u32, u32);
    virtual void vf3(void*, u64, u64);
};
struct Unk_ea3c00_Self_d0 {
    virtual void vf0();
};
struct Unk_ea3c00_Self {
    u64 _0[0x1a];
    Unk_ea3c00_Self_d0* field_d0;
    Unk_Deleter<Unk_ea3c00_Self_d8*> field_d8;
    u8 _f0[0x4700];
    Unk_ea3c00_Self_d8* field_47f0;
};
PKMN_OFFSET_ASSERT(Unk_ea3c00_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_ea3c00_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_ea3c00_Self, field_47f0, 0x47f0);
struct Unk_23f5ba8 {
    virtual ~Unk_23f5ba8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_23f5ba8();
};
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
inline Unk_23f5b58::Unk_23f5b58() {}

inline Unk_23f5ba8::Unk_23f5ba8() {}

// 0x7100ea3b30
void Unk_ea3b30(Unk_ea3b30_Self* a0) {
    Unk_ea3b30_Self_d8* p0 = a0->field_47f0;
    void* r0 = p0->vf2(8, 8);
    {
        Unk_2771620_Scope s0(p0);
        new (r0) Unk_23f5b58();
    }
    Unk_ea3b30_Self_d0* p1 = a0->field_d0;
    a0->field_d0 = static_cast<Unk_ea3b30_Self_d0*>(r0);
    if (p1 != nullptr) {
        p1->vf0();
        a0->field_d8.field_0->vf3(p1, a0->field_d8.field_8, a0->field_d8.field_10);
    }
    a0->field_d8 = Unk_Deleter<Unk_ea3b30_Self_d8*>{p0, 8, 8};
}

// 0x7100ea3c00
void Unk_ea3c00(Unk_ea3c00_Self* a0) {
    Unk_ea3c00_Self_d8* p0 = a0->field_47f0;
    void* r0 = p0->vf2(8, 8);
    {
        Unk_2771620_Scope s0(p0);
        new (r0) Unk_23f5ba8();
    }
    Unk_ea3c00_Self_d0* p1 = a0->field_d0;
    a0->field_d0 = static_cast<Unk_ea3c00_Self_d0*>(r0);
    if (p1 != nullptr) {
        p1->vf0();
        a0->field_d8.field_0->vf3(p1, a0->field_d8.field_8, a0->field_d8.field_10);
    }
    a0->field_d8 = Unk_Deleter<Unk_ea3c00_Self_d8*>{p0, 8, 8};
}
