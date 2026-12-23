// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_13cffe0;
struct Unk_17e9010_Result;
template <typename>
struct Unk_239a418_Ref2;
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
struct Unk_13cd0b0_Self {
    u64 _0[0x1];
    s32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13cd0b0_Self, field_8, 0x8);
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_13cffe0>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_13cffe0>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_13cf530_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_13cf530_Arg1_0;
struct Unk_13cf530_Self {
    u64 _0[0x21];
    u8 field_108[0x8];
    Unk_13cf530_Arg1_0** field_110;
    Unk_13cf530_Arg1_0** field_118;
    u64 field_120;
};
PKMN_OFFSET_ASSERT(Unk_13cf530_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_13cf530_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_13cf530_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_13cf530_Self, field_120, 0x120);
struct Unk_13cf530_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13cf530_Arg1_0, field_48, 0x48);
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

// 0x71013cd0b0
bool Unk_13cd0b0(void* a0, void* a1) {
    Unk_13cd0b0_Self* self = static_cast<Unk_13cd0b0_Self*>(a0);
    u64** p1_ = static_cast<u64**>(a1);
    u64 v0 = **p1_;
    u64 v1 = v0 + 1;
    u32 v2 = v1 >= static_cast<u32>(self->field_8);
    **p1_ = v1;
    return v1 >= self->field_8;
}

// 0x71013cf530
void Unk_13cf530(void* a0, void* a1) {
    Unk_13cf530_Self* self = static_cast<Unk_13cf530_Self*>(a0);
    Unk_13cf530_Arg1_0** p1_ = static_cast<Unk_13cf530_Arg1_0**>(a1);
    Unk_13cf530_Arg1_0** p0 = self->field_110;
    if (p0 != self->field_118) {
        {
            Unk_2771620_Scope s0(reinterpret_cast<void*>(self->field_120));
            Unk_13cf530_Arg1_0* p1 = *p1_;
            *p0 = p1;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_13cf530_Arg1_0_48*>(&p1->field_48)->vf2();
            }
        }
        ++self->field_110;
        return;
    }
    reinterpret_cast<std::__1::vector<Unk_239a418_Ref2<Unk_13cffe0>,
                                      Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_13cffe0>>>*>(
        self->field_108)
        ->__push_back_slow_path<const Unk_239a418_Ref2<Unk_13cffe0>&>(
            *reinterpret_cast<Unk_239a418_Ref2<Unk_13cffe0>*>(p1_));
}
