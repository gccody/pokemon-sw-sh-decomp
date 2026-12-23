// Scope: common
#include <types.h>
struct Unk_e6d490;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_14df8b0_Local28;
struct Unk_14df8b0_Local38_0_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_14df8b0_Local28 vf2();
};
struct Unk_14df8b0_Local28_0_60 {
    virtual void* vf0();
};
struct Unk_14df8b0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14df8b0_Local38_0 {
    u64 _0[0x59];
    Unk_14df8b0_Local38_0_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_14df8b0_Local38_0, field_2c8, 0x2c8);
struct Unk_14df8b0_Local28_0;
struct Unk_14df8b0_Local28 {
    Unk_14df8b0_Local28() {}
    Unk_14df8b0_Local28(const Unk_14df8b0_Local28&);
    Unk_14df8b0_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_14df8b0_Local28, field_0, 0x0);
struct Unk_14df8b0_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_14df8b0_Local28_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_14df8b0_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14df8b0_Local28_0, field_60, 0x60);
struct Unk_14df8b0_S0 {
    u64 _0[0x22];
    void* field_110;
};
PKMN_OFFSET_ASSERT(Unk_14df8b0_S0, field_110, 0x110);
struct Unk_14df8b0_Self {
    u64 _0[0x3];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14df8b0_Self, field_18, 0x18);
struct Unk_23f3138 {
    static Unk_239a418_Type* Unk_GetType();
};
Unk_239a418_Ref<Unk_14df8b0_Local38_0> Unk_14df180(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_e6d490_call(const Unk_e6d490*);

// The object of a handle's, as its kind.
template <class T, class U>
T* Unk_14df8b0_Object(U* owner) {
    Unk_14df8b0_Local28 l1 = owner->vf2();
    Unk_14df8b0_Local28_0* p1 = l1.field_0;
    if (p1 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_14df8b0_Local28_0_60* p2 = p1->field_60;
    T* p3;
    if (p2 != nullptr) {
        void* r0 = p2->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23f3138::Unk_GetType())) {
            p3 = nullptr;
        } else {
            p3 = reinterpret_cast<T*>(reinterpret_cast<u64>(p2) - 0x50);
        }
    } else {
        p3 = nullptr;
    }
    reinterpret_cast<Unk_14df8b0_Local28_0_48*>(&p1->field_48)->vf3();
    return p3;
}

// 0x71014df8b0
void Unk_14df8b0(void* a0) {
    Unk_14df8b0_Self* self = static_cast<Unk_14df8b0_Self*>(a0);
    Unk_239a418_Ref<Unk_14df8b0_Local38_0> l0 = Unk_14df180(self->field_18);
    Unk_14df8b0_Local38_0* p0 = l0.m_ptr;
    if (p0 == nullptr) {
        return;
    }
    Unk_14df8b0_S0* p3 = Unk_14df8b0_Object<Unk_14df8b0_S0>(p0->field_2c8);
    if (p3 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_e6d490_call(static_cast<const Unk_e6d490*>(p3->field_110));
}
