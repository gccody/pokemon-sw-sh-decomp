// Scope: common
#include <types.h>
struct Unk_b33500_Self;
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
struct Unk_981840_Self_3b0_528_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23cf990 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23cf990, field_48, 0x48);
struct Unk_23cf990_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_981840_Self_3b0_528;
struct Unk_981840_Self_3b0 {
    u64 _0[0xa5];
    Unk_981840_Self_3b0_528* field_528;
};
PKMN_OFFSET_ASSERT(Unk_981840_Self_3b0, field_528, 0x528);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_981840_Self {
    u64 _0[0x76];
    Unk_981840_Self_3b0* field_3b0;
    u8 _3b8[0x148];
    Unk_239a418* field_500;
};
PKMN_OFFSET_ASSERT(Unk_981840_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_981840_Self, field_500, 0x500);
struct Unk_981840_Self_3b0_528 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_981840_Self_3b0_528, field_48, 0x48);
Unk_239a418_Ref<void> Unk_b33c60(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
void Unk_b47d40(f32, void*);
extern f32 Unk_1f269f8;

template <class T>
inline Unk_239a418_Ref<T> Unk_LockRef(void* handle) {
    if (handle == nullptr)
        return Unk_239a418_Ref<T>();
    return Unk_LockAs<T>(handle);
}

// 0x7100981840
void Unk_981840(void* a0) {
    Unk_981840_Self* self = static_cast<Unk_981840_Self*>(a0);
    Unk_981840_Self_3b0_528* p0 = self->field_3b0->field_528;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_981840_Self_3b0_528_48*>(&p0->field_48)->vf2();
    }
    Unk_239a418_Ref<void> l0 = Unk_b33c60(reinterpret_cast<const Unk_b33500_Self*>(p0),
                                          Unk_239a418_Ref<Unk_239a418>(self->field_500));
    if (p0 != nullptr) {
        reinterpret_cast<Unk_981840_Self_3b0_528_48*>(&p0->field_48)->vf3();
    }
    void* p1 = l0.m_ptr;
    {
        Unk_239a418_Ref<Unk_23cf990> lp2 = Unk_LockRef<Unk_23cf990>(p1);
        Unk_23cf990* p2 = lp2.m_ptr;
        Unk_b47d40(Unk_1f269f8, p2);
    }
}
