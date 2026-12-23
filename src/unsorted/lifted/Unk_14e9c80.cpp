// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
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
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_23c44f8;
struct Unk_14e9c80_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23c44f8* vf2(u64, u64);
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
struct Unk_14e9c80_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e9c80_Arg2_0;
struct Unk_23c44f8 {
    Unk_23c44f8();
    u64 _0[0x1];
    Unk_14e9c80_Arg1* field_8;
    Unk_23c44f8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x58];
    Unk_14e9c80_Arg2_0* field_80;
    u8 _88[0x8];
    float32x4_t field_90;
    float32x4_t field_a0;
    u32 field_b0;
    u32 field_b4;
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_b8, 0xb8);
struct Unk_14e9c80_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e9c80_Arg2_0, field_48, 0x48);
struct Unk_New {
    Unk_23c44f8* Unk_14e9c80(void*, void*, void*, void*, void*, void*);
};
struct Unk_2444e90_0 {
    virtual ~Unk_2444e90_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_2444e90_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2444e90_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2444e90 : Unk_2444e90_0, Unk_2444e90_48, Unk_2444e90_50 {
    ~Unk_2444e90();
    Unk_2444e90() {}
};
struct Unk_24457e0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_24457e0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_24457e0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_24457e0 : Unk_24457e0_0, Unk_24457e0_48, Unk_24457e0_50 {
    void vf0();
    Unk_24457e0() {}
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

// 0x71014e9c80
Unk_23c44f8* Unk_New::Unk_14e9c80(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5) {
    Unk_14e9c80_Arg1* p1_ = static_cast<Unk_14e9c80_Arg1*>(a0);
    Unk_14e9c80_Arg2_0** p2_ = static_cast<Unk_14e9c80_Arg2_0**>(a1);
    float32x4_t* p3_ = static_cast<float32x4_t*>(a2);
    float32x4_t* p4_ = static_cast<float32x4_t*>(a3);
    u32* p5_ = static_cast<u32*>(a4);
    u32* p6_ = static_cast<u32*>(a5);
    Unk_23c44f8* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0xc0, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        {
            Unk_239a418_Ref<Unk_14e9c80_Arg2_0> p0(
                reinterpret_cast<const Unk_239a418_Ref<Unk_14e9c80_Arg2_0>&>(*p2_));
            u32 v0 = *p5_;
            u32 v1 = *p6_;
            new (r0) Unk_23c44f8();
            new (r0) Unk_2444e90;
            r0->field_80 = p0.m_ptr;
            if (p0.m_ptr != nullptr) {
                reinterpret_cast<Unk_14e9c80_Arg2_0_48*>(&p0.m_ptr->field_48)->vf2();
            }
            reinterpret_cast<Unk_Vector&>(r0->field_90) = reinterpret_cast<Unk_Vector&>(*p3_);
            new (r0) Unk_24457e0;
            r0->field_b8 = 0;
            reinterpret_cast<Unk_Vector&>(r0->field_a0) = reinterpret_cast<Unk_Vector&>(*p4_);
            r0->field_b0 = v1;
            r0->field_b4 = v0;
        }
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0xc0;
        r0->field_20 = 0x10;
    }
    return r0;
}
