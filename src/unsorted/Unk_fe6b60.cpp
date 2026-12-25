// Scope: common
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
struct Unk_fe6b60_Local70 {
    u64 field_0;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    u32 field_24;
    u32 field_28;
    u32 field_2c;
    u32 field_30;
    bool field_34;
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_fe6b60_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fe6b60_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fe6b60_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_fe6b60_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_fe6b60_Local70, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_fe6b60_Local70, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_fe6b60_Local70, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_fe6b60_Local70, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_fe6b60_Local70, field_38, 0x38);
struct Unk_239b788;
struct Unk_fe6b60_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239b788* vf2(u64, u64);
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
struct Unk_239b788 {
    Unk_239b788(void*);
    u64 _0[0x1];
    Unk_fe6b60_Self_80* field_8;
    Unk_239b788* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239b788, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239b788, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239b788, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239b788, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239b788, field_48, 0x48);
struct Unk_fe6b60_Return {
    Unk_fe6b60_Return() {}
    Unk_fe6b60_Return(const Unk_fe6b60_Return&);
    Unk_239b788* field_0;
};
PKMN_OFFSET_ASSERT(Unk_fe6b60_Return, field_0, 0x0);
struct Unk_fe6b60_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_fe6b60_Self {
    u64 _0[0x10];
    Unk_fe6b60_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_fe6b60_Self, field_80, 0x80);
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

// 0x7100fe6b60
Unk_fe6b60_Return Unk_fe6b60(void* a0) {
    Unk_fe6b60_Self* self = static_cast<Unk_fe6b60_Self*>(a0);
    Unk_fe6b60_Return result;
    Unk_fe6b60_Local70 l0;
    l0.field_10 = 0xb01;
    l0.field_14 = 0x438;
    l0.field_20 = 8;
    l0.field_24 = 8;
    l0.field_28 = 0xb01;
    l0.field_2c = 1;
    l0.field_30 = 1;
    l0.field_0 = 0;
    l0.field_8 = 0x438;
    l0.field_c = 0x438;
    l0.field_34 = false;
    l0.field_38 = 0;
    l0.field_18 = 0x438;
    l0.field_1c = 0xb01;
    Unk_fe6b60_Self_80* p0 = self->field_80;
    Unk_239b788* r0;
    {
        Unk_2771620_Scope s0(p0);
        r0 = p0->vf2(0x4a8, 8);
        if (r0 == nullptr) {
            p0->vf23();
        }
        new (r0) Unk_239b788(&l0);
        r0->field_8 = p0;
        r0->field_10 = r0;
        r0->field_18 = 0x4a8;
        r0->field_20 = 8;
    }
    result.field_0 = r0;
    if (r0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_fe6b60_Return_0_48*>(&r0->field_48)->vf2();
    return result;
}
