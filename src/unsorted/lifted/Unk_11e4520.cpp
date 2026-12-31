// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_1136910;
struct Unk_113c490;
struct Unk_11ea890;
struct Unk_11ea890_arg1;
struct Unk_11ea8a0;
struct Unk_11ea8a0_arg1;
struct Unk_11ea8d0;
struct Unk_11ea8d0_arg1;
struct Unk_11ea8e0;
struct Unk_11ea8e0_arg1;
struct Unk_241b710_Self;
struct Unk_27771c8;
struct Unk_619060_0;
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
struct Unk_11e4520_Self_8 {
    u64 _0[0x67];
    u32 field_338;
    bool field_33c;
};
PKMN_OFFSET_ASSERT(Unk_11e4520_Self_8, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_11e4520_Self_8, field_33c, 0x33c);
struct Unk_11e4520_Self {
    u32* field_0;
    Unk_11e4520_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_11e4520_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11e4520_Self, field_8, 0x8);
struct Unk_24221a8;
struct Unk_11e93d0_Self;
struct Unk_11e93d0_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_11e93d0_Self* field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_11e93d0_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11e93d0_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11e93d0_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11e93d0_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11e93d0_Localc0, field_20, 0x20);
struct Unk_11e93d0_Local140 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_11e93d0_Self* field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_11e93d0_Local140, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11e93d0_Local140, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11e93d0_Local140, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11e93d0_Local140, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11e93d0_Local140, field_20, 0x20);
struct Unk_11e93d0_Self {
    u64 _0[0xd4];
    void* field_6a0;
};
PKMN_OFFSET_ASSERT(Unk_11e93d0_Self, field_6a0, 0x6a0);
struct Unk_11ebb70_Self_0 {
    u64 _0[0x10];
    u64 field_80;
    u8 _88[0x18];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11ebb70_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11ebb70_Self_0, field_a0, 0xa0);
struct Unk_11ee200_Self_0 {
    u64 _0[0x10];
    u64 field_80;
    u8 _88[0x18];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11ee200_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11ee200_Self_0, field_a0, 0xa0);
struct Unk_27d1078 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2422940 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d1078::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2422940, field_48, 0x48);
struct Unk_2422940_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11f3aa0_Self {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_11f3aa0_Self, field_18, 0x18);
u32 Unk_1136910_getField368(const Unk_1136910*);
void Unk_113c490_set(Unk_113c490*, bool, u32);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
float32x4_t* Unk_112ea00(Unk_241b710_Self*);
void Unk_11ed4b0(void*, void*, f32);
void Unk_11ea840(void*) __attribute__((visibility("hidden")));
void Unk_11ea880_update() __attribute__((visibility("hidden")));
void Unk_11ea890_set(const Unk_11ea890*, Unk_11ea890_arg1*) __attribute__((visibility("hidden")));
void Unk_11ea8a0_set(const Unk_11ea8a0*, Unk_11ea8a0_arg1*) __attribute__((visibility("hidden")));
void Unk_11ecdf0(u64, u32, void*);
void Unk_11ea8b0(void*) __attribute__((visibility("hidden")));
void Unk_11ea8c0_update() __attribute__((visibility("hidden")));
void Unk_11ea8d0_set(const Unk_11ea8d0*, Unk_11ea8d0_arg1*) __attribute__((visibility("hidden")));
void Unk_11ea8e0_set(const Unk_11ea8e0*, Unk_11ea8e0_arg1*) __attribute__((visibility("hidden")));
void Unk_11eac70(void*, void*, void*, f32);
void Unk_11ed010(void*, void*, void*, f32);
void Unk_619060(Unk_619060_0*, bool, const u64&);
void Unk_11f6fb0(void*, void*);

// 0x71011e4520
void Unk_11e4520(void* a0, void* a1) {
    Unk_11e4520_Self* self = static_cast<Unk_11e4520_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    Unk_11e4520_Self_8* p1 = self->field_8;
    if (Unk_1136910_getField368(static_cast<const Unk_1136910*>(p0)) != *self->field_0) {
        return;
    }
    Unk_113c490_set(static_cast<Unk_113c490*>(p0), p1->field_33c, p1->field_338);
}

