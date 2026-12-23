// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_239a418;
struct Unk_23c1b18;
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
struct Unk_118dda0_Result;
struct Unk_118dda0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_118dda0_Result* vf2(u64, u64);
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
struct Unk_118dda0_Result {
    u64 _0[0x1];
    Unk_118dda0_Arg1* field_8;
    Unk_118dda0_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x468];
    u64 field_490;
    u8 _498[0x8];
    u8 field_4a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_118dda0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_118dda0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_118dda0_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_118dda0_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_118dda0_Result, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_118dda0_Result, field_4a0, 0x4a0);
struct Unk_2419800_0 {
    virtual ~Unk_2419800_0();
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
    u8 _8[0x40];
};
struct Unk_2419800_48 {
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
struct Unk_2419800_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2419800 : Unk_2419800_0, Unk_2419800_48, Unk_2419800_50 {
    ~Unk_2419800();
    Unk_2419800(void*, void*, u64, void*);
    u8 _58[0x438];
};
struct Unk_241f700 : Unk_2419800 {
    ~Unk_241f700();
    Unk_241f700(void*, void*, void*, u64*);
    u64 field_490;
    u8 _498[0x8];
    u8 field_4a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_241f700, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_241f700, field_4a0, 0x4a0);
extern u32 Unk_2771620;
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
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
inline Unk_241f700::Unk_241f700(void* a2, void* a3, void* a5, u64* p4_)
    : Unk_2419800(a2, a3, *p4_, a5) {
    field_490 = 0;
    memset(field_4a0, 0, 0x20);
}

// 0x710118dda0
Unk_118dda0_Result* Unk_118dda0(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5) {
    Unk_118dda0_Arg1* p1_ = static_cast<Unk_118dda0_Arg1*>(a1);
    u64* p4_ = static_cast<u64*>(a4);
    Unk_118dda0_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x4c0, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        new (r0) Unk_241f700(a2, a3, a5, p4_);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x4c0;
        r0->field_20 = 0x10;
    }
    Unk_5d99d0(static_cast<Unk_239a418*>(a0),
               Unk_239a418_Ref<Unk_23c1b18>(Unk_239a418_Ref<Unk_118dda0_Result>(r0)));
    return r0;
}
