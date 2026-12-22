// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
struct Unk_dd3530_Result;
struct Unk_dd3530_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_dd3530_Result* vf2(u64, u64);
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
struct Unk_dd3530_Result {
    u64 _0[0x1];
    Unk_dd3530_Arg1* field_8;
    Unk_dd3530_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x38];
    u8 field_60[0x10];
    u64 field_70;
    u8 _78[0x8];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u32 field_a0;
    u8 _a4[0xc];
    u64 field_b0;
    u64 field_b8;
    u8 _c0[0x8];
    u64 field_c8;
    u64 field_d0;
    u8 _d8[0x8];
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u8 field_110;
};
PKMN_OFFSET_ASSERT(Unk_dd3530_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_dd3530_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_dd3530_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_dd3530_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_dd3530_Result, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_dd3530_Result, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_dd3530_Result, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_dd3530_Result, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_dd3530_Result, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_dd3530_Result, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_dd3530_Result, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_dd3530_Result, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_dd3530_Result, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_dd3530_Result, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_dd3530_Result, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_dd3530_Result, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_dd3530_Result, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_dd3530_Result, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_dd3530_Result, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_dd3530_Result, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_dd3530_Result, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_dd3530_Result, field_110, 0x110);
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_New {
    Unk_dd3530_Result* Unk_dd3530(void*);
};
struct Unk_23f05a8_Parent : Unk_239a418 {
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
    void vf0();
    Unk_23f05a8_Parent();
    u8 field_60[0x10];
    u64 field_70;
    u8 _78[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f05a8_Parent, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f05a8_Parent, field_70, 0x70);
struct Unk_23f05a8 : Unk_23f05a8_Parent {
    void vf0();
    Unk_23f05a8();
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u32 field_a0;
    u8 _a4[0xc];
    u64 field_b0;
    u64 field_b8;
    u8 _c0[0x8];
    u64 field_c8;
    u64 field_d0;
    u8 _d8[0x8];
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u8 field_110;
};
PKMN_OFFSET_ASSERT(Unk_23f05a8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23f05a8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23f05a8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23f05a8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23f05a8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23f05a8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23f05a8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23f05a8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23f05a8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23f05a8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23f05a8, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_23f05a8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23f05a8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23f05a8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23f05a8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23f05a8, field_110, 0x110);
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
inline Unk_23f05a8_Parent::Unk_23f05a8_Parent() : Unk_239a418() {
    memset(field_60, 0, 0xb);
    field_70 = 0;
}

inline Unk_23f05a8::Unk_23f05a8() : Unk_23f05a8_Parent() {
    field_90 = 0;
    field_98 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_dd3530_Result*>(this)) +
                            0xbd) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_dd3530_Result*>(this)) +
                            0xd5) = 0;
    field_a0 = 0;
    field_80 = 0;
    field_88 = 0;
    field_e0 = 0x32ffffffff;
    field_e8 = 0x3e99999a00000003;
    field_f0 = 0xa0000000a;
    field_f8 = 0x3dcccccd3dcccccd;
    field_100 = 0x3c00000005;
    field_108 = 0x3ba3d70a3ecccccd;
    field_110 = 1;
    field_b0 = 0;
    field_b8 = 0;
    field_c8 = 0;
    field_d0 = 0;
}

inline void Unk_dd3530_Make(Unk_dd3530_Result* r0) {
    new (r0) Unk_23f05a8();
}

// 0x7100dd3530
Unk_dd3530_Result* Unk_New::Unk_dd3530(void* a0) {
    Unk_dd3530_Arg1* p1_ = static_cast<Unk_dd3530_Arg1*>(a0);
    Unk_dd3530_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x120, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        Unk_dd3530_Make(r0);
        r0->field_10 = r0;
        r0->field_18 = 0x120;
        r0->field_20 = 0x10;
        r0->field_8 = p1_;
    }
    return r0;
}
