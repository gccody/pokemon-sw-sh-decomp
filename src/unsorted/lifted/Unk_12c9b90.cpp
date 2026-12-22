// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8e1ef0_Manager;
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
struct Unk_239a418_Typed {
    virtual Unk_239a418_Type* vf0();
};
template <typename T, auto GetType>
inline T* Unk_As(void* object) {
    if (object == nullptr)
        return nullptr;
    Unk_239a418_Type* type = static_cast<Unk_239a418_Typed*>(object)->vf0();
    Unk_239a418_Type* kind = GetType();
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return reinterpret_cast<T*>(static_cast<u8*>(object) - 0x50);
    }
    return nullptr;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_12c9b90_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12c9b90_S0 {
    u64 _0[0x32];
    u64 field_190;
};
PKMN_OFFSET_ASSERT(Unk_12c9b90_S0, field_190, 0x190);
struct Unk_12c9b90_Self_68;
struct Unk_12c9b90_Self {
    u64 _0[0xd];
    Unk_12c9b90_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_12c9b90_Self, field_68, 0x68);
struct Unk_12c9b90_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12c9b90_Self_68, field_48, 0x48);
struct Unk_239a418_Handle {
    u64 _0[0xc];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Handle, field_60, 0x60);
struct Unk_242cfd0 {
    static Unk_239a418_Type* Unk_GetType();
};
template <class T0, class... T1>
Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0(Unk_8e1ef0_Manager*, T1&&...);

// 0x71012c9b90
void Unk_12c9b90(void* a0, u64 a1) {
    Unk_12c9b90_Self* self = static_cast<Unk_12c9b90_Self*>(a0);
    Unk_12c9b90_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12c9b90_Self_68_48*>(&p0->field_48)->vf2();
    }
    {
        Unk_239a418_Ref<Unk_239a418_Handle> l0 =
            Unk_8e1ef0<Unk_242cfd0>(reinterpret_cast<Unk_8e1ef0_Manager*>(p0));
        Unk_239a418_Handle* p1 = l0.m_ptr;
        void* p3;
        if (p1 != nullptr) {
            void* p2 = p1->field_60;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
        Unk_12c9b90_S0* p4 = Unk_As<Unk_12c9b90_S0, Unk_242cfd0::Unk_GetType>(p3);
        p4->field_190 = a1;
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_12c9b90_Self_68_48*>(&p0->field_48)->vf3();
}
