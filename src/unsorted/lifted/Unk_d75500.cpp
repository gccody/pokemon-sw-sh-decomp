// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_13ec650_Field68;
struct Unk_8e1ef0_Manager;
template <typename>
struct Unk_239a418_Ref2;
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
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
template <>
struct Unk_239a418_Ref2<Unk_13ec650_Field68> {
    Unk_239a418_Ref2() {}
    Unk_239a418_Ref2(const Unk_239a418_Ref2&);
    ~Unk_239a418_Ref2();
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref2<Unk_13ec650_Field68>, field_0, 0x0);
struct Unk_23ed920_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d75500_S0 {
    u32 _0[0x4f];
    bool field_13c;
    bool field_13d;
};
PKMN_OFFSET_ASSERT(Unk_d75500_S0, field_13c, 0x13c);
PKMN_OFFSET_ASSERT(Unk_d75500_S0, field_13d, 0x13d);
struct Unk_23f4e40 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23ed920 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4e40::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0xdc];
    u32 field_12c;
    u8 _130[0xc];
    u16 field_13c;
    u8 field_13e;
    u8 _13f[0x2];
    bool field_141;
    bool field_142;
    u8 _143[0x1];
    u8 field_144;
};
PKMN_OFFSET_ASSERT(Unk_23ed920, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_13c, 0x13c);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_13e, 0x13e);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_141, 0x141);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_142, 0x142);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_144, 0x144);
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
template <class T0, class... T1>
Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0(Unk_8e1ef0_Manager*, T1&&...);

// 0x7100d75500
Unk_239a418_Ref<Unk_239a418_Handle> Unk_d75500(Unk_239a418_Ref2<Unk_13ec650_Field68> a0) {
    Unk_239a418_Ref<Unk_239a418_Handle> result(
        Unk_8e1ef0<Unk_23ed920>(static_cast<Unk_8e1ef0_Manager*>((&a0)->field_0)));
    Unk_239a418_Handle* p0 = result.m_ptr;
    Unk_23ed920* p1;
    if (p0 != nullptr) {
        Unk_23ed920* r0 = Unk_LockAs<Unk_23ed920>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    p1->field_12c = 6;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_23ed920_Object_48*>(&p1->field_48)->vf3();
    }
    Unk_239a418_Handle* p2 = result.m_ptr;
    Unk_23ed920* p3;
    if (p2 != nullptr) {
        Unk_23ed920* r1 = Unk_LockAs<Unk_23ed920>(p2).Release();
        p3 = r1;
    } else {
        p3 = nullptr;
    }
    if (p3 == nullptr) {
        static_cast<Unk_d75500_S0*>(nullptr)->field_13c = false;
        static_cast<Unk_d75500_S0*>(nullptr)->field_13d = false;
    } else {
        Unk_23ed920_Object_48* p4 = reinterpret_cast<Unk_23ed920_Object_48*>(&p3->field_48);
        p3->field_13c = 0;
        p4->vf3();
    }
    Unk_239a418_Handle* p5 = result.m_ptr;
    Unk_23ed920* p6;
    if (p5 != nullptr) {
        Unk_23ed920* r2 = Unk_LockAs<Unk_23ed920>(p5).Release();
        p6 = r2;
    } else {
        p6 = nullptr;
    }
    p6->field_13e = 1;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_23ed920_Object_48*>(&p6->field_48)->vf3();
    }
    Unk_239a418_Handle* p7 = result.m_ptr;
    Unk_23ed920* p8;
    if (p7 != nullptr) {
        Unk_23ed920* r3 = Unk_LockAs<Unk_23ed920>(p7).Release();
        p8 = r3;
    } else {
        p8 = nullptr;
    }
    p8->field_141 = false;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_23ed920_Object_48*>(&p8->field_48)->vf3();
    }
    Unk_239a418_Handle* p9 = result.m_ptr;
    Unk_23ed920* p10;
    if (p9 != nullptr) {
        Unk_23ed920* r4 = Unk_LockAs<Unk_23ed920>(p9).Release();
        p10 = r4;
    } else {
        p10 = nullptr;
    }
    p10->field_142 = false;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_23ed920_Object_48*>(&p10->field_48)->vf3();
    }
    Unk_239a418_Handle* p11 = result.m_ptr;
    Unk_23ed920* p12;
    if (p11 != nullptr) {
        Unk_23ed920* r5 = Unk_LockAs<Unk_23ed920>(p11).Release();
        p12 = r5;
    } else {
        p12 = nullptr;
    }
    p12->field_144 = 1;
    if (p12 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_23ed920_Object_48*>(&p12->field_48)->vf3();
    return result;
}
