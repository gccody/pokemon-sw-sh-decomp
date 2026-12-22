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
struct Unk_d44bc0_Self_578_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
    u64 field_50;
    u8 _58[0x470];
    u32 field_4c8;
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_4c8, 0x4c8);
struct Unk_23dcdd0_Object_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_23dcdd0_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d44bc0_Self_578;
struct Unk_d44bc0_Self {
    u64 _0[0xaf];
    Unk_d44bc0_Self_578* field_578;
    u8 _580[0xd8];
    f32 field_658;
};
PKMN_OFFSET_ASSERT(Unk_d44bc0_Self, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_d44bc0_Self, field_658, 0x658);
struct Unk_d44bc0_Self_578 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d44bc0_Self_578, field_48, 0x48);
struct Unk_23e44b8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcdd0::Unk_GetType());
        return &type;
    }
};
struct Unk_d46c40_Self_2b8_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d46c40_Self_2b8_80_60 {
    virtual void* vf0();
};
struct Unk_d46c40_S0 {
    u64 _0[0x16];
    f32 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_d46c40_S0, field_b0, 0xb0);
struct Unk_d46c40_Self_2b8;
struct Unk_d46c40_Self {
    u64 _0[0x57];
    Unk_d46c40_Self_2b8* field_2b8;
};
PKMN_OFFSET_ASSERT(Unk_d46c40_Self, field_2b8, 0x2b8);
struct Unk_d46c40_Self_2b8_80;
struct Unk_d46c40_Self_2b8 {
    u64 _0[0x10];
    Unk_d46c40_Self_2b8_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_d46c40_Self_2b8, field_80, 0x80);
struct Unk_d46c40_Self_2b8_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_d46c40_Self_2b8_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d46c40_Self_2b8_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d46c40_Self_2b8_80, field_60, 0x60);
struct Unk_5cbe20 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2399268 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
};

// 0x7100d44bc0
bool Unk_d44bc0(void* a0) {
    Unk_d44bc0_Self* self = static_cast<Unk_d44bc0_Self*>(a0);
    Unk_d44bc0_Self_578* p0 = self->field_578;
    Unk_23dcdd0* p1;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d44bc0_Self_578_48*>(&p0->field_48)->vf2();
        Unk_23dcdd0* r0 = Unk_LockAs<Unk_23dcdd0>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    Unk_23dcdd0* p2;
    if (p1 == nullptr) {
        p2 = nullptr;
    } else {
        p2 = p1;
    }
    Unk_239a418_Type* r1 = reinterpret_cast<Unk_23dcdd0_Object_50*>(&p2->field_50)->vf0();
    Unk_239a418_Type* p3 = Unk_23e44b8::Unk_GetType();
    Unk_239a418_Type* p4 = r1;
    for (;;) {
        if (p4 == p3) {
            break;
        }
        Unk_239a418_Type* p5 = p4->field_0;
        p4 = p5;
    }
    u32 v0 = p2->field_4c8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_23dcdd0_Object_48*>(&p2->field_48)->vf3();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d44bc0_Self_578_48*>(&p0->field_48)->vf3();
    }
    return self->field_658 >= static_cast<f32>(v0);
}

// 0x7100d46c40
f32 Unk_d46c40(void* a0) {
    Unk_d46c40_Self* self = static_cast<Unk_d46c40_Self*>(a0);
    Unk_d46c40_Self_2b8* p0 = self->field_2b8;
    if (p0 != nullptr) {
        Unk_d46c40_Self_2b8_80* p1 = p0->field_80;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_d46c40_Self_2b8_80_48*>(&p1->field_48)->vf2();
            Unk_d46c40_Self_2b8_80_60* p2 = p1->field_60;
            Unk_d46c40_S0* p3;
            if (p2 != nullptr) {
                void* r0 = p2->vf0();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_2399268::Unk_GetType())) {
                    p3 = nullptr;
                } else {
                    p3 = reinterpret_cast<Unk_d46c40_S0*>(reinterpret_cast<u8*>(p2) - 0x50);
                }
            } else {
                p3 = nullptr;
            }
            reinterpret_cast<Unk_d46c40_Self_2b8_80_48*>(&p1->field_48)->vf3();
            if (p3 != nullptr) {
                return p3->field_b0;
            }
            return 0.0f;
        }
        return 0.0f;
    }
    return 0.0f;
}
