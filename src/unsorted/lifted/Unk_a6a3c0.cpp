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
struct Unk_23c37e8;
struct Unk_a6a3c0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23c37e8* vf2(u64, u64);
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
struct Unk_23c37e8 {
    Unk_23c37e8(void*, f32, f32, f32, f32, f32, f32, u32, u32, f32, f32, f32, f32, f32);
    u64 _0[0x1];
    Unk_a6a3c0_Arg1* field_8;
    Unk_23c37e8* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23c37e8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c37e8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c37e8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c37e8, field_20, 0x20);
struct Unk_New {
    Unk_23c37e8* Unk_a6a3c0(void*,
                            void*,
                            void*,
                            void*,
                            void*,
                            void*,
                            void*,
                            u64,
                            u64,
                            u64,
                            u64,
                            u64,
                            u64,
                            u64,
                            u64);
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

// 0x7100a6a3c0
Unk_23c37e8* Unk_New::Unk_a6a3c0(void* a0,
                                 void* a1,
                                 void* a2,
                                 void* a3,
                                 void* a4,
                                 void* a5,
                                 void* a6,
                                 u64 a7,
                                 u64 a8,
                                 u64 a9,
                                 u64 a10,
                                 u64 a11,
                                 u64 a12,
                                 u64 a13,
                                 u64 a14) {
    Unk_a6a3c0_Arg1* p1_ = static_cast<Unk_a6a3c0_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    f32* p3_ = static_cast<f32*>(a2);
    f32* p4_ = static_cast<f32*>(a3);
    f32* p5_ = static_cast<f32*>(a4);
    f32* p6_ = static_cast<f32*>(a5);
    f32* p7_ = static_cast<f32*>(a6);
    Unk_23c37e8* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0xf0, 8);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        void* p0 = *p2_;
        {
            Unk_239a418_Ref<void> l0((p0));
            f32 v0 = *p3_;
            f32 v1 = *p4_;
            f32 v2 = *p5_;
            f32 v3 = *p6_;
            f32 v4 = *reinterpret_cast<f32*>(a7);
            f32 v5 = *p7_;
            f32 v6 = *reinterpret_cast<f32*>(a8);
            f32 v7 = *reinterpret_cast<f32*>(a9);
            f32 v8 = *reinterpret_cast<f32*>(a10);
            f32 v9 = *reinterpret_cast<f32*>(a11);
            f32 v10 = *reinterpret_cast<f32*>(a12);
            new (r0) Unk_23c37e8(&l0, v0, v1, v2, v3, v5, v4, *reinterpret_cast<u32*>(a13),
                                 *reinterpret_cast<u32*>(a14), v6, v7, v8, v9, v10);
        }
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0xf0;
        r0->field_20 = 8;
    }
    return r0;
}
