// Scope: common
#include <types.h>
#include <new>
struct Unk_8e1ef0_Manager;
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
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
struct Unk_23ef318 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x38];
    struct {
        u8 field_88[0x20];
    };
};
PKMN_OFFSET_ASSERT(Unk_23ef318, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23ef318, field_88, 0x88);
struct Unk_23ef318_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_da88e0_S0 {
    u64 _0[0x11];
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_da88e0_S0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_da88e0_S0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_da88e0_S0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_da88e0_S0, field_a0, 0xa0);
struct Unk_24ba5a8_Data_0_68;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xd];
    Unk_24ba5a8_Data_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_68, 0x68);
struct Unk_da88e0_Self {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_da88e0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_da88e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_da88e0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_da88e0_Self, field_18, 0x18);
struct Unk_24ba5a8_Data_0_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_68, field_48, 0x48);
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
template <class T0, class... T1>
Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0(Unk_8e1ef0_Manager*, T1&&...);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100da88e0
Unk_239a418_Ref<Unk_239a418_Handle> Unk_da88e0(void* a0) {
    Unk_da88e0_Self* self = static_cast<Unk_da88e0_Self*>(a0);
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_68> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_68>&>(Unk_24ba5a8->field_68));
    Unk_239a418_Ref<Unk_239a418_Handle> result(
        Unk_8e1ef0<Unk_23ef318>(reinterpret_cast<Unk_8e1ef0_Manager*>(p0.m_ptr)));
    Unk_239a418_Handle* p1 = result.m_ptr;
    Unk_23ef318* p2;
    if (p1 != nullptr) {
        Unk_23ef318* r0 = Unk_LockAs<Unk_23ef318>(p1).Release();
        p2 = r0;
    } else {
        p2 = nullptr;
    }
    *reinterpret_cast<Unk_Block<0x20>*>(p2->field_88) = *reinterpret_cast<Unk_Block<0x20>*>(self);
    if (p2 != nullptr) {
        Unk_23ef318_Object_48* p3 = reinterpret_cast<Unk_23ef318_Object_48*>(&p2->field_48);
        p3->vf3();
    }
    return result;
}
