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
struct Unk_239bd80 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239bd80, field_48, 0x48);
struct Unk_239bd80_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b9e3f0_Self_88;
struct Unk_b9e3f0_Self {
    u64 _0[0x10];
    u32 field_80;
    u8 _84[0x4];
    Unk_b9e3f0_Self_88* field_88;
    u8 _90[0x80];
    void* field_110;
};
PKMN_OFFSET_ASSERT(Unk_b9e3f0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_b9e3f0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_b9e3f0_Self, field_110, 0x110);
struct Unk_b9e3f0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b9e3f0_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b9e3f0_Self_88, field_48, 0x48);
void Unk_618ec0(void*, Unk_239bd80*, const u64&);

// 0x7100b9e3f0
void Unk_b9e3f0(void* a0, void* a1) {
    Unk_b9e3f0_Self* self = static_cast<Unk_b9e3f0_Self*>(a0);
    Unk_b9e3f0_Self_88** p1_ = static_cast<Unk_b9e3f0_Self_88**>(a1);
    if (self->field_80 != 0) {
        return;
    }
    void* p0 = self->field_110;
    Unk_b9e3f0_Self_88* p1 = *p1_;
    Unk_239bd80* p2;
    if (p1 != nullptr) {
        Unk_239bd80* r0 = Unk_LockAs<Unk_239bd80>(p1).Release();
        p2 = r0;
    } else {
        p2 = nullptr;
    }
    Unk_239bd80* p3;
    if (p2 == nullptr) {
        p3 = nullptr;
    } else {
        p3 = p2;
    }
    Unk_618ec0(p0, p3, 8);
    if (p3 != nullptr) {
        reinterpret_cast<Unk_239bd80_Object_48*>(&p3->field_48)->vf3();
    }
    self->field_80 = 1;
    Unk_b9e3f0_Self_88* p4 = *p1_;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_b9e3f0_Self_88_48*>(&p4->field_48)->vf2();
    }
    Unk_b9e3f0_Self_88* p5 = self->field_88;
    self->field_88 = p4;
    if (p5 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_b9e3f0_Self_88_48*>(&p5->field_48)->vf3();
}
