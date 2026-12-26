// Scope: common
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_23c3da8;
struct Unk_a6acf0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23c3da8* vf2(u64, u64);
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
struct Unk_a6acf0_Locald0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x10];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_a6acf0_Locald0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a6acf0_Locald0, field_20, 0x20);
struct Unk_991bc0_Vec4 {
    float32x4_t field_0;
};
struct Unk_23c3da8 {
    Unk_23c3da8(Unk_991bc0_Vec4 from, Unk_991bc0_Vec4 to, void* callable, u32 frames, u32 ease);
    u64 _0[0x1];
    Unk_a6acf0_Arg1* field_8;
    Unk_23c3da8* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23c3da8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c3da8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c3da8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c3da8, field_20, 0x20);
struct Unk_a6acf0_Arg2 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a6acf0_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a6acf0_Arg2, field_20, 0x20);
struct Unk_New {
    Unk_23c3da8* Unk_a6acf0(void*, void*, void*, void*, void*, void*);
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

// 0x7100a6acf0
Unk_23c3da8* Unk_New::Unk_a6acf0(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5) {
    Unk_a6acf0_Arg1* p1_ = static_cast<Unk_a6acf0_Arg1*>(a0);
    Unk_a6acf0_Arg2* p2_ = static_cast<Unk_a6acf0_Arg2*>(a1);
    float32x4_t* p3_ = static_cast<float32x4_t*>(a2);
    float32x4_t* p4_ = static_cast<float32x4_t*>(a3);
    u32* p5_ = static_cast<u32*>(a4);
    u32* p6_ = static_cast<u32*>(a5);
    Unk_23c3da8* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x140, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        Unk_a6acf0_Locald0 l0;
        memset(&l0, 0, 0x20);
        u64 v0 = p2_->field_10;
        if (v0 != 0) {
            reinterpret_cast<void (*)(void*, void*)>(v0)(p2_->field_20, l0.field_20);
            *reinterpret_cast<Unk_Block<0x20>*>(&l0) = *reinterpret_cast<Unk_Block<0x20>*>(p2_);
        }
        new (r0) Unk_23c3da8({*p3_}, {*p4_}, &l0, *p5_, *p6_);
        u64 v1 = l0.field_8;
        if (v1 != 0) {
            void* p0 = l0.field_20;
            memset(&l0, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v1)(p0);
        }
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x140;
        r0->field_20 = 0x10;
    }
    return r0;
}
