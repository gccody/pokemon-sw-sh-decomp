// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Handle;
struct Unk_b79510;
template <typename>
struct Unk_239a418_Ref;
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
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
struct Unk_23982a8;
struct Unk_27771c8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b892f0_Self {
    u64 _0[0x1b];
    u8 field_d8;
    u8 _d9[0x3];
    s32 field_dc;
    void* field_e0;
    u8 _e8[0x8];
    void* field_f0;
    u8 _f8[0x30];
    u8 field_128;
};
PKMN_OFFSET_ASSERT(Unk_b892f0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_b892f0_Self, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_b892f0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_b892f0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_b892f0_Self, field_128, 0x128);
struct Unk_b892f0_S0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x100];
};
PKMN_OFFSET_ASSERT(Unk_b892f0_S0, field_8, 0x8);
struct Unk_23d10c8 {
    Unk_23d10c8() {}
    Unk_23d10c8(const Unk_23d10c8&);
};
struct Unk_b892f0_S1 {
    u32 _0[0x1];
};
struct Unk_b8a410_Self {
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
    u8 _8[0xd8];
    void* field_e0;
    u8 _e8[0x8];
    void* field_f0;
    u8 _f8[0x30];
    bool field_128;
};
PKMN_OFFSET_ASSERT(Unk_b8a410_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_b8a410_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_b8a410_Self, field_128, 0x128);
struct Unk_b8a410_S0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x100];
};
PKMN_OFFSET_ASSERT(Unk_b8a410_S0, field_8, 0x8);
struct Unk_b8a410_S1 {
    u32 _0[0x1];
};
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void* Unk_b79510_getFieldb0(const Unk_b79510*);
void Unk_598de0(u64, u64, u64, u8);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);

// 0x7100b892f0
void Unk_b892f0(void* a0, u64 a1) {
    Unk_b892f0_Self* self = static_cast<Unk_b892f0_Self*>(a0);
    if (self->field_d8 == 0) {
        return;
    }
    Unk_b892f0_S1 l2;
    u64 v0;
    {
        Unk_239a418_Ref<Unk_23d10c8> l0 =
            self->field_e0 != nullptr
                ? Unk_Lock<Unk_23d10c8>(static_cast<Unk_239a418_Handle*>(self->field_e0))
                : Unk_239a418_Ref<Unk_23d10c8>();
        v0 = reinterpret_cast<Unk_b892f0_S0*>(reinterpret_cast<u8*>(Unk_b79510_getFieldb0(
                                                  reinterpret_cast<const Unk_b79510*>(l0.m_ptr))) +
                                              0x330)[self->field_dc]
                 .field_8;
    }
    if (v0 != 0) {
        Unk_239a418_Ref<Unk_23d10c8> l1 =
            self->field_e0 != nullptr
                ? Unk_Lock<Unk_23d10c8>(static_cast<Unk_239a418_Handle*>(self->field_e0))
                : Unk_239a418_Ref<Unk_23d10c8>();
        void* r0 = Unk_b79510_getFieldb0(reinterpret_cast<const Unk_b79510*>(l1.m_ptr));
        void* p0 = self->field_f0;
        Unk_27771c8* p1;
        if (p0 != nullptr) {
            Unk_27771c8* r1 = Unk_LockAs<Unk_27771c8>(p0).Release();
            p1 = r1;
        } else {
            p1 = nullptr;
        }
        Unk_27771c8* p2;
        if (p1 == nullptr) {
            p2 = nullptr;
        } else {
            p2 = p1;
        }
        s32 v1 = self->field_dc;
        Unk_598de0(reinterpret_cast<u64>(Unk_59bee0<Unk_23982a8>(
                       p2, *reinterpret_cast<Unk_59bee0_Tag<Unk_23982a8>*>(&l2))),
                   a1,
                   reinterpret_cast<u64>(
                       reinterpret_cast<u8*>(static_cast<Unk_Stride<0x110>*>(r0) + v1) + 0x330),
                   1);
        if (p2 != nullptr) {
            reinterpret_cast<Unk_27771c8_Object_48*>(&p2->field_48)->vf3();
        }
    }
    self->field_128 = 1;
}

// 0x7100b8a410
void Unk_b8a410(void* a0, u64 a1, u32 a2) {
    Unk_b8a410_Self* self = static_cast<Unk_b8a410_Self*>(a0);
    self->vf32();
    Unk_b8a410_S1 l2;
    u64 v0;
    {
        Unk_239a418_Ref<Unk_23d10c8> l0 =
            self->field_e0 != nullptr
                ? Unk_Lock<Unk_23d10c8>(static_cast<Unk_239a418_Handle*>(self->field_e0))
                : Unk_239a418_Ref<Unk_23d10c8>();
        v0 = reinterpret_cast<Unk_b8a410_S0*>(reinterpret_cast<u8*>(Unk_b79510_getFieldb0(
                                                  reinterpret_cast<const Unk_b79510*>(l0.m_ptr))) +
                                              0x330)[static_cast<s32>(a2)]
                 .field_8;
    }
    if (v0 != 0) {
        Unk_239a418_Ref<Unk_23d10c8> l1 =
            self->field_e0 != nullptr
                ? Unk_Lock<Unk_23d10c8>(static_cast<Unk_239a418_Handle*>(self->field_e0))
                : Unk_239a418_Ref<Unk_23d10c8>();
        s64 v1 = static_cast<s64>(static_cast<s32>(a2));
        void* r0 = Unk_b79510_getFieldb0(reinterpret_cast<const Unk_b79510*>(l1.m_ptr));
        void* p0 = self->field_f0;
        Unk_27771c8* p1;
        if (p0 != nullptr) {
            Unk_27771c8* r1 = Unk_LockAs<Unk_27771c8>(p0).Release();
            p1 = r1;
        } else {
            p1 = nullptr;
        }
        Unk_27771c8* p2;
        if (p1 == nullptr) {
            p2 = nullptr;
        } else {
            p2 = p1;
        }
        Unk_598de0(reinterpret_cast<u64>(Unk_59bee0<Unk_23982a8>(
                       p2, *reinterpret_cast<Unk_59bee0_Tag<Unk_23982a8>*>(&l2))),
                   a1,
                   reinterpret_cast<u64>(
                       reinterpret_cast<u8*>(static_cast<Unk_Stride<0x110>*>(r0) + v1) + 0x330),
                   1);
        if (p2 != nullptr) {
            reinterpret_cast<Unk_27771c8_Object_48*>(&p2->field_48)->vf3();
        }
    }
    self->field_128 = false;
}
