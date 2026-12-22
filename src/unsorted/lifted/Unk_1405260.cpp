// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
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
struct Unk_2437950_0 {
    virtual ~Unk_2437950_0() {}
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
    virtual u64 vf13();
    u8 _8[0x40];
};
struct Unk_2437950_48 {
    virtual ~Unk_2437950_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf6();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual u64 vf13();
};
struct Unk_2437950_50 {
    virtual void vf6();
    virtual ~Unk_2437950_50() {}
};
struct Unk_2437950 : Unk_2437950_0, Unk_2437950_48, Unk_2437950_50 {
    virtual u64 vf13();
    ~Unk_2437950();
    u8 _58[0x10];
    void* field_68;
    u8 _70[0x10];
    u8 field_80[0x20];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2437950, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2437950, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2437950, field_a0, 0xa0);
struct Unk_27771c8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_1405260_Local28;
struct Unk_27771c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1405260_Local28 vf2();
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x60];
    float32x4_t field_b0;
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_c0, 0xc0);
struct Unk_1405260_Local28_0;
struct Unk_1405260_Local28 {
    Unk_1405260_Local28() {}
    Unk_1405260_Local28(const Unk_1405260_Local28&);
    Unk_1405260_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1405260_Local28, field_0, 0x0);
struct Unk_1405260_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1405260_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1405260_Local28_0, field_48, 0x48);
float32x4_t Unk_13f6190(void*, u64);
void Unk_d1f3d0(void*);

// 0x7101405260
u64 Unk_2437950::vf13() {
    float32x4_t r0 = Unk_13f6190(field_a0, reinterpret_cast<u64>(field_80));
    void* p0 = field_68;
    Unk_27771c8* p1;
    if (p0 != nullptr) {
        Unk_27771c8* r1 = Unk_LockAs<Unk_27771c8>(p0).Release();
        p1 = r1;
    } else {
        p1 = nullptr;
    }
    Unk_27771c8_Object_48* p2 = reinterpret_cast<Unk_27771c8_Object_48*>(&p1->field_48);
    p1->field_b0 = r0;
    p1->field_c0 = 1;
    if (p1 != nullptr) {
        p2->vf3();
    }
    void* p3 = field_68;
    Unk_27771c8* p4;
    if (p3 != nullptr) {
        Unk_27771c8* r2 = Unk_LockAs<Unk_27771c8>(p3).Release();
        p4 = r2;
    } else {
        p4 = nullptr;
    }
    Unk_27771c8* p5;
    if (p4 == nullptr) {
        p5 = nullptr;
    } else {
        p5 = p4;
    }
    Unk_1405260_Local28_0* l1;
    Unk_1405260_Local28 l0 = p5->vf2();
    Unk_1405260_Local28_0* p6 = l0.field_0;
    l0.field_0 = nullptr;
    l1 = p6;
    Unk_d1f3d0(&l1);
    Unk_1405260_Local28_0* p7 = l1;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_1405260_Local28_0_48*>(&p7->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_1405260_Local28_0* p8 = l0.field_0;
    u64 v0;
    if (p8 != nullptr) {
        u64 r3 = reinterpret_cast<Unk_1405260_Local28_0_48*>(&p8->field_48)->vf3();
        l0.field_0 = nullptr;
        v0 = r3;
    } else {
        v0 = 0;
    }
    if (p5 == nullptr) {
        return v0;
    }
    return reinterpret_cast<Unk_27771c8_Object_48*>(&p5->field_48)->vf3();
}
