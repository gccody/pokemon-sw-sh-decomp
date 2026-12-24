// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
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
struct Unk_7be520_Result;
struct Unk_7be520_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_7be520_Result* vf2(u64, u64);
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
struct Unk_7be520_Result {
    u64 _0[0x1];
    Unk_7be520_Arg1* field_8;
    Unk_7be520_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x528];
    u32 field_550;
    u8 _554[0x4];
    u8 field_558[0x1b0];
    u64 field_708;
    u64 field_710;
    u64 field_718;
    bool field_720;
};
PKMN_OFFSET_ASSERT(Unk_7be520_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7be520_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7be520_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7be520_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_7be520_Result, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_7be520_Result, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_7be520_Result, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_7be520_Result, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_7be520_Result, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_7be520_Result, field_720, 0x720);
struct Unk_23aa2c8 {
    Unk_23aa2c8();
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
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23fb288 : Unk_23f41d0 {
    ~Unk_23fb288();
    Unk_23fb288(void*, u64, u64, u64);
    u32 field_550;
    u8 _554[0x4];
    u8 field_558[0x1b0];
    u64 field_708;
    u64 field_710;
    u64 field_718;
    bool field_720;
};
PKMN_OFFSET_ASSERT(Unk_23fb288, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23fb288, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_23fb288, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_23fb288, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_23fb288, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_23fb288, field_720, 0x720);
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
inline Unk_23fb288::Unk_23fb288(void* p0, u64 v0, u64 v1, u64 v2)
    : Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(p0)) {
    field_550 = 0x3f666666;
    new (reinterpret_cast<Unk_23aa2c8*>(field_558)) Unk_23aa2c8();
    field_708 = v0;
    field_710 = v1;
    field_718 = v2;
    field_720 = false;
}

// 0x71007be520
template <>
Unk_23fb288* Unk_New::Create<Unk_23fb288, Unk_239a418_Allocator*&, void*&, void*&, void*&>(
    Unk_239a418_Allocator* a0,
    Unk_239a418_Allocator*& a1,
    void*& a2,
    void*& a3,
    void*& a4) {
    Unk_7be520_Arg1* p1_ = reinterpret_cast<Unk_7be520_Arg1*>(a0);
    Unk_7be520_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x730, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        void* p0 = *reinterpret_cast<void**>(&a1);
        u64 v0 = *reinterpret_cast<u64*>(&a2);
        u64 v1 = *reinterpret_cast<u64*>(&a3);
        u64 v2 = *reinterpret_cast<u64*>(&a4);
        new (r0) Unk_23fb288(p0, v0, v1, v2);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x730;
        r0->field_20 = 0x10;
    }
    return reinterpret_cast<Unk_23fb288*>(r0);
}
