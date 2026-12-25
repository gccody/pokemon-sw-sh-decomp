// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660;
template <typename>
struct Unk_239a418_Ref;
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
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
template <class R, class... Params, class... Args>
inline R Unk_Build(R (*function)(Params...), const Args&... args) {
    return function(static_cast<Params>(args)...);
}
template <class R, class C, class... Params, class... Args>
inline R Unk_Build(R (C::*function)(Params...), C* object, const Args&... args) {
    return (object->*function)(static_cast<Params>(args)...);
}
struct Unk_239a418;
struct Unk_790260_Owner {
    template <class T0>
    Unk_239a418_Ref<T0> Unk_790140(Unk_239a418_Ref<Unk_239a418>, Unk_23f4660*, const char*);
    u64 _0[0xb];
    Unk_239a418* field_58;
    u8 _60[0x60];
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_790260_Owner, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_790260_Owner, field_c0, 0xc0);
struct Unk_23f3728 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f3728, field_48, 0x48);
struct Unk_e70e30_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e70e30_Self {
    u64 _0[0x1];
    u8 field_8;
    bool field_9;
    u8 field_a;
    u8 _b[0x5];
    Unk_790260_Owner* field_10;
    u8 _18[0x8];
    Unk_23f3728* field_20;
};
PKMN_OFFSET_ASSERT(Unk_e70e30_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e70e30_Self, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_e70e30_Self, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_e70e30_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e70e30_Self, field_20, 0x20);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x7100e70e30
u8 Unk_e70e30(void* a0) {
    Unk_e70e30_Self* self = static_cast<Unk_e70e30_Self*>(a0);
    if (self->field_9) {
        Unk_790260_Owner* p0 = self->field_10;
        if (p0 == nullptr) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        Unk_Assign(self->field_20, Unk_Build(&Unk_790260_Owner::Unk_790140<Unk_23f3728>, p0,
                                             p0->field_58, nullptr, "LiveCommViewField"));
        self->field_9 = false;
    }
    if (self->field_10->field_c0 != 0 && self->field_a == 0) {
        self->field_a = 1;
        self->field_8 = 1;
    }
    return self->field_8;
}
