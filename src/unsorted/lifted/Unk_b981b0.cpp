// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_239a498;
struct Unk_23d2390;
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
// The object that's referred to if it's a T, through its +0x50 interface.
template <class T0>
bool Unk_61a530(Unk_239a498*);
template <typename T, typename U>
inline U* Unk_KindOf(const Unk_239a418_Ref<U>& ref) {
    return Unk_61a530<T>(reinterpret_cast<Unk_239a498*>(reinterpret_cast<u8*>(ref.m_ptr) + 0x50))
               ? ref.m_ptr
               : nullptr;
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
// The object of a handle, if there's a handle and an object of the type.
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockRef(const Unk_239a418_Ref<void>& handle) {
    if (handle.m_ptr == nullptr)
        return Unk_239a418_Ref<T>();
    return Unk_LockAs<T>(handle.m_ptr);
}
struct Unk_b981b0_Return_0;
struct Unk_b981b0_Return {
    Unk_b981b0_Return() {}
    Unk_b981b0_Return(const Unk_b981b0_Return&);
    Unk_b981b0_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b981b0_Return, field_0, 0x0);
struct Unk_23cf990_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_b981b0_Local28;
struct Unk_23cf990 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_b981b0_Local28 vf2();
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
    u8 _8[0x40];
    u64 field_48;
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23cf990, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23cf990, field_50, 0x50);
struct Unk_b981b0_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b981b0_Local28 {
    Unk_b981b0_Local28() {}
    Unk_b981b0_Local28(const Unk_b981b0_Local28&);
    Unk_b981b0_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b981b0_Local28, field_0, 0x0);
struct Unk_b981b0_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b981b0_Return_0, field_48, 0x48);
Unk_239a418_Ref<void> Unk_b33c60(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_b95190(void*, void*);
bool Unk_b95290(void*);
void Unk_b95510(void*, bool, bool);

// 0x7100b981b0
Unk_b981b0_Return Unk_b981b0(void* a0, void* a1) {
    void** self = static_cast<void**>(a0);
    void** p1_ = static_cast<void**>(a1);
    Unk_b981b0_Return result;
    result.field_0 = nullptr;
    void* p0 = *self;
    Unk_23cf990* p4;
    p4 = Unk_KindOf<Unk_23d2390>(Unk_LockRef<Unk_23cf990>(
        Unk_b33c60(static_cast<const Unk_b33500_Self*>(p0),
                   Unk_239a418_Ref<Unk_239a418>(static_cast<Unk_239a418*>(*p1_)))));
    if (p4 == nullptr) {
        return result;
    }
    Unk_b981b0_Local28 l2 = p4->vf2();
    Unk_b981b0_Return_0* p5 = result.field_0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_b981b0_Return_0_48*>(&p5->field_48)->vf3();
        result.field_0 = nullptr;
    }
    result.field_0 = l2.field_0;
    return result;
}

// 0x7100b98390
void Unk_b98390(void* a0, void* a1, void* a2) {
    void** self = static_cast<void**>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *self;
    Unk_23cf990* p4;
    p4 = Unk_KindOf<Unk_23d2390>(Unk_LockRef<Unk_23cf990>(
        Unk_b33c60(static_cast<const Unk_b33500_Self*>(p0),
                   Unk_239a418_Ref<Unk_239a418>(static_cast<Unk_239a418*>(*p1_)))));
    if (p4 == nullptr) {
        return;
    }
    Unk_b95190(p4, a2);
}

// 0x7100b98550
bool Unk_b98550(void* a0, void* a1) {
    void** self = static_cast<void**>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *self;
    Unk_23cf990* p4;
    p4 = Unk_KindOf<Unk_23d2390>(Unk_LockRef<Unk_23cf990>(
        Unk_b33c60(static_cast<const Unk_b33500_Self*>(p0),
                   Unk_239a418_Ref<Unk_239a418>(static_cast<Unk_239a418*>(*p1_)))));
    bool v0;
    if (p4 != nullptr) {
        v0 = Unk_b95290(p4);
    } else {
        v0 = true;
    }
    return v0;
}

// 0x7100b98710
void Unk_b98710(void* a0, void* a1, u32 a2, u32 a3) {
    void** self = static_cast<void**>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *self;
    Unk_23cf990* p4;
    p4 = Unk_KindOf<Unk_23d2390>(Unk_LockRef<Unk_23cf990>(
        Unk_b33c60(static_cast<const Unk_b33500_Self*>(p0),
                   Unk_239a418_Ref<Unk_239a418>(static_cast<Unk_239a418*>(*p1_)))));
    if (p4 == nullptr) {
        return;
    }
    Unk_b95510(p4, (a2 & 1) != 0, (a3 & 1) != 0);
}
