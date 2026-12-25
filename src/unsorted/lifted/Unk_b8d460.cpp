// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_59b060;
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
struct Unk_239a418_Held {
    u8 _0[0x54];
    s32 count;
    Unk_239a418_Type* type;
    u8* object;
};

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
template <typename T, auto IsType>
inline T* Unk_LockIf(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!IsType(handle->type))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}
struct Unk_b8d460_Self_608 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b8d460_Self_608, field_54, 0x54);
struct Unk_b8d460_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b8d460_Self {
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
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    u8 _8[0x68];
    void* field_70;
    u8 _78[0x20];
    u32 field_98;
    u8 _9c[0x56c];
    Unk_b8d460_Self_608* field_608;
    u8 _610[0x8];
    u8 field_618;
};
PKMN_OFFSET_ASSERT(Unk_b8d460_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b8d460_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b8d460_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_b8d460_Self, field_618, 0x618);
struct Unk_b8d460_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b8d460_S0, field_48, 0x48);
struct Unk_b96090_Local38_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b96090_Local38_0, field_54, 0x54);
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23982a8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23982a8, field_48, 0x48);
struct Unk_23982a8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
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
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
bool Unk_b94160(void*);
struct Unk_23d08c0;
class Unk_239a418_Handle;
bool Unk_b659b0(Unk_23d08c0* self, Unk_239a418_Ref<Unk_239a418_Handle> handle);
Unk_239a418_Ref<Unk_b96090_Local38_0> Unk_b33aa0(const Unk_b33500_Self*,
                                                 Unk_239a418_Ref<Unk_239a418>);
void Unk_ee1ac0(void*, u64, bool);
Unk_239a418_Ref<void> Unk_b33a30(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
void Unk_ed0a20(Unk_59b060*, u64, bool);

// 0x7100b8d460
void Unk_b8d460(void* a0) {
    Unk_b8d460_Self* self = static_cast<Unk_b8d460_Self*>(a0);
    if (self->field_98 != 1) {
        return;
    }
    Unk_b8d460_Self_608* p0 = self->field_608;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    void* p1 = self->field_70;
    Unk_b8d460_S0* p3;
    if (p1 != nullptr) {
        Unk_b8d460_S0* p2 = Unk_LockIf<Unk_b8d460_S0, Unk_b94160>(p1);
        p3 = p2;
    } else {
        p3 = nullptr;
    }
    bool r0;
    {
        r0 = Unk_b659b0(reinterpret_cast<Unk_23d08c0*>(reinterpret_cast<u64>(p3)),
                        Unk_239a418_Ref<Unk_239a418_Handle>(
                            reinterpret_cast<Unk_239a418_Handle*>(self->field_608)));
    }
    if (p3 != nullptr) {
        reinterpret_cast<Unk_b8d460_S1*>(&p3->field_48)->vf3();
    }
    if (!r0) {
        return;
    }
    self->field_98 = 3;
    if (self->field_618 == 0) {
        return;
    }
    self->vf36();
}

// 0x7100b96090
void Unk_b96090(void* a0, void* a1, u64 a2, bool a3) {
    void** self = static_cast<void**>(a0);
    Unk_239a418** p1_ = static_cast<Unk_239a418**>(a1);
    Unk_239a418_Ref<Unk_b96090_Local38_0> l0 =
        Unk_b33aa0(static_cast<const Unk_b33500_Self*>(*self), Unk_239a418_Ref<Unk_239a418>(*p1_));
    Unk_b96090_Local38_0* p0 = l0.m_ptr;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_b96090_Local38_0* p1 = l0.m_ptr;
            Unk_23f7e30* p2;
            if (p1 != nullptr) {
                Unk_23f7e30* r0 = Unk_LockAs<Unk_23f7e30>(p1).Release();
                p2 = r0;
            } else {
                p2 = nullptr;
            }
            if (p2 == nullptr) {
                Unk_ee1ac0(nullptr, a2, (a3 & 1) != 0);
                return;
            }
            Unk_ee1ac0(p2, a2, (a3 & 1) != 0);
            reinterpret_cast<Unk_23f7e30_Object_48*>(&p2->field_48)->vf3();
            return;
        }
    }
    Unk_239a418_Ref<void> l1 =
        Unk_b33a30(static_cast<const Unk_b33500_Self*>(*self), Unk_239a418_Ref<Unk_239a418>(*p1_));
    void* p3 = l1.m_ptr;
    Unk_23982a8* p4;
    if (p3 != nullptr) {
        Unk_23982a8* r1 = Unk_LockAs<Unk_23982a8>(p3).Release();
        p4 = r1;
    } else {
        p4 = nullptr;
    }
    if (p4 == nullptr) {
        Unk_ed0a20(nullptr, a2, (a3 & 1) != 0);
        return;
    }
    Unk_ed0a20(reinterpret_cast<Unk_59b060*>(p4), a2, (a3 & 1) != 0);
    reinterpret_cast<Unk_23982a8_Object_48*>(&p4->field_48)->vf3();
}
