// Scope: common
#include <types.h>
struct Unk_1108730;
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
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    Unk_27771c8() {}
    Unk_27771c8(const Unk_27771c8&);
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
struct Unk_1176e30_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x58];
    void* field_68;
    u8 _70[0x48];
    void* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_1176e30_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1176e30_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1176e30_Self, field_b8, 0xb8);
struct Unk_1176e30_Arg1_0 {
    u64 _0[0xc];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1176e30_Arg1_0, field_60, 0x60);
void* Unk_1108730_getField58(const Unk_1108730*);
void Unk_1177da0(void*, void*, u64, void*);
void Unk_11084b0(void*);

// 0x7101176e30
void Unk_1176e30(void* a0, void* a1) {
    Unk_1176e30_Self* self = static_cast<Unk_1176e30_Self*>(a0);
    Unk_1176e30_Arg1_0** p1_ = static_cast<Unk_1176e30_Arg1_0**>(a1);
    {
        void* p0 = (*p1_)->field_60;
        void* p1 = self->field_68;
        Unk_239a418_Ref<Unk_27771c8> p2ref =
            p1 != nullptr ? Unk_LockAs<Unk_27771c8>(p1) : Unk_239a418_Ref<Unk_27771c8>();
        void* p3 = self->field_b8;
        u64 v0 = self->field_8;
        Unk_239a418_Ref<void> l2((Unk_1108730_getField58(static_cast<const Unk_1108730*>(p3))));
        Unk_1177da0(p0, &p2ref.m_ptr, v0, &l2);
    }
    Unk_11084b0(self->field_b8);
}
