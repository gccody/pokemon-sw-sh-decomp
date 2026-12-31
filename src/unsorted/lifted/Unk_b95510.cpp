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
template <typename T, auto IsType>
inline T* Unk_LockIf(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!IsType(handle->type))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}
struct Unk_b95510_Self_90_50 {
    virtual void* vf0();
};
struct Unk_b95510_Local38;
struct Unk_b95510_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_b95510_Local38 vf2();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_b95510_Self_90, field_50, 0x50);
struct Unk_b95510_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b95510_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b95510_Local38_0, field_54, 0x54);
struct Unk_b95510_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b95510_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b95510_Self {
    u64 _0[0x12];
    Unk_b95510_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_b95510_Self, field_90, 0x90);
struct Unk_b95510_Local38 {
    Unk_b95510_Local38() {}
    Unk_b95510_Local38(const Unk_b95510_Local38&);
    Unk_b95510_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b95510_Local38, field_0, 0x0);
struct Unk_b95510_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b95510_S0, field_48, 0x48);
struct Unk_b97320_Local28_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b97320_Local28_0, field_54, 0x54);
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
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
bool Unk_b958b0(void*);
void Unk_b91900(void*, u32, u32);
Unk_239a418_Ref<Unk_b97320_Local28_0> Unk_b33a30(const Unk_b33500_Self*,
                                                 Unk_239a418_Ref<Unk_239a418>);
u32 Unk_59a670(void*);

// 0x7100b95510
void Unk_b95510(void* a0, bool a1, bool a2) {
    Unk_b95510_Self* self = static_cast<Unk_b95510_Self*>(a0);
    Unk_b95510_Self_90* p0 = self->field_90;
    if (!Unk_b958b0(reinterpret_cast<Unk_b95510_Self_90_50*>(&p0->field_50)->vf0())) {
        return;
    }
    Unk_b95510_Local38 l0 = p0->vf2();
    Unk_b95510_Local38_0* p1 = l0.field_0;
    if (p1 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_b95510_S0* p2 = Unk_LockIf<Unk_b95510_S0, Unk_b958b0>(p1);
        if (p2 != nullptr) {
            Unk_b91900(p2, a1, a2);
            reinterpret_cast<Unk_b95510_S1*>(reinterpret_cast<u8*>(p2) + 0x48)->vf3();
        } else {
            Unk_b91900(nullptr, a1, a2);
        }
        reinterpret_cast<Unk_b95510_Local38_0_48*>(&p1->field_48)->vf3();
        return;
    }
    reinterpret_cast<Unk_b95510_Local38_0_48*>(&p1->field_48)->vf3();
}

class Unk_b33500;
class Unk_239a418_Handle;

// 0x7100b97320
u32 Unk_b97320(Unk_239a418_Ref<Unk_b33500> system, Unk_239a418_Ref<Unk_239a418_Handle> handle) {
    const Unk_b33500_Self* const* self = reinterpret_cast<const Unk_b33500_Self* const*>(&system);
    Unk_239a418** p1_ = reinterpret_cast<Unk_239a418**>(&handle);
    u32 v0;
    {
        Unk_239a418_Ref<Unk_b97320_Local28_0> l0 =
            Unk_b33a30(*self, Unk_239a418_Ref<Unk_239a418>(*p1_));
        Unk_b97320_Local28_0* p0 = l0.m_ptr;
        if (p0 == nullptr) {
            return 0;
        }
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_b97320_Local28_0* p1 = l0.m_ptr;
            Unk_23982a8* p2;
            if (p1 != nullptr) {
                Unk_23982a8* r0 = Unk_LockAs<Unk_23982a8>(p1).Release();
                p2 = r0;
            } else {
                p2 = nullptr;
            }
            u32 r1 = Unk_59a670(p2);
            if (p2 == nullptr) {
                v0 = r1;
            } else {
                reinterpret_cast<Unk_23982a8_Object_48*>(&p2->field_48)->vf3();
                v0 = r1;
            }
        } else {
            v0 = 0;
        }
    }
    return v0;
}
