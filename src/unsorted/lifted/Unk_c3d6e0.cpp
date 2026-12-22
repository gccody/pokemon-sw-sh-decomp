// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_c3d6e0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c3d6e0_Arg1;
struct Unk_c3d6e0_S0 {
    u64 _0[0x14];
    Unk_c3d6e0_Arg1* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_c3d6e0_S0, field_a0, 0xa0);
struct Unk_c3d6e0_Arg1 {
    u64 _0[0x4];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_c3d6e0_Arg1, field_20, 0x20);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_c3d6e0_Self_68;
struct Unk_c3d6e0_Self {
    u64 _0[0xd];
    Unk_c3d6e0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_c3d6e0_Self, field_68, 0x68);
struct Unk_c3d6e0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c3d6e0_Self_68, field_48, 0x48);
struct Unk_c3d6e0_Local40_0 {
    u64 _0[0xc];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c3d6e0_Local40_0, field_60, 0x60);
struct Unk_23db008 {
    static Unk_239a418_Type* Unk_GetType();
};
Unk_239a418_Ref<Unk_c3d6e0_Local40_0> Unk_c3d7d0(void*, void*);
extern Unk_24ba560_Data_0* Unk_24ba560;

// 0x7100c3d6e0
void Unk_c3d6e0(Unk_c3d6e0_Self* a0, Unk_c3d6e0_Arg1* a1) {
    u64 l0;
    l0 = Unk_24ba560->field_68;
    Unk_c3d6e0_Self_68* p0 = a0->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c3d6e0_Self_68_48*>(&p0->field_48)->vf2();
    }
    {
        Unk_239a418_Ref<Unk_c3d6e0_Local40_0> l1 = Unk_c3d7d0(p0, &l0);
        Unk_c3d6e0_Local40_0* p1 = l1.m_ptr;
        void* p3;
        if (p1 != nullptr) {
            void* p2 = p1->field_60;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
        Unk_c3d6e0_S0* p4 = Unk_As<Unk_c3d6e0_S0, Unk_23db008::Unk_GetType>(p3);
        p4->field_a0 = a1;
        a1->field_20 = 1;
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_c3d6e0_Self_68_48*>(&p0->field_48)->vf3();
}
