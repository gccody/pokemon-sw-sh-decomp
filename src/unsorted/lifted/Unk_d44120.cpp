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
struct Unk_d44120_Self_2b8_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual f32 vf3();
};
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
    u8 _50[0x10];
    bool field_60;
};
PKMN_OFFSET_ASSERT(Unk_2399268, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2399268, field_60, 0x60);
struct Unk_d44120_Self_2b8;
struct Unk_d44120_Self {
    u64 _0[0x57];
    Unk_d44120_Self_2b8* field_2b8;
    u8 _2c0[0x511];
    u8 field_7d1;
};
PKMN_OFFSET_ASSERT(Unk_d44120_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_d44120_Self, field_7d1, 0x7d1);
struct Unk_d44120_Self_2b8_80;
struct Unk_d44120_Self_2b8 {
    u64 _0[0x10];
    Unk_d44120_Self_2b8_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_d44120_Self_2b8, field_80, 0x80);
struct Unk_d44120_Self_2b8_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d44120_Self_2b8_80, field_48, 0x48);
void Unk_cf01b0(void*, void*);

// 0x7100d44120
f32 Unk_d44120(void* a0, void* a1) {
    Unk_d44120_Self* self = static_cast<Unk_d44120_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    {
        Unk_239a418_Ref<void> l0((*p1_));
        Unk_cf01b0(self, &l0);
    }
    Unk_d44120_Self_2b8* p0 = self->field_2b8;
    f32 v0;
    if (p0 != nullptr) {
        Unk_d44120_Self_2b8_80* p1 = p0->field_80;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_d44120_Self_2b8_80_48*>(&p1->field_48)->vf2();
            Unk_LockAs<Unk_2399268>(p1).m_ptr->field_60 = false;
            f32 r1 = reinterpret_cast<Unk_d44120_Self_2b8_80_48*>(&p1->field_48)->vf3();
            v0 = r1;
            self->field_7d1 = 1;
            return v0;
        }
    }
    static_cast<Unk_2399268*>(nullptr)->field_60 = false;
    self->field_7d1 = 1;
    return v0;
}
