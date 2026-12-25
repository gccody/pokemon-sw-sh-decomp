// Scope: common
#include <stdlib.h>
#include <types.h>
#include <new>
struct Unk_17e9010_Result;
struct Unk_7c20_Interface;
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
struct Unk_ee5cc0_Local80 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u32 field_1c;
    u64 field_20;
    u32 field_28;
    u64 field_30;
    u16 field_38;
    u8 field_3a;
    u32 field_3c;
};
struct Unk_23a21c8;
struct Unk_24ba560_Data_0_e8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a21c8* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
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
struct Unk_23a21c8 {
    virtual void vf0();
    Unk_23a21c8(void*, void*);
    Unk_24ba560_Data_0_e8* field_8;
    Unk_23a21c8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23a21c8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a21c8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a21c8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a21c8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a21c8, field_48, 0x48);
struct Unk_24ba560_Data_0 {
    u64 _0[0x1d];
    Unk_24ba560_Data_0_e8* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_e8, 0xe8);
extern u32 Unk_2771620;
void Unk_5cf9c0(Unk_7c20_Interface*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u8 Unk_27e0cb0;
extern Unk_24ba560_Data_0* Unk_24ba560;
extern Unk_23a21c8* Unk_2778af0;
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

// 0x7100ee5cc0
void Unk_ee5cc0() {
    if (Unk_27e0cb0 != 0) {
        return;
    }
    Unk_24ba560_Data_0_e8* p0 = Unk_24ba560->field_e8;
    Unk_ee5cc0_Local80 l0;
    l0.field_18 = 3;
    l0.field_1c = 3;
    l0.field_20 = 8;
    l0.field_10 = 3;
    l0.field_14 = 0x3c0;
    l0.field_0 = 5;
    l0.field_4 = 3;
    l0.field_8 = 0x500;
    l0.field_c = 3;
    l0.field_28 = 3;
    l0.field_30 = 0;
    l0.field_38 = 1;
    l0.field_3a = 1;
    l0.field_3c = 1;
    Unk_23a21c8* r0;
    {
        Unk_2771620_Scope s0(p0);
        r0 = p0->vf2(0x58, 8);
        if (r0 == nullptr) {
            p0->vf23();
        }
        new (r0) Unk_23a21c8(p0, &l0);
        r0->field_8 = p0;
        r0->field_10 = r0;
        r0->field_18 = 0x58;
        r0->field_20 = 8;
    }
    Unk_23a21c8* p1 = Unk_2778af0;
    Unk_2778af0 = r0;
    if (p1 != nullptr) {
        Unk_24ba560_Data_0_e8* p2 = p1->field_8;
        void* p3 = p1->field_10;
        u64 v0 = p1->field_18;
        u64 v1 = p1->field_20;
        p1->vf0();
        p2->vf3(p3, v0, v1);
    }
    Unk_23a21c8* p4 = Unk_2778af0;
    Unk_5cf9c0(static_cast<Unk_7c20_Interface*>(p4 == nullptr ? nullptr
                                                              : static_cast<void*>(p4->field_48)));
    Unk_27e0cb0 = 1;
}
