// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_17e9010_Result;
struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_242f978;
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
struct Unk_ba25b0_Result;
struct Unk_ba25b0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_ba25b0_Result* vf2(u64, u64);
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
struct Unk_ba25b0_Result {
    u64 _0[0x1];
    Unk_ba25b0_Arg1* field_8;
    Unk_ba25b0_Result* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_ba25b0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ba25b0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ba25b0_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ba25b0_Result, field_20, 0x20);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
extern u32 Unk_2771620;
void Unk_1319b40(void*, void*, void*);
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

// 0x7100ba25b0
template <>
Unk_242f978*
Unk_New::Create<Unk_242f978, Unk_239a418_Allocator*&, const Unk_239a418_Ref<Unk_239a418>&>(
    Unk_239a418_Allocator* a0,
    Unk_239a418_Allocator*& a1,
    const Unk_239a418_Ref<Unk_239a418>& a2) {
    Unk_ba25b0_Arg1* p1_ = reinterpret_cast<Unk_ba25b0_Arg1*>(a0);
    Unk_ba25b0_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x710, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        void* p0 = *reinterpret_cast<void**>(&a1);
        {
            Unk_239a418_Ref<void> l0(
                (*reinterpret_cast<void**>(const_cast<Unk_239a418_Ref<Unk_239a418>*>(&a2))));
            Unk_1319b40(r0, p0, &l0);
        }
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x710;
        r0->field_20 = 0x10;
    }
    return reinterpret_cast<Unk_242f978*>(r0);
}
