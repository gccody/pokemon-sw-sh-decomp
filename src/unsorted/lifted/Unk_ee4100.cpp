// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_23f8a38;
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
struct Unk_618cb0_Matrix4 {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
    float32x4_t field_30;
};
struct Unk_239a418_Typed {
    virtual Unk_239a418_Type* vf0();
};
template <typename T, auto GetType>
inline T* Unk_As(void* object) {
    if (object == nullptr)
        return nullptr;
    Unk_239a418_Type* type = static_cast<Unk_239a418_Typed*>(object)->vf0();
    Unk_239a418_Type* kind = GetType();
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return reinterpret_cast<T*>(static_cast<u8*>(object) - 0x50);
    }
    return nullptr;
}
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
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_239a418;
struct Unk_e7c160_New_Other {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_e7c160_New_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418> vf2();
    u8 _8[0x2c0];
    Unk_e7c160_New_Other* field_2c8;
};
void* Unk_e7c160(void*);
inline Unk_239a418_Ref<Unk_239a418> Unk_e7c160_New_Get(Unk_e7c160_New_Self* self) {
    return self->field_2c8->vf2();
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_e7c160_New_Make(void* allocator,
                                              Unk_239a418_Ref<Unk_239a418> a,
                                              Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<T>(Unk_New().Create<T>(static_cast<Unk_239a418_Allocator*>(allocator),
                                                  static_cast<Unk_239a418_Ref<Unk_239a418>&&>(a),
                                                  static_cast<Unk_239a418_Ref<Unk_239a418>&&>(b)));
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_e7c160_New_From(void* allocator, Unk_e7c160_New_Self* self) {
    Unk_239a418_Ref<T> made =
        Unk_e7c160_New_Make<T>(allocator, self->vf2(), Unk_e7c160_New_Get(self));
    return static_cast<Unk_239a418_Ref<T>&&>(made);
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_e7c160_New(void* self) {
    return Unk_e7c160_New_From<T>(Unk_e7c160(self), static_cast<Unk_e7c160_New_Self*>(self));
}
template <typename T>
inline Unk_239a418_Ref<Unk_239a418> Unk_e7c160_Next(void* self) {
    return Unk_e7c160_New<T>(self);
}
struct Unk_ee4100_Self_f8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ee4100_Self_f8, field_54, 0x54);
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
    u8 _50[0x60];
    float32x4_t field_b0;
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_c0, 0xc0);
struct Unk_27771c8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee4100_Self_108;
struct Unk_ee4100_Self {
    u8 _0[0xf1];
    u8 field_f1;
    u8 _f2[0x6];
    Unk_ee4100_Self_f8* field_f8;
    void* field_100;
    Unk_ee4100_Self_108* field_108;
};
PKMN_OFFSET_ASSERT(Unk_ee4100_Self, field_f1, 0xf1);
PKMN_OFFSET_ASSERT(Unk_ee4100_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_ee4100_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_ee4100_Self, field_108, 0x108);
struct Unk_ee4100_Self_108_128 {
    u64 _0[0x8];
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_ee4100_Self_108_128, field_40, 0x40);
struct Unk_ee4100_Self_108 {
    u64 _0[0x25];
    Unk_ee4100_Self_108_128* field_128;
};
PKMN_OFFSET_ASSERT(Unk_ee4100_Self_108, field_128, 0x128);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_efb510_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_efb510_S0 {
    u64 _0[0x12];
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_efb510_S0, field_90, 0x90);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_efb510_Self_68;
struct Unk_efb510_Self {
    u64 _0[0xd];
    Unk_efb510_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_efb510_Self, field_68, 0x68);
struct Unk_efb510_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_efb510_Self_68, field_48, 0x48);
struct Unk_efb510_Local40_0 {
    u64 _0[0xc];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_efb510_Local40_0, field_60, 0x60);
struct Unk_23f9678 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_efea30_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_efea30_S0 {
    u64 _0[0x12];
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_efea30_S0, field_90, 0x90);
struct Unk_efea30_Self_68;
struct Unk_efea30_Self {
    u64 _0[0xd];
    Unk_efea30_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_efea30_Self, field_68, 0x68);