// 0x71011e93d0
void Unk_11e93d0(void* a0) {
    Unk_11e93d0_Self* self = static_cast<Unk_11e93d0_Self*>(a0);
    float32x4_t l0;
    Unk_24221a8* r0 = Unk_59bee0<Unk_24221a8>(static_cast<Unk_27771c8*>(self->field_6a0),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_24221a8>*>(&l0));
    l0 = *Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(self)) +
         float32x4_t{0.0f, 6e+01f, 0.0f, 0.0f};
    Unk_11ed4b0(r0, &l0, 0.22f);
    Unk_11e93d0_Localc0 l1;
    l1.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ea840));
    l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ea880_update));
    l1.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ea890_set));
    l1.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ea8a0_set));
    l1.field_20 = self;
    Unk_11ecdf0(reinterpret_cast<u64>(r0), 3, &l1);
    u64 v0 = l1.field_8;
    if (v0 != 0) {
        void* p0 = &l1.field_20;
        l1.field_10 = 0;
        l1.field_0 = 0;
        l1.field_18 = 0;
        l1.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    Unk_11e93d0_Local140 l2;
    l2.field_20 = self;
    l2.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ea8b0));
    l2.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ea8c0_update));
    l2.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ea8d0_set));
    l2.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ea8e0_set));
    Unk_11ecdf0(reinterpret_cast<u64>(r0), 4, &l2);
    u64 v1 = l2.field_8;
    if (v1 == 0) {
        return;
    }
    l2.field_10 = 0;
    void* p1 = &l2.field_20;
    l2.field_18 = 0;
    l2.field_0 = 0;
    l2.field_8 = 0;
    reinterpret_cast<void (*)(void*)>(v1)(p1);
}

// 0x71011ebb70
void Unk_11ebb70(void* a0) {
    Unk_11ebb70_Self_0** self = static_cast<Unk_11ebb70_Self_0**>(a0);
    Unk_11ebb70_Self_0* p0 = *self;
    reinterpret_cast<void (*)(void*)>(p0->field_80)(p0->field_a0);
    float32x4_t* r0 = Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(p0));
    float32x4_t l0;
    l0 = *Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(p0)) +
         float32x4_t{0.0f, -8e+01f, 0.016f, 0.0f};
    Unk_11eac70(p0, r0, &l0, 0.0f);
}

// 0x71011ee200
void Unk_11ee200(void* a0) {
    Unk_11ee200_Self_0** self = static_cast<Unk_11ee200_Self_0**>(a0);
    Unk_11ee200_Self_0* p0 = *self;
    reinterpret_cast<void (*)(void*)>(p0->field_80)(p0->field_a0);
    float32x4_t* r0 = Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(p0));
    float32x4_t l0;
    l0 = *Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(p0)) +
         float32x4_t{0.0f, -7e+01f, 0.016f, 0.0f};
    Unk_11ed010(p0, r0, &l0, 0.0f);
}

// 0x71011f1b50
void Unk_11f1b50(void* a0, u64, void* a2) {
    u8** self = static_cast<u8**>(a0);
    void** p2_ = static_cast<void**>(a2);
    Unk_619060(static_cast<Unk_619060_0*>(*p2_), **self != 0, 0);
}

struct Unk_11f3560_Pot;
struct Unk_2422940_State;
// 0x71011f3aa0
void Unk_11f3aa0(Unk_11f3560_Pot* a0, Unk_2422940_State* a1) {
    Unk_11f3aa0_Self* self = reinterpret_cast<Unk_11f3aa0_Self*>(a0);
    void* p0 = self->field_18;
    Unk_2422940* p1;
    if (p0 != nullptr) {
        Unk_2422940* r0 = Unk_LockAs<Unk_2422940>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    if (p1 == nullptr) {
        Unk_11f6fb0(nullptr, a1);
        return;
    }
    Unk_11f6fb0(p1, a1);
    reinterpret_cast<Unk_2422940_Object_48*>(&p1->field_48)->vf3();
}
