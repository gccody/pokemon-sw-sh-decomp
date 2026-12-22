// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
template <class R, class... Params, class... Args>
inline R Unk_Build(R (*function)(Params...), const Args&... args) {
    return function(static_cast<Params>(args)...);
}
template <class R, class C, class... Params, class... Args>
inline R Unk_Build(R (C::*function)(Params...), C* object, const Args&... args) {
    return (object->*function)(static_cast<Params>(args)...);
}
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
struct Unk_239a418_Type;
struct Unk_143b230_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x10];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_143b230_Self_68_60, field_18, 0x18);
struct Unk_143b230_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418;
struct Unk_23f64b0 {
    void Unk_ebb140(Unk_239a418_Ref<Unk_239a418>);
};
struct Unk_143b230_Self_68 {
    u64 _0[0xc];
    Unk_143b230_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_143b230_Self_68, field_60, 0x60);
struct Unk_143b230_Self {
    u64 _0[0xd];
    Unk_143b230_Self_68* field_68;
    u8 _70[0x10];
    Unk_23f64b0* field_80;
};
PKMN_OFFSET_ASSERT(Unk_143b230_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_143b230_Self, field_80, 0x80);
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_243b980 {
    static Unk_239a418_Type* Unk_GetType();
};

// 0x710143b230
void Unk_143b230(u64 a0, u32 a1) {
    Unk_143b230_Self_68_60* p0 = reinterpret_cast<Unk_143b230_Self*>(a0)->field_68->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* r1 = Unk_243b980::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_239a418* p3 =
        Unk_Copied(reinterpret_cast<Unk_239a418*>(static_cast<u64*>(p0->field_18)[a1]));
    Unk_Build(&Unk_23f64b0::Unk_ebb140, reinterpret_cast<Unk_143b230_Self*>(a0)->field_80,
              reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(p3));
    if (p3 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_143b230_S0*>(&p3->field_48)->vf3();
}