struct Unk_efea30_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_efea30_Self_68, field_48, 0x48);
struct Unk_efea30_Local40_0 {
    u64 _0[0xc];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_efea30_Local40_0, field_60, 0x60);
struct Unk_23f9a80 {
    static Unk_239a418_Type* Unk_GetType();
};
Unk_618cb0_Matrix4 Unk_618cb0(void*, u32);
Unk_239a418_Ref<Unk_efb510_Local40_0> Unk_efb5f0(void*, void*);
extern Unk_24ba560_Data_0* Unk_24ba560;
Unk_239a418_Ref<Unk_efea30_Local40_0> Unk_efeb10(void*, void*);

// 0x7100ee4100
void Unk_ee4100(void* a0) {
    Unk_ee4100_Self* self = static_cast<Unk_ee4100_Self*>(a0);
    if (self->field_f1 == 0) {
        return;
    }
    Unk_ee4100_Self_f8* p0 = self->field_f8;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    void* p1 = self->field_100;
    if (p1 == nullptr) {
        return;
    }
    Unk_ee4100_Self_108* p2 = self->field_108;
    if (p2 == nullptr) {
        return;
    }
    Unk_618cb0_Matrix4 r0 = Unk_618cb0(p1, p2->field_128->field_40);
    float32x4_t v0 = r0.field_30;
    Unk_ee4100_Self_f8* p3 = self->field_f8;
    Unk_27771c8* p4;
    if (p3 != nullptr) {
        Unk_27771c8* r1 = Unk_LockAs<Unk_27771c8>(p3).Release();
        p4 = r1;
    } else {
        p4 = nullptr;
    }
    if (p4 == nullptr) {
        static_cast<Unk_27771c8*>(nullptr)->field_b0 = v0;
        static_cast<Unk_27771c8*>(nullptr)->field_c0 = 1;
        return;
    }
    Unk_27771c8_Object_48* p5 = reinterpret_cast<Unk_27771c8_Object_48*>(&p4->field_48);
    p4->field_b0 = v0;
    p4->field_c0 = 1;
    p5->vf3();
}

// 0x7100eed8d0
Unk_239a418_Ref<Unk_239a418> Unk_eed8d0(void* a0, u64 a1) {
    if (a1 != 0) {
        return Unk_239a418_Ref<Unk_239a418>();
    }
    return Unk_e7c160_Next<Unk_23f8a38>(a0);
}

// 0x7100efb510
void Unk_efb510(void* a0, u64 a1) {
    Unk_efb510_Self* self = static_cast<Unk_efb510_Self*>(a0);
    u64 l0;
    l0 = Unk_24ba560->field_68;
    Unk_efb510_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_efb510_Self_68_48*>(&p0->field_48)->vf2();
    }
    {
        Unk_239a418_Ref<Unk_efb510_Local40_0> l1 = Unk_efb5f0(p0, &l0);
        Unk_efb510_Local40_0* p1 = l1.m_ptr;
        void* p3;
        if (p1 != nullptr) {
            void* p2 = p1->field_60;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
        Unk_efb510_S0* p4 = Unk_As<Unk_efb510_S0, Unk_23f9678::Unk_GetType>(p3);
        p4->field_90 = a1;
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_efb510_Self_68_48*>(&p0->field_48)->vf3();
}

// 0x7100efea30
void Unk_efea30(void* a0, u64 a1) {
    Unk_efea30_Self* self = static_cast<Unk_efea30_Self*>(a0);
    u64 l0;
    l0 = Unk_24ba560->field_68;
    Unk_efea30_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_efea30_Self_68_48*>(&p0->field_48)->vf2();
    }
    {
        Unk_239a418_Ref<Unk_efea30_Local40_0> l1 = Unk_efeb10(p0, &l0);
        Unk_efea30_Local40_0* p1 = l1.m_ptr;
        void* p3;
        if (p1 != nullptr) {
            void* p2 = p1->field_60;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
        Unk_efea30_S0* p4 = Unk_As<Unk_efea30_S0, Unk_23f9a80::Unk_GetType>(p3);
        p4->field_90 = a1;
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_efea30_Self_68_48*>(&p0->field_48)->vf3();
}
