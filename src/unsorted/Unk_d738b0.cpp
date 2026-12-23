// Scope: common
#include <types.h>
#include <new>
struct Unk_8e1ef0_Manager;
struct Unk_d738b0_Request;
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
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
struct Unk_239a418_Ref2<Unk_8e1ef0_Manager> {
    Unk_239a418_Ref2() {}
    Unk_239a418_Ref2(const Unk_239a418_Ref2&);
    ~Unk_239a418_Ref2();
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref2<Unk_8e1ef0_Manager>, field_0, 0x0);
struct Unk_23ed920_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d738b0_S0 {
    u64 _0[0x11];
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_d738b0_S0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_d738b0_S0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_d738b0_S0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_d738b0_S0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d738b0_S0, field_a8, 0xa8);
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
    u8 _50[0x38];
    struct {
        u8 field_88[0x28];
    };
    u8 _b0[0x7c];
    u32 field_12c;
    u8 _130[0x8];
    u32 field_138;
    u8 _13c[0x3];
    u8 field_13f;
};
PKMN_OFFSET_ASSERT(Unk_23ed920, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_13f, 0x13f);
struct Unk_d738b0_Arg1 {
    u64 field_0;
    u64 field_8;
    u8 field_10;
    u8 _11[0x7];
    u64 field_18;
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_d738b0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d738b0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d738b0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d738b0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d738b0_Arg1, field_20, 0x20);
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
template <class T0, class... T1>
Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0(Unk_8e1ef0_Manager*, T1&&...);

// 0x7100d738b0
Unk_239a418_Ref<Unk_239a418_Handle> Unk_d738b0(Unk_239a418_Ref2<Unk_8e1ef0_Manager> a0,
                                               const Unk_d738b0_Request& a1) {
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
    p1->field_12c = 1;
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
    *reinterpret_cast<Unk_Block<0x28>*>(p3->field_88) =
        *reinterpret_cast<Unk_Block<0x28>*>(const_cast<Unk_d738b0_Request*>(&a1));
    if (p3 != nullptr) {
        Unk_23ed920_Object_48* p4 = reinterpret_cast<Unk_23ed920_Object_48*>(&p3->field_48);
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
    Unk_23ed920_Object_48* p7 = reinterpret_cast<Unk_23ed920_Object_48*>(&p6->field_48);
    p6->field_138 =
        reinterpret_cast<Unk_d738b0_Arg1*>(const_cast<Unk_d738b0_Request*>(&a1))->field_20;
    if (p6 != nullptr) {
        p7->vf3();
    }
    if (!(reinterpret_cast<Unk_d738b0_Arg1*>(const_cast<Unk_d738b0_Request*>(&a1))->field_10 & 4)) {
        return result;
    }
    Unk_239a418_Handle* p8 = result.m_ptr;
    Unk_23ed920* p9;
    if (p8 != nullptr) {
        Unk_23ed920* r3 = Unk_LockAs<Unk_23ed920>(p8).Release();
        p9 = r3;
    } else {
        p9 = nullptr;
    }
    if (p9 == nullptr) {
        static_cast<Unk_23ed920*>(nullptr)->field_13f = 1;
        return result;
    }
    Unk_23ed920_Object_48* p10 = reinterpret_cast<Unk_23ed920_Object_48*>(&p9->field_48);
    p9->field_13f = 1;
    p10->vf3();
    return result;
}
