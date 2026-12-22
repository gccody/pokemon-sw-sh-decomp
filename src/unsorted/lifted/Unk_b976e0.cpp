// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
struct Unk_b976e0_Local48_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b976e0_Local48_0, field_54, 0x54);
struct Unk_b976e0_Local58_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b976e0_Local58_0, field_54, 0x54);
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23982a8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23982a8, field_48, 0x48);
struct Unk_23982a8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f7e30 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f7e30, field_48, 0x48);
struct Unk_23f7e30_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
Unk_239a418_Ref<Unk_b976e0_Local48_0> Unk_b33aa0(const Unk_b33500_Self*,
                                                 Unk_239a418_Ref<Unk_239a418>);
void Unk_ee1e80(void*, f32);
Unk_239a418_Ref<Unk_b976e0_Local58_0> Unk_b33a30(const Unk_b33500_Self*,
                                                 Unk_239a418_Ref<Unk_239a418>);
u32 Unk_59a670(void*);
void Unk_59a6d0(void*, u32, f32);

// 0x7100b976e0
void Unk_b976e0(void* a0, void* a1, f32 a2) {
    void** self = static_cast<void**>(a0);
    Unk_239a418** p1_ = static_cast<Unk_239a418**>(a1);
    Unk_239a418_Ref<Unk_b976e0_Local48_0> l0 =
        Unk_b33aa0(static_cast<const Unk_b33500_Self*>(*self), Unk_239a418_Ref<Unk_239a418>(*p1_));
    Unk_b976e0_Local48_0* p0 = l0.m_ptr;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_b976e0_Local48_0* p1 = l0.m_ptr;
            Unk_23f7e30* p2;
            if (p1 != nullptr) {
                Unk_23f7e30* r0 = Unk_LockAs<Unk_23f7e30>(p1).Release();
                p2 = r0;
            } else {
                p2 = nullptr;
            }
            Unk_ee1e80(p2, a2);
            if (p2 == nullptr) {
                return;
            }
            reinterpret_cast<Unk_23f7e30_Object_48*>(&p2->field_48)->vf3();
            return;
        }
    }
    Unk_239a418_Ref<Unk_b976e0_Local58_0> l1 =
        Unk_b33a30(static_cast<const Unk_b33500_Self*>(*self), Unk_239a418_Ref<Unk_239a418>(*p1_));
    Unk_b976e0_Local58_0* p3 = l1.m_ptr;
    if (p3 != nullptr) {
        if (__atomic_load_n(&p3->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_b976e0_Local58_0* p4 = l1.m_ptr;
            Unk_23982a8* p5;
            if (p4 != nullptr) {
                Unk_23982a8* r1 = Unk_LockAs<Unk_23982a8>(p4).Release();
                p5 = r1;
            } else {
                p5 = nullptr;
            }
            u32 r2 = Unk_59a670(p5);
            if (p5 != nullptr) {
                reinterpret_cast<Unk_23982a8_Object_48*>(&p5->field_48)->vf3();
            }
            if (r2 != 0) {
                u32 v0 = 0;
                do {
                    Unk_b976e0_Local58_0* p6 = l1.m_ptr;
                    Unk_23982a8* p7;
                    if (p6 != nullptr) {
                        Unk_23982a8* r3 = Unk_LockAs<Unk_23982a8>(p6).Release();
                        p7 = r3;
                    } else {
                        p7 = nullptr;
                    }
                    Unk_59a6d0(p7, v0, a2);
                    if (p7 != nullptr) {
                        reinterpret_cast<Unk_23982a8_Object_48*>(&p7->field_48)->vf3();
                    }
                    u32 v1 = v0 + 1;
                    v0 = v1;
                } while (v0 != r2);
                return;
            }
            return;
        }
        return;
    }
}
