// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_cf21b0_Self_580_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf21b0_Self_580 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_cf21b0_Self_580, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_cf21b0_Self_580, field_54, 0x54);
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_50, 0x50);
struct Unk_d56dd0_Object {
    void Unk_d57130(bool);
    void Unk_d57580(u8);
};
struct Unk_23dcdd0_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf21b0_Self {
    u64 _0[0xb0];
    Unk_cf21b0_Self_580* field_580;
};
PKMN_OFFSET_ASSERT(Unk_cf21b0_Self, field_580, 0x580);
struct Unk_cf22c0_Self_580_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf22c0_Self_580 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_cf22c0_Self_580, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_cf22c0_Self_580, field_54, 0x54);
struct Unk_cf22c0_Self {
    u64 _0[0xb0];
    Unk_cf22c0_Self_580* field_580;
};
PKMN_OFFSET_ASSERT(Unk_cf22c0_Self, field_580, 0x580);
Unk_d56dd0_Object* Unk_cf1270(void*);

// 0x7100cf21b0
void Unk_cf21b0(void* a0, bool a1) {
    Unk_cf21b0_Self* self = static_cast<Unk_cf21b0_Self*>(a0);
    Unk_cf21b0_Self_580* p0 = self->field_580;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_cf21b0_Self_580_48*>(&p0->field_48)->vf2();
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_23dcdd0* r0 = Unk_LockAs<Unk_23dcdd0>(p0).Release();
        Unk_23dcdd0* p1;
        if (r0 == nullptr) {
            p1 = nullptr;
        } else {
            p1 = r0;
        }
        Unk_cf1270(p1->field_50)->Unk_d57130((a1 & 1) != 0);
        if (p1 != nullptr) {
            reinterpret_cast<Unk_23dcdd0_Object_48*>(&p1->field_48)->vf3();
        }
    }
    reinterpret_cast<Unk_cf21b0_Self_580_48*>(&p0->field_48)->vf3();
}

// 0x7100cf22c0
void Unk_cf22c0(void* a0, u32 a1) {
    Unk_cf22c0_Self* self = static_cast<Unk_cf22c0_Self*>(a0);
    Unk_cf22c0_Self_580* p0 = self->field_580;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_cf22c0_Self_580_48*>(&p0->field_48)->vf2();
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_23dcdd0* r0 = Unk_LockAs<Unk_23dcdd0>(p0).Release();
        Unk_23dcdd0* p1;
        if (r0 == nullptr) {
            p1 = nullptr;
        } else {
            p1 = r0;
        }
        Unk_cf1270(p1->field_50)->Unk_d57580(static_cast<u8>(a1));
        if (p1 != nullptr) {
            reinterpret_cast<Unk_23dcdd0_Object_48*>(&p1->field_48)->vf3();
        }
    }
    reinterpret_cast<Unk_cf22c0_Self_580_48*>(&p0->field_48)->vf3();
}
