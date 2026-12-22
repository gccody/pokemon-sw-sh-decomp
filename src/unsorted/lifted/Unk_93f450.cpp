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
struct Unk_23f4660;
struct Unk_93f450_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f4660* vf2(u64, u64);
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
struct Unk_23f4660 {
    Unk_23f4660(void*, const char*, u64);
    u64 _0[0x1];
    Unk_93f450_Arg1* field_8;
    Unk_23f4660* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x5a4];
    u8 field_5cc[0x68];
    u32 field_634;
    u64 field_638;
    u16 field_640;
    u8 _642[0x6];
    u64 field_648;
    u32 field_650;
    u8 _654[0x4];
    u8 field_658[0x30];
    u16 field_688;
    u8 _68a[0x6];
    u8 field_690[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_634, 0x634);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_648, 0x648);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_690, 0x690);
struct Unk_New {
    Unk_23f4660* Unk_93f450(void*, void*, void*, void*);
};
struct Unk_23c0268_0 {
    virtual ~Unk_23c0268_0();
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
    u8 _8[0x40];
};
struct Unk_23c0268_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c0268_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c0268 : Unk_23c0268_0, Unk_23c0268_48, Unk_23c0268_50 {
    ~Unk_23c0268();
    Unk_23c0268() {}
};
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

// 0x710093f450
Unk_23f4660* Unk_New::Unk_93f450(void* a0, void* a1, void* a2, void* a3) {
    Unk_93f450_Arg1* p1_ = static_cast<Unk_93f450_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    void** p3_ = static_cast<void**>(a2);
    u64* p4_ = static_cast<u64*>(a3);
    Unk_23f4660* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x6b0, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        void* p0 = *p2_;
        void* p1 = *p3_;
        u64 v0 = *p4_;
        new (r0) Unk_23f4660(p0, static_cast<const char*>(p1), v0);
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x62c) = 0;
        memset(r0->field_5cc, 0, 0x5d);
        r0->field_634 = 1;
        r0->field_638 = 0;
        r0->field_640 = 0;
        r0->field_648 = 0;
        r0->field_650 = 2;
        memset(r0->field_690, 0, 0x19);
        memset(r0->field_658, 0, 0x30);
        r0->field_688 = 0;
        new (r0) Unk_23c0268;
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x6b0;
        r0->field_20 = 0x10;
    }
    return r0;
}
