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
    T* Get() const { return m_ptr; }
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
struct Unk_1401990_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1401990_S1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 _20[0x60];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_1401990_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1401990_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1401990_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1401990_S1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1401990_S1, field_80, 0x80);
struct Unk_1401990_Self {
    u64 _0[0x12];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_1401990_Self, field_90, 0x90);
struct Unk_1401990_S0 {
    u64 _0[0x9];
    s64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1401990_S0, field_48, 0x48);
struct Unk_2433b70 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2436f28 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2433b70::Unk_GetType());
        return &type;
    }
};
Unk_239a418_Ref<void> Unk_13fa750(void*, u64);

// 0x7101401990
void Unk_1401990(void* a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6) {
    Unk_1401990_Self* self = static_cast<Unk_1401990_Self*>(a0);
    Unk_239a418_Ref<void> l0 = Unk_13fa750(self->field_90, a1);
    void* p0 = l0.m_ptr;
    Unk_1401990_S1* p3;
    if (p0 != nullptr) {
        Unk_1401990_S0* p1 = Unk_LockWith<Unk_1401990_S0, Unk_2436f28::Unk_GetType>(p0);
        if (p1 != nullptr) {
            Unk_1401990_S1* p2 =
                reinterpret_cast<Unk_1401990_S1*>(reinterpret_cast<u8*>(p1) + 0x2c0);
            reinterpret_cast<Unk_1401990_S2*>(reinterpret_cast<u8*>(p1) + 0x48)->vf3();
            p3 = p2;
        } else {
            p3 = reinterpret_cast<Unk_1401990_S1*>(0x2c0);
        }
    } else {
        p3 = reinterpret_cast<Unk_1401990_S1*>(0x2c0);
    }
    p3->field_80 = a2;
    p3->field_0 = a3;
    p3->field_8 = a4;
    p3->field_10 = a5;
    p3->field_18 = a6;
}
