// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
struct Unk_5d1b50;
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
struct Unk_2399590;
struct Unk_e9e460_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2399590* vf2(u64, u64);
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
struct Unk_2399590_0 {
    virtual ~Unk_2399590_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_e9e460_Arg1* field_8;
    Unk_2399590* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
};
struct Unk_2399590_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2399590_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399590 : Unk_2399590_0, Unk_2399590_48, Unk_2399590_50 {
    ~Unk_2399590();
    Unk_2399590();
    void Unk_5d1ea0(Unk_239a418_Ref<Unk_2399590>);
    u8 _58[0x238];
};
PKMN_OFFSET_ASSERT(Unk_2399590, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2399590, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2399590, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2399590, field_20, 0x20);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
    Unk_2399590* Unk_e9e460(void*, void*);
};
struct Unk_23f5078_Parent : Unk_2399590 {
    virtual void vf8();
    ~Unk_23f5078_Parent();
    Unk_23f5078_Parent();
    u64 field_290;
    u32 field_298;
    bool field_29c;
    u8 _29d[0x3];
};
PKMN_OFFSET_ASSERT(Unk_23f5078_Parent, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_23f5078_Parent, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_23f5078_Parent, field_29c, 0x29c);
struct Unk_23f5078 : Unk_23f5078_Parent {
    ~Unk_23f5078();
    Unk_23f5078(u64);
    u64 field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_23f5078, field_2a0, 0x2a0);
extern u32 Unk_2771620;
void Unk_5d1b50_set(Unk_5d1b50*);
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
inline Unk_23f5078_Parent::Unk_23f5078_Parent() : Unk_2399590() {
    field_290 = 0;
    field_298 = 1;
    field_29c = false;
}

inline Unk_23f5078::Unk_23f5078(u64 v0) : Unk_23f5078_Parent() {
    field_2a0 = v0;
    Unk_2399590* r1 =
        Unk_New().Create<Unk_2399590>(reinterpret_cast<Unk_239a418_Allocator*>(field_8));
    Unk_5d1b50_set(reinterpret_cast<Unk_5d1b50*>(r1));
    Unk_5d1ea0(Unk_239a418_Ref<Unk_2399590>(Unk_239a418_Ref<void>(r1)));
}

// 0x7100e9e460
Unk_2399590* Unk_New::Unk_e9e460(void* a0, void* a1) {
    Unk_e9e460_Arg1* p1_ = static_cast<Unk_e9e460_Arg1*>(a0);
    u64* p2_ = static_cast<u64*>(a1);
    Unk_2399590* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x2a8, 8);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        u64 v0 = *p2_;
        new (r0) Unk_23f5078(v0);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x2a8;
        r0->field_20 = 8;
    }
    return r0;
}
