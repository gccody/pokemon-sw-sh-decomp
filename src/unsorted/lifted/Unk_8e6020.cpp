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
struct Unk_8e6020_Result;
struct Unk_8e6020_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_8e6020_Result* vf2(u64, u64);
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
struct Unk_8e6020_Result {
    u64 _0[0x1];
    Unk_8e6020_Arg1* field_8;
    Unk_8e6020_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x5a8];
    u8 field_5d0[0x10];
    u8 field_5e0[0x18];
    u64 field_5f8;
    u16 field_600;
    u8 _602[0x6];
    u8 field_608[0xe8];
    bool field_6f0;
    u8 _6f1[0xb];
    bool field_6fc;
};
PKMN_OFFSET_ASSERT(Unk_8e6020_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8e6020_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8e6020_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8e6020_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_8e6020_Result, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_8e6020_Result, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_8e6020_Result, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_8e6020_Result, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_8e6020_Result, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_8e6020_Result, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_8e6020_Result, field_6fc, 0x6fc);
struct Unk_236d3f8 {
    Unk_236d3f8();
};
struct Unk_23f4660_0 {
    virtual ~Unk_23f4660_0();
    virtual void vf2();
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
    u8 _8[0x40];
};
struct Unk_23f4660_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4660_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4660 : Unk_23f4660_0, Unk_23f4660_48, Unk_23f4660_50 {
    ~Unk_23f4660();
    Unk_23f4660(void*, const char*, u64);
    u8 _58[0x578];
};
struct Unk_8e65b0_Result;
struct Unk_New {
    Unk_8e6020_Result* Unk_8e6020(void*, void*, void*, void*);
    Unk_8e65b0_Result* Unk_8e65b0(void*, void*, void*, void*);
};
struct Unk_23f6328 : Unk_23f4660 {
    virtual void vf17();
    virtual void vf18();
    ~Unk_23f6328();
    Unk_23f6328(void*, void*, u64);
    u8 field_5d0[0x10];
    u8 field_5e0[0x18];
    u64 field_5f8;
    u16 field_600;
    u8 _602[0x6];
    u8 field_608[0xe8];
    bool field_6f0;
};
PKMN_OFFSET_ASSERT(Unk_23f6328, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23f6328, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23f6328, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_23f6328, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23f6328, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_23f6328, field_6f0, 0x6f0);
struct Unk_23bca18_Parent : Unk_23f6328 {
    ~Unk_23bca18_Parent();
    Unk_23bca18_Parent(void*, void*, u64);
    u8 _6f1[0xb];
};
struct Unk_23bca18 : Unk_23bca18_Parent {
    ~Unk_23bca18();
    Unk_23bca18(void*, void*, u64);
    bool field_6fc;
};
PKMN_OFFSET_ASSERT(Unk_23bca18, field_6fc, 0x6fc);
struct Unk_8e65b0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_8e65b0_Result* vf2(u64, u64);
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
struct Unk_8e65b0_Result {
    u64 _0[0x1];
    Unk_8e65b0_Arg1* field_8;
    Unk_8e65b0_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x5a8];
    u8 field_5d0[0x80];
    u64 field_650;
    u32 field_658;
    u8 _65c[0x4];
    u8 field_660[0x90];
    u8 field_6f0[0x80];
    u8 field_770[0x80];
    u8 field_7f0[0x80];
    u8 field_870[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8e65b0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8e65b0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8e65b0_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8e65b0_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_8e65b0_Result, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_8e65b0_Result, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_8e65b0_Result, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_8e65b0_Result, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_8e65b0_Result, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_8e65b0_Result, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_8e65b0_Result, field_7f0, 0x7f0);
PKMN_OFFSET_ASSERT(Unk_8e65b0_Result, field_870, 0x870);
struct Unk_23f65d0 : Unk_23f4660 {
    virtual void vf17();
    ~Unk_23f65d0();
    Unk_23f65d0(void*, void*, u64);
    u8 field_5d0[0x80];
    u64 field_650;
    u32 field_658;
    u8 _65c[0x4];
    u8 field_660[0x90];
    u8 field_6f0[0x80];
    u8 field_770[0x80];
    u8 field_7f0[0x80];
    u8 field_870[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f65d0, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23f65d0, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_23f65d0, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_23f65d0, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_23f65d0, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_23f65d0, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_23f65d0, field_7f0, 0x7f0);
PKMN_OFFSET_ASSERT(Unk_23f65d0, field_870, 0x870);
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
inline Unk_23f6328::Unk_23f6328(void* p0, void* p1, u64 v0)
    : Unk_23f4660(p0, static_cast<const char*>(p1), v0) {
    memset(field_5d0, 0, 0x10);
    memset(field_5e0, 0, 0x18);
    field_5f8 = 0;
    field_600 = 0;
    new (reinterpret_cast<Unk_236d3f8*>(field_608)) Unk_236d3f8();
    field_6f0 = false;
}

inline Unk_23bca18_Parent::Unk_23bca18_Parent(void* p0, void* p1, u64 v0)
    : Unk_23f6328(p0, p1, v0) {
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_8e6020_Result*>(this)) +
                            0x6f4) = 0xffffffff00000005;
}

inline Unk_23bca18::Unk_23bca18(void* p0, void* p1, u64 v0) : Unk_23bca18_Parent(p0, p1, v0) {
    field_6fc = false;
}

inline Unk_23f65d0::Unk_23f65d0(void* p0, void* p1, u64 v0)
    : Unk_23f4660(p0, static_cast<const char*>(p1), v0) {
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_8e65b0_Result*>(this)) +
                            0x5cb) = 0;
    memset(field_5d0, 0, 0x20);
    field_650 = 0;
    field_658 = 0;
    memset(field_6f0, 0, 0x20);
    memset(field_770, 0, 0x20);
    memset(field_7f0, 0, 0x20);
    memset(field_870, 0, 0x18);
    memset(field_660, 0, 0x88);
}

// 0x71008e6020
Unk_8e6020_Result* Unk_New::Unk_8e6020(void* a0, void* a1, void* a2, void* a3) {
    Unk_8e6020_Arg1* p1_ = static_cast<Unk_8e6020_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    void** p3_ = static_cast<void**>(a2);
    u64* p4_ = static_cast<u64*>(a3);
    Unk_8e6020_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x700, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        void* p0 = *p2_;
        void* p1 = *p3_;
        u64 v0 = *p4_;
        new (r0) Unk_23bca18(p0, p1, v0);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x700;
        r0->field_20 = 0x10;
    }
    return r0;
}

// 0x71008e65b0
Unk_8e65b0_Result* Unk_New::Unk_8e65b0(void* a0, void* a1, void* a2, void* a3) {
    Unk_8e65b0_Arg1* p1_ = static_cast<Unk_8e65b0_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    void** p3_ = static_cast<void**>(a2);
    u64* p4_ = static_cast<u64*>(a3);
    Unk_8e65b0_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x890, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        void* p0 = *p2_;
        void* p1 = *p3_;
        u64 v0 = *p4_;
        new (r0) Unk_23f65d0(p0, p1, v0);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x890;
        r0->field_20 = 0x10;
    }
    return r0;
}
