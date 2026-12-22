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
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_50, 0x50);
struct Unk_23dcdd0_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf10f0_Local48_0;
struct Unk_cf10f0_Self_580;
struct Unk_cf10f0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_cf10f0_Local48_0> vf2();
    u8 _8[0x578];
    Unk_cf10f0_Self_580* field_580;
};
PKMN_OFFSET_ASSERT(Unk_cf10f0_Self, field_580, 0x580);
struct Unk_cf10f0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf1270_Result {
    u64 _0[0xaa];
    Unk_cf10f0_Local48_0* field_550;
};
PKMN_OFFSET_ASSERT(Unk_cf1270_Result, field_550, 0x550);
struct Unk_cf10f0_Self_580_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf10f0_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf10f0_Local48_0, field_48, 0x48);
struct Unk_cf10f0_Self_580 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf10f0_Self_580, field_48, 0x48);
Unk_cf1270_Result* Unk_cf1270(void*);

// 0x7100cf10f0
void Unk_cf10f0(void* a0, void* a1) {
    Unk_cf10f0_Self* self = static_cast<Unk_cf10f0_Self*>(a0);
    Unk_cf10f0_Self_580** p1_ = static_cast<Unk_cf10f0_Self_580**>(a1);
    Unk_cf10f0_Self_580* p0 = *p1_;
    Unk_23dcdd0* p1;
    if (p0 != nullptr) {
        Unk_23dcdd0* r0 = Unk_LockAs<Unk_23dcdd0>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    Unk_cf1270_Result* r1 = Unk_cf1270(p1->field_50);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_23dcdd0_Object_48*>(&p1->field_48)->vf3();
    }
    if (r1 == nullptr) {
        return;
    }
    {
        Unk_239a418_Ref<Unk_cf10f0_Local48_0> l0 = self->vf2();
        Unk_cf10f0_Local48_0* p2 = l0.m_ptr;
        l0.m_ptr = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_cf10f0_Local48_0_48*>(&p2->field_48)->vf2();
        }
        Unk_cf10f0_Local48_0* p3 = r1->field_550;
        r1->field_550 = p2;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_cf10f0_Local48_0_48*>(&p3->field_48)->vf3();
        }
        if (p2 != nullptr) {
            reinterpret_cast<Unk_cf10f0_Local48_0_48*>(&p2->field_48)->vf3();
        }
    }
    Unk_cf10f0_Self_580* p4 = *p1_;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_cf10f0_Self_580_48*>(&p4->field_48)->vf2();
    }
    Unk_cf10f0_Self_580* p5 = self->field_580;
    self->field_580 = p4;
    if (p5 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_cf10f0_Self_580_48*>(&p5->field_48)->vf3();
}
