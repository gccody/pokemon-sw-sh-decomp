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
struct Unk_ac10_Result;
struct Unk_ac10_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_ac10_Result* vf2(u64, u64);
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
struct Unk_ac10_Result {
    u64 _0[0x1];
    Unk_ac10_Arg1* field_8;
    Unk_ac10_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x10];
    u64 field_38;
    u32 field_40;
    u8 _44[0x14];
    u64 field_58;
    u8 field_60[0x80];
    u8 field_e0[0x80];
    u8 field_160[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ac10_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ac10_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ac10_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ac10_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ac10_Result, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_ac10_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_ac10_Result, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ac10_Result, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ac10_Result, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_ac10_Result, field_160, 0x160);
struct Unk_b020_Result;
struct Unk_b430_Result;
struct Unk_New {
    Unk_ac10_Result* Unk_ac10(void*);
    Unk_b020_Result* Unk_b020(void*);
    Unk_b430_Result* Unk_b430(void*);
};
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    u64 field_8;
    alignas(16) u8 field_10[0x160];
};
struct Unk_236d618 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d618() {}
};
struct Unk_236d678_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_236d678_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_236d678 : Unk_236d678_0, Unk_236d678_48 {
    void vf0();
    Unk_236d678();
    u8 _50[0x8];
    u64 field_58;
    u8 field_60[0x80];
    u8 field_e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_236d678, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_236d678, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_236d678, field_e0, 0xe0);
struct Unk_b020_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_b020_Result* vf2(u64, u64);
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
struct Unk_b020_Result {
    u64 _0[0x1];
    Unk_b020_Arg1* field_8;
    Unk_b020_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x10];
    u64 field_38;
    u32 field_40;
    u8 _44[0x14];
    u64 field_58;
    u8 field_60[0x80];
    u8 field_e0[0x80];
    u8 field_160[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b020_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b020_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b020_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b020_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b020_Result, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_b020_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b020_Result, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b020_Result, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_b020_Result, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_b020_Result, field_160, 0x160);
struct Unk_236d6c8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_236d6c8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_236d6c8 : Unk_236d6c8_0, Unk_236d6c8_48 {
    void vf0();
    Unk_236d6c8();
    u8 _50[0x8];
    u64 field_58;
    u8 field_60[0x80];
    u8 field_e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_236d6c8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_236d6c8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_236d6c8, field_e0, 0xe0);
struct Unk_b430_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_b430_Result* vf2(u64, u64);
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
struct Unk_b430_Result {
    u64 _0[0x1];
    Unk_b430_Arg1* field_8;
    Unk_b430_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x10];
    u64 field_38;
    u32 field_40;
    u8 _44[0x14];
    u64 field_58;
    u8 field_60[0x80];
    u8 field_e0[0x80];
    u8 field_160[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b430_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b430_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b430_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b430_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b430_Result, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_b430_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b430_Result, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b430_Result, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_b430_Result, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_b430_Result, field_160, 0x160);
struct Unk_236d718_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_236d718_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_236d718 : Unk_236d718_0, Unk_236d718_48 {
    void vf0();
    Unk_236d718();
    u8 _50[0x8];
    u64 field_58;
    u8 field_60[0x80];
    u8 field_e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_236d718, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_236d718, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_236d718, field_e0, 0xe0);
extern u32 Unk_2771620;
extern "C" void* memset(void*, int, unsigned long);
void Unk_11061d0_set(Unk_11061d0*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u8 Unk_24ba758;
extern u8 Unk_24ba759;
extern u8 Unk_24ba75a;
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
inline Unk_236d678::Unk_236d678() {
    memset(field_e0, 0, 0x20);
    field_58 = 0;
    memset(field_60, 0, 0x20);
    new (reinterpret_cast<u8*>(reinterpret_cast<Unk_ac10_Result*>(this)) + 0x50) Unk_236d618;
}

inline void Unk_ac10_Make(Unk_ac10_Result* r0) {
    new (r0) Unk_236d378();
    r0->field_38 = 0;
    r0->field_40 = 0;
    memset(&r0->field_10, 0, 0x24);
    r0->field_8 = reinterpret_cast<Unk_ac10_Arg1*>(Unk_2771620_Top());
    Unk_24ba758 = 1;
    new (r0) Unk_236d678();
    Unk_11061d0_set(reinterpret_cast<Unk_11061d0*>(r0->field_160));
}

inline Unk_236d6c8::Unk_236d6c8() {
    memset(field_e0, 0, 0x20);
    field_58 = 0;
    memset(field_60, 0, 0x20);
    new (reinterpret_cast<u8*>(reinterpret_cast<Unk_b020_Result*>(this)) + 0x50) Unk_236d618;
}

inline void Unk_b020_Make(Unk_b020_Result* r0) {
    new (r0) Unk_236d378();
    r0->field_38 = 0;
    r0->field_40 = 0;
    memset(&r0->field_10, 0, 0x24);
    r0->field_8 = reinterpret_cast<Unk_b020_Arg1*>(Unk_2771620_Top());
    Unk_24ba759 = 1;
    new (r0) Unk_236d6c8();
    Unk_11061d0_set(reinterpret_cast<Unk_11061d0*>(r0->field_160));
}

inline Unk_236d718::Unk_236d718() {
    memset(field_e0, 0, 0x20);
    field_58 = 0;
    memset(field_60, 0, 0x20);
    new (reinterpret_cast<u8*>(reinterpret_cast<Unk_b430_Result*>(this)) + 0x50) Unk_236d618;
}

inline void Unk_b430_Make(Unk_b430_Result* r0) {
    new (r0) Unk_236d378();
    r0->field_38 = 0;
    r0->field_40 = 0;
    memset(&r0->field_10, 0, 0x24);
    r0->field_8 = reinterpret_cast<Unk_b430_Arg1*>(Unk_2771620_Top());
    Unk_24ba75a = 1;
    new (r0) Unk_236d718();
    Unk_11061d0_set(reinterpret_cast<Unk_11061d0*>(r0->field_160));
}

// 0x710000ac10
Unk_ac10_Result* Unk_New::Unk_ac10(void* a0) {
    Unk_ac10_Arg1* p1_ = static_cast<Unk_ac10_Arg1*>(a0);
    Unk_ac10_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x170, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
            memset(nullptr, 0, 0x170);
        }
        Unk_ac10_Make(r0);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x170;
        r0->field_20 = 0x10;
    }
    return r0;
}

// 0x710000b020
Unk_b020_Result* Unk_New::Unk_b020(void* a0) {
    Unk_b020_Arg1* p1_ = static_cast<Unk_b020_Arg1*>(a0);
    Unk_b020_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x170, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
            memset(nullptr, 0, 0x170);
        }
        Unk_b020_Make(r0);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x170;
        r0->field_20 = 0x10;
    }
    return r0;
}

// 0x710000b430
Unk_b430_Result* Unk_New::Unk_b430(void* a0) {
    Unk_b430_Arg1* p1_ = static_cast<Unk_b430_Arg1*>(a0);
    Unk_b430_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x170, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
            memset(nullptr, 0, 0x170);
        }
        Unk_b430_Make(r0);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x170;
        r0->field_20 = 0x10;
    }
    return r0;
}
