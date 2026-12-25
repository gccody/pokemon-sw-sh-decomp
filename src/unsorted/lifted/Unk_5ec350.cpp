// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_5d1b50;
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
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
struct Unk_239a910;
struct Unk_5ec350_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a910* vf2(u64, u64);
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
struct Unk_239a910 {
    Unk_239a910(u64);
    u64 _0[0x1];
    Unk_5ec350_Self_8* field_8;
    Unk_239a910* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0xe0];
    u64 field_130;
};
PKMN_OFFSET_ASSERT(Unk_239a910, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239a910, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239a910, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239a910, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239a910, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_239a910, field_130, 0x130);
struct Unk_5ec350_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5ec350_Self {
    u64 _0[0x1];
    Unk_5ec350_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_5ec350_Self, field_8, 0x8);
extern u32 Unk_2771620;
void Unk_5d1b50_set(Unk_5d1b50*);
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

// 0x71005ec350
Unk_239a910* Unk_5ec350(void* a0, u32 a1, void* a2) {
    Unk_5ec350_Self* self = static_cast<Unk_5ec350_Self*>(a0);
    u64* p2_ = static_cast<u64*>(a2);
    Unk_5ec350_Self_8* p0 = self->field_8;
    Unk_239a910* r0;
    {
        Unk_2771620_Scope s0(p0);
        r0 = p0->vf2(0x2a8, 8);
        if (r0 == nullptr) {
            p0->vf23();
        }
        new (r0) Unk_239a910(*p2_);
        r0->field_8 = p0;
        r0->field_10 = r0;
        r0->field_18 = 0x2a8;
        r0->field_20 = 8;
    }
    Unk_5d1b50_set(reinterpret_cast<Unk_5d1b50*>(r0));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_5ec350_Result_48*>(&r0->field_48)->vf2();
    }
    u64 v0 = r0->field_130 | 0x20;
    Unk_239a910** p1 =
        &reinterpret_cast<Unk_ItemsAt<Unk_239a910*, 0x50>*>(self)->Unk_At(static_cast<s32>(a1));
    r0->field_130 = v0;
    Unk_239a910* p2 = *p1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_5ec350_Result_48*>(&p2->field_48)->vf3();
        *p1 = nullptr;
    }
    *p1 = r0;
    return r0;
}
