// Scope: common
#include <types.h>
struct Unk_241b640;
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
struct Unk_11633e0_Self_98_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x10];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_11633e0_Self_98_60, field_18, 0x18);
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
struct Unk_11633e0_Return {
    Unk_11633e0_Return() {}
    Unk_11633e0_Return(const Unk_11633e0_Return&);
    Unk_27771c8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_11633e0_Return, field_0, 0x0);
struct Unk_11633e0_Self_98 {
    u64 _0[0xc];
    Unk_11633e0_Self_98_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11633e0_Self_98, field_60, 0x60);
struct Unk_11633e0_Self {
    u64 _0[0x13];
    Unk_11633e0_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_11633e0_Self, field_98, 0x98);
struct Unk_27d8f98 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_241b428 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }
};

// 0x71011633e0
Unk_239a418_Ref<Unk_27771c8> Unk_11633e0(Unk_241b640* a0) {
    Unk_11633e0_Self* self = reinterpret_cast<Unk_11633e0_Self*>(a0);
    Unk_11633e0_Self_98_60* p0 = self->field_98->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_241b428::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    void* p4 = p0->field_18;
    return p4 != nullptr ? Unk_LockAs<Unk_27771c8>(p4) : Unk_239a418_Ref<Unk_27771c8>();
}
