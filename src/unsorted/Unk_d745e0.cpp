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
struct Unk_23ed920_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f4e40 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23ed920 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4e40::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0xc8];
    u64 field_118;
    u64 field_120;
    u8 _128[0x4];
    u32 field_12c;
    u8 _130[0x11];
    bool field_141;
    bool field_142;
};
PKMN_OFFSET_ASSERT(Unk_23ed920, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_141, 0x141);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_142, 0x142);
struct Unk_d745e0_Arg1 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_d745e0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d745e0_Arg1, field_8, 0x8);
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
template <class T0, class... T1>
Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0(Unk_8e1ef0_Manager*, T1&&...);

template <class T>
inline Unk_239a418_Ref<T> Unk_LockRef(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    if (handle.m_ptr == nullptr)
        return Unk_239a418_Ref<T>();
    return Unk_LockAs<T>(handle.m_ptr);
}
struct Unk_Pair {
    u64 _0;
    u64 _8;
};

// 0x7100d745e0
Unk_239a418_Ref<Unk_239a418_Handle> Unk_d745e0(void* a0, void* a1) {
    void** self = static_cast<void**>(a0);
    Unk_d745e0_Arg1* p1_ = static_cast<Unk_d745e0_Arg1*>(a1);
    Unk_239a418_Ref<Unk_239a418_Handle> result(
        Unk_8e1ef0<Unk_23ed920>(static_cast<Unk_8e1ef0_Manager*>(*self)));
    Unk_LockRef<Unk_23ed920>(result).m_ptr->field_12c = 4;
    *reinterpret_cast<Unk_Pair*>(&Unk_LockRef<Unk_23ed920>(result).m_ptr->field_118) =
        *reinterpret_cast<const Unk_Pair*>(p1_);
    if (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p1_) + 0xc) & 2)
        Unk_LockRef<Unk_23ed920>(result).m_ptr->field_141 = false;
    if (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p1_) + 0xc) & 4)
        Unk_LockRef<Unk_23ed920>(result).m_ptr->field_142 = false;
    return result;
}
