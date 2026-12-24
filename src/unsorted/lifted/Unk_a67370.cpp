// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
struct Unk_23c3228;
struct Unk_a67370_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23c3228* vf2(u64, u64);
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
struct Unk_a67370_Localf0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x10];
    u8 field_20[0x68];
};
PKMN_OFFSET_ASSERT(Unk_a67370_Localf0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a67370_Localf0, field_20, 0x20);
struct Unk_a67370_Local170 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x10];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_a67370_Local170, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a67370_Local170, field_20, 0x20);
struct Unk_23c3228 {
    Unk_23c3228(u64, void*, void*, f32, u32, float32x4_t);
    u64 _0[0x1];
    Unk_a67370_Arg1* field_8;
    Unk_23c3228* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23c3228, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c3228, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c3228, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c3228, field_20, 0x20);
struct Unk_a67370_Arg3 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a67370_Arg3, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a67370_Arg3, field_20, 0x20);
struct Unk_a67370_Arg4 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a67370_Arg4, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a67370_Arg4, field_20, 0x20);
struct Unk_New {
    Unk_23c3228* Unk_a67370(void*, void*, void*, void*, void*, void*, void*);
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

// 0x7100a67370
Unk_23c3228*
Unk_New::Unk_a67370(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6) {
    Unk_a67370_Arg1* p1_ = static_cast<Unk_a67370_Arg1*>(a0);
    u64* p2_ = static_cast<u64*>(a1);
    Unk_a67370_Arg3* p3_ = static_cast<Unk_a67370_Arg3*>(a2);
    Unk_a67370_Arg4* p4_ = static_cast<Unk_a67370_Arg4*>(a3);
    f32* p5_ = static_cast<f32*>(a4);
    float32x4_t* p6_ = static_cast<float32x4_t*>(a5);
    u32* p7_ = static_cast<u32*>(a6);
    Unk_23c3228* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x1c0, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        u64 v0 = *p2_;
        Unk_a67370_Localf0 l0;
        memset(&l0, 0, 0x20);
        u64 v1 = p3_->field_10;
        if (v1 != 0) {
            reinterpret_cast<void (*)(void*, void*)>(v1)(p3_->field_20, l0.field_20);
            *reinterpret_cast<Unk_Block<0x20>*>(&l0) = *reinterpret_cast<Unk_Block<0x20>*>(p3_);
        }
        Unk_a67370_Local170 l1;
        memset(&l1, 0, 0x20);
        u64 v2 = p4_->field_10;
        if (v2 != 0) {
            reinterpret_cast<void (*)(void*, void*)>(v2)(p4_->field_20, l1.field_20);
            *reinterpret_cast<Unk_Block<0x20>*>(&l1) = *reinterpret_cast<Unk_Block<0x20>*>(p4_);
        }
        new (r0) Unk_23c3228(v0, &l0, &l1, *p5_, *p7_, *p6_);
        u64 v3 = l1.field_8;
        if (v3 != 0) {
            void* p0 = l1.field_20;
            memset(&l1, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v3)(p0);
        }
        u64 v4 = l0.field_8;
        if (v4 != 0) {
            void* p1 = l0.field_20;
            memset(&l0, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v4)(p1);
        }
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x1c0;
        r0->field_20 = 0x10;
    }
    return r0;
}
