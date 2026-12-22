// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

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
struct Unk_24ba5a8_Data_0_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d94110_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d94110_Return {
    Unk_d94110_Return() {}
    Unk_d94110_Return(const Unk_d94110_Return&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d94110_Return, field_0, 0x0);
struct Unk_d94110_Self_0;
struct Unk_23ee258 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x38];
    Unk_d94110_Self_0* field_88;
};
PKMN_OFFSET_ASSERT(Unk_23ee258, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23ee258, field_88, 0x88);
struct Unk_23ee258_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_68;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xd];
    Unk_24ba5a8_Data_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_68, 0x68);
struct Unk_24ba5a8_Data_0_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_68, field_48, 0x48);
struct Unk_d94110_Self_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d94110_Self_0, field_48, 0x48);
Unk_d94110_Return Unk_d942a0(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100d94110
Unk_d94110_Return Unk_d94110(void* a0) {
    Unk_d94110_Self_0** self = static_cast<Unk_d94110_Self_0**>(a0);
    Unk_d94110_Return result;
    Unk_24ba5a8_Data_0_68* p0 = Unk_24ba5a8->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p0->field_48)->vf2();
    }
    Unk_d94110_Self_0* p1 = *self;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d94110_Self_0_48*>(&p1->field_48)->vf2();
    }
    new (&result) Unk_d94110_Return(Unk_d942a0(p0));
    void* p2 = result.field_0;
    Unk_23ee258* p3;
    if (p2 != nullptr) {
        Unk_23ee258* r0 = Unk_LockAs<Unk_23ee258>(p2).Release();
        if (r0 == nullptr) {
            p3 = nullptr;
        } else {
            p3 = r0;
        }
    } else {
        p3 = nullptr;
    }
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d94110_Self_0_48*>(&p1->field_48)->vf2();
    }
    Unk_d94110_Self_0* p4 = p3->field_88;
    p3->field_88 = p1;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_d94110_Self_0_48*>(&p4->field_48)->vf3();
    }
    reinterpret_cast<Unk_23ee258_Object_48*>(&p3->field_48)->vf3();
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p0->field_48)->vf3();
    }
    if (p1 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_d94110_Self_0_48*>(&p1->field_48)->vf3();
    return result;
}
