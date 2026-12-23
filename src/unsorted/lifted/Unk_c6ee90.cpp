// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <typename>
struct Unk_59bee0_Tag;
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
struct Unk_239ca40 {
    u64 _0[0x99];
    u8 field_4c8;
};
PKMN_OFFSET_ASSERT(Unk_239ca40, field_4c8, 0x4c8);
struct Unk_27771c8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c6ee90_Arg1_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_c6ee90_Arg1_0, field_68, 0x68);
struct Unk_c6ee90_Self {
    u8* field_0;
    u64 field_8;
    f32* field_10;
    f32* field_18;
    u32* field_20;
};
PKMN_OFFSET_ASSERT(Unk_c6ee90_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c6ee90_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c6ee90_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c6ee90_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c6ee90_Self, field_20, 0x20);
struct Unk_c6ee90_S0 {
    u64 _0[0x1];
};
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
u32 Unk_59a7c0(void*, u64, f32, f32);

// 0x7100c6ee90
void Unk_c6ee90(void* a0, void* a1) {
    Unk_c6ee90_Self* self = static_cast<Unk_c6ee90_Self*>(a0);
    Unk_c6ee90_Arg1_0** p1_ = static_cast<Unk_c6ee90_Arg1_0**>(a1);
    Unk_c6ee90_Arg1_0* p0 = *p1_;
    void* p1 = p0->field_68;
    Unk_27771c8* p2;
    if (p1 != nullptr) {
        Unk_27771c8* r0 = Unk_LockAs<Unk_27771c8>(p1).Release();
        p2 = r0;
    } else {
        p2 = nullptr;
    }
    Unk_27771c8* p3;
    if (p2 == nullptr) {
        p3 = nullptr;
    } else {
        p3 = p2;
    }
    Unk_c6ee90_S0 l0;
    Unk_239ca40* r1 =
        Unk_59bee0<Unk_239ca40>(p3, *reinterpret_cast<Unk_59bee0_Tag<Unk_239ca40>*>(&l0));
    if (p3 != nullptr) {
        reinterpret_cast<Unk_27771c8_Object_48*>(&p3->field_48)->vf3();
    }
    if (r1 == nullptr) {
        return;
    }
    if (!(r1->field_4c8 & 1)) {
        return;
    }
    u32 r2 = Unk_59a7c0(p0, self->field_8, *self->field_10, *self->field_18);
    u8* p4 = self->field_0;
    *p4 &= r2;
    u32* p5 = self->field_20;
    ++*p5;
}
