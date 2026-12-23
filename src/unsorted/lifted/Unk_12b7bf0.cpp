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
template <class A>
struct Unk_Deleter {
    Unk_Deleter& operator=(const Unk_Deleter& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        return *this;
    }

    A field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_23a8d28;
struct Unk_12b7bf0_Self_1d0;
struct Unk_12b7bf0_Self_1e8;
struct Unk_2443d60;
struct Unk_12b7bf0_Arg1;
struct Unk_23a8d08 {
    virtual ~Unk_23a8d08();
    Unk_23a8d08(void*);
    u8 field_8[0x30];
    u8 field_38[0x190];
    Unk_23a8d28* field_1c8;
    Unk_Deleter<Unk_12b7bf0_Self_1d0*> field_1d0;
    Unk_12b7bf0_Self_1e8* field_1e8;
    Unk_2443d60* field_1f0;
    u64 field_1f8;
    Unk_12b7bf0_Arg1* field_200;
    u64 field_208;
    u32 field_210;
};
PKMN_OFFSET_ASSERT(Unk_23a8d08, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a8d08, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_23a8d08, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_23a8d08, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_23a8d08, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_23a8d08, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_23a8d08, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_23a8d08, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_23a8d08, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_23a8d08, field_210, 0x210);
struct Unk_12b7bf0_Self_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12b7bf0_Self_1d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_12b7bf0_Self_1c8_8;
struct Unk_12b7bf0_Self_1c8_10;
struct Unk_12b7bf0_Self_1c8_18;
struct Unk_23a8d28 {
    virtual ~Unk_23a8d28();
    Unk_23a8d28(u64);
    Unk_23a8d28() {}
    Unk_12b7bf0_Self_1c8_8* field_8;
    Unk_12b7bf0_Self_1c8_10* field_10;
    Unk_12b7bf0_Self_1c8_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_23a8d28, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a8d28, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a8d28, field_18, 0x18);
struct Unk_12b7bf0_Self_1c8_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12b7bf0_Self_1c8_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12b7bf0_Self_1c8_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_2443d60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2443d60, field_48, 0x48);
struct Unk_12b7bf0_Self_1f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12b7bf0_Arg1 {
    u64 _0[0x1];
    Unk_12b7bf0_Self_1d0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_12b7bf0_Arg1, field_8, 0x8);
struct Unk_12b7bf0_Self_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12b7bf0_Self_1e8, field_48, 0x48);
struct Unk_12b7bf0_Self_1c8_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12b7bf0_Self_1c8_18, field_48, 0x48);
struct Unk_12b7bf0_Self_1c8_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12b7bf0_Self_1c8_10, field_48, 0x48);
struct Unk_12b7bf0_Self_1c8_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12b7bf0_Self_1c8_8, field_48, 0x48);
struct Unk_12b7bf0_S0 {
    u64 _0[0x1];
};
extern u32 Unk_2771620;
extern "C" void* memset(void*, int, unsigned long);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
Unk_12b7bf0_Self_1e8* Unk_8f3260(void*, void*);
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

// 0x71012b7bf0
Unk_23a8d08::Unk_23a8d08(void* a0) {
    Unk_12b7bf0_Arg1* p1_ = static_cast<Unk_12b7bf0_Arg1*>(a0);
    void* p0 = field_38;
    memset(field_8, 0, 0x29);
    memset(p0, 0, 0x1c8);
    field_200 = p1_;
    field_208 = 0;
    field_210 = 0;
    if (p1_ == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_12b7bf0_S0 l0;
    Unk_12b7bf0_Self_1e8* r0 = Unk_8f3260(&l0, p1_->field_8);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_12b7bf0_Self_1e8_48*>(&r0->field_48)->vf2();
    }
    Unk_12b7bf0_Self_1e8* p1 = field_1e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_12b7bf0_Self_1e8_48*>(&p1->field_48)->vf3();
        field_1e8 = nullptr;
    }
    Unk_12b7bf0_Arg1* p2 = field_200;
    field_1e8 = r0;
    if (p2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_12b7bf0_Self_1d0* p3 = p2->field_8;
    void* r1 = p3->vf2(0x88, 8);
    Unk_23a8d28* r2;
    {
        Unk_2771620_Scope s0(p3);
        r2 = new (r1) Unk_23a8d28(reinterpret_cast<u64>(p3));
    }
    Unk_23a8d28* p4 = field_1c8;
    field_1c8 = r2;
    if (p4 != nullptr) {
        new (p4) Unk_23a8d28;
        Unk_12b7bf0_Self_1c8_18* p5 = p4->field_18;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_12b7bf0_Self_1c8_18_48*>(&p5->field_48)->vf3();
            p4->field_18 = nullptr;
        }
        Unk_12b7bf0_Self_1c8_10* p6 = p4->field_10;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_12b7bf0_Self_1c8_10_48*>(&p6->field_48)->vf3();
            p4->field_10 = nullptr;
        }
        Unk_12b7bf0_Self_1c8_8* p7 = p4->field_8;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_12b7bf0_Self_1c8_8_48*>(&p7->field_48)->vf3();
            p4->field_8 = nullptr;
        }
        field_1d0.field_0->vf3(p4, field_1d0.field_8, field_1d0.field_10);
    }
    field_1d0 = Unk_Deleter<Unk_12b7bf0_Self_1d0*>{p3, 0x88, 8};
    Unk_12b7bf0_Arg1* p8 = field_200;
    field_1f8 = 0xcbf29ce484222645;
    if (p8 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_2443d60* r3 =
        Unk_New().Create<Unk_2443d60>(reinterpret_cast<Unk_239a418_Allocator*>(p8->field_8));
    if (r3 != nullptr) {
        reinterpret_cast<Unk_12b7bf0_Self_1f0_48*>(&r3->field_48)->vf2();
    }
    Unk_2443d60* p9 = field_1f0;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_12b7bf0_Self_1f0_48*>(&p9->field_48)->vf3();
        field_1f0 = nullptr;
    }
    field_1f0 = r3;
}
