// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_17e9010_Result;
struct Unk_c6e8b0;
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
template <typename T>
inline void Unk_RetainFrom(T*& slot, T* const& other) {
    slot = other;
    if (other != nullptr)
        Unk_CountOf(other)->vf2();
}
template <typename T>
inline T* Unk_Copied(T* const& other) {
    T* ptr;
    Unk_RetainFrom(ptr, other);
    return ptr;
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_c6db90_Arg1_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_c6e8b0>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_c6e8b0>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_c6db90_Arg1_58;
struct Unk_c6db90_Self {
    u64 _0[0x81];
    Unk_c6db90_Arg1_58** field_408;
    Unk_c6db90_Arg1_58** field_410;
    Unk_c6db90_Arg1_58** field_418;
    u64 field_420;
};
PKMN_OFFSET_ASSERT(Unk_c6db90_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_c6db90_Self, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_c6db90_Self, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_c6db90_Self, field_420, 0x420);
struct Unk_c6db90_Arg1 {
    u64 _0[0xb];
    Unk_c6db90_Arg1_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_c6db90_Arg1, field_58, 0x58);
struct Unk_c6db90_Arg1_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c6db90_Arg1_58, field_48, 0x48);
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

// 0x7100c6db90
void Unk_c6db90(void* a0, void* a1) {
    Unk_c6db90_Self* self = static_cast<Unk_c6db90_Self*>(a0);
    Unk_c6db90_Arg1* p1_ = static_cast<Unk_c6db90_Arg1*>(a1);
    if (p1_ == nullptr) {
        return;
    }
    Unk_c6db90_Arg1_58** p0 = self->field_408;
    std::__1::vector<Unk_239a418_Ref2<Unk_c6e8b0>,
                     Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_c6e8b0>>>* p1 =
        reinterpret_cast<std::__1::vector<Unk_239a418_Ref2<Unk_c6e8b0>,
                                          Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_c6e8b0>>>*>(
            &self->field_408);
    if (p0 != self->field_410) {
        Unk_c6db90_Arg1_58* p2 = Unk_Copied(p1_->field_58);
        Unk_c6db90_Arg1_58** p3 = self->field_408;
        Unk_c6db90_Arg1_58* p4 = *p3;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_c6db90_Arg1_58_48*>(&p4->field_48)->vf3();
            *p3 = nullptr;
        }
        *p3 = p2;
        return;
    }
    Unk_c6db90_Arg1_58* p5 = p1_->field_58;
    Unk_c6db90_Arg1_58** p7;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_c6db90_Arg1_58_48*>(&p5->field_48)->vf2();
        Unk_c6db90_Arg1_58** p6 = self->field_410;
        p7 = p6;
    } else {
        p7 = p0;
    }
    Unk_c6db90_Arg1_58* l0;
    l0 = p5;
    if (p7 < self->field_418) {
        {
            Unk_2771620_Scope s0(reinterpret_cast<void*>(self->field_420));
            Unk_c6db90_Arg1_58* p8 = l0;
            l0 = nullptr;
            *p7 = p8;
        }
        ++self->field_410;
    } else {
        p1->__push_back_slow_path<Unk_239a418_Ref2<Unk_c6e8b0>>(
            static_cast<Unk_239a418_Ref2<Unk_c6e8b0>&&>(
                *reinterpret_cast<Unk_239a418_Ref2<Unk_c6e8b0>*>(&l0)));
    }
    Unk_Release(l0);
}
