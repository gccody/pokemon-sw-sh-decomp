// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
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
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
struct Unk_ea2ba0_Result;
struct Unk_ea2ba0_Arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_ea2ba0_Result* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_ea2ba0_Result {
    virtual void vf0();
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u16 field_34;
    u8 _36[0x2];
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_ea2ba0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ea2ba0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ea2ba0_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ea2ba0_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ea2ba0_Result, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ea2ba0_Result, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_ea2ba0_Result, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_ea2ba0_Result, field_38, 0x38);
struct Unk_ea2ba0_S0 {
    Unk_ea2ba0_Result* field_0;
    Unk_Deleter<Unk_ea2ba0_Arg2*> field_8;
};
PKMN_OFFSET_ASSERT(Unk_ea2ba0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ea2ba0_S0, field_8, 0x8);
struct Unk_23f5720 {
    virtual ~Unk_23f5720();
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
    Unk_23f5720() {}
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

// 0x7100ea2ba0
void Unk_ea2ba0(u64 a0, u32 a1, void* a2) {
    Unk_ea2ba0_Arg2* p2_ = static_cast<Unk_ea2ba0_Arg2*>(a2);
    Unk_ea2ba0_Result* r0 = p2_->vf2(0x40, 8);
    {
        Unk_2771620_Scope s0(p2_);
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x30) = 0;
        *reinterpret_cast<void**>(reinterpret_cast<u8*>(r0) + 0x38) = nullptr;
        new (r0) Unk_23f5720;
        r0->field_10 = 0;
        r0->field_18 = 0;
        r0->field_8 = 0;
        r0->field_20 = 0;
        r0->field_28 = 0x3f4f04ff00000020;
        r0->field_34 = 0;
        r0->field_38 = 0;
        r0->field_30 = 0x3f000000;
    }
    if (a1 >= 2) {
        abort();
    }
    Unk_ea2ba0_S0* p0 =
        &reinterpret_cast<Unk_ItemsAt<Unk_ea2ba0_S0, 0x20>*>(reinterpret_cast<void*>(a0))
             ->Unk_At(a1);
    Unk_ea2ba0_Result* p1 = p0->field_0;
    p0->field_0 = r0;
    if (p1 != nullptr) {
        p1->vf0();
        p0->field_8.field_0->vf3(p1, p0->field_8.field_8, p0->field_8.field_10);
    }
    p0->field_8 = Unk_Deleter<Unk_ea2ba0_Arg2*>{p2_, 0x40, 8};
}
