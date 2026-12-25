// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_11061d0;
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
struct Unk_a7a360_Result;
struct Unk_a7a360_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_a7a360_Result* vf2(u64, u64);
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
struct Unk_a7a360_Result {
    u64 _0[0x1];
    Unk_a7a360_Arg1* field_8;
    Unk_a7a360_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x10];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
    u8 _54[0x4];
    u64 field_58;
    u64 field_60;
    u8 field_68[0x20];
    u64 field_88;
    u8 field_90[0x80];
    u8 field_110[0x80];
    u64 field_190;
    u32 field_198;
};
PKMN_OFFSET_ASSERT(Unk_a7a360_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a7a360_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a7a360_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a7a360_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_a7a360_Result, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_a7a360_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_a7a360_Result, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_a7a360_Result, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_a7a360_Result, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_a7a360_Result, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_a7a360_Result, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_a7a360_Result, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_a7a360_Result, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_a7a360_Result, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_a7a360_Result, field_198, 0x198);
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378() {}
};
struct Unk_236d4b8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d4b8() {}
};
struct Unk_23c65c0_0 {
    virtual ~Unk_23c65c0_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23c65c0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23c65c0 : Unk_23c65c0_0, Unk_23c65c0_48 {
    ~Unk_23c65c0();
    Unk_23c65c0() {}
};
extern u32 Unk_2771620;
void Unk_11061d0_set(Unk_11061d0*);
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
inline void Unk_a7a360_Make(Unk_a7a360_Result* r0) {
    new (r0) Unk_236d378;
    r0->field_38 = 0;
    r0->field_40 = 0;
    memset(&r0->field_10, 0, 0x24);
    Unk_a7a360_Arg1* p0 = reinterpret_cast<Unk_a7a360_Arg1*>(Unk_2771620_Top());
    new (r0) Unk_23c65c0;
    r0->field_50 = 0;
    r0->field_58 = 0;
    r0->field_60 = 0;
    r0->field_8 = p0;
    Unk_11061d0_set(reinterpret_cast<Unk_11061d0*>(r0->field_68));
    memset(r0->field_110, 0, 0x20);
    memset(r0->field_90, 0, 0x20);
    new (reinterpret_cast<u8*>(r0) + 0x80) Unk_236d4b8;
    r0->field_190 = 0;
    r0->field_198 = 0;
    r0->field_88 = 0;
}

// 0x7100a7a360
Unk_a7a360_Result* Unk_a7a360(void*, void* a1) {
    Unk_a7a360_Arg1* p1_ = static_cast<Unk_a7a360_Arg1*>(a1);
    Unk_a7a360_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x1a0, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        Unk_a7a360_Make(r0);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x1a0;
        r0->field_20 = 0x10;
    }
    return r0;
}
