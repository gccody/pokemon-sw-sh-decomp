// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e7c1c0;
struct Unk_e7c1d0;
struct Unk_e7c1f0;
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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x270];
    u8 field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_2c0, 0x2c0);
struct Unk_14e16a0_Self_18;
struct Unk_14e16a0_Self {
    u64 _0[0x3];
    Unk_14e16a0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_14e16a0_Self, field_18, 0x18);
struct Unk_14e16a0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f41d0_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e16a0_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e16a0_Self_18, field_48, 0x48);
bool Unk_e7c1d0_check(const Unk_e7c1d0*);
bool Unk_e7c1f0_check(const Unk_e7c1f0*);
bool Unk_e7c1c0_check(const Unk_e7c1c0*);

// 0x71014e16a0
bool Unk_14e16a0(void* a0) {
    Unk_14e16a0_Self* self = static_cast<Unk_14e16a0_Self*>(a0);
    Unk_14e16a0_Self_18* p0 = self->field_18;
    Unk_23f41d0* p1;
    if (p0 != nullptr) {
        Unk_23f41d0* r0 = Unk_LockAs<Unk_23f41d0>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    if (p1 == nullptr) {
        return true;
    }
    bool r1 = Unk_e7c1d0_check(reinterpret_cast<const Unk_e7c1d0*>(p1));
    if (r1 || Unk_e7c1f0_check(reinterpret_cast<const Unk_e7c1f0*>(p1))) {
        p1->field_2c0 = 1;
    }
    bool v0;
    if (Unk_e7c1c0_check(reinterpret_cast<const Unk_e7c1c0*>(p1))) {
        Unk_14e16a0_Self_18* p2 = self->field_18;
        self->field_18 = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_14e16a0_Self_18_48*>(&p2->field_48)->vf3();
            v0 = true;
        } else {
            v0 = true;
        }
    } else {
        v0 = false;
    }
    reinterpret_cast<Unk_23f41d0_Object_48*>(&p1->field_48)->vf3();
    return v0;
}
