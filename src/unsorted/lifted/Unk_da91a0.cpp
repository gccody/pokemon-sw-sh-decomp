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
struct Unk_da91a0_Result;
struct Unk_da91a0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_da91a0_Result* vf2(u64, u64);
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
struct Unk_da91a0_Result {
    u64 _0[0x1];
    Unk_da91a0_Arg1* field_8;
    Unk_da91a0_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x60];
    u64 field_88;
    bool field_90;
    u8 _91[0xf];
    u64 field_a0;
    u32 field_a8;
    u8 field_ac[0x1c];
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_da91a0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_da91a0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_da91a0_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_da91a0_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_da91a0_Result, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_da91a0_Result, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_da91a0_Result, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_da91a0_Result, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_da91a0_Result, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_da91a0_Result, field_c8, 0xc8);
struct Unk_23f4e40_0 {
    virtual ~Unk_23f4e40_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _8[0x40];
};
struct Unk_23f4e40_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4e40_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4e40 : Unk_23f4e40_0, Unk_23f4e40_48, Unk_23f4e40_50 {
    ~Unk_23f4e40();
    Unk_23f4e40();
    u8 _58[0x30];
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23ef318 : Unk_23f4e40 {
    ~Unk_23ef318();
    Unk_23ef318();
    u64 field_88;
    bool field_90;
    u8 _91[0xf];
    u64 field_a0;
    u32 field_a8;
    u8 field_ac[0x1c];
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_23ef318, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23ef318, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23ef318, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23ef318, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23ef318, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_23ef318, field_c8, 0xc8);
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
inline Unk_23ef318::Unk_23ef318() : Unk_23f4e40() {
    field_88 = 0x100000000;
    field_90 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_da91a0_Result*>(this)) +
                            0x94) = 0;
    field_a0 = 0;
    field_a8 = 3;
    memset(field_ac, 0, 0x17);
    field_c8 = 0;
}

inline void Unk_da91a0_Make(Unk_da91a0_Result* r0) {
    memset(r0, 0, 0xd0);
    new (r0) Unk_23ef318();
}

// 0x7100da91a0
template <>
Unk_23ef318* Unk_New::Create<Unk_23ef318>(Unk_239a418_Allocator* a0) {
    Unk_da91a0_Arg1* p1_ = reinterpret_cast<Unk_da91a0_Arg1*>(a0);
    Unk_da91a0_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0xd0, 8);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        Unk_da91a0_Make(r0);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0xd0;
        r0->field_20 = 8;
    }
    return reinterpret_cast<Unk_23ef318*>(r0);
}
