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
struct Unk_239a418_Held {
    u8 _0[0x54];
    s32 count;
    Unk_239a418_Type* type;
    u8* object;
};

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
template <typename T, auto GetType>
inline T* Unk_LockWith(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!Unk_IsKind(handle->type, GetType()))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}
struct Unk_b974f0_Local28_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b974f0_Local28_0, field_54, 0x54);
struct Unk_b974f0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_b974f0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b974f0_S0, field_48, 0x48);
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
inline Unk_239a418_Type* Unk_b4a5e0() {
    static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
    return &type;
}
Unk_239a418_Ref<Unk_b974f0_Local28_0> Unk_b33a30(const Unk_b33500_Self*,
                                                 Unk_239a418_Ref<Unk_239a418>);
f32 Unk_59a6a0(void*, u32);

class Unk_b33500;
class Unk_239a418_Handle;

// 0x7100b974f0
f32 Unk_b974f0(Unk_239a418_Ref<Unk_b33500> system,
               Unk_239a418_Ref<Unk_239a418_Handle> handle,
               u32 a2) {
    const Unk_b33500_Self* const* self = reinterpret_cast<const Unk_b33500_Self* const*>(&system);
    Unk_239a418** p1_ = reinterpret_cast<Unk_239a418**>(&handle);
    {
        Unk_239a418_Ref<Unk_b974f0_Local28_0> l0 =
            Unk_b33a30(*self, Unk_239a418_Ref<Unk_239a418>(*p1_));
        Unk_b974f0_Local28_0* p0 = l0.m_ptr;
        if (p0 != nullptr) {
            f32 v0;
            if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_b974f0_Local28_0* p1 = l0.m_ptr;
                if (p1 != nullptr) {
                    Unk_b974f0_S0* p2 = Unk_LockWith<Unk_b974f0_S0, Unk_b4a5e0>(p1);
                    if (p2 != nullptr) {
                        f32 r0 = Unk_59a6a0(p2, a2);
                        reinterpret_cast<Unk_b974f0_S1*>(reinterpret_cast<u8*>(p2) + 0x48)->vf3();
                        v0 = r0;
                        return v0;
                    }
                }
                f32 r1 = Unk_59a6a0(nullptr, a2);
                v0 = r1;
            } else {
                v0 = 0.0f;
            }
            return v0;
        }
    }
    return 0.0f;
}
