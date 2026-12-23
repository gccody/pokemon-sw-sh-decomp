// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_14f7ad0;
struct Unk_17e9010_Result;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_14f7870_Local48 {
    u64 field_0;
    u8 field_8;
    u8 _9[0x3];
    u32 field_c;
    u32 field_10;
    u8 _14[0x4];
};
PKMN_OFFSET_ASSERT(Unk_14f7870_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14f7870_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14f7870_Local48, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_14f7870_Local48, field_10, 0x10);
template <>
struct std::__1::vector<Unk_14f7ad0, Unk_2771620_Allocator<Unk_14f7ad0>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
    u64 field_0;
    void* field_8;
    void* field_10;
    u64 field_18;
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

// 0x71014f7870
u64 Unk_14f7870(void* a0, void* a1) {
    std::__1::vector<Unk_14f7ad0, Unk_2771620_Allocator<Unk_14f7ad0>>** self =
        static_cast<std::__1::vector<Unk_14f7ad0, Unk_2771620_Allocator<Unk_14f7ad0>>**>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    std::__1::vector<Unk_14f7ad0, Unk_2771620_Allocator<Unk_14f7ad0>>* p0 = *self;
    u64 v0 = p0->field_0;
    void* p1 = p0->field_8;
    u32 v1 = static_cast<u32>(reinterpret_cast<u64>(p1) - v0 >> 3) * 0xaaaaaaab;
    Unk_14f7870_Local48 l0;
    l0.field_0 = *p1_;
    l0.field_8 = 1;
    l0.field_c = static_cast<u32>(-1);
    l0.field_10 = v1;
    void* p2 = p0->field_8;
    if (p2 != p0->field_10) {
        {
            Unk_2771620_Scope s0(reinterpret_cast<void*>(p0->field_18));
            *static_cast<Unk_Block<0x18>*>(p2) = *reinterpret_cast<Unk_Block<0x18>*>(&l0);
        }
        p0->field_8 = static_cast<u8*>(p0->field_8) + 0x18;
    } else {
        p0->__push_back_slow_path<const Unk_14f7ad0&>(*reinterpret_cast<Unk_14f7ad0*>(&l0));
    }
    return reinterpret_cast<u64>(static_cast<u8*>((*self)->field_8) - 0x18);
}
