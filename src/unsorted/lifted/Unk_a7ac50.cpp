// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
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
struct Unk_a7ac50_Result;
struct Unk_a7ac50_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_a7ac50_Result* vf2(u64, u64);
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
struct Unk_a7ac50_Result {
    u64 _0[0x1];
    Unk_a7ac50_Arg1* field_8;
    Unk_a7ac50_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x5e4];
    u16 field_60c;
    u8 _60e[0x2];
    u64 field_610;
    u64 field_618;
    bool field_620;
    u8 _621[0x7];
    u64 field_628;
    bool field_630;
    u8 _631[0x7];
    u64 field_638;
    u64 field_640;
    u64 field_648;
    u64 field_650;
    u64 field_658;
    u64 field_660;
    u64 field_668;
    u64 field_670;
    u64 field_678;
    u16 field_680;
    u8 _682[0x12];
    bool field_694;
    u8 _695[0x3];
    u64 field_698;
    u64 field_6a0;
    u64 field_6a8;
    u64 field_6b0;
    u64 field_6b8;
    u64 field_6c0;
    u64 field_6c8;
    u64 field_6d0;
    u32 field_6d8;
    u32 field_6dc;
    u16 field_6e0;
    bool field_6e2;
    u8 _6e3[0x5];
    u8 field_6e8[0x10];
    bool field_6f8;
};
PKMN_OFFSET_ASSERT(Unk_a7ac50_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a7ac50_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a7ac50_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a7ac50_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_a7ac50_Result, field_60c, 0x60c);
PKMN_OFFSET_ASSERT(Unk_a7ac50_Result, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_a7ac50_Result, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_a7ac50_Result, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_a7ac50_Result, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_a7ac50_Result, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_a7ac50_Result, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_a7ac50_Result, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_a7ac50_Result, field_648, 0x648);
PKMN_OFFSET_ASSERT(Unk_a7ac50_Result, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_a7ac50_Result, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_a7ac50_Result, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_a7ac50_Result, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_a7ac50_Result, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_a7ac50_Result, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_a7ac50_Result, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_a7ac50_Result, field_694, 0x694);
PKMN_OFFSET_ASSERT(Unk_a7ac50_Result, field_698, 0x698);
PKMN_OFFSET_ASSERT(Unk_a7ac50_Result, field_6a0, 0x6a0);
PKMN_OFFSET_ASSERT(Unk_a7ac50_Result, field_6a8, 0x6a8);
PKMN_OFFSET_ASSERT(Unk_a7ac50_Result, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_a7ac50_Result, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_a7ac50_Result, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_a7ac50_Result, field_6c8, 0x6c8);
PKMN_OFFSET_ASSERT(Unk_a7ac50_Result, field_6d0, 0x6d0);
PKMN_OFFSET_ASSERT(Unk_a7ac50_Result, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_a7ac50_Result, field_6dc, 0x6dc);
PKMN_OFFSET_ASSERT(Unk_a7ac50_Result, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_a7ac50_Result, field_6e2, 0x6e2);
PKMN_OFFSET_ASSERT(Unk_a7ac50_Result, field_6e8, 0x6e8);
PKMN_OFFSET_ASSERT(Unk_a7ac50_Result, field_6f8, 0x6f8);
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
    u8 _58[0x5b4];
};
struct Unk_New {
    Unk_a7ac50_Result* Unk_a7ac50(void*, void*, void*, void*);
};
struct Unk_23c81e8 : Unk_23f4660 {
    ~Unk_23c81e8();
    Unk_23c81e8(void**, void**, u64*);
    u16 field_60c;
    u8 _60e[0x2];
    u64 field_610;
    u64 field_618;
    bool field_620;
    u8 _621[0x7];
    u64 field_628;
    bool field_630;
    u8 _631[0x7];
    u64 field_638;
    u64 field_640;
    u64 field_648;
    u64 field_650;
    u64 field_658;
    u64 field_660;
    u64 field_668;
    u64 field_670;
    u64 field_678;
    u16 field_680;
    u8 _682[0x12];
    bool field_694;
    u8 _695[0x3];
    u64 field_698;
    u64 field_6a0;
    u64 field_6a8;
    u64 field_6b0;
    u64 field_6b8;
    u64 field_6c0;
    u64 field_6c8;
    u64 field_6d0;
    u32 field_6d8;
    u32 field_6dc;
    u16 field_6e0;
    bool field_6e2;
    u8 _6e3[0x5];
    u8 field_6e8[0x10];
    bool field_6f8;
};
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_60c, 0x60c);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_648, 0x648);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_694, 0x694);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_698, 0x698);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_6a0, 0x6a0);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_6a8, 0x6a8);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_6c8, 0x6c8);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_6d0, 0x6d0);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_6dc, 0x6dc);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_6e2, 0x6e2);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_6e8, 0x6e8);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_6f8, 0x6f8);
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
inline Unk_23c81e8::Unk_23c81e8(void** p2_, void** p3_, u64* p4_)
    : Unk_23f4660(*p2_, static_cast<const char*>(*p3_), *p4_) {
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_a7ac50_Result*>(this)) +
                            0x5cc) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_a7ac50_Result*>(this)) +
                            0x5d4) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_a7ac50_Result*>(this)) +
                            0x5dc) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_a7ac50_Result*>(this)) +
                            0x5e4) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_a7ac50_Result*>(this)) +
                            0x5ec) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_a7ac50_Result*>(this)) +
                            0x5f4) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_a7ac50_Result*>(this)) +
                            0x5fc) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_a7ac50_Result*>(this)) +
                            0x604) = 0;
    field_60c = 0;
    field_610 = 0;
    field_618 = 0;
    field_620 = false;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_a7ac50_Result*>(this)) +
                            0x622) = 0;
    field_630 = false;
    field_628 = 0;
    field_638 = 0;
    field_640 = 0;
    field_648 = 0;
    field_650 = 0;
    field_658 = 0;
    field_660 = 0;
    field_668 = 0;
    field_670 = 0;
    field_678 = 0;
    field_680 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_a7ac50_Result*>(this)) +
                            0x684) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_a7ac50_Result*>(this)) +
                            0x68c) = 0;
    field_694 = false;
    field_698 = 0;
    field_6a0 = 0;
    field_6a8 = 0;
    field_6b0 = 0;
    field_6b8 = 0;
    field_6c0 = 0;
    field_6c8 = 0;
    field_6d0 = 0;
    field_6d8 = 0;
    field_6dc = 1;
    field_6e0 = 0;
    field_6e2 = false;
    Unk_11061d0_set(reinterpret_cast<Unk_11061d0*>(field_6e8));
    field_6f8 = false;
}

// 0x7100a7ac50
Unk_a7ac50_Result* Unk_New::Unk_a7ac50(void* a0, void* a1, void* a2, void* a3) {
    Unk_a7ac50_Arg1* p1_ = static_cast<Unk_a7ac50_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    void** p3_ = static_cast<void**>(a2);
    u64* p4_ = static_cast<u64*>(a3);
    Unk_a7ac50_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x700, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        new (r0) Unk_23c81e8(p2_, p3_, p4_);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x700;
        r0->field_20 = 0x10;
    }
    return r0;
}
