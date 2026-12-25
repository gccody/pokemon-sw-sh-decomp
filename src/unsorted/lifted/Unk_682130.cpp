// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_17e9010_Result;
struct Unk_683020_Item;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_683020_Allocator;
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
    T* Get() const { return m_ptr; }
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
template <>
struct std::__1::vector<Unk_683020_Item, Unk_683020_Allocator<Unk_683020_Item>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_682130_Local28_0;
struct Unk_682130_Arg2 {
    u64 _0[0xa8];
    u8 field_540[0x8];
    Unk_682130_Local28_0** field_548;
    Unk_682130_Local28_0** field_550;
    u8 _558[0x8];
    u64 field_560;
};
PKMN_OFFSET_ASSERT(Unk_682130_Arg2, field_540, 0x540);
PKMN_OFFSET_ASSERT(Unk_682130_Arg2, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_682130_Arg2, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_682130_Arg2, field_560, 0x560);
struct Unk_682130_Local28_0 {
    u64 _0[0x1a];
    u64 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_682130_Local28_0, field_d0, 0xd0);
extern u32 Unk_2771620;
Unk_239a418_Ref<Unk_682130_Local28_0> Unk_5fabc0_call(void*);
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

// 0x7100682130
bool Unk_682130(void* a0, void* a1, void* a2) {
    u64* self = static_cast<u64*>(a0);
    Unk_682130_Arg2* p2_ = static_cast<Unk_682130_Arg2*>(a2);
    Unk_239a418_Ref<Unk_682130_Local28_0> l0 = Unk_5fabc0_call(a1);
    *self = l0.m_ptr->field_d0;
    Unk_682130_Local28_0** p0 = p2_->field_548;
    if (p0 < p2_->field_550) {
        {
            Unk_2771620_Scope s0(reinterpret_cast<void*>(p2_->field_560));
            Unk_682130_Local28_0* p1 = l0.m_ptr;
            l0.m_ptr = nullptr;
            *p0 = p1;
        }
        ++p2_->field_548;
    } else {
        reinterpret_cast<std::__1::vector<Unk_683020_Item, Unk_683020_Allocator<Unk_683020_Item>>*>(
            p2_->field_540)
            ->__push_back_slow_path<Unk_683020_Item>(
                static_cast<Unk_683020_Item&&>(*reinterpret_cast<Unk_683020_Item*>(&l0)));
    }
    return true;
}
