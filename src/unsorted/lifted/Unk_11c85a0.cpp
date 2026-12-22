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
struct Unk_11c85a0_Result;
struct Unk_11c85a0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_11c85a0_Result* vf2(u64, u64);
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
struct Unk_11c85a0_Result {
    u64 _0[0x1];
    Unk_11c85a0_Arg1* field_8;
    Unk_11c85a0_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x4d];
    u8 field_75;
    u8 _76[0x2];
    u32 field_78;
    u8 _7c[0x4];
    u8 field_80[0x20];
    u32 field_a0;
    u8 _a4[0x4];
    u64 field_a8;
    u64 field_b0;
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_11c85a0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11c85a0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11c85a0_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11c85a0_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_11c85a0_Result, field_75, 0x75);
PKMN_OFFSET_ASSERT(Unk_11c85a0_Result, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_11c85a0_Result, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11c85a0_Result, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11c85a0_Result, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_11c85a0_Result, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11c85a0_Result, field_b8, 0xb8);
struct Unk_2399bf0_0 {
    virtual void vf0();
    virtual void vf1();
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
    u8 _8[0x40];
};
struct Unk_2399bf0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2399bf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399bf0 : Unk_2399bf0_0, Unk_2399bf0_48, Unk_2399bf0_50 {
    void vf0();
    Unk_2399bf0(u8);
    u8 _58[0x1d];
};
struct Unk_New {
    Unk_11c85a0_Result* Unk_11c85a0(void*);
};
struct Unk_2421ca8_Parent : Unk_2399bf0 {
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    void vf0();
    Unk_2421ca8_Parent();
    u8 field_75;
    u8 _76[0x2];
    u32 field_78;
    u8 _7c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_2421ca8_Parent, field_75, 0x75);
PKMN_OFFSET_ASSERT(Unk_2421ca8_Parent, field_78, 0x78);
struct Unk_2421ca8 : Unk_2421ca8_Parent {
    void vf0();
    Unk_2421ca8();
    u8 field_80[0x20];
    u32 field_a0;
    u8 _a4[0x4];
    u64 field_a8;
    u64 field_b0;
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_2421ca8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2421ca8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2421ca8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2421ca8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2421ca8, field_b8, 0xb8);
extern u32 Unk_2771620;
void Unk_112e3e0(void*, bool);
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
inline Unk_2421ca8_Parent::Unk_2421ca8_Parent() : Unk_2399bf0(5) {
    field_75 = 1;
    field_78 = 0;
}

inline Unk_2421ca8::Unk_2421ca8() : Unk_2421ca8_Parent() {
    memset(field_80, 0, 0x20);
    field_a0 = 0;
    field_a8 = 0;
    field_b0 = 0;
    field_b8 = 0;
}

inline void Unk_11c85a0_Make(Unk_11c85a0_Result* r0) {
    new (r0) Unk_2421ca8();
    Unk_112e3e0(r0, true);
}

// 0x71011c85a0
Unk_11c85a0_Result* Unk_New::Unk_11c85a0(void* a0) {
    Unk_11c85a0_Arg1* p1_ = static_cast<Unk_11c85a0_Arg1*>(a0);
    Unk_11c85a0_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0xc0, 8);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        Unk_11c85a0_Make(r0);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0xc0;
        r0->field_20 = 8;
    }
    return r0;
}
