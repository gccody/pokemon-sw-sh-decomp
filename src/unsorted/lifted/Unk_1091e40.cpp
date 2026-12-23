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
struct Unk_1091e40_Result;
struct Unk_1091e40_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1091e40_Result* vf2(u64, u64);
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
struct Unk_1091e40_Result {
    u64 _0[0x1];
    Unk_1091e40_Arg1* field_8;
    Unk_1091e40_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x38];
    u64 field_60;
    u8 _68[0x10];
    bool field_78;
    u8 _79[0x3];
    u32 field_7c;
    u8 field_80[0x20];
    u64 field_a0;
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_1091e40_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1091e40_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1091e40_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1091e40_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1091e40_Result, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1091e40_Result, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1091e40_Result, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_1091e40_Result, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1091e40_Result, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1091e40_Result, field_a8, 0xa8);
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
struct Unk_23a2a10 {
    virtual ~Unk_23a2a10();
    Unk_23a2a10() {}
};
struct Unk_240ea28 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_240ea28();
    u64 field_60;
    u8 _68[0x10];
    bool field_78;
    u8 _79[0x3];
    u32 field_7c;
    u8 field_80[0x20];
    u64 field_a0;
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_240ea28, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_240ea28, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_240ea28, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_240ea28, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_240ea28, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_240ea28, field_a8, 0xa8);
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
inline Unk_240ea28::Unk_240ea28() : Unk_239a418() {
    field_60 = 0;
    field_78 = false;
    memset(field_80, 0, 0x20);
    new (reinterpret_cast<u8*>(reinterpret_cast<Unk_1091e40_Result*>(this)) + 0x70) Unk_23a2a10;
    field_a0 = 0;
    field_a8 = 0;
    field_7c = 0;
}

inline void Unk_1091e40_Make(Unk_1091e40_Result* r0) {
    memset(r0, 0, 0xb0);
    new (r0) Unk_240ea28();
}

// 0x7101091e40
Unk_1091e40_Result* Unk_1091e40(void*, void* a1) {
    Unk_1091e40_Arg1* p1_ = static_cast<Unk_1091e40_Arg1*>(a1);
    Unk_1091e40_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0xb0, 8);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        Unk_1091e40_Make(r0);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0xb0;
        r0->field_20 = 8;
    }
    return r0;
}
