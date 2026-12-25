// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f8090;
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
    T* Get() const { return m_ptr; }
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
struct Unk_b41c90_Self_1d0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b41c90_Self_1d0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b41c90_Self_1d0, field_54, 0x54);
struct Unk_b41c90_Local30_0;
struct Unk_b41c90_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual Unk_239a418_Ref<Unk_b41c90_Local30_0> vf27();
    u8 _8[0x1c8];
    Unk_b41c90_Self_1d0* field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_b41c90_Self, field_1d0, 0x1d0);
struct Unk_b41c90_Self_1d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b41c90_Local30_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b41c90_Local30_0, field_54, 0x54);
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f7e30 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f7e30, field_48, 0x48);
struct Unk_23f7e30_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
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
struct Unk_27771c8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b41c90_S0 {
    u64 _0[0x1];
};
void Unk_ee17c0(void*, void*);
template <class T0>
void Unk_b94360(void*, void*);
template <class T0>
inline void Unk_b41c90_Part(T0& p6) {
    Unk_b41c90_S0 l1;
    Unk_b94360<Unk_23f8090>(p6, &l1);
}

// 0x7100b41c90
void Unk_b41c90(void* a0, void* a1) {
    Unk_b41c90_Self* self = static_cast<Unk_b41c90_Self*>(a0);
    Unk_b41c90_Self_1d0** p1_ = static_cast<Unk_b41c90_Self_1d0**>(a1);
    Unk_b41c90_Self_1d0* p0 = *p1_;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_b41c90_Self_1d0* p1 = *p1_;
    if (self->field_1d0 != p1) {
        return;
    }
    self->field_1d0 = nullptr;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b41c90_Self_1d0_48*>(&p1->field_48)->vf3();
    }
    Unk_239a418_Ref<Unk_b41c90_Local30_0> l0 = self->vf27();
    Unk_b41c90_Local30_0* p2 = l0.m_ptr;
    if (p2 != nullptr) {
        if (__atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_b41c90_Local30_0* p3 = l0.m_ptr;
            Unk_23f7e30* p4;
            if (p3 != nullptr) {
                Unk_23f7e30* r0 = Unk_LockAs<Unk_23f7e30>(p3).Release();
                p4 = r0;
            } else {
                p4 = nullptr;
            }
            Unk_ee17c0(p4, p1_);
            if (p4 != nullptr) {
                reinterpret_cast<Unk_23f7e30_Object_48*>(&p4->field_48)->vf3();
            }
        }
    }
    Unk_b41c90_Self_1d0* p5 = *p1_;
    Unk_27771c8* p6;
    if (p5 != nullptr) {
        Unk_27771c8* r1 = Unk_LockAs<Unk_27771c8>(p5).Release();
        if (r1 == nullptr) {
            p6 = nullptr;
        } else {
            p6 = r1;
        }
    } else {
        p6 = nullptr;
    }
    Unk_b41c90_Part(p6);
    if (p6 != nullptr) {
        reinterpret_cast<Unk_27771c8_Object_48*>(&p6->field_48)->vf3();
    }
}
