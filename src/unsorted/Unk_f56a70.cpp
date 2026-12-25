// Scope: common
#include <stdlib.h>
#include <types.h>
#include <new>
struct Unk_17e9010_Result;
struct Unk_8e0670_Owner;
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
struct Unk_23bc550;
struct Unk_f56a70_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23bc550* vf2(u64, u64);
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
struct Unk_23bc550 {
    Unk_23bc550(u64);
    u64 _0[0x1];
    Unk_f56a70_Self_8* field_8;
    Unk_23bc550* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23bc550, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_48, 0x48);
struct Unk_f56a70_Return {
    Unk_f56a70_Return(decltype(nullptr)) { field_0 = 0; }
    Unk_f56a70_Return() {}
    Unk_f56a70_Return(const Unk_f56a70_Return&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_f56a70_Return, field_0, 0x0);
struct Unk_f56a70_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f56a70_Self {
    u64 _0[0x1];
    Unk_f56a70_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_f56a70_Self, field_8, 0x8);
struct Unk_f56a70_Local29b8 {
    u8 _0[0xb];
    u8 field_b[0x295d];
};
PKMN_OFFSET_ASSERT(Unk_f56a70_Local29b8, field_b, 0xb);
extern u32 Unk_2771620;
extern "C" void* memset(void*, int, unsigned long);
void Unk_138c900(u64);
void Unk_8e0080(Unk_8e0670_Owner*, void*);
u32 Unk_8dfba0(u64, u32);
Unk_f56a70_Return Unk_8e0960(Unk_8e0670_Owner*, u8, u8);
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

// 0x7100f56a70
Unk_f56a70_Return Unk_f56a70(void* a0, u8 a1, void* a2) {
    Unk_f56a70_Self* self = static_cast<Unk_f56a70_Self*>(a0);
    u32* p2_ = static_cast<u32*>(a2);
    if (!(a1 < 2)) {
        return nullptr;
    }
    Unk_f56a70_Local29b8 l0;
    memset(&l0, 0, 0x2961);
    Unk_138c900(reinterpret_cast<u64>(&l0));
    Unk_f56a70_Self_8* p0 = self->field_8;
    Unk_23bc550* r0;
    {
        Unk_2771620_Scope s0(p0);
        r0 = p0->vf2(0x190, 0x10);
        if (r0 == nullptr) {
            p0->vf23();
        }
        new (r0) Unk_23bc550(reinterpret_cast<u64>(p0));
        r0->field_8 = p0;
        r0->field_10 = r0;
        r0->field_18 = 0x190;
        r0->field_20 = 0x10;
    }
    Unk_239a418_Ref<Unk_23bc550> ref(r0);
    if (ref.m_ptr != nullptr) {
        Unk_8e0080(reinterpret_cast<Unk_8e0670_Owner*>(ref.m_ptr), l0.field_b);
        u32 r1 = Unk_8dfba0(reinterpret_cast<u64>(ref.m_ptr), 0x1b);
        *p2_ = r1;
        if (static_cast<bool>(a1))
            return Unk_8e0960(reinterpret_cast<Unk_8e0670_Owner*>(ref.m_ptr), 3,
                              static_cast<u8>(r1));
        return Unk_8e0960(reinterpret_cast<Unk_8e0670_Owner*>(ref.m_ptr), 2, static_cast<u8>(r1));
    }
    return nullptr;
}
