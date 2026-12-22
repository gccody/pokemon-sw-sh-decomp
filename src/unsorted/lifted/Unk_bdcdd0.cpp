// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a498;
struct Unk_23d2018;
struct Unk_ede1c0;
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
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f7d18 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f7d18, field_48, 0x48);
struct Unk_23f7d18_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bdcdd0_Local58__0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_bdcdd0_Local58__0, field_54, 0x54);
struct Unk_bdcdd0_Local58;
struct Unk_d0c0_String {
    Unk_bdcdd0_Local58 Unk_5cfaf0() const;
};
struct Unk_bdcdd0_Local58_18;
struct Unk_bdcdd0_Local58 {
    u64 _0[0x3];
    Unk_bdcdd0_Local58_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_bdcdd0_Local58, field_18, 0x18);
struct Unk_bdcdd0_Local58_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bdcdd0_Local58_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bdcdd0_Local58_18, field_48, 0x48);
struct Unk_bdcdd0_Local28_0 {
    u64 _0[0xa];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bdcdd0_Local28_0, field_50, 0x50);
struct Unk_bdcdd0_Self_0 {
    u64 _0[0x69];
    u8 field_348[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bdcdd0_Self_0, field_348, 0x348);
Unk_239a418_Ref<Unk_bdcdd0_Local28_0> Unk_be7240(void*);
template <class T0>
bool Unk_61a530(Unk_239a498*);
Unk_239a418_Ref<Unk_bdcdd0_Local58__0> Unk_b8c9e0(void*);
void Unk_ede1c0_call(const Unk_ede1c0*, void*);

// 0x7100bdcdd0
void Unk_bdcdd0(void* a0) {
    Unk_bdcdd0_Self_0** self = static_cast<Unk_bdcdd0_Self_0**>(a0);
    Unk_bdcdd0_Self_0* p0 = *self;
    Unk_239a418_Ref<Unk_bdcdd0_Local28_0> l0 = Unk_be7240(p0);
    Unk_bdcdd0_Local28_0* p1 = l0.m_ptr;
    if (p1 == nullptr) {
        return;
    }
    if (Unk_61a530<Unk_23d2018>(reinterpret_cast<Unk_239a498*>(p1->field_50))) {
        {
            Unk_239a418_Ref<Unk_bdcdd0_Local58__0> l1 = Unk_b8c9e0(p1);
            Unk_bdcdd0_Local58__0* p2 = l1.m_ptr;
            if (p2 != nullptr) {
                Unk_23f7d18* r0 = Unk_LockAs<Unk_23f7d18>(p2).Release();
                if (r0 != nullptr) {
                    reinterpret_cast<Unk_23f7d18_Object_48*>(&r0->field_48)->vf3();
                }
            }
        }
        Unk_239a418_Ref<Unk_bdcdd0_Local58__0> l2 = Unk_b8c9e0(p1);
        Unk_bdcdd0_Local58__0* p3 = l2.m_ptr;
        if (p3 != nullptr) {
            if (__atomic_load_n(&p3->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_bdcdd0_Local58__0* p4 = l2.m_ptr;
                Unk_23f7d18* p5;
                if (p4 != nullptr) {
                    Unk_23f7d18* r1 = Unk_LockAs<Unk_23f7d18>(p4).Release();
                    p5 = r1;
                } else {
                    p5 = nullptr;
                }
                Unk_23f7d18* p6;
                if (p5 == nullptr) {
                    p6 = nullptr;
                } else {
                    p6 = p5;
                }
                Unk_bdcdd0_Local58 l3 =
                    reinterpret_cast<Unk_d0c0_String*>(p0->field_348)->Unk_5cfaf0();
                Unk_ede1c0_call(reinterpret_cast<const Unk_ede1c0*>(p6), &l3);
                Unk_bdcdd0_Local58_18* p7 = l3.field_18;
                if (p7 != nullptr) {
                    reinterpret_cast<Unk_bdcdd0_Local58_18_48*>(&p7->field_48)->vf3();
                    l3.field_18 = nullptr;
                }
                if (p6 != nullptr) {
                    reinterpret_cast<Unk_23f7d18_Object_48*>(&p6->field_48)->vf3();
                }
            }
        }
    }
}
