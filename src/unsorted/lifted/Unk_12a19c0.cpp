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
struct Unk_12a19c0_Result;
struct Unk_12a19c0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_12a19c0_Result* vf2(u64, u64);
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
struct Unk_12a19c0_Result {
    u64 _0[0x1];
    Unk_12a19c0_Arg1* field_8;
    Unk_12a19c0_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x5a8];
    u64 field_5d0;
    u8 _5d8[0x8];
    u8 field_5e0[0x80];
    u8 field_660[0x80];
    u8 field_6e0[0x50];
    u8 field_730[0x80];
    u8 field_7b0[0x80];
    u64 field_830;
    u32 field_838;
    u32 field_83c;
    bool field_840;
};
PKMN_OFFSET_ASSERT(Unk_12a19c0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12a19c0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12a19c0_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_12a19c0_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_12a19c0_Result, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_12a19c0_Result, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_12a19c0_Result, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_12a19c0_Result, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_12a19c0_Result, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_12a19c0_Result, field_7b0, 0x7b0);
PKMN_OFFSET_ASSERT(Unk_12a19c0_Result, field_830, 0x830);
PKMN_OFFSET_ASSERT(Unk_12a19c0_Result, field_838, 0x838);
PKMN_OFFSET_ASSERT(Unk_12a19c0_Result, field_83c, 0x83c);
PKMN_OFFSET_ASSERT(Unk_12a19c0_Result, field_840, 0x840);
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
struct Unk_New {
    Unk_12a19c0_Result* Unk_12a19c0(void*, void*, void*, void*);
};
struct Unk_242c500_Parent : Unk_23f4660 {
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    ~Unk_242c500_Parent();
    Unk_242c500_Parent(void*, void*, u64);
    u64 field_5d0;
    u8 _5d8[0x8];
    u8 field_5e0[0x80];
    u8 field_660[0x80];
};
PKMN_OFFSET_ASSERT(Unk_242c500_Parent, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_242c500_Parent, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_242c500_Parent, field_660, 0x660);
struct Unk_242c500 : Unk_242c500_Parent {
    ~Unk_242c500();
    Unk_242c500(void*, void*, u64);
    u8 field_6e0[0x50];
    u8 field_730[0x80];
    u8 field_7b0[0x80];
    u64 field_830;
    u32 field_838;
    u32 field_83c;
    bool field_840;
};
PKMN_OFFSET_ASSERT(Unk_242c500, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_242c500, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_242c500, field_7b0, 0x7b0);
PKMN_OFFSET_ASSERT(Unk_242c500, field_830, 0x830);
PKMN_OFFSET_ASSERT(Unk_242c500, field_838, 0x838);
PKMN_OFFSET_ASSERT(Unk_242c500, field_83c, 0x83c);
PKMN_OFFSET_ASSERT(Unk_242c500, field_840, 0x840);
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
inline Unk_242c500_Parent::Unk_242c500_Parent(void* p0, void* p1, u64 v0)
    : Unk_23f4660(p0, static_cast<const char*>(p1), v0) {
    field_5d0 = 0;
    memset(field_5e0, 0, 0x20);
    memset(field_660, 0, 0x20);
}

inline Unk_242c500::Unk_242c500(void* p0, void* p1, u64 v0) : Unk_242c500_Parent(p0, p1, v0) {
    memset(field_730, 0, 0x20);
    memset(field_7b0, 0, 0x20);
    field_830 = 0;
    field_838 = 0;
    memset(field_6e0, 0, 0x48);
    field_840 = false;
    field_83c = static_cast<u32>(-1);
}

// 0x71012a19c0
Unk_12a19c0_Result* Unk_New::Unk_12a19c0(void* a0, void* a1, void* a2, void* a3) {
    Unk_12a19c0_Arg1* p1_ = static_cast<Unk_12a19c0_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    void** p3_ = static_cast<void**>(a2);
    u64* p4_ = static_cast<u64*>(a3);
    Unk_12a19c0_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x850, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        void* p0 = *p2_;
        void* p1 = *p3_;
        u64 v0 = *p4_;
        new (r0) Unk_242c500(p0, p1, v0);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x850;
        r0->field_20 = 0x10;
    }
    return r0;
}
