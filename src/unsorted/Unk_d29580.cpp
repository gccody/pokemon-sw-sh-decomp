// Scope: common
#include <types.h>
struct Unk_239a418_Handle;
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
struct Unk_d29580_Self_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d29580_Self_0, field_54, 0x54);
struct Unk_d29580_Local18_0_208_0_50 {
    virtual void* vf0();
};
struct Unk_d29580_Local18_0_208_0;
struct Unk_d29580_Local18_0 {
    u64 _0[0x41];
    Unk_d29580_Local18_0_208_0** field_208;
    Unk_d29580_Local18_0_208_0** field_210;
};
PKMN_OFFSET_ASSERT(Unk_d29580_Local18_0, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_d29580_Local18_0, field_210, 0x210);
struct Unk_d29580_Local18_0_208_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_d29580_Local18_0_208_0, field_50, 0x50);
struct Unk_27effd0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27f0240 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27effd0::Unk_GetType());
        return &type;
    }
};
struct Unk_23dcb30 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27f0240::Unk_GetType());
        return &type;
    }
};
struct Unk_23ea698 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcb30::Unk_GetType());
        return &type;
    }
};
struct Unk_23e54c0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcb30::Unk_GetType());
        return &type;
    }
};
Unk_239a418_Ref<Unk_d29580_Local18_0> Unk_c9dcd0(const Unk_239a418_Ref<Unk_239a418_Handle>&);

// 0x7100d29580
bool Unk_d29580(void* a0) {
    Unk_d29580_Self_0** self = static_cast<Unk_d29580_Self_0**>(a0);
    Unk_d29580_Self_0* p0 = *self;
    if (p0 == nullptr) {
        return false;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return false;
    }
    Unk_d29580_Local18_0_208_0* p4;
    {
        Unk_239a418_Ref<Unk_d29580_Local18_0> l0 =
            Unk_c9dcd0(*reinterpret_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(self));
        Unk_d29580_Local18_0* p1 = l0.m_ptr;
        if (p1->field_210 - p1->field_208 == 0) {
            p4 = nullptr;
        } else {
            Unk_d29580_Local18_0_208_0* p5 = *p1->field_208;
            p4 = p5;
        }
    }
    void* r0 = reinterpret_cast<Unk_d29580_Local18_0_208_0_50*>(&p4->field_50)->vf0();
    if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23e54c0::Unk_GetType())) {
        return false;
    }
    void* r1 = reinterpret_cast<Unk_d29580_Local18_0_208_0_50*>(&p4->field_50)->vf0();
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23ea698::Unk_GetType())) {
        return true;
    }
    return false;
}
