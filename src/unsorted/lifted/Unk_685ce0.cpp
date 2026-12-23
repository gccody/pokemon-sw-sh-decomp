// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_17e9010_Result;
struct Unk_5ff400;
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
struct Unk_685ce0_Arg2_8 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2(u64, u64);
};
struct Unk_685ce0_Local48 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_685ce0_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_685ce0_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_685ce0_Local48, field_10, 0x10);
template <>
struct std::__1::vector<Unk_5ff400, Unk_2771620_Allocator<Unk_5ff400>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_685ce0_Arg2 {
    u64 _0[0x1];
    Unk_685ce0_Arg2_8* field_8;
    u8 _10[0x328];
    u8 field_338[0x8];
    void* field_340;
    void* field_348;
    u64 field_350;
};
PKMN_OFFSET_ASSERT(Unk_685ce0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_685ce0_Arg2, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_685ce0_Arg2, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_685ce0_Arg2, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_685ce0_Arg2, field_350, 0x350);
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

// 0x7100685ce0
u64 Unk_685ce0(u64 a0, u64 a1, void* a2) {
    Unk_685ce0_Arg2* p2_ = static_cast<Unk_685ce0_Arg2*>(a2);
    u64 r0 = p2_->field_8->vf2(a0, a1);
    Unk_685ce0_Local48 l0;
    l0.field_0 = r0;
    l0.field_8 = a0;
    l0.field_10 = a1;
    void* p0 = p2_->field_340;
    if (p0 < p2_->field_348) {
        {
            Unk_2771620_Scope s0(reinterpret_cast<void*>(p2_->field_350));
            *static_cast<Unk_Block<0x18>*>(p0) = *reinterpret_cast<Unk_Block<0x18>*>(&l0);
        }
        p2_->field_340 = static_cast<u8*>(p2_->field_340) + 0x18;
        return r0;
    }
    reinterpret_cast<std::__1::vector<Unk_5ff400, Unk_2771620_Allocator<Unk_5ff400>>*>(
        p2_->field_338)
        ->__push_back_slow_path<const Unk_5ff400&>(*reinterpret_cast<Unk_5ff400*>(&l0));
    return r0;
}
