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
struct Unk_11161b0_Self {
    u64 _0[0xf];
    u32 field_78;
    u8 _7c[0x4];
    void* field_80;
    u8 _88[0x20];
    u32 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_11161b0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_11161b0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11161b0_Self, field_a8, 0xa8);
struct Unk_5cbe20 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2399268 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x164];
    u32 field_1b4;
};
PKMN_OFFSET_ASSERT(Unk_2399268, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2399268, field_1b4, 0x1b4);
struct Unk_2399268_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23991b0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x160];
    u32 field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_23991b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23991b0, field_1b0, 0x1b0);
struct Unk_23991b0_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// 0x71011161b0
void Unk_11161b0(void* a0, u32 a1) {
    Unk_11161b0_Self* self = static_cast<Unk_11161b0_Self*>(a0);
    u32 v0 = self->field_78;
    self->field_a8 = a1;
    if (v0 == 1) {
        void* p0 = self->field_80;
        Unk_23991b0* p1;
        u32 v1;
        if (p0 != nullptr) {
            Unk_23991b0* r0 = Unk_LockAs<Unk_23991b0>(p0).Release();
            p1 = r0;
            v1 = a1;
        } else {
            p1 = nullptr;
            v1 = a1;
        }
        if (p1 != nullptr) {
            Unk_23991b0_Object_48* p2 = reinterpret_cast<Unk_23991b0_Object_48*>(&p1->field_48);
            p1->field_1b0 = a1;
            p2->vf3();
            return;
        }
        *reinterpret_cast<u32*>(static_cast<u64>(0x1b0)) = v1;
    } else {
        if (v0 != 2) {
            return;
        }
        void* p3 = self->field_80;
        Unk_2399268* p4;
        u32 v4;
        if (p3 != nullptr) {
            Unk_2399268* r1 = Unk_LockAs<Unk_2399268>(p3).Release();
            p4 = r1;
            v4 = a1;
        } else {
            p4 = nullptr;
            v4 = a1;
        }
        if (p4 != nullptr) {
            Unk_2399268_Object_48* p5 = reinterpret_cast<Unk_2399268_Object_48*>(&p4->field_48);
            p4->field_1b4 = a1;
            p5->vf3();
            return;
        }
        *reinterpret_cast<u32*>(static_cast<u64>(0x1b4)) = v4;
    }
}
