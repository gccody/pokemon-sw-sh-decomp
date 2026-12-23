// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_59a520;

struct Unk_c63670;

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

struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};

struct Unk_23982a8 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
};

PKMN_OFFSET_ASSERT(Unk_23982a8, field_48, 0x48);

struct Unk_d323b0_Self_70_2b8_80 {
    u32 _0[0x15];
    u32 field_54;
};

PKMN_OFFSET_ASSERT(Unk_d323b0_Self_70_2b8_80, field_54, 0x54);

struct Unk_2399268 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u8 field_60;
};

PKMN_OFFSET_ASSERT(Unk_2399268, field_48, 0x48);

PKMN_OFFSET_ASSERT(Unk_2399268, field_60, 0x60);

struct Unk_2399268_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

struct Unk_d323b0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

struct Unk_d323b0_Self_70;

struct Unk_d323b0_Self {
    u8 _0[0x69];
    u8 field_69;
    u8 _6a[0x6];
    Unk_d323b0_Self_70* field_70;
    u8 _78[0x18];
    void* field_90;
    u8 _98[0x1c];
    bool field_b4;
};

PKMN_OFFSET_ASSERT(Unk_d323b0_Self, field_69, 0x69);

PKMN_OFFSET_ASSERT(Unk_d323b0_Self, field_70, 0x70);

PKMN_OFFSET_ASSERT(Unk_d323b0_Self, field_90, 0x90);

PKMN_OFFSET_ASSERT(Unk_d323b0_Self, field_b4, 0xb4);

struct Unk_d323b0_Self_70_2b8;

struct Unk_d323b0_Self_70 {
    u64 _0[0x57];
    Unk_d323b0_Self_70_2b8* field_2b8;
};

PKMN_OFFSET_ASSERT(Unk_d323b0_Self_70, field_2b8, 0x2b8);

struct Unk_d323b0_Self_70_2b8 {
    u64 _0[0x10];
    Unk_d323b0_Self_70_2b8_80* field_80;
};

PKMN_OFFSET_ASSERT(Unk_d323b0_Self_70_2b8, field_80, 0x80);

struct Unk_d323b0_S0 {
    u64 _0[0x9];
    u64 field_48;
};

PKMN_OFFSET_ASSERT(Unk_d323b0_S0, field_48, 0x48);

void Unk_c63670_set(const Unk_c63670*, bool);

void Unk_59a520_set(Unk_59a520*, bool);

// 0x7100d323b0
void Unk_d323b0(void* a0) {
    Unk_d323b0_Self* self = static_cast<Unk_d323b0_Self*>(a0);
    Unk_d323b0_Self_70* p0 = self->field_70;
    Unk_d323b0_Self_70_2b8* p1 = p0->field_2b8;
    if (p1 != nullptr) {
        Unk_d323b0_Self_70_2b8_80* p2 = p1->field_80;
        if (p2 != nullptr) {
            if (__atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_d323b0_Self_70_2b8_80* p3 = p1->field_80;
                Unk_2399268* p4;
                if (p3 != nullptr) {
                    Unk_2399268* r0 = Unk_LockAs<Unk_2399268>(p3).Release();
                    p4 = r0;
                } else {
                    p4 = nullptr;
                }
                p4->field_60 = 1;
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_2399268_Object_48*>(&p4->field_48)->vf3();
                }
            }
        }
    }
    void* p5 = self->field_90;
    Unk_d323b0_S0* p7;
    if (p5 != nullptr) {
        Unk_d323b0_S0* p6 = Unk_LockWith<Unk_d323b0_S0, Unk_23982a8::Unk_GetType>(p5);
        p7 = p6;
    } else {
        p7 = nullptr;
    }
    Unk_59a520_set(reinterpret_cast<Unk_59a520*>(p7), true);
    Unk_d323b0_S1* p8 = reinterpret_cast<Unk_d323b0_S1*>(&p7->field_48);
    if (p7 != nullptr) {
        p8->vf3();
    }
    Unk_c63670_set(reinterpret_cast<const Unk_c63670*>(p0), self->field_b4);
    self->field_69 = 1;
}
