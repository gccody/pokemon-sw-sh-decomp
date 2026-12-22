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
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_d23d00_Self_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d23d00_Self_0, field_54, 0x54);
struct Unk_d23d00_Local28_0;
struct Unk_d23d00_Local28 {
    Unk_d23d00_Local28() {}
    Unk_d23d00_Local28(const Unk_d23d00_Local28&);
    Unk_d23d00_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d23d00_Local28, field_0, 0x0);
struct Unk_d23d00_Local28_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d23d00_Local28_0, field_54, 0x54);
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
struct Unk_d23d00_Local30 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_d23d00_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d23d00_Local30, field_4, 0x4);
struct Unk_23982a8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
Unk_d23d00_Local28 Unk_d231e0(void*);
bool Unk_59b330(void*, void*);

// 0x7100d23d00
bool Unk_d23d00(void* a0, u32 a1) {
    Unk_d23d00_Self_0** self = static_cast<Unk_d23d00_Self_0**>(a0);
    Unk_d23d00_Self_0* p0 = *self;
    bool v1;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_d23d00_Local28 l0 = Unk_d231e0(self);
            Unk_d23d00_Local28_0* p1 = l0.field_0;
            if (p1 != nullptr) {
                bool v0;
                if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
                    Unk_d23d00_Local28_0* p2 = l0.field_0;
                    Unk_23982a8* p3;
                    if (p2 != nullptr) {
                        Unk_23982a8* r0 = Unk_LockAs<Unk_23982a8>(p2).Release();
                        p3 = r0;
                    } else {
                        p3 = nullptr;
                    }
                    Unk_23982a8* p4;
                    if (p3 == nullptr) {
                        p4 = nullptr;
                    } else {
                        p4 = p3;
                    }
                    Unk_d23d00_Local30 l1;
                    l1.field_0 = 1;
                    l1.field_4 = a1;
                    bool r1 = Unk_59b330(p4, &l1);
                    if (p4 != nullptr) {
                        reinterpret_cast<Unk_23982a8_Object_48*>(&p4->field_48)->vf3();
                        v0 = r1;
                    } else {
                        v0 = r1;
                    }
                } else {
                    v0 = false;
                }
                Unk_Release(l0.field_0);
                v1 = v0;
            } else {
                v1 = false;
            }
        } else {
            v1 = true;
        }
    } else {
        v1 = true;
    }
    return v1;
}
