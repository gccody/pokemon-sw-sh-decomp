// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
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
struct Unk_14bfe80_Self_50;
struct Unk_14bfe80_Self_30 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_14bfe80_Self_50* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_14bfe80_Self_50_a8;
struct Unk_14bfe80_Self_50_c8;
struct Unk_14bfe80_Self_50 {
    u64 _0[0x10];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    Unk_14bfe80_Self_50_a8* field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    Unk_14bfe80_Self_50_c8* field_c8;
    u64 field_d0;
    u64 field_d8;
    u16 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_14bfe80_Self_50, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14bfe80_Self_50, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14bfe80_Self_50, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14bfe80_Self_50, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14bfe80_Self_50, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14bfe80_Self_50, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_14bfe80_Self_50, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_14bfe80_Self_50, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_14bfe80_Self_50, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_14bfe80_Self_50, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_14bfe80_Self_50, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_14bfe80_Self_50, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_14bfe80_Self_50, field_e0, 0xe0);
struct Unk_14bfe80_Self {
    u64 _0[0x6];
    Unk_14bfe80_Self_30* field_30;
    u8 _38[0x18];
    Unk_14bfe80_Self_50* field_50;
    Unk_Deleter<Unk_14bfe80_Self_30*> field_58;
};
PKMN_OFFSET_ASSERT(Unk_14bfe80_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14bfe80_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14bfe80_Self, field_58, 0x58);
struct Unk_14bfe80_Self_50_c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_14bfe80_Self_50_a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
extern u32 Unk_2771620;
void Unk_14c7c40(void*, void*);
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

// 0x71014bfe80
bool Unk_14bfe80(Unk_14bfe80_Self* a0) {
    Unk_14bfe80_Self_30* p0 = a0->field_30;
    Unk_14bfe80_Self_50* r0 = p0->vf2(0xf0, 0x10);
    {
        Unk_2771620_Scope s0(p0);
        memset(r0, 0, 0xf0);
        r0->field_80 = 0x43800000780;
        r0->field_e0 = 0;
        r0->field_88 = 0x2d000000500;
        r0->field_90 = 0x43800000780;
        r0->field_98 = 0x2d000000500;
        memset(&r0->field_a0, 0, 0x40);
    }
    Unk_14bfe80_Self_50* p1 = a0->field_50;
    a0->field_50 = r0;
    if (p1 != nullptr) {
        u64 v0 = p1->field_c0;
        p1->field_c0 = 0;
        if (v0 != 0) {
            p1->field_c8->vf3(v0, p1->field_d0, p1->field_d8);
        }
        u64 v1 = p1->field_a0;
        p1->field_a0 = 0;
        if (v1 != 0) {
            p1->field_a8->vf3(v1, p1->field_b0, p1->field_b8);
        }
        a0->field_58.field_0->vf3(p1, a0->field_58.field_8, a0->field_58.field_10);
    }
    a0->field_58 = Unk_Deleter<Unk_14bfe80_Self_30*>{p0, 0xf0, 0x10};
    Unk_14c7c40(a0->field_50, a0->field_30);
    return true;
}
