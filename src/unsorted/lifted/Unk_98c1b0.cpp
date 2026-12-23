// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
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
// The object of a handle, if there's a handle and an object of the type.
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockRef(const Unk_239a418_Ref<void>& handle) {
    if (handle.m_ptr == nullptr)
        return Unk_239a418_Ref<T>();
    return Unk_LockAs<T>(handle.m_ptr);
}
struct Unk_239ca40;
struct Unk_98c1b0_Return {
    Unk_98c1b0_Return() {}
    Unk_98c1b0_Return(const Unk_98c1b0_Return&);
    Unk_239ca40* field_0;
};
PKMN_OFFSET_ASSERT(Unk_98c1b0_Return, field_0, 0x0);
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2399d08 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
struct Unk_239ca40 {
    Unk_239ca40() {}
    Unk_239ca40(const Unk_239ca40&);
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399d08::Unk_GetType());
        return &type;
    }
};
struct Unk_98c1b0_Self_3b0_528;
struct Unk_98c1b0_Self_3b0 {
    u64 _0[0xa5];
    Unk_98c1b0_Self_3b0_528* field_528;
};
PKMN_OFFSET_ASSERT(Unk_98c1b0_Self_3b0, field_528, 0x528);
struct Unk_98c1b0_Self {
    u64 _0[0x76];
    Unk_98c1b0_Self_3b0* field_3b0;
    u8 _3b8[0xf0];
    void* field_4a8;
};
PKMN_OFFSET_ASSERT(Unk_98c1b0_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_98c1b0_Self, field_4a8, 0x4a8);
struct Unk_98c1b0_Self_3b0_528 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_98c1b0_Self_3b0_528, field_48, 0x48);
Unk_239a418_Ref<void> Unk_b33800(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);

// 0x710098c1b0
Unk_239a418_Ref<Unk_239ca40> Unk_98c1b0(void* a0) {
    Unk_98c1b0_Self* self = static_cast<Unk_98c1b0_Self*>(a0);
    Unk_239a418_Ref<Unk_98c1b0_Self_3b0_528> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_98c1b0_Self_3b0_528>&>(
            self->field_3b0->field_528));
    Unk_239a418_Ref<Unk_239ca40> result = Unk_LockRef<Unk_239ca40>(
        Unk_b33800(reinterpret_cast<const Unk_b33500_Self*>(p0.m_ptr),
                   Unk_239a418_Ref<Unk_239a418>(static_cast<Unk_239a418*>(self->field_4a8))));
    return result;
}
