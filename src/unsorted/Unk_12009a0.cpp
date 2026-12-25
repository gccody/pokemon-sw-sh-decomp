// Scope: common
#include <types.h>
struct Unk_1139f10_Self;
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
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_48, 0x48);
struct Unk_12009a0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12009a0_Arg1_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_12009a0_Arg1_0, field_68, 0x68);
struct Unk_12009a0_Self {
    void** field_0;
    u64* field_8;
};
PKMN_OFFSET_ASSERT(Unk_12009a0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12009a0_Self, field_8, 0x8);
bool Unk_11611a0(u64);
Unk_239a418_Ref<Unk_27771c8> Unk_1136fc0(const Unk_1139f10_Self*);
Unk_239a418_Ref<Unk_27771c8> Unk_1136f20(const Unk_1139f10_Self*);

// 0x71012009a0
void Unk_12009a0(void* a0, void* a1) {
    Unk_12009a0_Self* self = static_cast<Unk_12009a0_Self*>(a0);
    Unk_12009a0_Arg1_0** p1_ = static_cast<Unk_12009a0_Arg1_0**>(a1);
    Unk_12009a0_Arg1_0* p0 = *p1_;
    if (!Unk_11611a0(reinterpret_cast<u64>(p0))) {
        return;
    }
    bool v0;
    {
        Unk_239a418_Ref<Unk_27771c8> l0 =
            Unk_1136fc0(static_cast<const Unk_1139f10_Self*>(*self->field_0));
        void* p1 = p0->field_68;
        Unk_239a418_Ref<Unk_27771c8> p2ref =
            p1 != nullptr ? Unk_LockAs<Unk_27771c8>(p1) : Unk_239a418_Ref<Unk_27771c8>();
        if (p2ref.m_ptr == nullptr) {
            v0 = l0.m_ptr == nullptr;
        } else {
            Unk_27771c8* p3 = l0.m_ptr;
            v0 = p3 == p2ref.m_ptr;
        }
    }
    if (v0) {
        return;
    }
    bool v1;
    {
        Unk_239a418_Ref<Unk_27771c8> l1 =
            Unk_1136f20(static_cast<const Unk_1139f10_Self*>(*self->field_0));
        void* p4 = p0->field_68;
        Unk_239a418_Ref<Unk_27771c8> p5ref =
            p4 != nullptr ? Unk_LockAs<Unk_27771c8>(p4) : Unk_239a418_Ref<Unk_27771c8>();
        if (p5ref.m_ptr == nullptr) {
            v1 = l1.m_ptr == nullptr;
        } else {
            Unk_27771c8* p6 = l1.m_ptr;
            v1 = p6 == p5ref.m_ptr;
        }
    }
    if (v1) {
        return;
    }
    u64* p7 = self->field_8;
    ++*p7;
}
