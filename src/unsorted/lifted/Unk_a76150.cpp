// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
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
struct Unk_a76150_Result;
struct Unk_a76150_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_a76150_Result* vf2(u64, u64);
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
struct Unk_a76150_Result {
    u64 _0[0x1];
    Unk_a76150_Arg1* field_8;
    Unk_a76150_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x528];
    u8 field_550[0x270];
    u64 field_7c0;
    u8 _7c8[0x118];
    u8 field_8e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a76150_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a76150_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a76150_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a76150_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_a76150_Result, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_a76150_Result, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_a76150_Result, field_8e0, 0x8e0);
struct Unk_23c62e8 {
    Unk_23c62e8();
};
struct Unk_23f41d0_0 {
    virtual ~Unk_23f41d0_0();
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    u8 _8[0x40];
};
struct Unk_23f41d0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f41d0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f41d0 : Unk_23f41d0_0, Unk_23f41d0_48, Unk_23f41d0_50 {
    ~Unk_23f41d0();
    Unk_23f41d0(Unk_239a418_Allocator*);
    u8 _58[0x4f8];
};
struct Unk_New {
    Unk_a76150_Result* Unk_a76150(void*, void*);
};
struct Unk_236d618 {
    virtual void vf0();
    virtual void vf1();
    u64 field_8;
    alignas(16) u8 field_10[0x100];
};
struct Unk_23c6478 : Unk_23f41d0 {
    ~Unk_23c6478();
    Unk_23c6478(void**);
    u8 field_550[0x270];
    u64 field_7c0;
    u8 _7c8[0x118];
    u8 field_8e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23c6478, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23c6478, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_23c6478, field_8e0, 0x8e0);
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
inline Unk_23c6478::Unk_23c6478(void** p2_)
    : Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(*p2_)) {
    new (reinterpret_cast<Unk_23c62e8*>(field_550)) Unk_23c62e8();
    field_7c0 = 0;
    new (reinterpret_cast<u8*>(reinterpret_cast<Unk_a76150_Result*>(this)) + 0x7d0) Unk_236d618();
    memset(field_8e0, 0, 0x1c);
}

// 0x7100a76150
Unk_a76150_Result* Unk_New::Unk_a76150(void* a0, void* a1) {
    Unk_a76150_Arg1* p1_ = static_cast<Unk_a76150_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    Unk_a76150_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x900, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        new (r0) Unk_23c6478(p2_);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x900;
        r0->field_20 = 0x10;
    }
    return r0;
}
