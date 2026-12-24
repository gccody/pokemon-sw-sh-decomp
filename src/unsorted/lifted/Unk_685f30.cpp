// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_178f6e0;
struct Unk_178f8f0;
struct Unk_178fb50;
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
struct Unk_685f30_Result;
struct Unk_685f30_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_685f30_Result* vf2(u64, u64);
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
struct Unk_685f30_Result {
    u64 _0[0x1];
    Unk_685f30_Arg1* field_8;
    Unk_685f30_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x10];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
    u8 _54[0x4];
    u8 field_58[0x20];
    u64 field_78;
    u8 field_80[0x20];
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0xc];
    u8 field_bc[0x34];
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u8 field_110[0x8];
};
PKMN_OFFSET_ASSERT(Unk_685f30_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_685f30_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_685f30_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_685f30_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_685f30_Result, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_685f30_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_685f30_Result, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_685f30_Result, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_685f30_Result, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_685f30_Result, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_685f30_Result, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_685f30_Result, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_685f30_Result, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_685f30_Result, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_685f30_Result, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_685f30_Result, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_685f30_Result, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_685f30_Result, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_685f30_Result, field_110, 0x110);
struct Unk_New {
    Unk_685f30_Result* Unk_685f30(void*);
};
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378() {}
};
struct Unk_23a1378_0 {
    virtual ~Unk_23a1378_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23a1378_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23a1378 : Unk_23a1378_0, Unk_23a1378_48 {
    ~Unk_23a1378();
    Unk_23a1378() {}
};
extern u32 Unk_2771620;
void Unk_178f8f0_set(Unk_178f8f0*);
void Unk_178fb50_set(Unk_178fb50*);
void Unk_178f6e0_set(Unk_178f6e0*);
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
inline void* Unk_2771620_Top() {
    struct Stack {
        void* items[16];
        u64 count;
    };
    Stack* stack = reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}));
    if (stack == nullptr || stack->count == 0)
        return nullptr;
    return stack->items[stack->count - 1];
}
inline void Unk_685f30_Make(Unk_685f30_Result* r0) {
    new (r0) Unk_236d378;
    r0->field_38 = 0;
    r0->field_40 = 0;
    memset(&r0->field_10, 0, 0x24);
    Unk_685f30_Arg1* p0 = reinterpret_cast<Unk_685f30_Arg1*>(Unk_2771620_Top());
    new (r0) Unk_23a1378;
    r0->field_8 = p0;
    r0->field_50 = 0;
    memset(r0->field_58, 0, 0x20);
    memset(r0->field_80, 0, 0x20);
    r0->field_a8 = 0;
    memset(r0->field_b0, 0, 0x40);
    memset(&r0->field_f0, 0, 0x20);
    void* p1 = &r0->field_78;
    r0->field_78 = 0;
    void* p2 = &r0->field_a0;
    r0->field_a0 = 0;
    Unk_178f8f0_set(static_cast<Unk_178f8f0*>(p1));
    Unk_178fb50_set(static_cast<Unk_178fb50*>(p2));
    Unk_178f6e0_set(reinterpret_cast<Unk_178f6e0*>(r0->field_bc));
    r0->field_100 = static_cast<u64>(-1);
    r0->field_f0 = 0;
    r0->field_f8 = 0;
    r0->field_108 = 0;
    memset(r0->field_110, 0, 0x20);
}

// 0x7100685f30
Unk_685f30_Result* Unk_New::Unk_685f30(void* a0) {
    Unk_685f30_Arg1* p1_ = static_cast<Unk_685f30_Arg1*>(a0);
    Unk_685f30_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x190, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        Unk_685f30_Make(r0);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x190;
        r0->field_20 = 0x10;
    }
    return r0;
}
